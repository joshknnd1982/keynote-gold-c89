/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 12-23 */

int kg_c0270_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1ae3:
    KG_T(0x1ae3) t=RW(SB[3]+0x4d0eUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4d0eUL,u); /* add wds:[0x4d0e], di */
    KG_T(0x1ae7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d12UL))&0xffffUL); /* mov ax, wds:[0x4d12] */
    KG_T(0x1aea) t=(R[0]&0xffffUL); v=RW(SB[3]+0x39d6UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x39d6] */
    KG_T(0x1aee) if (!SF) goto L_1af2; /* jcc 0x1af2 */
    KG_T(0x1af0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_1af2:
    KG_T(0x1af2) WW(SB[3]+0x39f6UL,(R[0]&0xffffUL)); /* mov wds:[0x39f6], ax */
    KG_T(0x1af5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d10UL))&0xffffUL); /* mov ax, wds:[0x4d10] */
    KG_T(0x1af8) t=RW(SB[3]+0x39d6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39d6UL,u); /* add wds:[0x39d6], ax */
    KG_T(0x1afc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x1afd:
    KG_T(0x1afd) t=RW(SB[3]+0x39d6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d6], 0x0 */
    KG_T(0x1b02) if ((!ZF&&(SF==OF))) goto L_1b07; /* jcc 0x1b07 */
    KG_T(0x1b04) { IP=0x1a65; return 1; } /* jmp 0x1a65 */
 L_1b07:
    KG_T(0x1b07) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
  case 0x1b0a:
    KG_T(0x1b0a) t=RW(SB[3]+0x39d4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x39d4], 0x0 */
    KG_T(0x1b0f) if ((!ZF&&(SF==OF))) goto L_1b6e; /* jcc 0x1b6e */
    KG_T(0x1b11) if (SF!=OF) goto L_1b1a; /* jcc 0x1b1a */
    KG_T(0x1b13) t=RW(SB[3]+0x39d2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x39d2], 0x0 */
    KG_T(0x1b18) if (!ZF) goto L_1b6e; /* jcc 0x1b6e */
 L_1b1a:
    KG_T(0x1b1a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d44UL))&0xffffUL); /* mov ax, wds:[0x4d44] */
    KG_T(0x1b1d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1b20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d0aUL))&0xffffUL); /* mov ax, wds:[0x4d0a] */
    KG_T(0x1b23) t=RW(SB[3]+0x4d44UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4d44UL,u); /* add wds:[0x4d44], ax */
    KG_T(0x1b27) R[7]=(R[7]&0xffff0000UL)|((0x4d08UL)&0xffffUL); /* mov di, 0x4d08 */
    KG_T(0x1b2a) R[6]=(R[6]&0xffff0000UL)|((0x4d42UL)&0xffffUL); /* mov si, 0x4d42 */
    KG_T(0x1b2d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1b2e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1b2f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1b30) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1b31) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1b32) t=RB(SB[3]+0x4d08UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d08], 0x1 */
    KG_T(0x1b37) if (ZF) goto L_1b4b; /* jcc 0x1b4b */
    KG_T(0x1b39) R[0]=(R[0]&0xffff0000UL)|((0x4d42UL)&0xffffUL); /* mov ax, 0x4d42 */
    KG_T(0x1b3c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1b3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1b3e) ; /* nop  */
    KG_T(0x1b3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b40) PUSH16(0x1b43UL); { IP=0x2b3e; return 1; } /* call 0x2b3e */
  case 0x1b43:
    KG_T(0x1b43) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1b46) if (ZF) goto L_1b4b; /* jcc 0x1b4b */
    KG_T(0x1b48) goto L_1ceb; /* jmp 0x1ceb */
 L_1b4b:
    KG_T(0x1b4b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x1b4f) if (!ZF) goto L_1b5f; /* jcc 0x1b5f */
    KG_T(0x1b51) t=RW(SB[3]+0x4d0cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d0c], 0x0 */
    KG_T(0x1b56) if (!ZF) goto L_1b5f; /* jcc 0x1b5f */
    KG_T(0x1b58) t=RB(SB[3]+0x4d08UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d08], 0x1 */
    KG_T(0x1b5d) if (!ZF) goto L_1b1a; /* jcc 0x1b1a */
 L_1b5f:
    KG_T(0x1b5f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d09UL))&0xffUL); /* mov al, bds:[0x4d09] */
    KG_T(0x1b62) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1b64) WW(SB[3]+0x65a0UL,(R[0]&0xffffUL)); /* mov wds:[0x65a0], ax */
    KG_T(0x1b67) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1b69) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1b6b) WW(SB[3]+0x4d6aUL,(R[0]&0xffffUL)); /* mov wds:[0x4d6a], ax */
 L_1b6e:
    KG_T(0x1b6e) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1b72) if (ZF) goto L_1b9a; /* jcc 0x1b9a */
    KG_T(0x1b74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x1b77) t=RW(SB[3]+0x4d0aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4d0aUL,u); /* sub wds:[0x4d0a], ax */
    KG_T(0x1b7b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1b80) t=RW(SB[3]+0x4d0aUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d0a], 0xffff */
    KG_T(0x1b85) if (SF==OF) goto L_1b95; /* jcc 0x1b95 */
    KG_T(0x1b87) WW(SB[3]+0x4d0aUL,0xffffUL); /* mov wds:[0x4d0a], 0xffff */
    KG_T(0x1b8d) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x1b90) ; /* nop  */
    KG_T(0x1b91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b92) PUSH16(0x1b95UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x1b95: L_1b95:
    KG_T(0x1b95) ; /* nop  */
    KG_T(0x1b96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b97) PUSH16(0x1b9aUL); { IP=0x1d18; return 1; } /* call 0x1d18 */
  case 0x1b9a: L_1b9a:
    KG_T(0x1b9a) t=RW(SB[3]+0x39d4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d4], 0x0 */
    KG_T(0x1b9f) if ((!ZF&&(SF==OF))) goto L_1bb7; /* jcc 0x1bb7 */
    KG_T(0x1ba1) if (SF!=OF) goto L_1baa; /* jcc 0x1baa */
    KG_T(0x1ba3) t=RW(SB[3]+0x39d2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d2], 0x0 */
    KG_T(0x1ba8) if (!ZF) goto L_1bb7; /* jcc 0x1bb7 */
 L_1baa:
    KG_T(0x1baa) ; /* nop  */
    KG_T(0x1bab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bac) PUSH16(0x1bafUL); { IP=0x1d18; return 1; } /* call 0x1d18 */
  case 0x1baf:
    KG_T(0x1baf) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1bb2) if (!ZF) goto L_1bb7; /* jcc 0x1bb7 */
    KG_T(0x1bb4) goto L_1cf1; /* jmp 0x1cf1 */
 L_1bb7:
    KG_T(0x1bb7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1bba:
    KG_T(0x1bba) t=RW(SB[3]+0x29beUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x29be], 0x0 */
    KG_T(0x1bbf) if ((!ZF&&(SF==OF))) goto L_1bea; /* jcc 0x1bea */
    KG_T(0x1bc1) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1bc4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1bc5) ; /* nop  */
    KG_T(0x1bc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bc7) PUSH16(0x1bcaUL); { IP=0x2fe0; return 1; } /* call 0x2fe0 */
  case 0x1bca:
    KG_T(0x1bca) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1bcc) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x1bcf) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1bd1) if (!ZF) goto L_1bd6; /* jcc 0x1bd6 */
    KG_T(0x1bd3) goto L_1cf7; /* jmp 0x1cf7 */
 L_1bd6:
    KG_T(0x1bd6) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1bd9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bda) ; /* nop  */
    KG_T(0x1bdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bdc) PUSH16(0x1bdfUL); { IP=0x2c9a; return 1; } /* call 0x2c9a */
  case 0x1bdf:
    KG_T(0x1bdf) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1be2) if (!ZF) goto L_1bba; /* jcc 0x1bba */
    KG_T(0x1be4) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x1be7) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
 L_1bea:
    KG_T(0x1bea) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1bed) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1bee) ; /* nop  */
    KG_T(0x1bef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bf0) PUSH16(0x1bf3UL); { IP=0x238c; return 1; } /* call 0x238c */
  case 0x1bf3:
    KG_T(0x1bf3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov ax, wds:[0x29be] */
    KG_T(0x1bf6) t=RW(SB[3]+0x504aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x504a], ax */
    KG_T(0x1bfa) if ((ZF||(SF!=OF))) goto L_1c26; /* jcc 0x1c26 */
    KG_T(0x1bfc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov bx, wds:[0x504a] */
    KG_T(0x1c00) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x1c02) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x1c05) WW(SB[3]+0x29beUL,(R[0]&0xffffUL)); /* mov wds:[0x29be], ax */
    KG_T(0x1c08) t=RW(SB[3]+0x39d6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39d6UL,u); /* add wds:[0x39d6], bx */
    KG_T(0x1c0c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1c0e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1c0f) t=RW(SB[3]+0x39d2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x39d2UL,u); /* add wds:[0x39d2], ax */
    KG_T(0x1c13) t=RW(SB[3]+0x39d4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x39d4UL,u); /* adc wds:[0x39d4], dx */
    KG_T(0x1c17) t=RW(SB[3]+0x39d8UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39d8UL,u); /* add wds:[0x39d8], bx */
    KG_T(0x1c1b) t=RW(SB[3]+0x574aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x574a], 0x0 */
    KG_T(0x1c20) if (ZF) goto L_1c26; /* jcc 0x1c26 */
    KG_T(0x1c22) t=RW(SB[3]+0x39f6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39f6UL,u); /* add wds:[0x39f6], bx */
 L_1c26:
    KG_T(0x1c26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x1c29) t=RW(SB[3]+0x29beUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x29beUL,u); /* sub wds:[0x29be], ax */
    KG_T(0x1c2d) t=RW(SB[3]+0x574aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x574a], 0x0 */
    KG_T(0x1c32) if (ZF) goto L_1c38; /* jcc 0x1c38 */
    KG_T(0x1c34) t=RW(SB[3]+0x39f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39f6UL,u); /* sub wds:[0x39f6], ax */
 L_1c38:
    KG_T(0x1c38) t=RW(SB[3]+0x39d8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39d8UL,u); /* sub wds:[0x39d8], ax */
    KG_T(0x1c3c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1c3e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1c3f) t=RW(SB[3]+0x39d2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x39d2UL,u); /* sub wds:[0x39d2], ax */
    KG_T(0x1c43) t=RW(SB[3]+0x39d4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x39d4UL,u); /* sbb wds:[0x39d4], dx */
    KG_T(0x1c47) t=RW(SB[3]+0x39d6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39d6UL,u); /* sub wds:[0x39d6], ax */
    KG_T(0x1c4b) t=(R[1]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x37 */
    KG_T(0x1c4e) if (!CF) goto L_1c91; /* jcc 0x1c91 */
    KG_T(0x1c50) t=RW(SB[3]+0x574aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x574a], 0x0 */
    KG_T(0x1c55) if (ZF) goto L_1c91; /* jcc 0x1c91 */
    KG_T(0x1c57) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1c59) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x1c5c) if (!CF) goto L_1c91; /* jcc 0x1c91 */
    KG_T(0x1c5e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_1c61:
    KG_T(0x1c61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov ax, wds:[0x29be] */
    KG_T(0x1c64) t=RW(SB[3]+0x504aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x504a], ax */
    KG_T(0x1c68) if (SF==OF) goto L_1c91; /* jcc 0x1c91 */
    KG_T(0x1c6a) u=(RB(SB[3]+0x29a8UL)+1)&0xffUL; WB(SB[3]+0x29a8UL,u); /* inc bds:[0x29a8] */
    KG_T(0x1c6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x1c71) t=RW(SB[3]+0x39d8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39d8UL,u); /* sub wds:[0x39d8], ax */
    KG_T(0x1c75) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1c76) t=RW(SB[3]+0x39d2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x39d2UL,u); /* sub wds:[0x39d2], ax */
    KG_T(0x1c7a) t=RW(SB[3]+0x39d4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x39d4UL,u); /* sbb wds:[0x39d4], dx */
    KG_T(0x1c7e) t=RW(SB[3]+0x39d6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39d6UL,u); /* sub wds:[0x39d6], ax */
    KG_T(0x1c82) t=RW(SB[3]+0x39f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x39f6UL,u); /* sub wds:[0x39f6], ax */
    KG_T(0x1c86) t=RW(SB[3]+0x29beUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x29beUL,u); /* sub wds:[0x29be], ax */
    KG_T(0x1c8a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1c8c) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x1c8f) if (CF) goto L_1c61; /* jcc 0x1c61 */
 L_1c91:
    KG_T(0x1c91) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x1c94) t=RW(SB[3]+0x39d4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x39d4], 0x0 */
    KG_T(0x1c99) if ((!ZF&&(SF==OF))) goto L_1cc5; /* jcc 0x1cc5 */
    KG_T(0x1c9b) if (SF!=OF) goto L_1ca4; /* jcc 0x1ca4 */
    KG_T(0x1c9d) t=RW(SB[3]+0x39d2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x39d2], 0x0 */
    KG_T(0x1ca2) if (!ZF) goto L_1cc5; /* jcc 0x1cc5 */
 L_1ca4:
    KG_T(0x1ca4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39f6UL))&0xffffUL); /* mov ax, wds:[0x39f6] */
    KG_T(0x1ca7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1ca8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x39d2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x39d2] */
    KG_T(0x1cac) if (!ZF) goto L_1cc5; /* jcc 0x1cc5 */
    KG_T(0x1cae) t=(R[2]&0xffffUL); v=RW(SB[3]+0x39d4UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x39d4] */
    KG_T(0x1cb2) if (!ZF) goto L_1cc5; /* jcc 0x1cc5 */
    KG_T(0x1cb4) t=RW(SB[3]+0x39d6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39d6], 0x0 */
    KG_T(0x1cb9) if ((ZF||(SF!=OF))) goto L_1cc5; /* jcc 0x1cc5 */
    KG_T(0x1cbb) ; /* nop  */
    KG_T(0x1cbc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1cbd) PUSH16(0x1cc0UL); { IP=0x1d18; return 1; } /* call 0x1d18 */
  case 0x1cc0:
    KG_T(0x1cc0) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1cc3) if (ZF) goto L_1cfd; /* jcc 0x1cfd */
 L_1cc5:
    KG_T(0x1cc5) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x1cca) if (!ZF) goto L_1d03; /* jcc 0x1d03 */
    KG_T(0x1ccc) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x1ccf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1cd0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1cd1) ; /* nop  */
    KG_T(0x1cd2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1cd3) PUSH16(0x1cd6UL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x1cd6:
    KG_T(0x1cd6) { IP=0x1a58; return 1; } /* jmp 0x1a58 */
  case 0x1cd9:
    KG_T(0x1cd9) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x1cdc) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
  case 0x1cdf:
    KG_T(0x1cdf) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x1ce2) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
  case 0x1ce5:
    KG_T(0x1ce5) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x1ce8) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
 L_1ceb:
    KG_T(0x1ceb) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x1cee) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
 L_1cf1:
    KG_T(0x1cf1) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x1cf4) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
 L_1cf7:
    KG_T(0x1cf7) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x1cfa) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
 L_1cfd:
    KG_T(0x1cfd) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x1d00) { IP=0x1a33; return 1; } /* jmp 0x1a33 */
  case 0x1d03: L_1d03:
    KG_T(0x1d03) R[0]=(R[0]&0xffff0000UL)|((0x4d08UL)&0xffffUL); /* mov ax, 0x4d08 */
    KG_T(0x1d06) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1d07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d08) ; /* nop  */
    KG_T(0x1d09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d0a) PUSH16(0x1d0dUL); { IP=0x2b3e; return 1; } /* call 0x2b3e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1d0d:
    KG_T(0x1d0d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1d10) if (ZF) { IP=0x1d03; return 1; } /* jcc 0x1d03 */
  case 0x1d12:
    KG_T(0x1d12) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1d13) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1d14) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1d16) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1d17) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1d18:
    KG_T(0x1d18) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1d19) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1d1b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1d1e) t=RW(SB[3]+0x4d0aUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d0a], 0xffff */
    KG_T(0x1d23) if (!ZF) goto L_1d57; /* jcc 0x1d57 */
    KG_T(0x1d25) t=RW(SB[3]+0x39f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x39f6], 0x0 */
    KG_T(0x1d2a) if ((ZF||(SF!=OF))) goto L_1d3b; /* jcc 0x1d3b */
    KG_T(0x1d2c) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1d2f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d30) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1d31) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d32) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d0cUL))&0xffffUL); /* mov ax, wds:[0x4d0c] */
    KG_T(0x1d35) IMUL1(16,RW(SB[3]+0x39f6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x39f6] */
    KG_T(0x1d39) goto L_1d48; /* jmp 0x1d48 */
 L_1d3b:
    KG_T(0x1d3b) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1d3e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d3f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1d40) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d41) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d0cUL))&0xffffUL); /* mov ax, wds:[0x4d0c] */
    KG_T(0x1d44) IMUL1(16,RW(SB[3]+0x39d6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x39d6] */
 L_1d48:
    KG_T(0x1d48) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1d49) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d4a) ; /* nop  */
    KG_T(0x1d4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d4c) PUSH16(0x1d4fUL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  case 0x1d4f: L_1d4f:
    KG_T(0x1d4f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x1d52) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x1d55) goto L_1da6; /* jmp 0x1da6 */
 L_1d57:
    KG_T(0x1d57) t=RW(SB[3]+0x4d0aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d0a], 0x0 */
    KG_T(0x1d5c) if (SF==OF) goto L_1d61; /* jcc 0x1d61 */
    KG_T(0x1d5e) goto L_1df6; /* jmp 0x1df6 */
 L_1d61:
    KG_T(0x1d61) t=RW(SB[3]+0x4d0cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d0c], 0x0 */
    KG_T(0x1d66) if (!ZF) goto L_1d7c; /* jcc 0x1d7c */
    KG_T(0x1d68) t=RW(SB[3]+0x4d0aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d0a], 0x0 */
    KG_T(0x1d6d) if (!ZF) goto L_1d7c; /* jcc 0x1d7c */
    KG_T(0x1d6f) t=RW(SB[3]+0x39f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39f6], 0x0 */
    KG_T(0x1d74) if ((ZF||(SF!=OF))) goto L_1d7c; /* jcc 0x1d7c */
    KG_T(0x1d76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39f6UL))&0xffffUL); /* mov ax, wds:[0x39f6] */
    KG_T(0x1d79) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d7a) goto L_1d4f; /* jmp 0x1d4f */
 L_1d7c:
    KG_T(0x1d7c) R[0]=(R[0]&0xffff0000UL)|((0xb1UL)&0xffffUL); /* mov ax, 0xb1 */
    KG_T(0x1d7f) IMUL1(16,RW(SB[3]+0x4d0cUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4d0c] */
    KG_T(0x1d83) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1d85) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x1d87) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x1d89) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1d8b) R[0]=(R[0]&0xffff0000UL)|((0x3acUL)&0xffffUL); /* mov ax, 0x3ac */
    KG_T(0x1d8e) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1d90) IMUL1(16,RW(SB[3]+0x4d0aUL)); /* imul wds:[0x4d0a] */
    KG_T(0x1d94) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1d96) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1d98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39d6UL))&0xffffUL); /* mov ax, wds:[0x39d6] */
    KG_T(0x1d9b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d9c) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1d9e) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1da0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x1da3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
 L_1da6:
    KG_T(0x1da6) ; /* nop  */
    KG_T(0x1da7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1da8) PUSH16(0x1dabUL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x1dab:
    KG_T(0x1dab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x1dae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1db1) WW(SB[3]+0x39d2UL,(R[0]&0xffffUL)); /* mov wds:[0x39d2], ax */
    KG_T(0x1db4) WW(SB[3]+0x39d4UL,(R[2]&0xffffUL)); /* mov wds:[0x39d4], dx */
    KG_T(0x1db8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d08UL))&0xffUL); /* mov al, bds:[0x4d08] */
    KG_T(0x1dbb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1dbd) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1dbf) if (!ZF) goto L_1dd6; /* jcc 0x1dd6 */
    KG_T(0x1dc1) WB(SB[3]+0x4d08UL,0x2UL); /* mov bds:[0x4d08], 0x2 */
    KG_T(0x1dc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d09UL))&0xffUL); /* mov al, bds:[0x4d09] */
    KG_T(0x1dc9) WW(SB[3]+0x4d6aUL,(R[0]&0xffffUL)); /* mov wds:[0x4d6a], ax */
    KG_T(0x1dcc) WW(SB[3]+0x65a0UL,(R[0]&0xffffUL)); /* mov wds:[0x65a0], ax */
    KG_T(0x1dcf) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1dd1) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1dd3) WW(SB[3]+0x4d6aUL,(R[0]&0xffffUL)); /* mov wds:[0x4d6a], ax */
 L_1dd6:
    KG_T(0x1dd6) t=RB(SB[3]+0x4d42UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d42], 0x0 */
    KG_T(0x1ddb) if (!ZF) goto L_1de2; /* jcc 0x1de2 */
    KG_T(0x1ddd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d6aUL))&0xffffUL); /* mov ax, wds:[0x4d6a] */
    KG_T(0x1de0) goto L_1dee; /* jmp 0x1dee */
 L_1de2:
    KG_T(0x1de2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d43UL))&0xffUL); /* mov al, bds:[0x4d43] */
    KG_T(0x1de5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1de7) WW(SB[3]+0x5716UL,(R[0]&0xffffUL)); /* mov wds:[0x5716], ax */
    KG_T(0x1dea) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1dec) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_1dee:
    KG_T(0x1dee) WW(SB[3]+0x5716UL,(R[0]&0xffffUL)); /* mov wds:[0x5716], ax */
    KG_T(0x1df1) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x1df4) goto L_1df9; /* jmp 0x1df9 */
 L_1df6:
    KG_T(0x1df6) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_1df9:
    KG_T(0x1df9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1dfb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1dfc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1dfe:
    KG_T(0x1dfe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1dff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1e01) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x1e04) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e05) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e06) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1e09) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1e0c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x1e10) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1e12) LSEG(0,RW(SB[3]+0x2878UL)); /* mov es, wds:[0x2878] */
    KG_T(0x1e16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x364cUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x364c] */
    KG_T(0x1e1b) t=(R[0]&0xffffUL); v=0xf3cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf3c */
    KG_T(0x1e1e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1e21) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2b0UL); /* mov wss:[bp+0xfff4], 0x2b0 */
    KG_T(0x1e26) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d62UL))&0xffffUL); /* mov ax, wds:[0x4d62] */
    KG_T(0x1e29) t=RW(SB[3]+0x4d56UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d56], ax */
    KG_T(0x1e2d) if (ZF) goto L_1e3a; /* jcc 0x1e3a */
    KG_T(0x1e2f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d56UL))&0xffffUL); /* mov ax, wds:[0x4d56] */
    KG_T(0x1e32) WW(SB[3]+0x4d62UL,(R[0]&0xffffUL)); /* mov wds:[0x4d62], ax */
    KG_T(0x1e35) ; /* nop  */
    KG_T(0x1e36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e37) PUSH16(0x1e3aUL); { IP=0x227c; return 1; } /* call 0x227c */
  case 0x1e3a: L_1e3a:
    KG_T(0x1e3a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1e3c) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x1e3f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x1e42) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x1e45) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1e48) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x1e4b) if ((!ZF&&(SF==OF))) goto L_1e50; /* jcc 0x1e50 */
    KG_T(0x1e4d) { IP=0x1f5d; return 1; } /* jmp 0x1f5d */
  case 0x1e50: L_1e50:
    KG_T(0x1e50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a80UL))&0xffffUL); /* mov ax, wds:[0x4a80] */
    KG_T(0x1e53) ; /* nop  */
    KG_T(0x1e54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e55) PUSH16(0x1e58UL); { IP=0x2ade; return 1; } /* call 0x2ade */
  case 0x1e58:
    KG_T(0x1e58) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x1e5b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x1e5e) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1e60) if (!ZF) goto L_1e65; /* jcc 0x1e65 */
    KG_T(0x1e62) { IP=0x1f4b; return 1; } /* jmp 0x1f4b */
 L_1e65:
    KG_T(0x1e65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1e68) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x1e6b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1e6e:
    KG_T(0x1e6e) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x1e71) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1e74) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1e76) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x1e78) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1e7b) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x1e7e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x1e82) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1e83) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1e85) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x1e87) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x1e8a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1e8c) IMUL1(16,RW(SB[3]+((R[3]+0x65a2UL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[bx+0x65a2] */
    KG_T(0x1e90) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x1e92) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x1e94) R[1]=(R[1]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov cx, 0x38 */
    KG_T(0x1e97) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x1e99) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1e9b) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x1e9d) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x1e9f) ; /* nop  */
    KG_T(0x1ea0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ea1) PUSH16(0x1ea4UL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x1ea4:
    KG_T(0x1ea4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1ea7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1ea8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1eaa) ; /* nop  */
    KG_T(0x1eab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1eac) PUSH16(0x1eafUL); { IP=0x1fbe; return 1; } /* call 0x1fbe */
  case 0x1eaf:
    KG_T(0x1eaf) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1eb2) if (!ZF) goto L_1eb7; /* jcc 0x1eb7 */
    KG_T(0x1eb4) { IP=0x1f58; return 1; } /* jmp 0x1f58 */
 L_1eb7:
    KG_T(0x1eb7) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x1eba) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1ebd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1ebe) ; /* nop  */
    KG_T(0x1ebf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ec0) PUSH16(0x1ec3UL); { IP=0x1f76; return 1; } /* call 0x1f76 */
  case 0x1ec3:
    KG_T(0x1ec3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1ec5) if (ZF) goto L_1eca; /* jcc 0x1eca */
    KG_T(0x1ec7) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_1eca:
    KG_T(0x1eca) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x1ecd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1ed0) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x1ed2) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1ed4) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x1ed6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1ed8) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x1edb) if ((!CF&&!ZF)) goto L_1efc; /* jcc 0x1efc */
    KG_T(0x1edd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1edf) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x1ee0) IP=(unsigned)RW(SB[1]+((R[3]+0x1ee5UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x1ee5] */
  case 0x1ef1:
    KG_T(0x1ef1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1ef2) goto L_1efc; /* jmp 0x1efc */
  case 0x1ef4:
    KG_T(0x1ef4) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x1ef7) goto L_1efc; /* jmp 0x1efc */
  case 0x1ef9:
    KG_T(0x1ef9) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_1efc:
    KG_T(0x1efc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x1f00) if (!ZF) { IP=0x1f05; return 1; } /* jcc 0x1f05 */
    KG_T(0x1f02) goto L_1e6e; /* jmp 0x1e6e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1f05:
    KG_T(0x1f05) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x1f08) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5986UL))&0xffffUL); /* mov bx, wds:[0x5986] */
    KG_T(0x1f0c) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4a80UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x4a80] */
    KG_T(0x1f10) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x1f14) if (SF!=OF) goto L_1f1c; /* jcc 0x1f1c */
    KG_T(0x1f16) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x1f1a) goto L_1f1e; /* jmp 0x1f1e */
 L_1f1c:
    KG_T(0x1f1c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_1f1e:
    KG_T(0x1f1e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1f21) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x1f24) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x1f26) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1f28) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1f2b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x1f2e) WW(SB[3]+((R[6]+0x29d6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x29d6], ax */
    KG_T(0x1f32) u=(RW(SB[3]+0x4a80UL)+1)&0xffffUL; WW(SB[3]+0x4a80UL,u); /* inc wds:[0x4a80] */
    KG_T(0x1f36) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x1f39) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x1f3c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1f3f) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x1f42) if ((ZF||(SF!=OF))) goto L_1f47; /* jcc 0x1f47 */
    KG_T(0x1f44) { IP=0x1e50; return 1; } /* jmp 0x1e50 */
 L_1f47:
    KG_T(0x1f47) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x1f49) goto L_1f5d; /* jmp 0x1f5d */
  case 0x1f4b:
    KG_T(0x1f4b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_1f4e:
    KG_T(0x1f4e) ; /* nop  */
    KG_T(0x1f4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f50) PUSH16(0x1f53UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x1f53:
    KG_T(0x1f53) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x1f56) goto L_1f6e; /* jmp 0x1f6e */
  case 0x1f58:
    KG_T(0x1f58) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x1f5b) goto L_1f4e; /* jmp 0x1f4e */
  case 0x1f5d: L_1f5d:
    KG_T(0x1f5d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1f60) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x1f64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x1f67) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x1f6b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_1f6e:
    KG_T(0x1f6e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f6f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1f70) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f72) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f73) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f76:
    KG_T(0x1f76) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f77) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f79) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1f7a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f7b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x1f7e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1f80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x1f83) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x1f85) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x1f87) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1f89) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1f8b) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x1f8d) if (!ZF) goto L_1f93; /* jcc 0x1f93 */
    KG_T(0x1f8f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1f91) goto L_1fb3; /* jmp 0x1fb3 */
 L_1f93:
    KG_T(0x1f93) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x1f96) if (!ZF) goto L_1f9d; /* jcc 0x1f9d */
    KG_T(0x1f98) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59deUL))&0xffffUL); /* mov ax, wds:[0x59de] */
    KG_T(0x1f9b) goto L_1fb6; /* jmp 0x1fb6 */
 L_1f9d:
    KG_T(0x1f9d) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x1fa1) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x1fa3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x1fa7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1fa9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1fab) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x1fad) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x1faf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa8eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa8e] */
 L_1fb3:
    KG_T(0x1fb3) WW(SB[3]+0x59deUL,(R[0]&0xffffUL)); /* mov wds:[0x59de], ax */
 L_1fb6:
    KG_T(0x1fb6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1fb7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1fb8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1fba) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1fbb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1fbe:
    KG_T(0x1fbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1fbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1fc1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1fc2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1fc3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1fc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1fc7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x1fca) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x1fcc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x652eUL))&0xffffUL); /* mov bx, wds:[0x652e] */
    KG_T(0x1fd0) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x1fd2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1fd3) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x6530UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x6530] */
    KG_T(0x1fd7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1fd9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1fda) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1fdb) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x1fdd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1fde) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1fdf) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1fe0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1fe1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x1fe4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x652eUL))&0xffffUL); /* mov bx, wds:[0x652e] */
    KG_T(0x1fe8) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x1fea) WW(SB[3]+((R[3]+0x6536UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6536], ax */
    KG_T(0x1fee) u=(RW(SB[3]+0x652eUL)+1)&0xffffUL; WW(SB[3]+0x652eUL,u); /* inc wds:[0x652e] */
    KG_T(0x1ff2) t=RW(SB[3]+0x652eUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x652e], 0xc */
    KG_T(0x1ff7) if (SF!=OF) goto L_1fff; /* jcc 0x1fff */
    KG_T(0x1ff9) WW(SB[3]+0x652eUL,0x0UL); /* mov wds:[0x652e], 0x0 */
 L_1fff:
    KG_T(0x1fff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x652cUL))&0xffffUL); /* mov ax, wds:[0x652c] */
    KG_T(0x2002) t=RW(SB[3]+0x652eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x652e], ax */
    KG_T(0x2006) if (!ZF) goto L_2015; /* jcc 0x2015 */
    KG_T(0x2008) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x200b) ; /* nop  */
    KG_T(0x200c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x200d) PUSH16(0x2010UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2010:
    KG_T(0x2010) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2013) goto L_2018; /* jmp 0x2018 */
 L_2015:
    KG_T(0x2015) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2018:
    KG_T(0x2018) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2019) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x201a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x201c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x201d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2020:
    KG_T(0x2020) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2021) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2022) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2024) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2026) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x652cUL))&0xffffUL); /* mov ax, wds:[0x652c] */
    KG_T(0x2029) t=RW(SB[3]+0x652eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x652e], ax */
    KG_T(0x202d) if (SF!=OF) goto L_2033; /* jcc 0x2033 */
    KG_T(0x202f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2031) goto L_2036; /* jmp 0x2036 */
 L_2033:
    KG_T(0x2033) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2036:
    KG_T(0x2036) t=(R[0]&0xffffUL); v=RW(SB[3]+0x652cUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x652c] */
    KG_T(0x203a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x652eUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x652e] */
    KG_T(0x203e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2040) if ((!ZF&&(SF==OF))) goto L_206a; /* jcc 0x206a */
 L_2042:
    KG_T(0x2042) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2044) ; /* nop  */
    KG_T(0x2045) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2046) PUSH16(0x2049UL); { IP=0x2bc8; return 1; } /* call 0x2bc8 */
  case 0x2049:
    KG_T(0x2049) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x204b) if (ZF) goto L_207a; /* jcc 0x207a */
    KG_T(0x204d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x204e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x652cUL))&0xffffUL); /* mov ax, wds:[0x652c] */
    KG_T(0x2051) t=RW(SB[3]+0x652eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x652e], ax */
    KG_T(0x2055) if (SF!=OF) goto L_205b; /* jcc 0x205b */
    KG_T(0x2057) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2059) goto L_205e; /* jmp 0x205e */
 L_205b:
    KG_T(0x205b) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_205e:
    KG_T(0x205e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x652cUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x652c] */
    KG_T(0x2062) t=(R[0]&0xffffUL); v=RW(SB[3]+0x652eUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x652e] */
    KG_T(0x2066) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2068) if ((ZF||(SF!=OF))) goto L_2042; /* jcc 0x2042 */
 L_206a:
    KG_T(0x206a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x652cUL))&0xffffUL); /* mov bx, wds:[0x652c] */
    KG_T(0x206e) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x2070) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x2073) if (SF!=OF) goto L_2087; /* jcc 0x2087 */
    KG_T(0x2075) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x2078) goto L_2089; /* jmp 0x2089 */
 L_207a:
    KG_T(0x207a) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x207d) ; /* nop  */
    KG_T(0x207e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x207f) PUSH16(0x2082UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2082:
    KG_T(0x2082) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2084) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2085) goto L_2092; /* jmp 0x2092 */
 L_2087:
    KG_T(0x2087) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_2089:
    KG_T(0x2089) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x208b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x208d) t=(R[0]&0xffffUL); v=0x6530UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x6530 */
    KG_T(0x2090) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2092:
    KG_T(0x2092) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2093) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2094) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2096:
    KG_T(0x2096) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2097) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2099) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x209c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x209d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x652cUL))&0xffffUL); /* mov ax, wds:[0x652c] */
    KG_T(0x20a0) t=RW(SB[3]+0x652eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x652e], ax */
    KG_T(0x20a4) if (!ZF) goto L_20b3; /* jcc 0x20b3 */
    KG_T(0x20a6) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x20a9) ; /* nop  */
    KG_T(0x20aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x20ab) PUSH16(0x20aeUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x20ae:
    KG_T(0x20ae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x20b0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x20b1) { IP=0x210f; return 1; } /* jmp 0x210f */
 L_20b3:
    KG_T(0x20b3) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x20b5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x20b7) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x20b9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6536UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6536] */
    KG_T(0x20bd) t=RW(SB[3]+0x29beUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x29beUL,u); /* add wds:[0x29be], ax */
    KG_T(0x20c1) t=(R[3]&0xffffUL); v=0x6530UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x6530 */
    KG_T(0x20c5) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x20c7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x20ca) u=(RW(SB[3]+0x652cUL)+1)&0xffffUL; WW(SB[3]+0x652cUL,u); /* inc wds:[0x652c] */
    KG_T(0x20ce) t=RW(SB[3]+0x652cUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x652c], 0xc */
    KG_T(0x20d3) if (SF!=OF) goto L_20db; /* jcc 0x20db */
    KG_T(0x20d5) WW(SB[3]+0x652cUL,0x0UL); /* mov wds:[0x652c], 0x0 */
 L_20db:
    KG_T(0x20db) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x20de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x20e1) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x20e3) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x20e5) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x20e7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x20e9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x20ea) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x20eb) if (SF!=OF) goto L_20f2; /* jcc 0x20f2 */
    KG_T(0x20ed) if (OF) goto L_20f2; /* jcc 0x20f2 */
    KG_T(0x20ef) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x20f0) if ((ZF||(SF!=OF))) { IP=0x20fc; return 1; } /* jcc 0x20fc */
 L_20f2:
    KG_T(0x20f2) WW(SB[3]+0x59daUL,(R[3]&0xffffUL)); /* mov wds:[0x59da], bx */
    KG_T(0x20f6) WW(SB[3]+0x59dcUL,(unsigned long)SR[0]); /* mov wds:[0x59dc], es */
    KG_T(0x20fa) { IP=0x210a; return 1; } /* jmp 0x210a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x20fc:
    KG_T(0x20fc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x20fe) ; /* nop  */
    KG_T(0x20ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2100) PUSH16(0x2103UL); { IP=0x2020; return 1; } /* call 0x2020 */
  case 0x2103:
    KG_T(0x2103) WW(SB[3]+0x59daUL,(R[0]&0xffffUL)); /* mov wds:[0x59da], ax */
    KG_T(0x2106) WW(SB[3]+0x59dcUL,(R[2]&0xffffUL)); /* mov wds:[0x59dc], dx */
  case 0x210a:
    KG_T(0x210a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x210c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
  case 0x210f:
    KG_T(0x210f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2110) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2112) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2113) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x214a:
    KG_T(0x214a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x214b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x214d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x214e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2151) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2154) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x2158) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x215c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x215e) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x2161) if (!ZF) goto L_2166; /* jcc 0x2166 */
    KG_T(0x2163) goto L_21f3; /* jmp 0x21f3 */
 L_2166:
    KG_T(0x2166) if ((!CF&&!ZF)) goto L_2178; /* jcc 0x2178 */
    KG_T(0x2168) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x216a) if (ZF) goto L_218a; /* jcc 0x218a */
    KG_T(0x216c) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x216e) if (ZF) goto L_21b6; /* jcc 0x21b6 */
    KG_T(0x2170) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x2172) if (ZF) goto L_21d0; /* jcc 0x21d0 */
    KG_T(0x2174) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x2176) if (ZF) goto L_21d9; /* jcc 0x21d9 */
 L_2178:
    KG_T(0x2178) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x217c) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x217e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
 L_2182:
    KG_T(0x2182) ; /* nop  */
    KG_T(0x2183) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2184) PUSH16(0x2187UL); goto L_2214; /* call 0x2214 */
  case 0x2187:
    KG_T(0x2187) goto L_220c; /* jmp 0x220c */
 L_218a:
    KG_T(0x218a) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x218c) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x218e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2190) if ((ZF||(SF!=OF))) goto L_21a7; /* jcc 0x21a7 */
    KG_T(0x2192) WW(SB[3]+0x59beUL,(R[6]&0xffffUL)); /* mov wds:[0x59be], si */
    KG_T(0x2196) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x2199) if ((ZF||(SF!=OF))) goto L_220c; /* jcc 0x220c */
    KG_T(0x219b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x219f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_21a3:
    KG_T(0x21a3) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x21a5) goto L_2182; /* jmp 0x2182 */
 L_21a7:
    KG_T(0x21a7) WW(SB[3]+0x59beUL,0x30UL); /* mov wds:[0x59be], 0x30 */
    KG_T(0x21ad) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x21b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x21b4) goto L_21a3; /* jmp 0x21a3 */
 L_21b6:
    KG_T(0x21b6) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x21b9) if (SF!=OF) goto L_21c8; /* jcc 0x21c8 */
    KG_T(0x21bb) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x21be) if ((!ZF&&(SF==OF))) goto L_21c8; /* jcc 0x21c8 */
    KG_T(0x21c0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x21c3) WW(SB[3]+0x4d1cUL,(R[0]&0xffffUL)); /* mov wds:[0x4d1c], ax */
    KG_T(0x21c6) goto L_220c; /* jmp 0x220c */
 L_21c8:
    KG_T(0x21c8) WW(SB[3]+0x4d1cUL,0x10UL); /* mov wds:[0x4d1c], 0x10 */
    KG_T(0x21ce) goto L_220c; /* jmp 0x220c */
 L_21d0:
    KG_T(0x21d0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x21d2) ; /* nop  */
    KG_T(0x21d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21d4) PUSH16(0x21d7UL); goto L_227c; /* call 0x227c */
  case 0x21d7:
    KG_T(0x21d7) goto L_220c; /* jmp 0x220c */
 L_21d9:
    KG_T(0x21d9) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x21dc) if (SF!=OF) goto L_21eb; /* jcc 0x21eb */
    KG_T(0x21de) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x21e1) if ((!ZF&&(SF==OF))) goto L_21eb; /* jcc 0x21eb */
    KG_T(0x21e3) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x21e6) WW(SB[3]+0x4d06UL,(R[0]&0xffffUL)); /* mov wds:[0x4d06], ax */
    KG_T(0x21e9) goto L_220c; /* jmp 0x220c */
 L_21eb:
    KG_T(0x21eb) WW(SB[3]+0x4d06UL,0xffeeUL); /* mov wds:[0x4d06], 0xffee */
    KG_T(0x21f1) goto L_220c; /* jmp 0x220c */
 L_21f3:
    KG_T(0x21f3) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x21f5) if ((ZF||(SF!=OF))) goto L_2202; /* jcc 0x2202 */
    KG_T(0x21f7) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x21fa) if ((!ZF&&(SF==OF))) goto L_2202; /* jcc 0x2202 */
    KG_T(0x21fc) WW(SB[3]+0x4d16UL,(R[6]&0xffffUL)); /* mov wds:[0x4d16], si */
    KG_T(0x2200) goto L_220c; /* jmp 0x220c */
 L_2202:
    KG_T(0x2202) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2204) if (!ZF) goto L_220c; /* jcc 0x220c */
    KG_T(0x2206) WW(SB[3]+0x4d16UL,0x1UL); /* mov wds:[0x4d16], 0x1 */
 L_220c:
    KG_T(0x220c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x220d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x220f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2210) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2214: L_2214:
    KG_T(0x2214) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2215) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2217) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x221a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x221b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x221c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x221d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x221e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x221f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x2222) R[6]=(R[6]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov si, 0x29a8 */
    KG_T(0x2225) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2226) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2227) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x222a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x222c) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x222d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x222f) R[3]=(R[3]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov bx, 0x29a8 */
    KG_T(0x2232) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2235) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x2237) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2238) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2239) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x223b) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x223c) WB(SB[3]+0x29a8UL,0xffUL); /* mov bds:[0x29a8], 0xff */
    KG_T(0x2241) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x2244) WB(SB[3]+0x29a9UL,(R[0]&0xffUL)); /* mov bds:[0x29a9], al */
    KG_T(0x2247) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x224a) WB(SB[3]+0x29aaUL,(R[0]&0xffUL)); /* mov bds:[0x29aa], al */
    KG_T(0x224d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x2250) WB(SB[3]+0x29abUL,(R[0]&0xffUL)); /* mov bds:[0x29ab], al */
    KG_T(0x2253) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x2256) WB(SB[3]+0x29acUL,(R[0]&0xffUL)); /* mov bds:[0x29ac], al */
    KG_T(0x2259) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x225c) WB(SB[3]+0x29adUL,(R[0]&0xffUL)); /* mov bds:[0x29ad], al */
    KG_T(0x225f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2260) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x2261) ; /* nop  */
    KG_T(0x2262) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2263) PUSH16(0x2266UL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x2266:
    KG_T(0x2266) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x2269) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x226b) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x226e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x226f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2270) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2273) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2275) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2276) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2277) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2278) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x227a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x227b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x227c: L_227c:
    KG_T(0x227c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x227d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x227f) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x2282) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2283) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2284) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2285) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2287) R[0]=(R[0]&0xffff0000UL)|((0xa6eUL)&0xffffUL); /* mov ax, 0xa6e */
    KG_T(0x228a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x228c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x228e) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x2290) R[0]=(R[0]&0xffff0000UL)|((0x65a2UL)&0xffffUL); /* mov ax, 0x65a2 */
    KG_T(0x2293) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2295) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2297) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x2299) if (!ZF) goto L_22b4; /* jcc 0x22b4 */
    KG_T(0x229b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_229f:
    KG_T(0x229f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x22a1) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x22a2) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x22a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x22a6) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x22a8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x22a9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x22aa) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x22ad) if (!ZF) goto L_229f; /* jcc 0x229f */
    KG_T(0x22af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x22b0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x22b1) { IP=0x2385; return 1; } /* jmp 0x2385 */
 L_22b4:
    KG_T(0x22b4) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0x22b7) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x22ba) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x22bd) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x22c0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x22c1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x22c2) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x22c4) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x22c7) if (SF==OF) goto L_22cc; /* jcc 0x22cc */
    KG_T(0x22c9) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_22cc:
    KG_T(0x22cc) t=(R[6]&0xffffUL); v=0xffb5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xffb5 */
    KG_T(0x22cf) if ((ZF||(SF!=OF))) goto L_22d6; /* jcc 0x22d6 */
    KG_T(0x22d1) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0x22d4) { IP=0x22fd; return 1; } /* jmp 0x22fd */
 L_22d6:
    KG_T(0x22d6) t=(R[6]&0xffffUL); v=0xffa6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffa6 */
    KG_T(0x22d9) if (SF==OF) goto L_22e0; /* jcc 0x22e0 */
    KG_T(0x22db) R[7]=(R[7]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov di, 0x8 */
    KG_T(0x22de) { IP=0x22fd; return 1; } /* jmp 0x22fd */
 L_22e0:
    KG_T(0x22e0) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
    KG_T(0x22e3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x22e4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x22e5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x22e6) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x5aUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x5a] */
    KG_T(0x22e9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x22ea) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x22ec) ; /* nop  */
    KG_T(0x22ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22ee) PUSH16(0x22f1UL); { IP=0xcb92; return 1; } /* call 0xcb92 */
  case 0x22f1:
    KG_T(0x22f1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x22f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x22f3) ; /* nop  */
    KG_T(0x22f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22f5) PUSH16(0x22f8UL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x22f8:
    KG_T(0x22f8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x22fa) t=(R[7]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x8 */
  case 0x22fd:
    KG_T(0x22fd) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x22ff) if (SF==OF) goto L_2317; /* jcc 0x2317 */
    KG_T(0x2301) R[0]=(R[0]&0xffff0000UL)|((0x4bUL)&0xffffUL); /* mov ax, 0x4b */
    KG_T(0x2304) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2305) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2306) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2307) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2309) R[1]=(R[1]&0xffff0000UL)|((0x5aUL)&0xffffUL); /* mov cx, 0x5a */
    KG_T(0x230c) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x230e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x230f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2310) ; /* nop  */
    KG_T(0x2311) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2312) PUSH16(0x2315UL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  case 0x2315:
    KG_T(0x2315) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_2317:
    KG_T(0x2317) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x231a) if (SF==OF) goto L_231f; /* jcc 0x231f */
    KG_T(0x231c) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_231f:
    KG_T(0x231f) WW(SB[3]+0x4d6eUL,(R[6]&0xffffUL)); /* mov wds:[0x4d6e], si */
    KG_T(0x2323) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x2327) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x232a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x232d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x2330) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_2333:
    KG_T(0x2333) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x2336) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wes:[di], si */
    KG_T(0x2339) if (SF==OF) goto L_2344; /* jcc 0x2344 */
    KG_T(0x233b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x233d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x233e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x233f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x2342) goto L_2376; /* jmp 0x2376 */
 L_2344:
    KG_T(0x2344) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x2347) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2348) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2349) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x234a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x234d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x234e) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x2351) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x2354) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2355) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2356) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2358) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2359) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x235a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x235d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x235e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x235f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2360) ; /* nop  */
    KG_T(0x2361) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2362) PUSH16(0x2365UL); { IP=0xcb60; return 1; } /* call 0xcb60 */
  case 0x2365:
    KG_T(0x2365) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2366) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2367) ; /* nop  */
    KG_T(0x2368) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2369) PUSH16(0x236cUL); { IP=0xcac6; return 1; } /* call 0xcac6 */
  case 0x236c:
    KG_T(0x236c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x236e) if (SF!=OF) goto L_2374; /* jcc 0x2374 */
    KG_T(0x2370) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2372) goto L_2376; /* jmp 0x2376 */
 L_2374:
    KG_T(0x2374) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
 L_2376:
    KG_T(0x2376) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x2379) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x2 */
    KG_T(0x237d) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x2380) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2383) if (!ZF) goto L_2333; /* jcc 0x2333 */
  case 0x2385:
    KG_T(0x2385) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2386) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2387) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2389) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x238a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x238c:
    KG_T(0x238c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x238d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x238f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2392) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2393) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2394) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2397) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x574aUL))&0xffffUL); /* mov di, wds:[0x574a] */
    KG_T(0x239b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x239e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x23a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x23a3) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x23a5) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x23a7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x23a9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x23ab) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x23ac) if (ZF) goto L_23b8; /* jcc 0x23b8 */
    KG_T(0x23ae) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x23b1) if (ZF) goto L_23b8; /* jcc 0x23b8 */
    KG_T(0x23b3) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x23b6) if (!ZF) goto L_23bb; /* jcc 0x23bb */
 L_23b8:
    KG_T(0x23b8) goto L_246a; /* jmp 0x246a */
 L_23bb:
    KG_T(0x23bb) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x23bd) if (ZF) goto L_23c2; /* jcc 0x23c2 */
    KG_T(0x23bf) goto L_2498; /* jmp 0x2498 */
 L_23c2:
    KG_T(0x23c2) WW(SB[3]+0x574cUL,(R[6]&0xffffUL)); /* mov wds:[0x574c], si */
    KG_T(0x23c6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov ax, wds:[0x29be] */
    KG_T(0x23c9) WW(SB[3]+0x504aUL,(R[0]&0xffffUL)); /* mov wds:[0x504a], ax */
    KG_T(0x23cc) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x23cf) if (!CF) goto L_23ed; /* jcc 0x23ed */
    KG_T(0x23d1) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x23d6) WB(SB[3]+0x29aaUL,0x0UL); /* mov bds:[0x29aa], 0x0 */
    KG_T(0x23db) t=(R[0]&0xffffUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x42 */
    KG_T(0x23de) if (!CF) goto L_23e4; /* jcc 0x23e4 */
    KG_T(0x23e0) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x23e2) goto L_23e7; /* jmp 0x23e7 */
 L_23e4:
    KG_T(0x23e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x504aUL))&0xffUL); /* mov al, bds:[0x504a] */
 L_23e7:
    KG_T(0x23e7) WB(SB[3]+0x29abUL,(R[0]&0xffUL)); /* mov bds:[0x29ab], al */
    KG_T(0x23ea) { IP=0x27fd; return 1; } /* jmp 0x27fd */
 L_23ed:
    KG_T(0x23ed) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x23ee) if (!ZF) goto L_240e; /* jcc 0x240e */
    KG_T(0x23f0) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x23f5) WB(SB[3]+0x29aaUL,0x0UL); /* mov bds:[0x29aa], 0x0 */
    KG_T(0x23fa) WB(SB[3]+0x29abUL,0x42UL); /* mov bds:[0x29ab], 0x42 */
    KG_T(0x23ff) t=RW(SB[3]+0x504aUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x504aUL,u); /* sub wds:[0x504a], 0x42 */
    KG_T(0x2404) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x2407) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2408) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2409) ; /* nop  */
    KG_T(0x240a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x240b) PUSH16(0x240eUL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x240e: L_240e:
    KG_T(0x240e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2410) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2413) R[7]=(R[7]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov di, 0x29a8 */
    KG_T(0x2416) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2417) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2418) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x241a) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x241b) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x2420) WB(SB[3]+0x29abUL,0x6eUL); /* mov bds:[0x29ab], 0x6e */
    KG_T(0x2425) t=RW(SB[3]+0x504aUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x504a], 0x6e */
    KG_T(0x242a) if ((CF||ZF)) goto L_2449; /* jcc 0x2449 */
 L_242c:
    KG_T(0x242c) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x2431) if (!ZF) goto L_2449; /* jcc 0x2449 */
    KG_T(0x2433) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x2436) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2437) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2438) ; /* nop  */
    KG_T(0x2439) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x243a) PUSH16(0x243dUL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x243d:
    KG_T(0x243d) t=RW(SB[3]+0x504aUL); v=0x6eUL; u=(t-v)&0xffffUL; WW(SB[3]+0x504aUL,u); /* sub wds:[0x504a], 0x6e */
    KG_T(0x2442) t=RW(SB[3]+0x504aUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x504a], 0x6e */
    KG_T(0x2447) if ((!CF&&!ZF)) goto L_242c; /* jcc 0x242c */
 L_2449:
    KG_T(0x2449) t=RW(SB[3]+0x504aUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x504a], 0x6e */
    KG_T(0x244e) if (!CF) goto L_2461; /* jcc 0x2461 */
    KG_T(0x2450) t=RW(SB[3]+0x504aUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x504a], 0x42 */
    KG_T(0x2455) if (!CF) goto L_245b; /* jcc 0x245b */
    KG_T(0x2457) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2459) goto L_245e; /* jmp 0x245e */
 L_245b:
    KG_T(0x245b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x504aUL))&0xffUL); /* mov al, bds:[0x504a] */
 L_245e:
    KG_T(0x245e) WB(SB[3]+0x29abUL,(R[0]&0xffUL)); /* mov bds:[0x29ab], al */
 L_2461:
    KG_T(0x2461) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov ax, wds:[0x29be] */
    KG_T(0x2464) WW(SB[3]+0x504aUL,(R[0]&0xffffUL)); /* mov wds:[0x504a], ax */
    KG_T(0x2467) { IP=0x27fd; return 1; } /* jmp 0x27fd */
 L_246a:
    KG_T(0x246a) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x246c) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2470) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2472) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2476) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x2478) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x247a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x247c) WW(SB[3]+0x39dcUL,(R[0]&0xffffUL)); /* mov wds:[0x39dc], ax */
    KG_T(0x247f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2481) if (ZF) goto L_2492; /* jcc 0x2492 */
    KG_T(0x2483) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2486) if (ZF) goto L_2492; /* jcc 0x2492 */
    KG_T(0x2488) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x248a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x248c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa94UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa94] */
    KG_T(0x2490) goto L_2495; /* jmp 0x2495 */
 L_2492:
    KG_T(0x2492) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59beUL))&0xffffUL); /* mov ax, wds:[0x59be] */
 L_2495:
    KG_T(0x2495) WW(SB[3]+0x574cUL,(R[0]&0xffffUL)); /* mov wds:[0x574c], ax */
 L_2498:
    KG_T(0x2498) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x39dcUL))&0xffffUL); /* mov bx, wds:[0x39dc] */
    KG_T(0x249c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x249e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa8eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa8e] */
    KG_T(0x24a2) WW(SB[3]+0x574aUL,(R[0]&0xffffUL)); /* mov wds:[0x574a], ax */
    KG_T(0x24a5) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x24a6) if (!ZF) { IP=0x24e6; return 1; } /* jcc 0x24e6 */
    KG_T(0x24a8) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x24a9) if (ZF) goto L_24c4; /* jcc 0x24c4 */
    KG_T(0x24ab) WB(SB[3]+0x29aaUL,0x0UL); /* mov bds:[0x29aa], 0x0 */
    KG_T(0x24b0) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x24b5) WB(SB[3]+0x29abUL,0x42UL); /* mov bds:[0x29ab], 0x42 */
    KG_T(0x24ba) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x24bd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x24be) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24bf) ; /* nop  */
    KG_T(0x24c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24c1) PUSH16(0x24c4UL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x24c4: L_24c4:
    KG_T(0x24c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65a0UL))&0xffffUL); /* mov ax, wds:[0x65a0] */
    KG_T(0x24c7) WW(SB[3]+0x504aUL,(R[0]&0xffffUL)); /* mov wds:[0x504a], ax */
    KG_T(0x24ca) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x24cd) if ((CF||ZF)) goto L_24d7; /* jcc 0x24d7 */
    KG_T(0x24cf) WW(SB[3]+0x504aUL,0xffUL); /* mov wds:[0x504a], 0xff */
    KG_T(0x24d5) { IP=0x2508; return 1; } /* jmp 0x2508 */
 L_24d7:
    KG_T(0x24d7) t=RW(SB[3]+0x504aUL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x504a], 0x14 */
    KG_T(0x24dc) if (!CF) { IP=0x2508; return 1; } /* jcc 0x2508 */
    KG_T(0x24de) WW(SB[3]+0x504aUL,0x14UL); /* mov wds:[0x504a], 0x14 */
    KG_T(0x24e4) { IP=0x2508; return 1; } /* jmp 0x2508 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x24e6:
    KG_T(0x24e6) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x24e7) if (!ZF) goto L_2502; /* jcc 0x2502 */
    KG_T(0x24e9) WB(SB[3]+0x29aaUL,0x0UL); /* mov bds:[0x29aa], 0x0 */
    KG_T(0x24ee) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x24f3) WB(SB[3]+0x29abUL,0x42UL); /* mov bds:[0x29ab], 0x42 */
    KG_T(0x24f8) R[0]=(R[0]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov ax, 0x29a8 */
    KG_T(0x24fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x24fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24fd) ; /* nop  */
    KG_T(0x24fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24ff) PUSH16(0x2502UL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x2502: L_2502:
    KG_T(0x2502) WW(SB[3]+0x504aUL,0x6eUL); /* mov wds:[0x504a], 0x6e */
  case 0x2508:
    KG_T(0x2508) t=RW(SB[3]+0x574cUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x574c], 0x30 */
    KG_T(0x250d) if (SF!=OF) goto L_2516; /* jcc 0x2516 */
    KG_T(0x250f) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x2514) goto L_2526; /* jmp 0x2526 */
 L_2516:
    KG_T(0x2516) t=RW(SB[3]+0x574cUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x574c], 0x20 */
    KG_T(0x251b) if (!ZF) goto L_2521; /* jcc 0x2521 */
    KG_T(0x251d) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x251f) goto L_2523; /* jmp 0x2523 */
 L_2521:
    KG_T(0x2521) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_2523:
    KG_T(0x2523) WB(SB[3]+0x29a8UL,(R[0]&0xffUL)); /* mov bds:[0x29a8], al */
 L_2526:
    KG_T(0x2526) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x504aUL))&0xffUL); /* mov al, bds:[0x504a] */
    KG_T(0x2529) WB(SB[3]+0x29abUL,(R[0]&0xffUL)); /* mov bds:[0x29ab], al */
    KG_T(0x252c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x252e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d6aUL))&0xffffUL); /* mov ax, wds:[0x4d6a] */
    KG_T(0x2531) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2533) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2535) WB(SB[3]+0x29a9UL,(R[0]&0xffUL)); /* mov bds:[0x29a9], al */
    KG_T(0x2538) t=RB(SB[3]+0x4d1aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d1a], 0x0 */
    KG_T(0x253d) if (ZF) goto L_254f; /* jcc 0x254f */
    KG_T(0x253f) R[7]=(R[7]&0xffff0000UL)|((0x59c0UL)&0xffffUL); /* mov di, 0x59c0 */
    KG_T(0x2542) R[6]=(R[6]&0xffff0000UL)|((0x599aUL)&0xffffUL); /* mov si, 0x599a */
 L_2545:
    KG_T(0x2545) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2546) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2547) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x254a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x254c) { IP=0x278f; return 1; } /* jmp 0x278f */
 L_254f:
    KG_T(0x254f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov ax, wds:[0x29be] */
    KG_T(0x2552) t=RW(SB[3]+0x504aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x504a], ax */
    KG_T(0x2556) if (CF) goto L_2560; /* jcc 0x2560 */
    KG_T(0x2558) R[7]=(R[7]&0xffff0000UL)|((0x59c0UL)&0xffffUL); /* mov di, 0x59c0 */
    KG_T(0x255b) R[6]=(R[6]&0xffff0000UL)|((0x4d8aUL)&0xffffUL); /* mov si, 0x4d8a */
    KG_T(0x255e) goto L_2545; /* jmp 0x2545 */
 L_2560:
    KG_T(0x2560) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2563) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2566) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2568) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x256a) if (!ZF) goto L_256f; /* jcc 0x256f */
    KG_T(0x256c) { IP=0x278f; return 1; } /* jmp 0x278f */
 L_256f:
    KG_T(0x256f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2572) PUSH16(0x2575UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2575:
    KG_T(0x2575) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x29beUL))&0xffffUL); /* mov cx, wds:[0x29be] */
    KG_T(0x2579) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x257b) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x257d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x257f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2582) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2584) t=(R[0]&0xffffUL); v=RW(SB[3]+0x29beUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x29be] */
    KG_T(0x2588) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x258a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x258c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x258d) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x258f) PUSH16(0x2592UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2592:
    KG_T(0x2592) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2594) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x2598) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x259b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d8aUL))&0xffffUL); /* mov si, wds:[0x4d8a] */
    KG_T(0x259f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59c0UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59c0] */
    KG_T(0x25a3) if (!SF) goto L_25bc; /* jcc 0x25bc */
    KG_T(0x25a5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x25a7) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x25a9) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x25ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x25b0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25b3) PUSH16(0x25b6UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x25b6:
    KG_T(0x25b6) t=RW(SB[3]+0x59c0UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59c0UL,u); /* sub wds:[0x59c0], ax */
    KG_T(0x25ba) goto L_25cd; /* jmp 0x25cd */
 L_25bc:
    KG_T(0x25bc) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x25bf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x25c3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25c6) PUSH16(0x25c9UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x25c9:
    KG_T(0x25c9) t=RW(SB[3]+0x59c0UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59c0UL,u); /* add wds:[0x59c0], ax */
 L_25cd:
    KG_T(0x25cd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d8cUL))&0xffffUL); /* mov si, wds:[0x4d8c] */
    KG_T(0x25d1) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59c2UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59c2] */
    KG_T(0x25d5) if (!SF) goto L_25ee; /* jcc 0x25ee */
    KG_T(0x25d7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x25d9) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x25db) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x25de) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x25e2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25e5) PUSH16(0x25e8UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x25e8:
    KG_T(0x25e8) t=RW(SB[3]+0x59c2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59c2UL,u); /* sub wds:[0x59c2], ax */
    KG_T(0x25ec) goto L_25ff; /* jmp 0x25ff */
 L_25ee:
    KG_T(0x25ee) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x25f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x25f5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x25f8) PUSH16(0x25fbUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x25fb:
    KG_T(0x25fb) t=RW(SB[3]+0x59c2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59c2UL,u); /* add wds:[0x59c2], ax */
 L_25ff:
    KG_T(0x25ff) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d8eUL))&0xffffUL); /* mov si, wds:[0x4d8e] */
    KG_T(0x2603) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59c4UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59c4] */
    KG_T(0x2607) if (!SF) goto L_2620; /* jcc 0x2620 */
    KG_T(0x2609) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x260b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x260d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2610) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x2614) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2617) PUSH16(0x261aUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x261a:
    KG_T(0x261a) t=RW(SB[3]+0x59c4UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59c4UL,u); /* sub wds:[0x59c4], ax */
    goto L_261e;
  case 0x261c:
    KG_T(0x261c) t=RW(SB[3]+((R[3]+R[7]+0xffebUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+R[7]+0xffebUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+di+0xffeb] */
    goto L_261f;
 L_261e:
    KG_T(0x261e) goto L_2631; /* jmp 0x2631 */
 L_261f:
    KG_T(0x261f) t=RW(SB[2]+((R[5]+R[7]+0xfee6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[2]+((R[5]+R[7]+0xfee6UL)&0xffffUL),u); /* adc wss:[bp+di+0xfee6], ax */
    goto L_2623;
 L_2620:
    KG_T(0x2620) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
 L_2623:
    KG_T(0x2623) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x2627) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x262a) PUSH16(0x262dUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x262d:
    KG_T(0x262d) t=RW(SB[3]+0x59c4UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59c4UL,u); /* add wds:[0x59c4], ax */
 L_2631:
    KG_T(0x2631) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d90UL))&0xffffUL); /* mov si, wds:[0x4d90] */
    KG_T(0x2635) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59c6UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59c6] */
    KG_T(0x2639) if (!SF) goto L_2652; /* jcc 0x2652 */
    KG_T(0x263b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x263d) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x263f) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2642) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x2646) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2649) PUSH16(0x264cUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x264c:
    KG_T(0x264c) t=RW(SB[3]+0x59c6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59c6UL,u); /* sub wds:[0x59c6], ax */
    KG_T(0x2650) goto L_2663; /* jmp 0x2663 */
 L_2652:
    KG_T(0x2652) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2655) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x2659) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x265c) PUSH16(0x265fUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x265f:
    KG_T(0x265f) t=RW(SB[3]+0x59c6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59c6UL,u); /* add wds:[0x59c6], ax */
 L_2663:
    KG_T(0x2663) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d92UL))&0xffffUL); /* mov si, wds:[0x4d92] */
    KG_T(0x2667) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59c8UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59c8] */
    KG_T(0x266b) if (!SF) goto L_2684; /* jcc 0x2684 */
    KG_T(0x266d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x266f) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2671) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2674) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x2678) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x267b) PUSH16(0x267eUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x267e:
    KG_T(0x267e) t=RW(SB[3]+0x59c8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59c8UL,u); /* sub wds:[0x59c8], ax */
    KG_T(0x2682) goto L_2695; /* jmp 0x2695 */
 L_2684:
    KG_T(0x2684) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2687) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x268b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x268e) PUSH16(0x2691UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2691:
    KG_T(0x2691) t=RW(SB[3]+0x59c8UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59c8UL,u); /* add wds:[0x59c8], ax */
 L_2695:
    KG_T(0x2695) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d94UL))&0xffffUL); /* mov si, wds:[0x4d94] */
    KG_T(0x2699) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59caUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59ca] */
    KG_T(0x269d) if (!SF) goto L_26b6; /* jcc 0x26b6 */
    KG_T(0x269f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x26a1) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x26a3) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x26a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x26aa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x26ad) PUSH16(0x26b0UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x26b0:
    KG_T(0x26b0) t=RW(SB[3]+0x59caUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59caUL,u); /* sub wds:[0x59ca], ax */
    KG_T(0x26b4) goto L_26c7; /* jmp 0x26c7 */
 L_26b6:
    KG_T(0x26b6) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x26b9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x26bd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x26c0) PUSH16(0x26c3UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x26c3:
    KG_T(0x26c3) t=RW(SB[3]+0x59caUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59caUL,u); /* add wds:[0x59ca], ax */
 L_26c7:
    KG_T(0x26c7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d96UL))&0xffffUL); /* mov si, wds:[0x4d96] */
    KG_T(0x26cb) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59ccUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59cc] */
    KG_T(0x26cf) if (!SF) goto L_26e8; /* jcc 0x26e8 */
    KG_T(0x26d1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x26d3) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x26d5) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x26d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x26dc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x26df) PUSH16(0x26e2UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x26e2:
    KG_T(0x26e2) t=RW(SB[3]+0x59ccUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59ccUL,u); /* sub wds:[0x59cc], ax */
    KG_T(0x26e6) goto L_26f9; /* jmp 0x26f9 */
 L_26e8:
    KG_T(0x26e8) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x26eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x26ef) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x26f2) PUSH16(0x26f5UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x26f5:
    KG_T(0x26f5) t=RW(SB[3]+0x59ccUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59ccUL,u); /* add wds:[0x59cc], ax */
 L_26f9:
    KG_T(0x26f9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d98UL))&0xffffUL); /* mov si, wds:[0x4d98] */
    KG_T(0x26fd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59ceUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59ce] */
    KG_T(0x2701) if (!SF) goto L_271a; /* jcc 0x271a */
    KG_T(0x2703) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2705) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2707) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x270a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x270e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2711) PUSH16(0x2714UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2714:
    KG_T(0x2714) t=RW(SB[3]+0x59ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59ceUL,u); /* sub wds:[0x59ce], ax */
    KG_T(0x2718) goto L_272b; /* jmp 0x272b */
 L_271a:
    KG_T(0x271a) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x271d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x2721) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2724) PUSH16(0x2727UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2727:
    KG_T(0x2727) t=RW(SB[3]+0x59ceUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59ceUL,u); /* add wds:[0x59ce], ax */
 L_272b:
    KG_T(0x272b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d9aUL))&0xffffUL); /* mov si, wds:[0x4d9a] */
    KG_T(0x272f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59d0UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59d0] */
    KG_T(0x2733) if (!SF) { IP=0x274c; return 1; } /* jcc 0x274c */
    KG_T(0x2735) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2737) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2739) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x273c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x2740) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2743) PUSH16(0x2746UL); { IP=0x2982; return 1; } /* call 0x2982 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2746:
    KG_T(0x2746) t=RW(SB[3]+0x59d0UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59d0UL,u); /* sub wds:[0x59d0], ax */
    KG_T(0x274a) goto L_275d; /* jmp 0x275d */
  case 0x274c:
    KG_T(0x274c) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x274f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x2753) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2756) PUSH16(0x2759UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2759:
    KG_T(0x2759) t=RW(SB[3]+0x59d0UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59d0UL,u); /* add wds:[0x59d0], ax */
 L_275d:
    KG_T(0x275d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d9cUL))&0xffffUL); /* mov si, wds:[0x4d9c] */
    KG_T(0x2761) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59d2UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x59d2] */
    KG_T(0x2765) if (!SF) goto L_277e; /* jcc 0x277e */
    KG_T(0x2767) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2769) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x276b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x276e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66e] */
    KG_T(0x2772) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2775) PUSH16(0x2778UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2778:
    KG_T(0x2778) t=RW(SB[3]+0x59d2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x59d2UL,u); /* sub wds:[0x59d2], ax */
    KG_T(0x277c) goto L_278f; /* jmp 0x278f */
 L_277e:
    KG_T(0x277e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2781) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
    KG_T(0x2785) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2788) PUSH16(0x278bUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x278b:
    KG_T(0x278b) t=RW(SB[3]+0x59d2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x59d2UL,u); /* add wds:[0x59d2], ax */
  case 0x278f: L_278f:
    KG_T(0x278f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59c0UL))&0xffffUL); /* mov ax, wds:[0x59c0] */
    KG_T(0x2792) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2794) WB(SB[3]+0x29acUL,(R[0]&0xffUL)); /* mov bds:[0x29ac], al */
    KG_T(0x2797) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59c2UL))&0xffffUL); /* mov ax, wds:[0x59c2] */
    KG_T(0x279a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x279c) WB(SB[3]+0x29adUL,(R[0]&0xffUL)); /* mov bds:[0x29ad], al */
    KG_T(0x279f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59c4UL))&0xffffUL); /* mov ax, wds:[0x59c4] */
    KG_T(0x27a2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27a4) WB(SB[3]+0x29aeUL,(R[0]&0xffUL)); /* mov bds:[0x29ae], al */
    KG_T(0x27a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59c6UL))&0xffffUL); /* mov ax, wds:[0x59c6] */
    KG_T(0x27aa) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27ac) WB(SB[3]+0x29afUL,(R[0]&0xffUL)); /* mov bds:[0x29af], al */
    KG_T(0x27af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59c8UL))&0xffffUL); /* mov ax, wds:[0x59c8] */
    KG_T(0x27b2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27b4) WB(SB[3]+0x29b0UL,(R[0]&0xffUL)); /* mov bds:[0x29b0], al */
    KG_T(0x27b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59caUL))&0xffffUL); /* mov ax, wds:[0x59ca] */
    KG_T(0x27ba) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27bc) WB(SB[3]+0x29b1UL,(R[0]&0xffUL)); /* mov bds:[0x29b1], al */
    KG_T(0x27bf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59ccUL))&0xffffUL); /* mov ax, wds:[0x59cc] */
    KG_T(0x27c2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27c4) WB(SB[3]+0x29b2UL,(R[0]&0xffUL)); /* mov bds:[0x29b2], al */
    KG_T(0x27c7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59ceUL))&0xffffUL); /* mov ax, wds:[0x59ce] */
    KG_T(0x27ca) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27cc) WB(SB[3]+0x29b3UL,(R[0]&0xffUL)); /* mov bds:[0x29b3], al */
    KG_T(0x27cf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59d0UL))&0xffffUL); /* mov ax, wds:[0x59d0] */
    KG_T(0x27d2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27d4) WB(SB[3]+0x29b4UL,(R[0]&0xffUL)); /* mov bds:[0x29b4], al */
    KG_T(0x27d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59d2UL))&0xffffUL); /* mov ax, wds:[0x59d2] */
    KG_T(0x27da) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x27dc) WB(SB[3]+0x29b5UL,(R[0]&0xffUL)); /* mov bds:[0x29b5], al */
    KG_T(0x27df) u=(RB(SB[3]+0x59c0UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59c0], 0x1 */
    KG_T(0x27e4) if (ZF) goto L_27eb; /* jcc 0x27eb */
    KG_T(0x27e6) u=(RB(SB[3]+0x29a9UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x29a9UL,u); /* or bds:[0x29a9], 0x80 */
 L_27eb:
    KG_T(0x27eb) ; /* nop  */
    KG_T(0x27ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27ed) PUSH16(0x27f0UL); goto L_2806; /* call 0x2806 */
  case 0x27f0:
    KG_T(0x27f0) WB(SB[3]+0x29aaUL,(R[0]&0xffUL)); /* mov bds:[0x29aa], al */
    KG_T(0x27f3) ; /* nop  */
    KG_T(0x27f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27f5) PUSH16(0x27f8UL); { IP=0x29c2; return 1; } /* call 0x29c2 */
  case 0x27f8:
    KG_T(0x27f8) WB(SB[3]+0x4d1aUL,0x0UL); /* mov bds:[0x4d1a], 0x0 */
  case 0x27fd:
    KG_T(0x27fd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x27fe) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x27ff) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2801) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2802) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2806: L_2806:
    KG_T(0x2806) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2807) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2809) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x280c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x280d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x280e) t=RW(SB[3]+0x574aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x574a], 0x0 */
    KG_T(0x2813) if (ZF) goto L_2819; /* jcc 0x2819 */
    KG_T(0x2815) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2817) goto L_281d; /* jmp 0x281d */
 L_2819:
    KG_T(0x2819) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d06UL))&0xffffUL); /* mov dx, wds:[0x4d06] */
 L_281d:
    KG_T(0x281d) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x281f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x59e2UL))&0xffffUL); /* mov di, wds:[0x59e2] */
    KG_T(0x2823) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x2825) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2827) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x2829) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4d1cUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x4d1c] */
    KG_T(0x282d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x59e6UL))&0xffffUL); /* mov si, wds:[0x59e6] */
    KG_T(0x2831) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2833) if (ZF) goto L_28b4; /* jcc 0x28b4 */
    KG_T(0x2835) t=RB(SB[3]+0x4d1aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d1a], 0x0 */
    KG_T(0x283a) if (!ZF) goto L_28b4; /* jcc 0x28b4 */
    KG_T(0x283c) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x283e) if (SF==OF) goto L_287d; /* jcc 0x287d */
    KG_T(0x2840) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2843) PUSH16(0x2846UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2846:
    KG_T(0x2846) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2848) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x284b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x39d8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x39d8] */
    KG_T(0x284f) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2851) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2853) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2855) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2856) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2859) PUSH16(0x285cUL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x285c:
    KG_T(0x285c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x285e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2860) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2862) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x2865) PUSH16(0x2868UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2868:
    KG_T(0x2868) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x286b) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x286e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2870) PUSH16(0x2873UL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x2873:
    KG_T(0x2873) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2875) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2877) t=RW(SB[3]+0x59e2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x59e2UL,u); /* sub wds:[0x59e2], ax */
    KG_T(0x287b) goto L_28b4; /* jmp 0x28b4 */
 L_287d:
    KG_T(0x287d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2880) PUSH16(0x2883UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2883:
    KG_T(0x2883) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2885) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2888) t=(R[0]&0xffffUL); v=RW(SB[3]+0x39d8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x39d8] */
    KG_T(0x288c) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x288e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2890) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2892) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2893) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2896) PUSH16(0x2899UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x2899:
    KG_T(0x2899) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x289b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x289d) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x289f) PUSH16(0x28a2UL); { IP=0x29a2; return 1; } /* call 0x29a2 */
  case 0x28a2:
    KG_T(0x28a2) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x28a5) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x28a7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x28a9) PUSH16(0x28acUL); { IP=0x2982; return 1; } /* call 0x2982 */
  case 0x28ac:
    KG_T(0x28ac) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x28ae) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x28b0) t=RW(SB[3]+0x59e2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x59e2UL,u); /* add wds:[0x59e2], ax */
 L_28b4:
    KG_T(0x28b4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x28b6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x28b7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x28b8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x28ba) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x28bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x28be:
    KG_T(0x28be) R[0]=(R[0]&0xffff0000UL)|((0x39e6UL)&0xffffUL); /* mov ax, 0x39e6 */
    KG_T(0x28c1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x28c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28c3) ; /* nop  */
    KG_T(0x28c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28c5) PUSH16(0x28c8UL); { IP=0x2a98; return 1; } /* call 0x2a98 */
  case 0x28c8:
    KG_T(0x28c8) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x28cb) if (ZF) goto L_28da; /* jcc 0x28da */
    KG_T(0x28cd) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
 L_28d0:
    KG_T(0x28d0) ; /* nop  */
    KG_T(0x28d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28d2) PUSH16(0x28d5UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x28d5:
    KG_T(0x28d5) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x28d8) goto L_2904; /* jmp 0x2904 */
 L_28da:
    KG_T(0x28da) u=(RB(SB[3]+0x4d5eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4d5e], 0x1 */
    KG_T(0x28df) if (ZF) goto L_28f2; /* jcc 0x28f2 */
    KG_T(0x28e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x39e6UL))&0xffUL); /* mov bl, bds:[0x39e6] */
    KG_T(0x28e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x28e7) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x28ea) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x28ed) ; /* nop  */
    KG_T(0x28ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28ef) PUSH16(0x28f2UL); { IP=0x2214; return 1; } /* call 0x2214 */
  case 0x28f2: L_28f2:
    KG_T(0x28f2) ; /* nop  */
    KG_T(0x28f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28f4) PUSH16(0x28f7UL); goto L_2906; /* call 0x2906 */
  case 0x28f7:
    KG_T(0x28f7) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x28fa) if (!ZF) goto L_2901; /* jcc 0x2901 */
    KG_T(0x28fc) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x28ff) goto L_28d0; /* jmp 0x28d0 */
 L_2901:
    KG_T(0x2901) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2904:
    KG_T(0x2904) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2906: L_2906:
    KG_T(0x2906) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2907) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2909) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x290c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x290d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x290e) t=RB(SB[3]+0x39e8UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x39e8], 0x7f */
    KG_T(0x2913) if (ZF) goto L_291e; /* jcc 0x291e */
    KG_T(0x2915) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x39e8UL))&0xffUL)<<8); /* mov ah, bds:[0x39e8] */
    KG_T(0x2919) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x291b) WW(SB[3]+0x59e2UL,(R[0]&0xffffUL)); /* mov wds:[0x59e2], ax */
 L_291e:
    KG_T(0x291e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x39e9UL))&0xffUL); /* mov cl, bds:[0x39e9] */
    KG_T(0x2922) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2924) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39eaUL))&0xffffUL); /* mov ax, wds:[0x39ea] */
    KG_T(0x2927) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x292a) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x292c) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x292f) if (!ZF) { IP=0x296f; return 1; } /* jcc 0x296f */
 L_2931:
    KG_T(0x2931) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2933) ; /* nop  */
    KG_T(0x2934) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2935) PUSH16(0x2938UL); { IP=0x2aee; return 1; } /* call 0x2aee */
  case 0x2938:
    KG_T(0x2938) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x293a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x293d) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x293f) if (ZF) { IP=0x2962; return 1; } /* jcc 0x2962 */
    KG_T(0x2941) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2944) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x2948) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x294a) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x294d) if (!ZF) { IP=0x296f; return 1; } /* jcc 0x296f */
    KG_T(0x294f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x2953) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x2956) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x295a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x295b) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x295e) if (ZF) goto L_2931; /* jcc 0x2931 */
    KG_T(0x2960) { IP=0x296f; return 1; } /* jmp 0x296f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2962:
    KG_T(0x2962) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x2965) ; /* nop  */
    KG_T(0x2966) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2967) PUSH16(0x296aUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x296a:
    KG_T(0x296a) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x296d) goto L_297c; /* jmp 0x297c */
  case 0x296f:
    KG_T(0x296f) WW(SB[3]+0x59e6UL,(R[1]&0xffffUL)); /* mov wds:[0x59e6], cx */
    KG_T(0x2973) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2976) WW(SB[3]+0x39d8UL,(R[0]&0xffffUL)); /* mov wds:[0x39d8], ax */
    KG_T(0x2979) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_297c:
    KG_T(0x297c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x297d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x297e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2980) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2981) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2982: L_2982:
    KG_T(0x2982) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2983) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2985) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2988) if (ZF) goto L_2997; /* jcc 0x2997 */
    KG_T(0x298a) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x298c) if (SF==OF) goto L_2992; /* jcc 0x2992 */
    KG_T(0x298e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2990) goto L_299f; /* jmp 0x299f */
 L_2992:
    KG_T(0x2992) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2995) goto L_299f; /* jmp 0x299f */
 L_2997:
    KG_T(0x2997) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2999) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x299b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x86eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x86e] */
 L_299f:
    KG_T(0x299f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x29a0) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x29a2: L_29a2:
    KG_T(0x29a2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x29a3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x29a5) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x29a8) if (ZF) goto L_29b7; /* jcc 0x29b7 */
    KG_T(0x29aa) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x29ac) if (SF==OF) goto L_29b2; /* jcc 0x29b2 */
    KG_T(0x29ae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x29b0) goto L_29bf; /* jmp 0x29bf */
 L_29b2:
    KG_T(0x29b2) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x29b5) goto L_29bf; /* jmp 0x29bf */
 L_29b7:
    KG_T(0x29b7) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x29b9) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x29bb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x66eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x66e] */
 L_29bf:
    KG_T(0x29bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x29c0) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x29c2:
    KG_T(0x29c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x29c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x29c5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x29c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x29c9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x29ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x29cd) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x29cf) t=(R[0]&0xffffUL); v=RW(SB[3]+0x39d2UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x39d2] */
    KG_T(0x29d3) t=(R[2]&0xffffUL); v=RW(SB[3]+0x39d4UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x39d4] */
    KG_T(0x29d7) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x29d9) ; /* nop  */
    KG_T(0x29da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29db) PUSH16(0x29deUL); { IP=0xcbc8; return 1; } /* call 0xcbc8 */
  case 0x29de:
    KG_T(0x29de) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x29e1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x29e4) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x29e6) if (!ZF) goto L_29ed; /* jcc 0x29ed */
    KG_T(0x29e8) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x29eb) if ((CF||ZF)) goto L_2a00; /* jcc 0x2a00 */
 L_29ed:
    KG_T(0x29ed) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x29f2) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x29f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x29f5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x29f8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x29f9) ; /* nop  */
    KG_T(0x29fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29fb) PUSH16(0x29feUL); { IP=0xcbaa; return 1; } /* call 0xcbaa */
  case 0x29fe:
    KG_T(0x29fe) goto L_2a05; /* jmp 0x2a05 */
 L_2a00:
    KG_T(0x2a00) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_2a05:
    KG_T(0x2a05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504aUL))&0xffffUL); /* mov ax, wds:[0x504a] */
    KG_T(0x2a08) PUSH16(0x2a0bUL); goto L_29a2; /* call 0x29a2 */
  case 0x2a0b:
    KG_T(0x2a0b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2a0d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2a10) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2a11) PUSH16(0x2a14UL); goto L_29a2; /* call 0x29a2 */
  case 0x2a14:
    KG_T(0x2a14) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x2a16) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2a18) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov si, wds:[0x5716] */
    KG_T(0x2a1c) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x2a1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d6aUL))&0xffffUL); /* mov ax, wds:[0x4d6a] */
    KG_T(0x2a21) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2a23) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2a25) if (!SF) goto L_2a59; /* jcc 0x2a59 */
    KG_T(0x2a27) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2a2b) if (ZF) goto L_2a40; /* jcc 0x2a40 */
    KG_T(0x2a2d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a2f) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2a31) PUSH16(0x2a34UL); goto L_29a2; /* call 0x29a2 */
  case 0x2a34:
    KG_T(0x2a34) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2a36) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2a39) PUSH16(0x2a3cUL); goto L_2982; /* call 0x2982 */
  case 0x2a3c:
    KG_T(0x2a3c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2a3e) goto L_2a53; /* jmp 0x2a53 */
 L_2a40:
    KG_T(0x2a40) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a42) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2a44) PUSH16(0x2a47UL); goto L_29a2; /* call 0x29a2 */
  case 0x2a47:
    KG_T(0x2a47) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2a49) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2a4c) PUSH16(0x2a4fUL); goto L_2982; /* call 0x2982 */
  case 0x2a4f:
    KG_T(0x2a4f) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2a51) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2a53:
    KG_T(0x2a53) t=RW(SB[3]+0x4d6aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4d6aUL,u); /* sub wds:[0x4d6a], ax */
    KG_T(0x2a57) goto L_2a89; /* jmp 0x2a89 */
 L_2a59:
    KG_T(0x2a59) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2a5b) if ((ZF||(SF!=OF))) goto L_2a89; /* jcc 0x2a89 */
    KG_T(0x2a5d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2a61) if (ZF) goto L_2a74; /* jcc 0x2a74 */
    KG_T(0x2a63) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a65) PUSH16(0x2a68UL); goto L_29a2; /* call 0x29a2 */
  case 0x2a68:
    KG_T(0x2a68) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2a6a) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2a6d) PUSH16(0x2a70UL); goto L_2982; /* call 0x2982 */
  case 0x2a70:
    KG_T(0x2a70) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2a72) goto L_2a85; /* jmp 0x2a85 */
 L_2a74:
    KG_T(0x2a74) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a76) PUSH16(0x2a79UL); goto L_29a2; /* call 0x29a2 */
  case 0x2a79:
    KG_T(0x2a79) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2a7b) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2a7e) PUSH16(0x2a81UL); goto L_2982; /* call 0x2982 */
  case 0x2a81:
    KG_T(0x2a81) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2a83) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2a85:
    KG_T(0x2a85) t=RW(SB[3]+0x4d6aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4d6aUL,u); /* add wds:[0x4d6a], ax */
 L_2a89:
    KG_T(0x2a89) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d6bUL))&0xffUL); /* mov al, bds:[0x4d6b] */
    KG_T(0x2a8c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2a8e) WW(SB[3]+0x65a0UL,(R[0]&0xffffUL)); /* mov wds:[0x65a0], ax */
    KG_T(0x2a91) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2a92) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a93) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2a95) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2a96) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a98:
    KG_T(0x2a98) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2a99) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2a9b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2a9e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a9f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2aa0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2aa2) ; /* nop  */
    KG_T(0x2aa3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2aa4) PUSH16(0x2aa7UL); goto L_2aee; /* call 0x2aee */
  case 0x2aa7:
    KG_T(0x2aa7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2aaa) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2aac) if (!ZF) goto L_2abb; /* jcc 0x2abb */
    KG_T(0x2aae) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x2ab1) ; /* nop  */
    KG_T(0x2ab2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ab3) PUSH16(0x2ab6UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2ab6:
    KG_T(0x2ab6) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2ab9) goto L_2ad5; /* jmp 0x2ad5 */
 L_2abb:
    KG_T(0x2abb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2abe) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2abf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2ac1) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2ac3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2ac6) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2ac7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2ac8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2ac9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2aca) u=(RW(SB[3]+0x5986UL)+1)&0xffffUL; WW(SB[3]+0x5986UL,u); /* inc wds:[0x5986] */
    KG_T(0x2ace) u=(RW(SB[3]+0x4a80UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a80UL,u); /* dec wds:[0x4a80] */
    KG_T(0x2ad2) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2ad5:
    KG_T(0x2ad5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ad6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ad7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ad9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ada) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2ade:
    KG_T(0x2ade) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2ae1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5986UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5986] */
    KG_T(0x2ae5) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2ae7) t=(R[0]&0xffffUL); v=0x29d2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x29d2 */
    KG_T(0x2aea) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2aec) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2aee: L_2aee:
    KG_T(0x2aee) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2aef) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2af0) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2af2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2af4:
    KG_T(0x2af4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39e4UL))&0xffffUL); /* mov ax, wds:[0x39e4] */
    KG_T(0x2af7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5986UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5986] */
    KG_T(0x2afb) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2afd) if ((ZF||(SF!=OF))) goto L_2b12; /* jcc 0x2b12 */
    KG_T(0x2aff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5986UL))&0xffffUL); /* mov ax, wds:[0x5986] */
    KG_T(0x2b02) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2b04) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2b07) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2b09) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b0b) t=RW(SB[3]+((R[3]+0x29d6UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x29d6], 0xffff */
    KG_T(0x2b10) if (!ZF) goto L_2b20; /* jcc 0x2b20 */
 L_2b12:
    KG_T(0x2b12) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2b14) ; /* nop  */
    KG_T(0x2b15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b16) PUSH16(0x2b19UL); { IP=0x2bc8; return 1; } /* call 0x2bc8 */
  case 0x2b19:
    KG_T(0x2b19) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2b1b) if (ZF) { IP=0x2b2f; return 1; } /* jcc 0x2b2f */
    KG_T(0x2b1d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2b1e) goto L_2af4; /* jmp 0x2af4 */
 L_2b20:
    KG_T(0x2b20) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2b22) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5986UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5986] */
    KG_T(0x2b26) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2b28) t=(R[0]&0xffffUL); v=0x29d2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x29d2 */
    KG_T(0x2b2b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2b2d) { IP=0x2b3a; return 1; } /* jmp 0x2b3a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2b2f:
    KG_T(0x2b2f) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x2b32) ; /* nop  */
    KG_T(0x2b33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b34) PUSH16(0x2b37UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2b37:
    KG_T(0x2b37) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b39) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
  case 0x2b3a:
    KG_T(0x2b3a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b3b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2b3c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2b3e:
    KG_T(0x2b3e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2b3f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2b41) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2b42) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2b43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d80UL))&0xffffUL); /* mov ax, wds:[0x4d80] */
    KG_T(0x2b46) t=RW(SB[3]+0x3a66UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a66], ax */
    KG_T(0x2b4a) if (!ZF) goto L_2b58; /* jcc 0x2b58 */
    KG_T(0x2b4c) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x2b4f) ; /* nop  */
    KG_T(0x2b50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b51) PUSH16(0x2b54UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2b54:
    KG_T(0x2b54) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b56) goto L_2b71; /* jmp 0x2b71 */
 L_2b58:
    KG_T(0x2b58) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x2b5b) IMUL1(16,RW(SB[3]+0x4d80UL)); /* imul wds:[0x4d80] */
    KG_T(0x2b5f) t=(R[0]&0xffffUL); v=0x3840UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3840 */
    KG_T(0x2b62) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2b64) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2b67) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2b68) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2b69) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2b6a) u=(RW(SB[3]+0x4d80UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d80UL,u); /* inc wds:[0x4d80] */
    KG_T(0x2b6e) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2b71:
    KG_T(0x2b71) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b72) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2b73) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2b75) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2b76) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2b7a:
    KG_T(0x2b7a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2b7b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2b7d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2b80) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2b81) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2b82) ; /* nop  */
    KG_T(0x2b83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b84) PUSH16(0x2b87UL); goto L_2c4c; /* call 0x2c4c */
  case 0x2b87:
    KG_T(0x2b87) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2b8a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2b8d) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2b8f) if (ZF) goto L_2bb5; /* jcc 0x2bb5 */
    KG_T(0x2b91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2b94) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x2b97) if (ZF) goto L_2bb5; /* jcc 0x2bb5 */
    KG_T(0x2b99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2b9c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2b9f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ba0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2ba2) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2ba4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2ba7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2ba8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2ba9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2baa) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2bab) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2bac) u=(RW(SB[3]+0x4d7eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d7eUL,u); /* inc wds:[0x4d7e] */
    KG_T(0x2bb0) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x2bb3) goto L_2bc0; /* jmp 0x2bc0 */
 L_2bb5:
    KG_T(0x2bb5) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x2bb8) ; /* nop  */
    KG_T(0x2bb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2bba) PUSH16(0x2bbdUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2bbd:
    KG_T(0x2bbd) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_2bc0:
    KG_T(0x2bc0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2bc1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2bc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2bc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2bc5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2bc8:
    KG_T(0x2bc8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2bc9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2bcb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2bce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2bcf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2bd0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2bd2) if ((ZF||(SF!=OF))) goto L_2beb; /* jcc 0x2beb */
    KG_T(0x2bd4) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4d7eUL))&0xffffUL); /* mov cx, wds:[0x4d7e] */
    KG_T(0x2bd8) t=RW(SB[3]+0x39f8UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39f8], cx */
    KG_T(0x2bdc) if (!ZF) goto L_2beb; /* jcc 0x2beb */
    KG_T(0x2bde) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
 L_2be1:
    KG_T(0x2be1) ; /* nop  */
    KG_T(0x2be2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2be3) PUSH16(0x2be6UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2be6:
    KG_T(0x2be6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2be8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2be9) goto L_2c46; /* jmp 0x2c46 */
 L_2beb:
    KG_T(0x2beb) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2bed) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2bef) if (SF==OF) goto L_2bf5; /* jcc 0x2bf5 */
    KG_T(0x2bf1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2bf3) goto L_2c37; /* jmp 0x2c37 */
 L_2bf5:
    KG_T(0x2bf5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2bf7:
    KG_T(0x2bf7) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2bf9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d7eUL))&0xffffUL); /* mov bx, wds:[0x4d7e] */
    KG_T(0x2bfd) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2bff) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x2c02) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2c04) t=RW(SB[3]+((R[3]+0x3338UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3338], 0xffff */
    KG_T(0x2c09) if (!ZF) goto L_2c2b; /* jcc 0x2c2b */
    KG_T(0x2c0b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x2c0e) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2c10) u=(RB(SB[3]+((R[3]+0x333dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x333d], 0xf0 */
    KG_T(0x2c15) if (!ZF) goto L_2c2b; /* jcc 0x2c2b */
    KG_T(0x2c17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2c1a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c1c) t=(R[0]&0xffffUL); v=0x3336UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3336 */
    KG_T(0x2c1f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c20) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2c21) ; /* nop  */
    KG_T(0x2c22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c23) PUSH16(0x2c26UL); { IP=0x1dfe; return 1; } /* call 0x1dfe */
  case 0x2c26:
    KG_T(0x2c26) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2c29) if (!ZF) goto L_2c32; /* jcc 0x2c32 */
 L_2c2b:
    KG_T(0x2c2b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2c2c) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x2c2e) if ((ZF||(SF!=OF))) goto L_2bf7; /* jcc 0x2bf7 */
    KG_T(0x2c30) goto L_2c37; /* jmp 0x2c37 */
 L_2c32:
    KG_T(0x2c32) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x2c35) goto L_2be1; /* jmp 0x2be1 */
 L_2c37:
    KG_T(0x2c37) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2c39) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d7eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4d7e] */
    KG_T(0x2c3d) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2c3f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c41) t=(R[0]&0xffffUL); v=0x3336UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3336 */
    KG_T(0x2c44) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2c46:
    KG_T(0x2c46) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2c47) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2c48) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2c4a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2c4b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2c4c: L_2c4c:
    KG_T(0x2c4c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d7eUL))&0xffffUL); /* mov ax, wds:[0x4d7e] */
    KG_T(0x2c4f) t=RW(SB[3]+0x39f8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x39f8], ax */
    KG_T(0x2c53) if (!ZF) goto L_2c5a; /* jcc 0x2c5a */
 L_2c55:
    KG_T(0x2c55) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2c57) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2c58) goto L_2c99; /* jmp 0x2c99 */
 L_2c5a:
    KG_T(0x2c5a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2c5c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2c5e) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2c60) t=RW(SB[3]+((R[3]+0x3338UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3338], 0xffff */
    KG_T(0x2c65) if (!ZF) goto L_2c8d; /* jcc 0x2c8d */
    KG_T(0x2c67) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2c69) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2c6b) u=(RB(SB[3]+((R[3]+0x333dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x333d], 0xf0 */
    KG_T(0x2c70) if (!ZF) goto L_2c8d; /* jcc 0x2c8d */
    KG_T(0x2c72) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c74) t=(R[0]&0xffffUL); v=0x3336UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3336 */
    KG_T(0x2c77) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c78) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2c79) ; /* nop  */
    KG_T(0x2c7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c7b) PUSH16(0x2c7eUL); { IP=0x1dfe; return 1; } /* call 0x1dfe */
  case 0x2c7e:
    KG_T(0x2c7e) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2c81) if (ZF) goto L_2c8d; /* jcc 0x2c8d */
    KG_T(0x2c83) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x2c86) ; /* nop  */
    KG_T(0x2c87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c88) PUSH16(0x2c8bUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2c8b:
    KG_T(0x2c8b) goto L_2c55; /* jmp 0x2c55 */
 L_2c8d:
    KG_T(0x2c8d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d7eUL))&0xffffUL); /* mov ax, wds:[0x4d7e] */
    KG_T(0x2c90) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2c92) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c94) t=(R[0]&0xffffUL); v=0x3336UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3336 */
    KG_T(0x2c97) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2c99:
    KG_T(0x2c99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2c9a:
    KG_T(0x2c9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2c9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2c9d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2ca0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2ca1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2ca2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2ca5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2ca8) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2caa) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2cac) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2cae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2cb0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2cb1) if (ZF) goto L_2cc7; /* jcc 0x2cc7 */
    KG_T(0x2cb3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2cb4) if (ZF) { IP=0x2ce2; return 1; } /* jcc 0x2ce2 */
    KG_T(0x2cb6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2cb7) if (ZF) goto L_2cc7; /* jcc 0x2cc7 */
    KG_T(0x2cb9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2cba) if (ZF) { IP=0x2ce2; return 1; } /* jcc 0x2ce2 */
    KG_T(0x2cbc) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2cbd) if (ZF) goto L_2cc7; /* jcc 0x2cc7 */
    KG_T(0x2cbf) WW(SB[3]+0x4d4eUL,0xffffUL); /* mov wds:[0x4d4e], 0xffff */
    KG_T(0x2cc5) { IP=0x2cf5; return 1; } /* jmp 0x2cf5 */
 L_2cc7:
    KG_T(0x2cc7) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2cc9) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2ccd) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2cd1) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2cd3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2cd5) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2cd8) WW(SB[3]+0x4d4eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d4e], ax */
    KG_T(0x2cdb) ; /* nop  */
    KG_T(0x2cdc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2cdd) PUSH16(0x2ce0UL); { IP=0x2dec; return 1; } /* call 0x2dec */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ce0:
    KG_T(0x2ce0) goto L_2cf5; /* jmp 0x2cf5 */
  case 0x2ce2:
    KG_T(0x2ce2) R[7]=(R[7]&0xffff0000UL)|((0x599aUL)&0xffffUL); /* mov di, 0x599a */
    KG_T(0x2ce5) R[6]=(R[6]&0xffff0000UL)|((0x4d8aUL)&0xffffUL); /* mov si, 0x4d8a */
    KG_T(0x2ce8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ce9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2cea) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2ced) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2cef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x659aUL))&0xffffUL); /* mov ax, wds:[0x659a] */
    KG_T(0x2cf2) WW(SB[3]+0x4d4eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d4e], ax */
  case 0x2cf5: L_2cf5:
    KG_T(0x2cf5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2cf8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2cfb) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2cfd) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2cff) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2d01) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2d03) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2d04) if (ZF) goto L_2d1c; /* jcc 0x2d1c */
    KG_T(0x2d06) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2d07) if (SF!=OF) goto L_2d14; /* jcc 0x2d14 */
    KG_T(0x2d09) if (OF) goto L_2d14; /* jcc 0x2d14 */
    KG_T(0x2d0b) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2d0c) if ((ZF||(SF!=OF))) goto L_2d31; /* jcc 0x2d31 */
    KG_T(0x2d0e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2d0f) if (ZF) goto L_2d50; /* jcc 0x2d50 */
    KG_T(0x2d11) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2d12) if (ZF) goto L_2d5e; /* jcc 0x2d5e */
 L_2d14:
    KG_T(0x2d14) WW(SB[3]+0x659aUL,0xffffUL); /* mov wds:[0x659a], 0xffff */
    KG_T(0x2d1a) goto L_2d77; /* jmp 0x2d77 */
 L_2d1c:
    KG_T(0x2d1c) R[7]=(R[7]&0xffff0000UL)|((0x4d8aUL)&0xffffUL); /* mov di, 0x4d8a */
    KG_T(0x2d1f) R[6]=(R[6]&0xffff0000UL)|((0x599aUL)&0xffffUL); /* mov si, 0x599a */
    KG_T(0x2d22) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2d23) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2d24) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2d27) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2d29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d4eUL))&0xffffUL); /* mov ax, wds:[0x4d4e] */
    KG_T(0x2d2c) WW(SB[3]+0x659aUL,(R[0]&0xffffUL)); /* mov wds:[0x659a], ax */
    KG_T(0x2d2f) goto L_2d77; /* jmp 0x2d77 */
 L_2d31:
    KG_T(0x2d31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59dcUL))&0xffffUL); /* mov ax, wds:[0x59dc] */
    KG_T(0x2d34) u=((R[0]&0xffffUL))|(RW(SB[3]+0x59daUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x59da] */
    KG_T(0x2d38) if (!ZF) goto L_2d40; /* jcc 0x2d40 */
    KG_T(0x2d3a) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2d3d) goto L_2de4; /* jmp 0x2de4 */
 L_2d40:
    KG_T(0x2d40) t=RW(SB[3]+0x59daUL); v=RW(SB[3]+((0x59daUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59da] */
    KG_T(0x2d44) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2d46) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2d4a) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2d4e) goto L_2d68; /* jmp 0x2d68 */
 L_2d50:
    KG_T(0x2d50) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2d52) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2d54) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[si+0x2] */
    KG_T(0x2d58) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x2d5c) goto L_2d68; /* jmp 0x2d68 */
 L_2d5e:
    KG_T(0x2d5e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2d60) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x2d64) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_2d68:
    KG_T(0x2d68) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2d6a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2d6c) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2d6f) WW(SB[3]+0x659aUL,(R[0]&0xffffUL)); /* mov wds:[0x659a], ax */
    KG_T(0x2d72) ; /* nop  */
    KG_T(0x2d73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d74) PUSH16(0x2d77UL); goto L_2dfc; /* call 0x2dfc */
  case 0x2d77: L_2d77:
    KG_T(0x2d77) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2d7a) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x2d7e) if (ZF) goto L_2ddc; /* jcc 0x2ddc */
    KG_T(0x2d80) t=RW(SB[3]+0x4d6eUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d6e], 0xffb0 */
    KG_T(0x2d85) if (SF==OF) goto L_2ddc; /* jcc 0x2ddc */
    KG_T(0x2d87) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2d89) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_2d8d:
    KG_T(0x2d8d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x2d90) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2d92) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2d94) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x599aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x599a] */
    KG_T(0x2d98) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4d8aUL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4d8a] */
    KG_T(0x2d9c) if (!SF) goto L_2da2; /* jcc 0x2da2 */
    KG_T(0x2d9e) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x2da0) goto L_2da4; /* jmp 0x2da4 */
 L_2da2:
    KG_T(0x2da2) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_2da4:
    KG_T(0x2da4) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x2da7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x2dab) if ((CF||ZF)) goto L_2d8d; /* jcc 0x2d8d */
    KG_T(0x2dad) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2daf) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2db1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2db3) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x2db5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x2db7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x29beUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x29be] */
    KG_T(0x2dbb) if ((ZF||(SF!=OF))) goto L_2ddc; /* jcc 0x2ddc */
    KG_T(0x2dbd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x29beUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x29be] */
    KG_T(0x2dc1) t=RW(SB[3]+0x29beUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x29beUL,u); /* add wds:[0x29be], si */
    KG_T(0x2dc5) t=RW(SB[3]+0x39f6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39f6UL,u); /* add wds:[0x39f6], si */
    KG_T(0x2dc9) t=RW(SB[3]+0x39d6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39d6UL,u); /* add wds:[0x39d6], si */
    KG_T(0x2dcd) t=RW(SB[3]+0x39d8UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x39d8UL,u); /* add wds:[0x39d8], si */
    KG_T(0x2dd1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2dd3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2dd4) t=RW(SB[3]+0x39d2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x39d2UL,u); /* add wds:[0x39d2], ax */
    KG_T(0x2dd8) t=RW(SB[3]+0x39d4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x39d4UL,u); /* adc wds:[0x39d4], dx */
 L_2ddc:
    KG_T(0x2ddc) WB(SB[3]+0x4d1aUL,0x1UL); /* mov bds:[0x4d1a], 0x1 */
    KG_T(0x2de1) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2de4:
    KG_T(0x2de4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2de5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2de6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2de8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2de9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2dec:
    KG_T(0x2dec) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2dee) R[0]=(R[0]&0xffff0000UL)|((0x599aUL)&0xffffUL); /* mov ax, 0x599a */
    KG_T(0x2df1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2df2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2df3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2df5) ; /* nop  */
    KG_T(0x2df6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2df7) PUSH16(0x2dfaUL); goto L_2e0c; /* call 0x2e0c */
  case 0x2dfa:
    KG_T(0x2dfa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2dfc: L_2dfc:
    KG_T(0x2dfc) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2dfe) R[0]=(R[0]&0xffff0000UL)|((0x4d8aUL)&0xffffUL); /* mov ax, 0x4d8a */
    KG_T(0x2e01) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2e02) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2e03) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2e05) ; /* nop  */
    KG_T(0x2e06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e07) PUSH16(0x2e0aUL); goto L_2e0c; /* call 0x2e0c */
  case 0x2e0a:
    KG_T(0x2e0a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2e0c: L_2e0c:
    KG_T(0x2e0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2e0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2e0f) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x2e12) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2e13) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2e14) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2e15) R[0]=(R[0]&0xffff0000UL)|((0x82UL)&0xffffUL); /* mov ax, 0x82 */
    KG_T(0x2e18) IMUL1(16,RW(SB[3]+0x4d16UL)); /* imul wds:[0x4d16] */
    KG_T(0x2e1c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x2e1f) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2e22) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2e24) t=(R[0]&0xffffUL); v=0xfaecUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xfaec */
    KG_T(0x2e27) R[1]=(R[1]&0xffff0000UL)|((0x2b0UL)&0xffffUL); /* mov cx, 0x2b0 */
    KG_T(0x2e2a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2e2c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x2e2f) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2e31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x2e34) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x2e37) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2e3a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x2e3d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2e3f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_2e42:
    KG_T(0x2e42) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x2e45) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x2e47) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2e49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2e4c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2e4d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2e4f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2e52) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2e54) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2e55) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2e56) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x2e59) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2e5a) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x2e5d) if (SF!=OF) goto L_2e42; /* jcc 0x2e42 */
    KG_T(0x2e5f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2e60) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2e61) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2e63) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2e64) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2e68:
    KG_T(0x2e68) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2e69) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2e6b) ; /* nop  */
    KG_T(0x2e6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e6d) PUSH16(0x2e70UL); goto L_2e96; /* call 0x2e96 */
  case 0x2e70:
    KG_T(0x2e70) u=(RB(SB[3]+0x4d52UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4d52], 0x1 */
    KG_T(0x2e75) if (ZF) goto L_2e85; /* jcc 0x2e85 */
    KG_T(0x2e77) t=RB(SB[3]+0x29a8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29a8], 0xff */
    KG_T(0x2e7c) if (!ZF) goto L_2e90; /* jcc 0x2e90 */
    KG_T(0x2e7e) t=RB(SB[3]+0x29a9UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29a9], 0xff */
    KG_T(0x2e83) if (!ZF) goto L_2e90; /* jcc 0x2e90 */
 L_2e85:
    KG_T(0x2e85) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x2e88) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x2e8b) ; /* nop  */
    KG_T(0x2e8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e8d) PUSH16(0x2e90UL); { IP=0xc5c8; return 1; } /* call 0xc5c8 */
  case 0x2e90: L_2e90:
    KG_T(0x2e90) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2e92) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2e93) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2e96: L_2e96:
    KG_T(0x2e96) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2e97) t=RB(SB[3]+0x29a8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29a8], 0xff */
    KG_T(0x2e9c) if (ZF) goto L_2ea8; /* jcc 0x2ea8 */
    KG_T(0x2e9e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29aaUL))&0xffUL); /* mov al, bds:[0x29aa] */
    KG_T(0x2ea1) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2ea2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2ea4) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x2ea6) if (!ZF) goto L_2eab; /* jcc 0x2eab */
 L_2ea8:
    KG_T(0x2ea8) { IP=0x2fde; return 1; } /* jmp 0x2fde */
 L_2eab:
    KG_T(0x2eab) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29acUL))&0xffUL); /* mov bl, bds:[0x29ac] */
    KG_T(0x2eaf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2eb1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2eb3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x46c] */
    KG_T(0x2eb7) u=(RB(SB[3]+0x29a9UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x29a9], 0x80 */
    KG_T(0x2ebc) if (ZF) goto L_2ed0; /* jcc 0x2ed0 */
    KG_T(0x2ebe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29acUL))&0xffUL); /* mov bl, bds:[0x29ac] */
    KG_T(0x2ec2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2ec4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2ec6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x46eUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x46e] */
    KG_T(0x2eca) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x2ecc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x2ece) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_2ed0:
    KG_T(0x2ed0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29adUL))&0xffUL); /* mov bl, bds:[0x29ad] */
    KG_T(0x2ed4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2ed6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2ed8) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2edc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29aeUL))&0xffUL); /* mov bl, bds:[0x29ae] */
    KG_T(0x2ee0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2ee2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2ee4) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2ee8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29afUL))&0xffUL); /* mov bl, bds:[0x29af] */
    KG_T(0x2eec) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2eee) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2ef0) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2ef4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b0UL))&0xffUL); /* mov bl, bds:[0x29b0] */
    KG_T(0x2ef8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2efa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2efc) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f00) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b1UL))&0xffUL); /* mov bl, bds:[0x29b1] */
    KG_T(0x2f04) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f06) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f08) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f0c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b2UL))&0xffUL); /* mov bl, bds:[0x29b2] */
    KG_T(0x2f10) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f12) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f14) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f18) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b3UL))&0xffUL); /* mov bl, bds:[0x29b3] */
    KG_T(0x2f1c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f1e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f20) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f24) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b4UL))&0xffUL); /* mov bl, bds:[0x29b4] */
    KG_T(0x2f28) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f2a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f2c) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2f2e) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f32) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x29b5UL))&0xffUL); /* mov bl, bds:[0x29b5] */
    KG_T(0x2f36) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f38) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f3a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x46cUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x46c] */
    KG_T(0x2f3e) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x2f41) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x2f43) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x2f45) u=(RB(SB[3]+0x29a8UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x29a8], 0x20 */
    KG_T(0x2f4a) if (ZF) { IP=0x2fc2; return 1; } /* jcc 0x2fc2 */
    KG_T(0x2f4c) u=(RB(SB[3]+0x29a8UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x29a8], 0x10 */
    KG_T(0x2f51) if (ZF) { IP=0x2f5f; return 1; } /* jcc 0x2f5f */
    KG_T(0x2f53) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a8UL))&0xffUL); /* mov al, bds:[0x29a8] */
    KG_T(0x2f56) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2f58) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x2f5a) WB(SB[3]+0x29a8UL,(R[0]&0xffUL)); /* mov bds:[0x29a8], al */
    KG_T(0x2f5d) { IP=0x2fc2; return 1; } /* jmp 0x2fc2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2f5f:
    KG_T(0x2f5f) t=RB(SB[3]+0x29abUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x29ab], 0x6e */
    KG_T(0x2f64) if (!ZF) goto L_2f72; /* jcc 0x2f72 */
    KG_T(0x2f66) WB(SB[3]+0x29a8UL,0xe8UL); /* mov bds:[0x29a8], 0xe8 */
    KG_T(0x2f6b) WB(SB[3]+0x29abUL,0xdUL); /* mov bds:[0x29ab], 0xd */
    KG_T(0x2f70) goto L_2fbd; /* jmp 0x2fbd */
 L_2f72:
    KG_T(0x2f72) t=RB(SB[3]+0x29abUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29ab], 0xa0 */
    KG_T(0x2f77) if ((CF||ZF)) goto L_2f86; /* jcc 0x2f86 */
    KG_T(0x2f79) WB(SB[3]+0x29a8UL,0xeeUL); /* mov bds:[0x29a8], 0xee */
    KG_T(0x2f7e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
 L_2f80:
    KG_T(0x2f80) t=RB(SB[3]+0x29abUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x29abUL,u);  } /* shr bds:[0x29ab], cl */
    KG_T(0x2f84) goto L_2fbd; /* jmp 0x2fbd */
 L_2f86:
    KG_T(0x2f86) t=RB(SB[3]+0x29abUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29ab], 0x50 */
    KG_T(0x2f8b) if ((CF||ZF)) goto L_2f96; /* jcc 0x2f96 */
    KG_T(0x2f8d) WB(SB[3]+0x29a8UL,0xe8UL); /* mov bds:[0x29a8], 0xe8 */
    KG_T(0x2f92) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2f94) goto L_2f80; /* jmp 0x2f80 */
 L_2f96:
    KG_T(0x2f96) t=RB(SB[3]+0x29abUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29ab], 0x28 */
    KG_T(0x2f9b) if ((CF||ZF)) goto L_2fa6; /* jcc 0x2fa6 */
    KG_T(0x2f9d) WB(SB[3]+0x29a8UL,0xe4UL); /* mov bds:[0x29a8], 0xe4 */
    KG_T(0x2fa2) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x2fa4) goto L_2f80; /* jmp 0x2f80 */
 L_2fa6:
    KG_T(0x2fa6) t=RB(SB[3]+0x29abUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x29ab], 0x14 */
    KG_T(0x2fab) if ((CF||ZF)) goto L_2fb8; /* jcc 0x2fb8 */
    KG_T(0x2fad) WB(SB[3]+0x29a8UL,0xe2UL); /* mov bds:[0x29a8], 0xe2 */
    KG_T(0x2fb2) t=RB(SB[3]+0x29abUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x29abUL,u);  /* shr bds:[0x29ab], 0x1 */
    KG_T(0x2fb6) goto L_2fbd; /* jmp 0x2fbd */
 L_2fb8:
    KG_T(0x2fb8) WB(SB[3]+0x29a8UL,0xe1UL); /* mov bds:[0x29a8], 0xe1 */
 L_2fbd:
    KG_T(0x2fbd) WB(SB[3]+0x29a9UL,0x0UL); /* mov bds:[0x29a9], 0x0 */
  case 0x2fc2:
    KG_T(0x2fc2) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x2fc6) if (ZF) goto L_2fd9; /* jcc 0x2fd9 */
    KG_T(0x2fc8) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x2fcc) if ((ZF||(SF!=OF))) goto L_2fd3; /* jcc 0x2fd3 */
    KG_T(0x2fce) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x2fd1) goto L_2fd9; /* jmp 0x2fd9 */
 L_2fd3:
    KG_T(0x2fd3) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2fd5) if (SF==OF) goto L_2fd9; /* jcc 0x2fd9 */
    KG_T(0x2fd7) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_2fd9:
    KG_T(0x2fd9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2fdb) WB(SB[3]+0x29aaUL,(R[0]&0xffUL)); /* mov bds:[0x29aa], al */
  case 0x2fde:
    KG_T(0x2fde) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2fdf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2fe0:
    KG_T(0x2fe0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2fe1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2fe3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2fe6) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x2fea) if (ZF) goto L_300e; /* jcc 0x300e */
    KG_T(0x2fec) u=(RW(SB[3]+0x4d0eUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d0eUL,u); /* dec wds:[0x4d0e] */
    KG_T(0x2ff0) if (!SF) goto L_2fff; /* jcc 0x2fff */
    KG_T(0x2ff2) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
 L_2ff5:
    KG_T(0x2ff5) ; /* nop  */
    KG_T(0x2ff6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ff7) PUSH16(0x2ffaUL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x2ffa:
    KG_T(0x2ffa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2ffc) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2ffd) goto L_3013; /* jmp 0x3013 */
 L_2fff:
    KG_T(0x2fff) ; /* nop  */
    KG_T(0x3000) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3001) PUSH16(0x3004UL); { IP=0x28be; return 1; } /* call 0x28be */
  case 0x3004:
    KG_T(0x3004) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x3007) if (ZF) goto L_300e; /* jcc 0x300e */
    KG_T(0x3009) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x300c) goto L_2ff5; /* jmp 0x2ff5 */
 L_300e:
    KG_T(0x300e) ; /* nop  */
    KG_T(0x300f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3010) PUSH16(0x3013UL); { IP=0x2096; return 1; } /* call 0x2096 */
  case 0x3013: L_3013:
    KG_T(0x3013) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3015) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3016) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x301a:
    KG_T(0x301a) WW(SB[3]+0x4d16UL,0x1UL); /* mov wds:[0x4d16], 0x1 */
    KG_T(0x3020) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x3023) WW(SB[3]+0x59beUL,(R[0]&0xffffUL)); /* mov wds:[0x59be], ax */
    KG_T(0x3026) WW(SB[3]+0x574cUL,(R[0]&0xffffUL)); /* mov wds:[0x574c], ax */
    KG_T(0x3029) WW(SB[3]+0x4d1cUL,0x10UL); /* mov wds:[0x4d1c], 0x10 */
    KG_T(0x302f) WW(SB[3]+0x4d06UL,0xffeeUL); /* mov wds:[0x4d06], 0xffee */
    KG_T(0x3035) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3037) WW(SB[3]+0x39dcUL,(R[0]&0xffffUL)); /* mov wds:[0x39dc], ax */
    KG_T(0x303a) WW(SB[3]+0x4d6eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d6e], ax */
    KG_T(0x303d) WW(SB[3]+0x4d5eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d5e], ax */
    KG_T(0x3040) WW(SB[3]+0x4d56UL,(R[0]&0xffffUL)); /* mov wds:[0x4d56], ax */
    KG_T(0x3043) WW(SB[3]+0x4d62UL,(R[0]&0xffffUL)); /* mov wds:[0x4d62], ax */
    KG_T(0x3046) ; /* nop  */
    KG_T(0x3047) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3048) PUSH16(0x304bUL); { IP=0x227c; return 1; } /* call 0x227c */
  case 0x304b:
    KG_T(0x304b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x304c:
    KG_T(0x304c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x304d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x304f) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x3052) R[7]=(R[7]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov di, 0x29a8 */
    KG_T(0x3055) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3056) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3057) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3059) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x305a) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x305f) WB(SB[3]+0x29abUL,0xffUL); /* mov bds:[0x29ab], 0xff */
    KG_T(0x3064) ; /* nop  */
    KG_T(0x3065) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3066) PUSH16(0x3069UL); goto L_306c; /* call 0x306c */
  case 0x3069:
    KG_T(0x3069) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x306a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x306c: L_306c:
    KG_T(0x306c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x306d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x306f) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x3072) R[7]=(R[7]&0xffff0000UL)|((0x4d08UL)&0xffffUL); /* mov di, 0x4d08 */
    KG_T(0x3075) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3076) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3077) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3079) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x307c) R[7]=(R[7]&0xffff0000UL)|((0x4d42UL)&0xffffUL); /* mov di, 0x4d42 */
    KG_T(0x307f) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3081) R[1]=(R[1]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov cl, 0x42 */
    KG_T(0x3083) WB(SB[3]+0x4d09UL,(R[1]&0xffUL)); /* mov bds:[0x4d09], cl */
    KG_T(0x3087) WB(SB[3]+0x4d43UL,(R[1]&0xffUL)); /* mov bds:[0x4d43], cl */
    KG_T(0x308b) R[1]=(R[1]&0xffff0000UL)|((0x42UL)&0xffffUL); /* mov cx, 0x42 */
    KG_T(0x308e) WW(SB[3]+0x4d6aUL,(R[1]&0xffffUL)); /* mov wds:[0x4d6a], cx */
    KG_T(0x3092) WW(SB[3]+0x5716UL,(R[1]&0xffffUL)); /* mov wds:[0x5716], cx */
    KG_T(0x3096) WW(SB[3]+0x65a0UL,(R[1]&0xffffUL)); /* mov wds:[0x65a0], cx */
    KG_T(0x309a) WW(SB[3]+0x3a66UL,(R[0]&0xffffUL)); /* mov wds:[0x3a66], ax */
    KG_T(0x309d) WW(SB[3]+0x4d80UL,(R[0]&0xffffUL)); /* mov wds:[0x4d80], ax */
    KG_T(0x30a0) WW(SB[3]+0x4d0eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d0e], ax */
    KG_T(0x30a3) WW(SB[3]+0x4a80UL,(R[0]&0xffffUL)); /* mov wds:[0x4a80], ax */
    KG_T(0x30a6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x30a7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x30a8:
    KG_T(0x30a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x30a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x30ab) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x30ac) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x30ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x30ae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x30af) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x30b0) ; /* nop  */
    KG_T(0x30b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30b2) PUSH16(0x30b5UL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x30b5:
    KG_T(0x30b5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x39f8UL))&0xffffUL); /* mov si, wds:[0x39f8] */
    KG_T(0x30b9) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x30bd) if (SF!=OF) goto L_30c9; /* jcc 0x30c9 */
    KG_T(0x30bf) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x30c2) ; /* nop  */
    KG_T(0x30c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30c4) PUSH16(0x30c7UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x30c7:
    KG_T(0x30c7) goto L_3113; /* jmp 0x3113 */
 L_30c9:
    KG_T(0x30c9) u=(RW(SB[3]+0x39f8UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x39f8UL,u); /* inc wds:[0x39f8] */
    KG_T(0x30cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x30d0) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x30d2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x30d4) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x30d6) WW(SB[3]+((R[3]+0x333cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x333c], ax */
    KG_T(0x30da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x30dd) WW(SB[3]+((R[3]+0x3336UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3336], ax */
    KG_T(0x30e1) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x30e3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x30e6) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x30e8) u=(RB(SB[3]+((R[7]+0x333dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x333d], 0xf0 */
    KG_T(0x30ed) if (!ZF) goto L_3104; /* jcc 0x3104 */
    KG_T(0x30ef) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x30f1) if (!ZF) goto L_3104; /* jcc 0x3104 */
    KG_T(0x30f3) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x30f6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x30f8) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x30fa) WW(SB[3]+((R[3]+0x3338UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3338], ax */
    KG_T(0x30fe) WW(SB[3]+((R[3]+0x333aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x333a], ax */
    KG_T(0x3102) goto L_3113; /* jmp 0x3113 */
 L_3104:
    KG_T(0x3104) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3106) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x3108) WW(SB[3]+((R[6]+0x3338UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x3338], bx */
    KG_T(0x310c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x310f) WW(SB[3]+((R[6]+0x333aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x333a], ax */
 L_3113:
    KG_T(0x3113) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3114) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3115) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3117) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3118) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x311c:
    KG_T(0x311c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x311d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x311f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x3122) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3123) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3124) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3125) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3126) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x39e4UL))&0xffffUL); /* mov si, wds:[0x39e4] */
    KG_T(0x312a) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x312e) if (SF!=OF) goto L_313a; /* jcc 0x313a */
    KG_T(0x3130) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x3133) ; /* nop  */
    KG_T(0x3134) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3135) PUSH16(0x3138UL); { IP=0x31e2; return 1; } /* call 0x31e2 */
  case 0x3138:
    KG_T(0x3138) goto L_316b; /* jmp 0x316b */
 L_313a:
    KG_T(0x313a) u=(RW(SB[3]+0x39e4UL)+1)&0xffffUL; WW(SB[3]+0x39e4UL,u); /* inc wds:[0x39e4] */
    KG_T(0x313e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3140) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3143) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x3145) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3147) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x314a) WB(SB[3]+((R[3]+0x29d2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x29d2], al */
    KG_T(0x314e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x3151) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x3153) WB(SB[3]+((R[3]+0x29d3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x29d3], al */
    KG_T(0x3157) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x315a) WB(SB[3]+((R[3]+0x29d4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x29d4], al */
    KG_T(0x315e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x3161) WB(SB[3]+((R[3]+0x29d5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x29d5], al */
    KG_T(0x3165) WW(SB[3]+((R[3]+0x29d6UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x29d6], 0xffff */
 L_316b:
    KG_T(0x316b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x316c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x316d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x316f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3170) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+6)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3174:
    KG_T(0x3174) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3175) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3177) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3178) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x3179) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x317a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x317b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x317d) ; /* nop  */
    KG_T(0x317e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x317f) PUSH16(0x3182UL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x3182:
    KG_T(0x3182) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3a66UL))&0xffffUL); /* mov si, wds:[0x3a66] */
    KG_T(0x3186) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3f */
    KG_T(0x3189) if (SF!=OF) goto L_3195; /* jcc 0x3195 */
    KG_T(0x318b) R[0]=(R[0]&0xffff0000UL)|((0x2cUL)&0xffffUL); /* mov ax, 0x2c */
    KG_T(0x318e) ; /* nop  */
    KG_T(0x318f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3190) PUSH16(0x3193UL); goto L_31e2; /* call 0x31e2 */
  case 0x3193:
    KG_T(0x3193) goto L_31bd; /* jmp 0x31bd */
 L_3195:
    KG_T(0x3195) u=(RW(SB[3]+0x3a66UL)+1)&0xffffUL; WW(SB[3]+0x3a66UL,u); /* inc wds:[0x3a66] */
    KG_T(0x3199) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x319b) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x319e) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x31a0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x31a2) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x31a4) WB(SB[3]+((R[3]+0x3840UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3840], al */
    KG_T(0x31a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x31ab) WB(SB[3]+((R[3]+0x3841UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x3841], al */
    KG_T(0x31af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x31b2) WW(SB[3]+((R[3]+0x3842UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3842], ax */
    KG_T(0x31b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x31b9) WW(SB[3]+((R[3]+0x3844UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3844], ax */
 L_31bd:
    KG_T(0x31bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x31be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x31bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x31c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x31c2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x31c6:
    KG_T(0x31c6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x31c8) WW(SB[3]+0x652eUL,(R[0]&0xffffUL)); /* mov wds:[0x652e], ax */
    KG_T(0x31cb) WW(SB[3]+0x652cUL,(R[0]&0xffffUL)); /* mov wds:[0x652c], ax */
    KG_T(0x31ce) WW(SB[3]+0x39e4UL,(R[0]&0xffffUL)); /* mov wds:[0x39e4], ax */
    KG_T(0x31d1) WW(SB[3]+0x5986UL,(R[0]&0xffffUL)); /* mov wds:[0x5986], ax */
    KG_T(0x31d4) WW(SB[3]+0x3a66UL,(R[0]&0xffffUL)); /* mov wds:[0x3a66], ax */
    KG_T(0x31d7) WW(SB[3]+0x4d80UL,(R[0]&0xffffUL)); /* mov wds:[0x4d80], ax */
    KG_T(0x31da) WW(SB[3]+0x39f8UL,(R[0]&0xffffUL)); /* mov wds:[0x39f8], ax */
    KG_T(0x31dd) WW(SB[3]+0x4d7eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d7e], ax */
    KG_T(0x31e0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31e2: L_31e2:
    KG_T(0x31e2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31e3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x31e4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x31e6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x31e8) R[3]=(R[3]&0xffff0000UL)|((0x29a8UL)&0xffffUL); /* mov bx, 0x29a8 */
    KG_T(0x31eb) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x31ee) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x31f0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31f1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x31f2) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x31f4) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x31f5) WB(SB[3]+0x29a8UL,0xd1UL); /* mov bds:[0x29a8], 0xd1 */
    KG_T(0x31fa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31fb) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x31fc) ; /* nop  */
    KG_T(0x31fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31fe) PUSH16(0x3201UL); { IP=0x2e68; return 1; } /* call 0x2e68 */
  case 0x3201:
    KG_T(0x3201) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3202) ; /* nop  */
    KG_T(0x3203) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3204) PUSH16(0x3207UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x3207:
    KG_T(0x3207) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x3208) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3209) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x320a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x320c:
    KG_T(0x320c) WB(SB[3]+0x4da8UL,0x0UL); /* mov bds:[0x4da8], 0x0 */
    KG_T(0x3211) WB(SB[3]+0x4d5cUL,0x4UL); /* mov bds:[0x4d5c], 0x4 */
    KG_T(0x3216) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3218:
    KG_T(0x3218) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3219) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x321a) R[7]=(R[7]&0xffff0000UL)|((0x5988UL)&0xffffUL); /* mov di, 0x5988 */
    KG_T(0x321d) R[6]=(R[6]&0xffff0000UL)|((0x146UL)&0xffffUL); /* mov si, 0x146 */
    KG_T(0x3220) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3221) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3222) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3223) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3224) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3225) WB(SB[3]+0x39f4UL,0x4UL); /* mov bds:[0x39f4], 0x4 */
    KG_T(0x322a) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
    KG_T(0x322f) WB(SB[3]+0x4a82UL,0x0UL); /* mov bds:[0x4a82], 0x0 */
    KG_T(0x3234) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3235) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3236) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3238:
    KG_T(0x3238) WW(SB[3]+0x5994UL,0x61f1UL); /* mov wds:[0x5994], 0x61f1 */
    KG_T(0x323e) WW(SB[3]+0x5996UL,(unsigned long)SR[3]); /* mov wds:[0x5996], ds */
    KG_T(0x3242) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x3245) WW(SB[3]+0x571cUL,(R[0]&0xffffUL)); /* mov wds:[0x571c], ax */
    KG_T(0x3248) WW(SB[3]+0x5710UL,(R[0]&0xffffUL)); /* mov wds:[0x5710], ax */
    KG_T(0x324b) R[0]=(R[0]&0xffff0000UL)|((0x5988UL)&0xffffUL); /* mov ax, 0x5988 */
    KG_T(0x324e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x324f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3250) R[0]=(R[0]&0xffff0000UL)|((0x4d00UL)&0xffffUL); /* mov ax, 0x4d00 */
    KG_T(0x3253) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3254) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3255) ; /* nop  */
    KG_T(0x3256) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3257) PUSH16(0x325aUL); { IP=0x379c; return 1; } /* call 0x379c */
  case 0x325a:
    KG_T(0x325a) R[0]=(R[0]&0xffff0000UL)|((0x14cUL)&0xffffUL); /* mov ax, 0x14c */
    KG_T(0x325d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x325e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x325f) ; /* nop  */
    KG_T(0x3260) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3261) PUSH16(0x3264UL); goto L_3292; /* call 0x3292 */
  case 0x3264:
    KG_T(0x3264) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3266) WB(SB[3]+0x4a83UL,(R[0]&0xffUL)); /* mov bds:[0x4a83], al */
    KG_T(0x3269) WB(SB[3]+0x59d4UL,(R[0]&0xffUL)); /* mov bds:[0x59d4], al */
    KG_T(0x326c) WB(SB[3]+0x61fbUL,0x4cUL); /* mov bds:[0x61fb], 0x4c */
    KG_T(0x3271) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3272:
    KG_T(0x3272) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3276) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x50 */
    KG_T(0x327a) if (!ZF) goto L_3280; /* jcc 0x3280 */
    KG_T(0x327c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x327e) goto L_3282; /* jmp 0x3282 */
 L_3280:
    KG_T(0x3280) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_3282:
    KG_T(0x3282) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3292: L_3292:
    KG_T(0x3292) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3293) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3295) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x3298) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3299) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x329a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x63UL); /* mov wss:[bp+0xfffc], 0x63 */
    KG_T(0x329f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x32a2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x32a6) if (ZF) goto L_32ab; /* jcc 0x32ab */
    KG_T(0x32a8) { IP=0x341e; return 1; } /* jmp 0x341e */
 L_32ab:
    KG_T(0x32ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x32af) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x32b2) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x15 */
    KG_T(0x32b5) if ((!CF&&!ZF)) goto L_3305; /* jcc 0x3305 */
    KG_T(0x32b7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x32b9) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x32ba) IP=(unsigned)RW(SB[1]+((R[3]+0x32bfUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x32bf] */
  case 0x32eb:
    KG_T(0x32eb) WB(SB[3]+0x5750UL,0x1UL); /* mov bds:[0x5750], 0x1 */
    KG_T(0x32f0) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
    KG_T(0x32f5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
 L_32fa:
    KG_T(0x32fa) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x32fd) R[6]=(R[6]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov si, 0x140 */
 L_3300:
    KG_T(0x3300) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3301) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3302) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3303) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3304) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
  case 0x3305: L_3305:
    KG_T(0x3305) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x63 */
    KG_T(0x3309) if (!ZF) goto L_330e; /* jcc 0x330e */
    KG_T(0x330b) { IP=0x341e; return 1; } /* jmp 0x341e */
 L_330e:
    KG_T(0x330e) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfff9], 0x7e */
 L_3312:
    KG_T(0x3312) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3315) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x3318) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x331a) if (!ZF) goto L_331f; /* jcc 0x331f */
    KG_T(0x331c) { IP=0x3411; return 1; } /* jmp 0x3411 */
 L_331f:
    KG_T(0x331f) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3323) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3327) WB(SB[0]+((R[3])&0xffffUL),0x23UL); /* mov bes:[bx], 0x23 */
    KG_T(0x332b) goto L_3312; /* jmp 0x3312 */
  case 0x332d:
    KG_T(0x332d) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
    KG_T(0x3332) WB(SB[3]+0x61faUL,0x1UL); /* mov bds:[0x61fa], 0x1 */
    KG_T(0x3337) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffc], 0x7 */
    KG_T(0x333c) goto L_335e; /* jmp 0x335e */
  case 0x333e:
    KG_T(0x333e) WB(SB[3]+0x5750UL,0x3UL); /* mov bds:[0x5750], 0x3 */
    KG_T(0x3343) WB(SB[3]+0x61faUL,0x5UL); /* mov bds:[0x61fa], 0x5 */
    KG_T(0x3348) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x334d) goto L_32fa; /* jmp 0x32fa */
  case 0x334f:
    KG_T(0x334f) WB(SB[3]+0x5750UL,0x1UL); /* mov bds:[0x5750], 0x1 */
    KG_T(0x3354) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
    KG_T(0x3359) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_335e:
    KG_T(0x335e) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff6] */
    KG_T(0x3361) R[6]=(R[6]&0xffff0000UL)|((0x146UL)&0xffffUL); /* mov si, 0x146 */
    KG_T(0x3364) goto L_3300; /* jmp 0x3300 */
  case 0x3366:
    KG_T(0x3366) WB(SB[3]+0x61faUL,0x1UL); /* mov bds:[0x61fa], 0x1 */
  case 0x336b: L_336b:
    KG_T(0x336b) WB(SB[3]+0x5750UL,0x0UL); /* mov bds:[0x5750], 0x0 */
    KG_T(0x3370) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x3373) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3374) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3375) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3378) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3379) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x337a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x337d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3381) ; /* nop  */
    KG_T(0x3382) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3383) PUSH16(0x3386UL); { IP=0x382a; return 1; } /* call 0x382a */
  case 0x3386:
    KG_T(0x3386) goto L_3305; /* jmp 0x3305 */
  case 0x3389:
    KG_T(0x3389) WB(SB[3]+0x61faUL,0x2UL); /* mov bds:[0x61fa], 0x2 */
    KG_T(0x338e) goto L_336b; /* jmp 0x336b */
  case 0x3390:
    KG_T(0x3390) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
    KG_T(0x3395) goto L_336b; /* jmp 0x336b */
  case 0x3397:
    KG_T(0x3397) WB(SB[3]+0x61faUL,0x4UL); /* mov bds:[0x61fa], 0x4 */
    KG_T(0x339c) goto L_336b; /* jmp 0x336b */
  case 0x339e:
    KG_T(0x339e) WB(SB[3]+0x61faUL,0x5UL); /* mov bds:[0x61fa], 0x5 */
    KG_T(0x33a3) goto L_336b; /* jmp 0x336b */
  case 0x33a5:
    KG_T(0x33a5) WB(SB[3]+0x61faUL,0x6UL); /* mov bds:[0x61fa], 0x6 */
    KG_T(0x33aa) goto L_336b; /* jmp 0x336b */
  case 0x33ac:
    KG_T(0x33ac) WB(SB[3]+0x61faUL,0x7UL); /* mov bds:[0x61fa], 0x7 */
    KG_T(0x33b1) goto L_336b; /* jmp 0x336b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

