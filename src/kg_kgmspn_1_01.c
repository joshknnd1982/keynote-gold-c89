/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 12-23 */

int kg_c0168_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1aa6:
    KG_T(0x1aa6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1aa7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1aa9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1aac) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1aad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1aae) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1ab0:
    KG_T(0x1ab0) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1ab1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f1e] */
    KG_T(0x1ab5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1ab8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1aba) if (ZF) goto L_1ab0; /* jcc 0x1ab0 */
    KG_T(0x1abc) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1abe) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ac0) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe02], 0x8 */
    KG_T(0x1ac5) if (!ZF) goto L_1ad6; /* jcc 0x1ad6 */
    KG_T(0x1ac7) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6f */
    KG_T(0x1ac9) if (!ZF) goto L_1ad0; /* jcc 0x1ad0 */
    KG_T(0x1acb) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1ace) goto L_1ab0; /* jmp 0x1ab0 */
 L_1ad0:
    KG_T(0x1ad0) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1ad2) if (SF==OF) goto L_1ab0; /* jcc 0x1ab0 */
    KG_T(0x1ad4) goto L_1ae8; /* jmp 0x1ae8 */
 L_1ad6:
    KG_T(0x1ad6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1ad9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1adc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1adf) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ae2) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1ae6) goto L_1af8; /* jmp 0x1af8 */
 L_1ae8:
    KG_T(0x1ae8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1aeb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1aee) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1af2) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1af8:
    KG_T(0x1af8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1af9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1afa) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1afc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1afd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1b00:
    KG_T(0x1b00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1b01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1b03) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1b06) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b07) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1b09) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b0b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5f1e] */
    KG_T(0x1b0f) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xe02], 0x1 */
    KG_T(0x1b14) if (!ZF) goto L_1b1a; /* jcc 0x1b1a */
 L_1b16:
    KG_T(0x1b16) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1b18) goto L_1b46; /* jmp 0x1b46 */
 L_1b1a:
    KG_T(0x1b1a) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1b1b) if (ZF) goto L_1b44; /* jcc 0x1b44 */
    KG_T(0x1b1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5f1eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5f1e] */
    KG_T(0x1b21) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1b24) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1b26) if (ZF) goto L_1b1a; /* jcc 0x1b1a */
    KG_T(0x1b28) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6f */
    KG_T(0x1b2a) if (!ZF) goto L_1b31; /* jcc 0x1b31 */
    KG_T(0x1b2c) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1b2f) goto L_1b1a; /* jmp 0x1b1a */
 L_1b31:
    KG_T(0x1b31) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1b34) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b36) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x1 */
    KG_T(0x1b3b) if (!ZF) goto L_1b16; /* jcc 0x1b16 */
    KG_T(0x1b3d) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe02], 0x8 */
    KG_T(0x1b42) if (ZF) goto L_1b1a; /* jcc 0x1b1a */
 L_1b44:
    KG_T(0x1b44) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_1b46:
    KG_T(0x1b46) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1b47) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1b49) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1b4a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1b8a:
    KG_T(0x1b8a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1b8c) WB(SB[3]+((R[3]+0x5f1eUL)&0xffffUL),0x0UL); /* mov bds:[bx+0x5f1e], 0x0 */
    KG_T(0x1b91) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1b92:
    KG_T(0x1b92) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1b93) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1b95) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x1b98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1b99) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b9a) ; /* nop  */
    KG_T(0x1b9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1b9c) PUSH16(0x1b9fUL); { IP=0x0e48; return 1; } /* call 0xe48 */
  case 0x1b9f:
    KG_T(0x1b9f) ; /* nop  */
    KG_T(0x1ba0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ba1) PUSH16(0x1ba4UL); { IP=0x31fe; return 1; } /* call 0x31fe */
  case 0x1ba4:
    KG_T(0x1ba4) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x1ba8) WW(SB[3]+0x5476UL,0x0UL); /* mov wds:[0x5476], 0x0 */
    KG_T(0x1bae) ; /* nop  */
    KG_T(0x1baf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bb0) PUSH16(0x1bb3UL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x1bb3:
    KG_T(0x1bb3) R[0]=(R[0]&0xffff0000UL)|((0x4a62UL)&0xffffUL); /* mov ax, 0x4a62 */
    KG_T(0x1bb6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1bb7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bb8) ; /* nop  */
    KG_T(0x1bb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bba) PUSH16(0x1bbdUL); { IP=0x2cd0; return 1; } /* call 0x2cd0 */
  case 0x1bbd:
    KG_T(0x1bbd) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1bc0) if (ZF) goto L_1bcd; /* jcc 0x1bcd */
    KG_T(0x1bc2) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x1bc5:
    KG_T(0x1bc5) ; /* nop  */
    KG_T(0x1bc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bc7) PUSH16(0x1bcaUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x1bca:
    KG_T(0x1bca) { IP=0x1ea4; return 1; } /* jmp 0x1ea4 */
 L_1bcd:
    KG_T(0x1bcd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x1bd0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1bd3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x1bd6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1bd8) WW(SB[3]+0x36f4UL,(R[0]&0xffffUL)); /* mov wds:[0x36f4], ax */
    KG_T(0x1bdb) WW(SB[3]+0x36f2UL,(R[0]&0xffffUL)); /* mov wds:[0x36f2], ax */
    KG_T(0x1bde) WW(SB[3]+0x26deUL,(R[0]&0xffffUL)); /* mov wds:[0x26de], ax */
    KG_T(0x1be1) WW(SB[3]+0x36f6UL,(R[0]&0xffffUL)); /* mov wds:[0x36f6], ax */
    KG_T(0x1be4) WW(SB[3]+0x3716UL,(R[0]&0xffffUL)); /* mov wds:[0x3716], ax */
    KG_T(0x1be7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x1bea:
    KG_T(0x1bea) t=RW(SB[3]+0x36f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x36f6], 0x0 */
    KG_T(0x1bef) if ((ZF||(SF!=OF))) goto L_1bf4; /* jcc 0x1bf4 */
    KG_T(0x1bf1) goto L_1c9c; /* jmp 0x1c9c */
 L_1bf4:
    KG_T(0x1bf4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_1bf7:
    KG_T(0x1bf7) ; /* nop  */
    KG_T(0x1bf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bf9) PUSH16(0x1bfcUL); { IP=0x2dde; return 1; } /* call 0x2dde */
  case 0x1bfc:
    KG_T(0x1bfc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1bfe) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x1c01) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1c03) if (!ZF) goto L_1c08; /* jcc 0x1c08 */
    KG_T(0x1c05) { IP=0x1ea4; return 1; } /* jmp 0x1ea4 */
 L_1c08:
    KG_T(0x1c08) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x1c0b) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x1c0d) if (!ZF) goto L_1c12; /* jcc 0x1c12 */
    KG_T(0x1c0f) { IP=0x1e6b; return 1; } /* jmp 0x1e6b */
 L_1c12:
    KG_T(0x1c12) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x1c15) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x1c1a) if (ZF) goto L_1c37; /* jcc 0x1c37 */
    KG_T(0x1c1c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1c1d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1c1e) ; /* nop  */
    KG_T(0x1c1f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c20) PUSH16(0x1c23UL); { IP=0x22dc; return 1; } /* call 0x22dc */
  case 0x1c23:
    KG_T(0x1c23) u=(RW(SB[3]+0x4aaaUL)+1)&0xffffUL; WW(SB[3]+0x4aaaUL,u); /* inc wds:[0x4aaa] */
    KG_T(0x1c27) t=RW(SB[3]+0x4aaaUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4aaa], 0xa0 */
    KG_T(0x1c2d) if (SF!=OF) goto L_1c8f; /* jcc 0x1c8f */
    KG_T(0x1c2f) t=RW(SB[3]+0x4aaaUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4aaaUL,u); /* sub wds:[0x4aaa], 0xa0 */
    KG_T(0x1c35) goto L_1c8f; /* jmp 0x1c8f */
 L_1c37:
    KG_T(0x1c37) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4a2eUL))&0xffffUL); /* mov di, wds:[0x4a2e] */
    KG_T(0x1c3b) R[0]=(R[0]&0xffff0000UL)|((0x4a2eUL)&0xffffUL); /* mov ax, 0x4a2e */
    KG_T(0x1c3e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1c3f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1c40) ; /* nop  */
    KG_T(0x1c41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c42) PUSH16(0x1c45UL); { IP=0x2d0c; return 1; } /* call 0x2d0c */
  case 0x1c45:
    KG_T(0x1c45) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1c48) if (ZF) goto L_1c4d; /* jcc 0x1c4d */
    KG_T(0x1c4a) { IP=0x1e71; return 1; } /* jmp 0x1e71 */
 L_1c4d:
    KG_T(0x1c4d) t=RB(SB[3]+0x4a62UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a62], 0x1 */
    KG_T(0x1c52) if (!ZF) goto L_1c75; /* jcc 0x1c75 */
    KG_T(0x1c54) t=RW(SB[3]+0x36f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x36f4], 0x0 */
    KG_T(0x1c59) if ((!ZF&&(SF==OF))) goto L_1c75; /* jcc 0x1c75 */
    KG_T(0x1c5b) if (SF!=OF) goto L_1c64; /* jcc 0x1c64 */
    KG_T(0x1c5d) t=RW(SB[3]+0x36f2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x36f2], 0x0 */
    KG_T(0x1c62) if (!ZF) goto L_1c75; /* jcc 0x1c75 */
 L_1c64:
    KG_T(0x1c64) t=RW(SB[3]+0x36f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x36f6], 0x0 */
    KG_T(0x1c69) if ((!ZF&&(SF==OF))) goto L_1c75; /* jcc 0x1c75 */
    KG_T(0x1c6b) t=RW(SB[3]+0x26deUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x26de], 0x0 */
    KG_T(0x1c70) if ((!ZF&&(SF==OF))) goto L_1c75; /* jcc 0x1c75 */
    KG_T(0x1c72) { IP=0x1e77; return 1; } /* jmp 0x1e77 */
 L_1c75:
    KG_T(0x1c75) t=RW(SB[3]+0x4a2eUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4a2eUL,u); /* add wds:[0x4a2e], di */
    KG_T(0x1c79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a32UL))&0xffffUL); /* mov ax, wds:[0x4a32] */
    KG_T(0x1c7c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x36f6UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x36f6] */
    KG_T(0x1c80) if (!SF) goto L_1c84; /* jcc 0x1c84 */
    KG_T(0x1c82) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_1c84:
    KG_T(0x1c84) WW(SB[3]+0x3716UL,(R[0]&0xffffUL)); /* mov wds:[0x3716], ax */
    KG_T(0x1c87) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a30UL))&0xffffUL); /* mov ax, wds:[0x4a30] */
    KG_T(0x1c8a) t=RW(SB[3]+0x36f6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x36f6UL,u); /* add wds:[0x36f6], ax */
    KG_T(0x1c8e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_1c8f:
    KG_T(0x1c8f) t=RW(SB[3]+0x36f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x36f6], 0x0 */
    KG_T(0x1c94) if ((!ZF&&(SF==OF))) goto L_1c99; /* jcc 0x1c99 */
    KG_T(0x1c96) goto L_1bf7; /* jmp 0x1bf7 */
 L_1c99:
    KG_T(0x1c99) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
 L_1c9c:
    KG_T(0x1c9c) t=RW(SB[3]+0x36f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x36f4], 0x0 */
    KG_T(0x1ca1) if ((!ZF&&(SF==OF))) { IP=0x1d00; return 1; } /* jcc 0x1d00 */
    KG_T(0x1ca3) if (SF!=OF) goto L_1cac; /* jcc 0x1cac */
    KG_T(0x1ca5) t=RW(SB[3]+0x36f2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x36f2], 0x0 */
    KG_T(0x1caa) if (!ZF) { IP=0x1d00; return 1; } /* jcc 0x1d00 */
  case 0x1cac: L_1cac:
    KG_T(0x1cac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a64UL))&0xffffUL); /* mov ax, wds:[0x4a64] */
    KG_T(0x1caf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1cb2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a2aUL))&0xffffUL); /* mov ax, wds:[0x4a2a] */
    KG_T(0x1cb5) t=RW(SB[3]+0x4a64UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4a64UL,u); /* add wds:[0x4a64], ax */
    KG_T(0x1cb9) R[7]=(R[7]&0xffff0000UL)|((0x4a28UL)&0xffffUL); /* mov di, 0x4a28 */
    KG_T(0x1cbc) R[6]=(R[6]&0xffff0000UL)|((0x4a62UL)&0xffffUL); /* mov si, 0x4a62 */
    KG_T(0x1cbf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1cc0) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1cc1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1cc2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1cc3) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1cc4) t=RB(SB[3]+0x4a28UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a28], 0x1 */
    KG_T(0x1cc9) if (ZF) { IP=0x1cdd; return 1; } /* jcc 0x1cdd */
    KG_T(0x1ccb) R[0]=(R[0]&0xffff0000UL)|((0x4a62UL)&0xffffUL); /* mov ax, 0x4a62 */
    KG_T(0x1cce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ccf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1cd0) ; /* nop  */
    KG_T(0x1cd1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1cd2) PUSH16(0x1cd5UL); { IP=0x2cd0; return 1; } /* call 0x2cd0 */
  case 0x1cd5:
    KG_T(0x1cd5) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1cd8) if (ZF) { IP=0x1cdd; return 1; } /* jcc 0x1cdd */
    KG_T(0x1cda) { IP=0x1e7d; return 1; } /* jmp 0x1e7d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1cdd:
    KG_T(0x1cdd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x1ce1) if (!ZF) goto L_1cf1; /* jcc 0x1cf1 */
    KG_T(0x1ce3) t=RW(SB[3]+0x4a2cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a2c], 0x0 */
    KG_T(0x1ce8) if (!ZF) goto L_1cf1; /* jcc 0x1cf1 */
    KG_T(0x1cea) t=RB(SB[3]+0x4a28UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a28], 0x1 */
    KG_T(0x1cef) if (!ZF) { IP=0x1cac; return 1; } /* jcc 0x1cac */
 L_1cf1:
    KG_T(0x1cf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a29UL))&0xffUL); /* mov al, bds:[0x4a29] */
    KG_T(0x1cf4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1cf6) WW(SB[3]+0x62ccUL,(R[0]&0xffffUL)); /* mov wds:[0x62cc], ax */
    KG_T(0x1cf9) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1cfb) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1cfd) WW(SB[3]+0x4a96UL,(R[0]&0xffffUL)); /* mov wds:[0x4a96], ax */
  case 0x1d00:
    KG_T(0x1d00) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1d04) if (ZF) goto L_1d2c; /* jcc 0x1d2c */
    KG_T(0x1d06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x1d09) t=RW(SB[3]+0x4a2aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4a2aUL,u); /* sub wds:[0x4a2a], ax */
    KG_T(0x1d0d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1d12) t=RW(SB[3]+0x4a2aUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a2a], 0xffff */
    KG_T(0x1d17) if (SF==OF) goto L_1d27; /* jcc 0x1d27 */
    KG_T(0x1d19) WW(SB[3]+0x4a2aUL,0xffffUL); /* mov wds:[0x4a2a], 0xffff */
    KG_T(0x1d1f) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x1d22) ; /* nop  */
    KG_T(0x1d23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d24) PUSH16(0x1d27UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x1d27: L_1d27:
    KG_T(0x1d27) ; /* nop  */
    KG_T(0x1d28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d29) PUSH16(0x1d2cUL); goto L_1eaa; /* call 0x1eaa */
  case 0x1d2c: L_1d2c:
    KG_T(0x1d2c) t=RW(SB[3]+0x36f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x36f4], 0x0 */
    KG_T(0x1d31) if ((!ZF&&(SF==OF))) goto L_1d49; /* jcc 0x1d49 */
    KG_T(0x1d33) if (SF!=OF) goto L_1d3c; /* jcc 0x1d3c */
    KG_T(0x1d35) t=RW(SB[3]+0x36f2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x36f2], 0x0 */
    KG_T(0x1d3a) if (!ZF) goto L_1d49; /* jcc 0x1d49 */
 L_1d3c:
    KG_T(0x1d3c) ; /* nop  */
    KG_T(0x1d3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d3e) PUSH16(0x1d41UL); goto L_1eaa; /* call 0x1eaa */
  case 0x1d41:
    KG_T(0x1d41) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1d44) if (!ZF) goto L_1d49; /* jcc 0x1d49 */
    KG_T(0x1d46) goto L_1e83; /* jmp 0x1e83 */
 L_1d49:
    KG_T(0x1d49) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1d4c:
    KG_T(0x1d4c) t=RW(SB[3]+0x26deUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x26de], 0x0 */
    KG_T(0x1d51) if ((!ZF&&(SF==OF))) goto L_1d7c; /* jcc 0x1d7c */
    KG_T(0x1d53) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1d56) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d57) ; /* nop  */
    KG_T(0x1d58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d59) PUSH16(0x1d5cUL); { IP=0x3172; return 1; } /* call 0x3172 */
  case 0x1d5c:
    KG_T(0x1d5c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1d5e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x1d61) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1d63) if (!ZF) goto L_1d68; /* jcc 0x1d68 */
    KG_T(0x1d65) goto L_1e89; /* jmp 0x1e89 */
 L_1d68:
    KG_T(0x1d68) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1d6b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d6c) ; /* nop  */
    KG_T(0x1d6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d6e) PUSH16(0x1d71UL); { IP=0x2e2c; return 1; } /* call 0x2e2c */
  case 0x1d71:
    KG_T(0x1d71) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1d74) if (!ZF) goto L_1d4c; /* jcc 0x1d4c */
    KG_T(0x1d76) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x1d79) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
 L_1d7c:
    KG_T(0x1d7c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1d7f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d80) ; /* nop  */
    KG_T(0x1d81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d82) PUSH16(0x1d85UL); { IP=0x251e; return 1; } /* call 0x251e */
  case 0x1d85:
    KG_T(0x1d85) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov ax, wds:[0x26de] */
    KG_T(0x1d88) t=RW(SB[3]+0x4d76UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d76], ax */
    KG_T(0x1d8c) if ((ZF||(SF!=OF))) goto L_1db8; /* jcc 0x1db8 */
    KG_T(0x1d8e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov bx, wds:[0x4d76] */
    KG_T(0x1d92) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x1d94) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x1d97) WW(SB[3]+0x26deUL,(R[0]&0xffffUL)); /* mov wds:[0x26de], ax */
    KG_T(0x1d9a) t=RW(SB[3]+0x36f6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x36f6UL,u); /* add wds:[0x36f6], bx */
    KG_T(0x1d9e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1da0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1da1) t=RW(SB[3]+0x36f2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x36f2UL,u); /* add wds:[0x36f2], ax */
    KG_T(0x1da5) t=RW(SB[3]+0x36f4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x36f4UL,u); /* adc wds:[0x36f4], dx */
    KG_T(0x1da9) t=RW(SB[3]+0x36f8UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x36f8UL,u); /* add wds:[0x36f8], bx */
    KG_T(0x1dad) t=RW(SB[3]+0x5476UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5476], 0x0 */
    KG_T(0x1db2) if (ZF) goto L_1db8; /* jcc 0x1db8 */
    KG_T(0x1db4) t=RW(SB[3]+0x3716UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3716UL,u); /* add wds:[0x3716], bx */
 L_1db8:
    KG_T(0x1db8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x1dbb) t=RW(SB[3]+0x26deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x26deUL,u); /* sub wds:[0x26de], ax */
    KG_T(0x1dbf) t=RW(SB[3]+0x5476UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5476], 0x0 */
    KG_T(0x1dc4) if (ZF) goto L_1dca; /* jcc 0x1dca */
    KG_T(0x1dc6) t=RW(SB[3]+0x3716UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3716UL,u); /* sub wds:[0x3716], ax */
 L_1dca:
    KG_T(0x1dca) t=RW(SB[3]+0x36f8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x36f8UL,u); /* sub wds:[0x36f8], ax */
    KG_T(0x1dce) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1dd0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1dd1) t=RW(SB[3]+0x36f2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x36f2UL,u); /* sub wds:[0x36f2], ax */
    KG_T(0x1dd5) t=RW(SB[3]+0x36f4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x36f4UL,u); /* sbb wds:[0x36f4], dx */
    KG_T(0x1dd9) t=RW(SB[3]+0x36f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x36f6UL,u); /* sub wds:[0x36f6], ax */
    KG_T(0x1ddd) t=(R[1]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x37 */
    KG_T(0x1de0) if (!CF) goto L_1e23; /* jcc 0x1e23 */
    KG_T(0x1de2) t=RW(SB[3]+0x5476UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5476], 0x0 */
    KG_T(0x1de7) if (ZF) goto L_1e23; /* jcc 0x1e23 */
    KG_T(0x1de9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1deb) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x1dee) if (!CF) goto L_1e23; /* jcc 0x1e23 */
    KG_T(0x1df0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_1df3:
    KG_T(0x1df3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov ax, wds:[0x26de] */
    KG_T(0x1df6) t=RW(SB[3]+0x4d76UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d76], ax */
    KG_T(0x1dfa) if (SF==OF) goto L_1e23; /* jcc 0x1e23 */
    KG_T(0x1dfc) u=(RB(SB[3]+0x26c8UL)+1)&0xffUL; WB(SB[3]+0x26c8UL,u); /* inc bds:[0x26c8] */
    KG_T(0x1e00) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x1e03) t=RW(SB[3]+0x36f8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x36f8UL,u); /* sub wds:[0x36f8], ax */
    KG_T(0x1e07) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1e08) t=RW(SB[3]+0x36f2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x36f2UL,u); /* sub wds:[0x36f2], ax */
    KG_T(0x1e0c) t=RW(SB[3]+0x36f4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x36f4UL,u); /* sbb wds:[0x36f4], dx */
    KG_T(0x1e10) t=RW(SB[3]+0x36f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x36f6UL,u); /* sub wds:[0x36f6], ax */
    KG_T(0x1e14) t=RW(SB[3]+0x3716UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3716UL,u); /* sub wds:[0x3716], ax */
    KG_T(0x1e18) t=RW(SB[3]+0x26deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x26deUL,u); /* sub wds:[0x26de], ax */
    KG_T(0x1e1c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1e1e) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x1e21) if (CF) goto L_1df3; /* jcc 0x1df3 */
 L_1e23:
    KG_T(0x1e23) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x1e26) t=RW(SB[3]+0x36f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x36f4], 0x0 */
    KG_T(0x1e2b) if ((!ZF&&(SF==OF))) goto L_1e57; /* jcc 0x1e57 */
    KG_T(0x1e2d) if (SF!=OF) goto L_1e36; /* jcc 0x1e36 */
    KG_T(0x1e2f) t=RW(SB[3]+0x36f2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x36f2], 0x0 */
    KG_T(0x1e34) if (!ZF) goto L_1e57; /* jcc 0x1e57 */
 L_1e36:
    KG_T(0x1e36) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3716UL))&0xffffUL); /* mov ax, wds:[0x3716] */
    KG_T(0x1e39) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1e3a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x36f2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x36f2] */
    KG_T(0x1e3e) if (!ZF) goto L_1e57; /* jcc 0x1e57 */
    KG_T(0x1e40) t=(R[2]&0xffffUL); v=RW(SB[3]+0x36f4UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x36f4] */
    KG_T(0x1e44) if (!ZF) goto L_1e57; /* jcc 0x1e57 */
    KG_T(0x1e46) t=RW(SB[3]+0x36f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x36f6], 0x0 */
    KG_T(0x1e4b) if ((ZF||(SF!=OF))) goto L_1e57; /* jcc 0x1e57 */
    KG_T(0x1e4d) ; /* nop  */
    KG_T(0x1e4e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e4f) PUSH16(0x1e52UL); goto L_1eaa; /* call 0x1eaa */
  case 0x1e52:
    KG_T(0x1e52) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1e55) if (ZF) goto L_1e8f; /* jcc 0x1e8f */
 L_1e57:
    KG_T(0x1e57) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544c], 0x0 */
    KG_T(0x1e5c) if (!ZF) goto L_1e95; /* jcc 0x1e95 */
    KG_T(0x1e5e) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x1e61) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1e62) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e63) ; /* nop  */
    KG_T(0x1e64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e65) PUSH16(0x1e68UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x1e68:
    KG_T(0x1e68) { IP=0x1bea; return 1; } /* jmp 0x1bea */
  case 0x1e6b:
    KG_T(0x1e6b) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x1e6e) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
  case 0x1e71:
    KG_T(0x1e71) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x1e74) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
  case 0x1e77:
    KG_T(0x1e77) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x1e7a) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
  case 0x1e7d:
    KG_T(0x1e7d) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x1e80) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
 L_1e83:
    KG_T(0x1e83) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x1e86) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
 L_1e89:
    KG_T(0x1e89) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x1e8c) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
 L_1e8f:
    KG_T(0x1e8f) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x1e92) { IP=0x1bc5; return 1; } /* jmp 0x1bc5 */
 L_1e95:
    KG_T(0x1e95) R[0]=(R[0]&0xffff0000UL)|((0x4a28UL)&0xffffUL); /* mov ax, 0x4a28 */
    KG_T(0x1e98) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1e99) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e9a) ; /* nop  */
    KG_T(0x1e9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e9c) PUSH16(0x1e9fUL); { IP=0x2cd0; return 1; } /* call 0x2cd0 */
  case 0x1e9f:
    KG_T(0x1e9f) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1ea2) if (ZF) goto L_1e95; /* jcc 0x1e95 */
  case 0x1ea4:
    KG_T(0x1ea4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ea5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ea6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1ea8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ea9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1eaa: L_1eaa:
    KG_T(0x1eaa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1eab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1ead) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1eb0) t=RW(SB[3]+0x4a2aUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a2a], 0xffff */
    KG_T(0x1eb5) if (!ZF) goto L_1ee9; /* jcc 0x1ee9 */
    KG_T(0x1eb7) t=RW(SB[3]+0x3716UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3716], 0x0 */
    KG_T(0x1ebc) if ((ZF||(SF!=OF))) goto L_1ecd; /* jcc 0x1ecd */
    KG_T(0x1ebe) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1ec1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1ec2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1ec3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1ec4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a2cUL))&0xffffUL); /* mov ax, wds:[0x4a2c] */
    KG_T(0x1ec7) IMUL1(16,RW(SB[3]+0x3716UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3716] */
    KG_T(0x1ecb) goto L_1eda; /* jmp 0x1eda */
 L_1ecd:
    KG_T(0x1ecd) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x1ed0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1ed1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1ed2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1ed3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a2cUL))&0xffffUL); /* mov ax, wds:[0x4a2c] */
    KG_T(0x1ed6) IMUL1(16,RW(SB[3]+0x36f6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x36f6] */
 L_1eda:
    KG_T(0x1eda) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1edb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1edc) ; /* nop  */
    KG_T(0x1edd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ede) PUSH16(0x1ee1UL); { IP=0xcc86; return 1; } /* call 0xcc86 */
  case 0x1ee1:
    KG_T(0x1ee1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x1ee4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x1ee7) { IP=0x1f38; return 1; } /* jmp 0x1f38 */
 L_1ee9:
    KG_T(0x1ee9) t=RW(SB[3]+0x4a2aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a2a], 0x0 */
    KG_T(0x1eee) if (SF==OF) { IP=0x1ef3; return 1; } /* jcc 0x1ef3 */
    KG_T(0x1ef0) { IP=0x1f88; return 1; } /* jmp 0x1f88 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1ef3:
    KG_T(0x1ef3) t=RW(SB[3]+0x4a2cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a2c], 0x0 */
    KG_T(0x1ef8) if (!ZF) goto L_1f0e; /* jcc 0x1f0e */
    KG_T(0x1efa) t=RW(SB[3]+0x4a2aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a2a], 0x0 */
    KG_T(0x1eff) if (!ZF) goto L_1f0e; /* jcc 0x1f0e */
    KG_T(0x1f01) t=RW(SB[3]+0x3716UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3716], 0x0 */
    KG_T(0x1f06) if ((ZF||(SF!=OF))) goto L_1f0e; /* jcc 0x1f0e */
    KG_T(0x1f08) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3716UL))&0xffffUL); /* mov ax, wds:[0x3716] */
    KG_T(0x1f0b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1f0c) { IP=0x1ee1; return 1; } /* jmp 0x1ee1 */
 L_1f0e:
    KG_T(0x1f0e) R[0]=(R[0]&0xffff0000UL)|((0xb1UL)&0xffffUL); /* mov ax, 0xb1 */
    KG_T(0x1f11) IMUL1(16,RW(SB[3]+0x4a2cUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4a2c] */
    KG_T(0x1f15) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x1f17) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x1f19) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x1f1b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1f1d) R[0]=(R[0]&0xffff0000UL)|((0x3acUL)&0xffffUL); /* mov ax, 0x3ac */
    KG_T(0x1f20) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1f22) IMUL1(16,RW(SB[3]+0x4a2aUL)); /* imul wds:[0x4a2a] */
    KG_T(0x1f26) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1f28) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1f2a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x36f6UL))&0xffffUL); /* mov ax, wds:[0x36f6] */
    KG_T(0x1f2d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1f2e) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1f30) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x1f32) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x1f35) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
  case 0x1f38:
    KG_T(0x1f38) ; /* nop  */
    KG_T(0x1f39) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f3a) PUSH16(0x1f3dUL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x1f3d:
    KG_T(0x1f3d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x1f40) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x1f43) WW(SB[3]+0x36f2UL,(R[0]&0xffffUL)); /* mov wds:[0x36f2], ax */
    KG_T(0x1f46) WW(SB[3]+0x36f4UL,(R[2]&0xffffUL)); /* mov wds:[0x36f4], dx */
    KG_T(0x1f4a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a28UL))&0xffUL); /* mov al, bds:[0x4a28] */
    KG_T(0x1f4d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1f4f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1f51) if (!ZF) goto L_1f68; /* jcc 0x1f68 */
    KG_T(0x1f53) WB(SB[3]+0x4a28UL,0x2UL); /* mov bds:[0x4a28], 0x2 */
    KG_T(0x1f58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a29UL))&0xffUL); /* mov al, bds:[0x4a29] */
    KG_T(0x1f5b) WW(SB[3]+0x4a96UL,(R[0]&0xffffUL)); /* mov wds:[0x4a96], ax */
    KG_T(0x1f5e) WW(SB[3]+0x62ccUL,(R[0]&0xffffUL)); /* mov wds:[0x62cc], ax */
    KG_T(0x1f61) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1f63) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1f65) WW(SB[3]+0x4a96UL,(R[0]&0xffffUL)); /* mov wds:[0x4a96], ax */
 L_1f68:
    KG_T(0x1f68) t=RB(SB[3]+0x4a62UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a62], 0x0 */
    KG_T(0x1f6d) if (!ZF) goto L_1f74; /* jcc 0x1f74 */
    KG_T(0x1f6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a96UL))&0xffffUL); /* mov ax, wds:[0x4a96] */
    KG_T(0x1f72) goto L_1f80; /* jmp 0x1f80 */
 L_1f74:
    KG_T(0x1f74) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a63UL))&0xffUL); /* mov al, bds:[0x4a63] */
    KG_T(0x1f77) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1f79) WW(SB[3]+0x5442UL,(R[0]&0xffffUL)); /* mov wds:[0x5442], ax */
    KG_T(0x1f7c) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1f7e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_1f80:
    KG_T(0x1f80) WW(SB[3]+0x5442UL,(R[0]&0xffffUL)); /* mov wds:[0x5442], ax */
    KG_T(0x1f83) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x1f86) goto L_1f8b; /* jmp 0x1f8b */
  case 0x1f88:
    KG_T(0x1f88) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_1f8b:
    KG_T(0x1f8b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f8d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f8e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1f90:
    KG_T(0x1f90) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f91) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f93) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x1f96) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1f97) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f98) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1f9b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1f9e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x1fa2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1fa4) LSEG(0,RW(SB[3]+0x25a6UL)); /* mov es, wds:[0x25a6] */
    KG_T(0x1fa8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x3520UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x3520] */
    KG_T(0x1fad) t=(R[0]&0xffffUL); v=0xe10UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe10 */
    KG_T(0x1fb0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1fb3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1a8UL); /* mov wss:[bp+0xfff4], 0x1a8 */
    KG_T(0x1fb8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a8eUL))&0xffffUL); /* mov ax, wds:[0x4a8e] */
    KG_T(0x1fbb) t=RW(SB[3]+0x4a82UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a82], ax */
    KG_T(0x1fbf) if (ZF) goto L_1fcc; /* jcc 0x1fcc */
    KG_T(0x1fc1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a82UL))&0xffffUL); /* mov ax, wds:[0x4a82] */
    KG_T(0x1fc4) WW(SB[3]+0x4a8eUL,(R[0]&0xffffUL)); /* mov wds:[0x4a8e], ax */
    KG_T(0x1fc7) ; /* nop  */
    KG_T(0x1fc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1fc9) PUSH16(0x1fccUL); { IP=0x240e; return 1; } /* call 0x240e */
  case 0x1fcc: L_1fcc:
    KG_T(0x1fcc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1fce) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x1fd1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x1fd4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x1fd7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1fda) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x1fdd) if ((!ZF&&(SF==OF))) goto L_1fe2; /* jcc 0x1fe2 */
    KG_T(0x1fdf) goto L_20ef; /* jmp 0x20ef */
 L_1fe2:
    KG_T(0x1fe2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x47a0UL))&0xffffUL); /* mov ax, wds:[0x47a0] */
    KG_T(0x1fe5) ; /* nop  */
    KG_T(0x1fe6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1fe7) PUSH16(0x1feaUL); { IP=0x2c70; return 1; } /* call 0x2c70 */
  case 0x1fea:
    KG_T(0x1fea) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x1fed) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x1ff0) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1ff2) if (!ZF) goto L_1ff7; /* jcc 0x1ff7 */
    KG_T(0x1ff4) goto L_20dd; /* jmp 0x20dd */
 L_1ff7:
    KG_T(0x1ff7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1ffa) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x1ffd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_2000:
    KG_T(0x2000) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x2003) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x2006) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2008) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x200a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x200d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x2010) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x2014) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2015) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2017) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x2019) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x201c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x201e) IMUL1(16,RW(SB[3]+((R[3]+0x62ceUL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[bx+0x62ce] */
    KG_T(0x2022) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x2024) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2026) R[1]=(R[1]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov cx, 0x38 */
    KG_T(0x2029) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x202b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x202d) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x202f) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x2031) ; /* nop  */
    KG_T(0x2032) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2033) PUSH16(0x2036UL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x2036:
    KG_T(0x2036) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x2039) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x203a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x203c) ; /* nop  */
    KG_T(0x203d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x203e) PUSH16(0x2041UL); { IP=0x2150; return 1; } /* call 0x2150 */
  case 0x2041:
    KG_T(0x2041) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x2044) if (!ZF) goto L_2049; /* jcc 0x2049 */
    KG_T(0x2046) goto L_20ea; /* jmp 0x20ea */
 L_2049:
    KG_T(0x2049) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x204c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x204f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2050) ; /* nop  */
    KG_T(0x2051) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2052) PUSH16(0x2055UL); { IP=0x2108; return 1; } /* call 0x2108 */
  case 0x2055:
    KG_T(0x2055) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2057) if (ZF) goto L_205c; /* jcc 0x205c */
    KG_T(0x2059) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_205c:
    KG_T(0x205c) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x205f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x2062) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2064) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2066) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2068) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x206a) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x206d) if ((!CF&&!ZF)) goto L_208e; /* jcc 0x208e */
    KG_T(0x206f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2071) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x2072) IP=(unsigned)RW(SB[1]+((R[3]+0x2077UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x2077] */
  case 0x2083:
    KG_T(0x2083) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2084) goto L_208e; /* jmp 0x208e */
  case 0x2086:
    KG_T(0x2086) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x2089) goto L_208e; /* jmp 0x208e */
  case 0x208b:
    KG_T(0x208b) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_208e:
    KG_T(0x208e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x2092) if (!ZF) goto L_2097; /* jcc 0x2097 */
    KG_T(0x2094) goto L_2000; /* jmp 0x2000 */
 L_2097:
    KG_T(0x2097) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x209a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x56b2UL))&0xffffUL); /* mov bx, wds:[0x56b2] */
    KG_T(0x209e) t=(R[3]&0xffffUL); v=RW(SB[3]+0x47a0UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x47a0] */
    KG_T(0x20a2) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x20a6) if (SF!=OF) goto L_20ae; /* jcc 0x20ae */
    KG_T(0x20a8) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x20ac) goto L_20b0; /* jmp 0x20b0 */
 L_20ae:
    KG_T(0x20ae) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_20b0:
    KG_T(0x20b0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x20b3) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x20b6) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x20b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x20ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x20bd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x20c0) WW(SB[3]+((R[6]+0x26f6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x26f6], ax */
    KG_T(0x20c4) u=(RW(SB[3]+0x47a0UL)+1)&0xffffUL; WW(SB[3]+0x47a0UL,u); /* inc wds:[0x47a0] */
    KG_T(0x20c8) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x20cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x20ce) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x20d1) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x20d4) if ((ZF||(SF!=OF))) goto L_20d9; /* jcc 0x20d9 */
    KG_T(0x20d6) goto L_1fe2; /* jmp 0x1fe2 */
 L_20d9:
    KG_T(0x20d9) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x20db) goto L_20ef; /* jmp 0x20ef */
 L_20dd:
    KG_T(0x20dd) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_20e0:
    KG_T(0x20e0) ; /* nop  */
    KG_T(0x20e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x20e2) PUSH16(0x20e5UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x20e5:
    KG_T(0x20e5) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x20e8) goto L_2100; /* jmp 0x2100 */
 L_20ea:
    KG_T(0x20ea) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x20ed) goto L_20e0; /* jmp 0x20e0 */
 L_20ef:
    KG_T(0x20ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x20f2) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x20f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x20f9) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x20fd) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2100:
    KG_T(0x2100) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2101) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2102) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2104) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2105) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2108:
    KG_T(0x2108) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2109) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x210b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x210c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x210d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x2110) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2112) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x2115) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2117) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2119) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x211b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x211d) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x211f) if (!ZF) goto L_2125; /* jcc 0x2125 */
    KG_T(0x2121) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2123) goto L_2145; /* jmp 0x2145 */
 L_2125:
    KG_T(0x2125) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x2128) if (!ZF) goto L_212f; /* jcc 0x212f */
    KG_T(0x212a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570aUL))&0xffffUL); /* mov ax, wds:[0x570a] */
    KG_T(0x212d) goto L_2148; /* jmp 0x2148 */
 L_212f:
    KG_T(0x212f) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x2133) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x2135) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x2139) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x213b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x213d) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x213f) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x2141) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa6cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa6c] */
 L_2145:
    KG_T(0x2145) WW(SB[3]+0x570aUL,(R[0]&0xffffUL)); /* mov wds:[0x570a], ax */
 L_2148:
    KG_T(0x2148) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2149) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x214a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x214c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x214d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2150:
    KG_T(0x2150) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2151) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2153) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2154) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2155) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2156) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x2159) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x215c) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x215e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x625aUL))&0xffffUL); /* mov bx, wds:[0x625a] */
    KG_T(0x2162) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x2164) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2165) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x625cUL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x625c] */
    KG_T(0x2169) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x216b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x216c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x216d) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x216f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2170) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2171) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2172) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2173) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2176) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x625aUL))&0xffffUL); /* mov bx, wds:[0x625a] */
    KG_T(0x217a) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x217c) WW(SB[3]+((R[3]+0x6262UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6262], ax */
    KG_T(0x2180) u=(RW(SB[3]+0x625aUL)+1)&0xffffUL; WW(SB[3]+0x625aUL,u); /* inc wds:[0x625a] */
    KG_T(0x2184) t=RW(SB[3]+0x625aUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x625a], 0xc */
    KG_T(0x2189) if (SF!=OF) goto L_2191; /* jcc 0x2191 */
    KG_T(0x218b) WW(SB[3]+0x625aUL,0x0UL); /* mov wds:[0x625a], 0x0 */
 L_2191:
    KG_T(0x2191) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6258UL))&0xffffUL); /* mov ax, wds:[0x6258] */
    KG_T(0x2194) t=RW(SB[3]+0x625aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x625a], ax */
    KG_T(0x2198) if (!ZF) goto L_21a7; /* jcc 0x21a7 */
    KG_T(0x219a) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x219d) ; /* nop  */
    KG_T(0x219e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x219f) PUSH16(0x21a2UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x21a2:
    KG_T(0x21a2) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x21a5) goto L_21aa; /* jmp 0x21aa */
 L_21a7:
    KG_T(0x21a7) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_21aa:
    KG_T(0x21aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x21ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x21ac) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x21ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x21af) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x21b2: L_21b2:
    KG_T(0x21b2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x21b3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x21b4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x21b6) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x21b8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6258UL))&0xffffUL); /* mov ax, wds:[0x6258] */
    KG_T(0x21bb) t=RW(SB[3]+0x625aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x625a], ax */
    KG_T(0x21bf) if (SF!=OF) goto L_21c5; /* jcc 0x21c5 */
    KG_T(0x21c1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x21c3) goto L_21c8; /* jmp 0x21c8 */
 L_21c5:
    KG_T(0x21c5) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_21c8:
    KG_T(0x21c8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6258UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6258] */
    KG_T(0x21cc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x625aUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x625a] */
    KG_T(0x21d0) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x21d2) if ((!ZF&&(SF==OF))) goto L_21fc; /* jcc 0x21fc */
 L_21d4:
    KG_T(0x21d4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x21d6) ; /* nop  */
    KG_T(0x21d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21d8) PUSH16(0x21dbUL); { IP=0x2d5a; return 1; } /* call 0x2d5a */
  case 0x21db:
    KG_T(0x21db) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x21dd) if (ZF) goto L_220c; /* jcc 0x220c */
    KG_T(0x21df) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x21e0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6258UL))&0xffffUL); /* mov ax, wds:[0x6258] */
    KG_T(0x21e3) t=RW(SB[3]+0x625aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x625a], ax */
    KG_T(0x21e7) if (SF!=OF) goto L_21ed; /* jcc 0x21ed */
    KG_T(0x21e9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x21eb) goto L_21f0; /* jmp 0x21f0 */
 L_21ed:
    KG_T(0x21ed) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_21f0:
    KG_T(0x21f0) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6258UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6258] */
    KG_T(0x21f4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x625aUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x625a] */
    KG_T(0x21f8) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x21fa) if ((ZF||(SF!=OF))) goto L_21d4; /* jcc 0x21d4 */
 L_21fc:
    KG_T(0x21fc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6258UL))&0xffffUL); /* mov bx, wds:[0x6258] */
    KG_T(0x2200) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x2202) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x2205) if (SF!=OF) goto L_2219; /* jcc 0x2219 */
    KG_T(0x2207) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x220a) goto L_221b; /* jmp 0x221b */
 L_220c:
    KG_T(0x220c) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x220f) ; /* nop  */
    KG_T(0x2210) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2211) PUSH16(0x2214UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2214:
    KG_T(0x2214) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2216) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2217) goto L_2224; /* jmp 0x2224 */
 L_2219:
    KG_T(0x2219) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_221b:
    KG_T(0x221b) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x221d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x221f) t=(R[0]&0xffffUL); v=0x625cUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x625c */
    KG_T(0x2222) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2224:
    KG_T(0x2224) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2225) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2226) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2228:
    KG_T(0x2228) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2229) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x222b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x222e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x222f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6258UL))&0xffffUL); /* mov ax, wds:[0x6258] */
    KG_T(0x2232) t=RW(SB[3]+0x625aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x625a], ax */
    KG_T(0x2236) if (!ZF) goto L_2245; /* jcc 0x2245 */
    KG_T(0x2238) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x223b) ; /* nop  */
    KG_T(0x223c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x223d) PUSH16(0x2240UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2240:
    KG_T(0x2240) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2242) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2243) goto L_22a1; /* jmp 0x22a1 */
 L_2245:
    KG_T(0x2245) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2247) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2249) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x224b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6262UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6262] */
    KG_T(0x224f) t=RW(SB[3]+0x26deUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x26deUL,u); /* add wds:[0x26de], ax */
    KG_T(0x2253) t=(R[3]&0xffffUL); v=0x625cUL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x625c */
    KG_T(0x2257) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2259) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x225c) u=(RW(SB[3]+0x6258UL)+1)&0xffffUL; WW(SB[3]+0x6258UL,u); /* inc wds:[0x6258] */
    KG_T(0x2260) t=RW(SB[3]+0x6258UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x6258], 0xc */
    KG_T(0x2265) if (SF!=OF) goto L_226d; /* jcc 0x226d */
    KG_T(0x2267) WW(SB[3]+0x6258UL,0x0UL); /* mov wds:[0x6258], 0x0 */
 L_226d:
    KG_T(0x226d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2270) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x2273) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2275) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2277) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2279) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x227b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x227c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x227d) if (SF!=OF) goto L_2284; /* jcc 0x2284 */
    KG_T(0x227f) if (OF) goto L_2284; /* jcc 0x2284 */
    KG_T(0x2281) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2282) if ((ZF||(SF!=OF))) goto L_228e; /* jcc 0x228e */
 L_2284:
    KG_T(0x2284) WW(SB[3]+0x5706UL,(R[3]&0xffffUL)); /* mov wds:[0x5706], bx */
    KG_T(0x2288) WW(SB[3]+0x5708UL,(unsigned long)SR[0]); /* mov wds:[0x5708], es */
    KG_T(0x228c) goto L_229c; /* jmp 0x229c */
 L_228e:
    KG_T(0x228e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2290) ; /* nop  */
    KG_T(0x2291) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2292) PUSH16(0x2295UL); goto L_21b2; /* call 0x21b2 */
  case 0x2295:
    KG_T(0x2295) WW(SB[3]+0x5706UL,(R[0]&0xffffUL)); /* mov wds:[0x5706], ax */
    KG_T(0x2298) WW(SB[3]+0x5708UL,(R[2]&0xffffUL)); /* mov wds:[0x5708], dx */
 L_229c:
    KG_T(0x229c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x229e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_22a1:
    KG_T(0x22a1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x22a2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x22a4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x22a5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x22dc:
    KG_T(0x22dc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x22dd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x22df) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x22e0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x22e3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x22e6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x22ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x22ee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x22f0) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x22f3) if (!ZF) goto L_22f8; /* jcc 0x22f8 */
    KG_T(0x22f5) { IP=0x2385; return 1; } /* jmp 0x2385 */
 L_22f8:
    KG_T(0x22f8) if ((!CF&&!ZF)) goto L_230a; /* jcc 0x230a */
    KG_T(0x22fa) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x22fc) if (ZF) { IP=0x231c; return 1; } /* jcc 0x231c */
    KG_T(0x22fe) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x2300) if (ZF) { IP=0x2348; return 1; } /* jcc 0x2348 */
    KG_T(0x2302) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x2304) if (ZF) { IP=0x2362; return 1; } /* jcc 0x2362 */
    KG_T(0x2306) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x2308) if (ZF) { IP=0x236b; return 1; } /* jcc 0x236b */
 L_230a:
    KG_T(0x230a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x230e) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x2310) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
  case 0x2314:
    KG_T(0x2314) ; /* nop  */
    KG_T(0x2315) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2316) PUSH16(0x2319UL); { IP=0x23a6; return 1; } /* call 0x23a6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2319:
    KG_T(0x2319) goto L_239e; /* jmp 0x239e */
  case 0x231c:
    KG_T(0x231c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x231e) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x2320) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2322) if ((ZF||(SF!=OF))) goto L_2339; /* jcc 0x2339 */
    KG_T(0x2324) WW(SB[3]+0x56eaUL,(R[6]&0xffffUL)); /* mov wds:[0x56ea], si */
    KG_T(0x2328) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x232b) if ((ZF||(SF!=OF))) goto L_239e; /* jcc 0x239e */
    KG_T(0x232d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2331) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_2335:
    KG_T(0x2335) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x2337) { IP=0x2314; return 1; } /* jmp 0x2314 */
 L_2339:
    KG_T(0x2339) WW(SB[3]+0x56eaUL,0x30UL); /* mov wds:[0x56ea], 0x30 */
    KG_T(0x233f) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x2342) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2346) goto L_2335; /* jmp 0x2335 */
  case 0x2348:
    KG_T(0x2348) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x234b) if (SF!=OF) goto L_235a; /* jcc 0x235a */
    KG_T(0x234d) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2350) if ((!ZF&&(SF==OF))) goto L_235a; /* jcc 0x235a */
    KG_T(0x2352) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x2355) WW(SB[3]+0x4a3cUL,(R[0]&0xffffUL)); /* mov wds:[0x4a3c], ax */
    KG_T(0x2358) goto L_239e; /* jmp 0x239e */
 L_235a:
    KG_T(0x235a) WW(SB[3]+0x4a3cUL,0x10UL); /* mov wds:[0x4a3c], 0x10 */
    KG_T(0x2360) goto L_239e; /* jmp 0x239e */
  case 0x2362:
    KG_T(0x2362) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2364) ; /* nop  */
    KG_T(0x2365) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2366) PUSH16(0x2369UL); goto L_240e; /* call 0x240e */
  case 0x2369:
    KG_T(0x2369) goto L_239e; /* jmp 0x239e */
  case 0x236b:
    KG_T(0x236b) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x236e) if (SF!=OF) goto L_237d; /* jcc 0x237d */
    KG_T(0x2370) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2373) if ((!ZF&&(SF==OF))) goto L_237d; /* jcc 0x237d */
    KG_T(0x2375) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x2378) WW(SB[3]+0x4a26UL,(R[0]&0xffffUL)); /* mov wds:[0x4a26], ax */
    KG_T(0x237b) goto L_239e; /* jmp 0x239e */
 L_237d:
    KG_T(0x237d) WW(SB[3]+0x4a26UL,0xffeeUL); /* mov wds:[0x4a26], 0xffee */
    KG_T(0x2383) goto L_239e; /* jmp 0x239e */
  case 0x2385:
    KG_T(0x2385) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2387) if ((ZF||(SF!=OF))) goto L_2394; /* jcc 0x2394 */
    KG_T(0x2389) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x238c) if ((!ZF&&(SF==OF))) goto L_2394; /* jcc 0x2394 */
    KG_T(0x238e) WW(SB[3]+0x4a36UL,(R[6]&0xffffUL)); /* mov wds:[0x4a36], si */
    KG_T(0x2392) goto L_239e; /* jmp 0x239e */
 L_2394:
    KG_T(0x2394) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2396) if (!ZF) goto L_239e; /* jcc 0x239e */
    KG_T(0x2398) WW(SB[3]+0x4a36UL,0x1UL); /* mov wds:[0x4a36], 0x1 */
 L_239e:
    KG_T(0x239e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x239f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x23a1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x23a2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x23a6:
    KG_T(0x23a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x23a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x23a9) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x23ac) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x23ad) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x23ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x23af) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x23b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x23b1) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x23b4) R[6]=(R[6]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov si, 0x26c8 */
    KG_T(0x23b7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x23b8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x23b9) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x23bc) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x23be) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x23bf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x23c1) R[3]=(R[3]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov bx, 0x26c8 */
    KG_T(0x23c4) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x23c7) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x23c9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x23ca) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x23cb) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x23cd) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x23ce) WB(SB[3]+0x26c8UL,0xffUL); /* mov bds:[0x26c8], 0xff */
    KG_T(0x23d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x23d6) WB(SB[3]+0x26c9UL,(R[0]&0xffUL)); /* mov bds:[0x26c9], al */
    KG_T(0x23d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x23dc) WB(SB[3]+0x26caUL,(R[0]&0xffUL)); /* mov bds:[0x26ca], al */
    KG_T(0x23df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x23e2) WB(SB[3]+0x26cbUL,(R[0]&0xffUL)); /* mov bds:[0x26cb], al */
    KG_T(0x23e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x23e8) WB(SB[3]+0x26ccUL,(R[0]&0xffUL)); /* mov bds:[0x26cc], al */
    KG_T(0x23eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x23ee) WB(SB[3]+0x26cdUL,(R[0]&0xffUL)); /* mov bds:[0x26cd], al */
    KG_T(0x23f1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x23f2) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x23f3) ; /* nop  */
    KG_T(0x23f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23f5) PUSH16(0x23f8UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x23f8:
    KG_T(0x23f8) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x23fb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x23fd) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x2400) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2401) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2402) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2405) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2407) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2408) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2409) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x240a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x240c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x240d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x240e: L_240e:
    KG_T(0x240e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x240f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2411) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x2414) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2415) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2416) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2417) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2419) R[0]=(R[0]&0xffff0000UL)|((0xa4cUL)&0xffffUL); /* mov ax, 0xa4c */
    KG_T(0x241c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x241e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2420) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x2422) R[0]=(R[0]&0xffff0000UL)|((0x62ceUL)&0xffffUL); /* mov ax, 0x62ce */
    KG_T(0x2425) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2427) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2429) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x242b) if (!ZF) goto L_2446; /* jcc 0x2446 */
    KG_T(0x242d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_2431:
    KG_T(0x2431) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2433) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2434) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2435) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2438) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x243a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x243b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x243c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x243f) if (!ZF) goto L_2431; /* jcc 0x2431 */
    KG_T(0x2441) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2442) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2443) { IP=0x2517; return 1; } /* jmp 0x2517 */
 L_2446:
    KG_T(0x2446) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0x2449) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x244c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x244f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x2452) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2453) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2454) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x2456) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x2459) if (SF==OF) goto L_245e; /* jcc 0x245e */
    KG_T(0x245b) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_245e:
    KG_T(0x245e) t=(R[6]&0xffffUL); v=0xffb5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xffb5 */
    KG_T(0x2461) if ((ZF||(SF!=OF))) goto L_2468; /* jcc 0x2468 */
    KG_T(0x2463) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0x2466) goto L_248f; /* jmp 0x248f */
 L_2468:
    KG_T(0x2468) t=(R[6]&0xffffUL); v=0xffa6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffa6 */
    KG_T(0x246b) if (SF==OF) goto L_2472; /* jcc 0x2472 */
    KG_T(0x246d) R[7]=(R[7]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov di, 0x8 */
    KG_T(0x2470) goto L_248f; /* jmp 0x248f */
 L_2472:
    KG_T(0x2472) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
    KG_T(0x2475) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2476) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2477) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2478) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x5aUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x5a] */
    KG_T(0x247b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x247c) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x247e) ; /* nop  */
    KG_T(0x247f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2480) PUSH16(0x2483UL); { IP=0xcd52; return 1; } /* call 0xcd52 */
  case 0x2483:
    KG_T(0x2483) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2484) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2485) ; /* nop  */
    KG_T(0x2486) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2487) PUSH16(0x248aUL); { IP=0xcc86; return 1; } /* call 0xcc86 */
  case 0x248a:
    KG_T(0x248a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x248c) t=(R[7]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x8 */
 L_248f:
    KG_T(0x248f) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2491) if (SF==OF) goto L_24a9; /* jcc 0x24a9 */
    KG_T(0x2493) R[0]=(R[0]&0xffff0000UL)|((0x4bUL)&0xffffUL); /* mov ax, 0x4b */
    KG_T(0x2496) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2497) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2498) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2499) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x249b) R[1]=(R[1]&0xffff0000UL)|((0x5aUL)&0xffffUL); /* mov cx, 0x5a */
    KG_T(0x249e) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x24a0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x24a1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24a2) ; /* nop  */
    KG_T(0x24a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24a4) PUSH16(0x24a7UL); { IP=0xcc86; return 1; } /* call 0xcc86 */
  case 0x24a7:
    KG_T(0x24a7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_24a9:
    KG_T(0x24a9) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x24ac) if (SF==OF) goto L_24b1; /* jcc 0x24b1 */
    KG_T(0x24ae) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_24b1:
    KG_T(0x24b1) WW(SB[3]+0x4a9aUL,(R[6]&0xffffUL)); /* mov wds:[0x4a9a], si */
    KG_T(0x24b5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x24b9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x24bc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x24bf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x24c2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
  case 0x24c5:
    KG_T(0x24c5) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x24c8) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wes:[di], si */
    KG_T(0x24cb) if (SF==OF) { IP=0x24d6; return 1; } /* jcc 0x24d6 */
    KG_T(0x24cd) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x24cf) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x24d0) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x24d1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x24d4) { IP=0x2508; return 1; } /* jmp 0x2508 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x24d6:
    KG_T(0x24d6) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x24d9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x24da) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x24db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x24df) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x24e0) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x24e3) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x24e6) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x24e7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24e8) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x24ea) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x24eb) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x24ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x24ef) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x24f0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x24f1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24f2) ; /* nop  */
    KG_T(0x24f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24f4) PUSH16(0x24f7UL); { IP=0xcd20; return 1; } /* call 0xcd20 */
  case 0x24f7:
    KG_T(0x24f7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x24f8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x24f9) ; /* nop  */
    KG_T(0x24fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24fb) PUSH16(0x24feUL); { IP=0xcc86; return 1; } /* call 0xcc86 */
  case 0x24fe:
    KG_T(0x24fe) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x2500) if (SF!=OF) goto L_2506; /* jcc 0x2506 */
    KG_T(0x2502) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2504) goto L_2508; /* jmp 0x2508 */
 L_2506:
    KG_T(0x2506) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
  case 0x2508: L_2508:
    KG_T(0x2508) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x250b) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x2 */
    KG_T(0x250f) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x2512) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2515) if (!ZF) { IP=0x24c5; return 1; } /* jcc 0x24c5 */
  case 0x2517:
    KG_T(0x2517) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2518) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2519) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x251b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x251c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x251e:
    KG_T(0x251e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x251f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2521) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2524) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2525) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2526) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2529) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5476UL))&0xffffUL); /* mov di, wds:[0x5476] */
    KG_T(0x252d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2530) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2532) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2535) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2537) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2539) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x253b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x253d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x253e) if (ZF) goto L_254a; /* jcc 0x254a */
    KG_T(0x2540) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x2543) if (ZF) goto L_254a; /* jcc 0x254a */
    KG_T(0x2545) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x2548) if (!ZF) goto L_254d; /* jcc 0x254d */
 L_254a:
    KG_T(0x254a) goto L_25fc; /* jmp 0x25fc */
 L_254d:
    KG_T(0x254d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x254f) if (ZF) goto L_2554; /* jcc 0x2554 */
    KG_T(0x2551) goto L_262a; /* jmp 0x262a */
 L_2554:
    KG_T(0x2554) WW(SB[3]+0x5478UL,(R[6]&0xffffUL)); /* mov wds:[0x5478], si */
    KG_T(0x2558) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov ax, wds:[0x26de] */
    KG_T(0x255b) WW(SB[3]+0x4d76UL,(R[0]&0xffffUL)); /* mov wds:[0x4d76], ax */
    KG_T(0x255e) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x2561) if (!CF) goto L_257f; /* jcc 0x257f */
    KG_T(0x2563) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x2568) WB(SB[3]+0x26caUL,0x0UL); /* mov bds:[0x26ca], 0x0 */
    KG_T(0x256d) t=(R[0]&0xffffUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x42 */
    KG_T(0x2570) if (!CF) goto L_2576; /* jcc 0x2576 */
    KG_T(0x2572) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2574) goto L_2579; /* jmp 0x2579 */
 L_2576:
    KG_T(0x2576) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d76UL))&0xffUL); /* mov al, bds:[0x4d76] */
 L_2579:
    KG_T(0x2579) WB(SB[3]+0x26cbUL,(R[0]&0xffUL)); /* mov bds:[0x26cb], al */
    KG_T(0x257c) { IP=0x298f; return 1; } /* jmp 0x298f */
 L_257f:
    KG_T(0x257f) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2580) if (!ZF) goto L_25a0; /* jcc 0x25a0 */
    KG_T(0x2582) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x2587) WB(SB[3]+0x26caUL,0x0UL); /* mov bds:[0x26ca], 0x0 */
    KG_T(0x258c) WB(SB[3]+0x26cbUL,0x42UL); /* mov bds:[0x26cb], 0x42 */
    KG_T(0x2591) t=RW(SB[3]+0x4d76UL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4d76UL,u); /* sub wds:[0x4d76], 0x42 */
    KG_T(0x2596) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x2599) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x259a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x259b) ; /* nop  */
    KG_T(0x259c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x259d) PUSH16(0x25a0UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x25a0: L_25a0:
    KG_T(0x25a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x25a2) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x25a5) R[7]=(R[7]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov di, 0x26c8 */
    KG_T(0x25a8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25a9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x25aa) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x25ac) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x25ad) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x25b2) WB(SB[3]+0x26cbUL,0x6eUL); /* mov bds:[0x26cb], 0x6e */
    KG_T(0x25b7) t=RW(SB[3]+0x4d76UL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4d76], 0x6e */
    KG_T(0x25bc) if ((CF||ZF)) goto L_25db; /* jcc 0x25db */
 L_25be:
    KG_T(0x25be) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544c], 0x0 */
    KG_T(0x25c3) if (!ZF) goto L_25db; /* jcc 0x25db */
    KG_T(0x25c5) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x25c8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x25ca) ; /* nop  */
    KG_T(0x25cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x25cc) PUSH16(0x25cfUL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x25cf:
    KG_T(0x25cf) t=RW(SB[3]+0x4d76UL); v=0x6eUL; u=(t-v)&0xffffUL; WW(SB[3]+0x4d76UL,u); /* sub wds:[0x4d76], 0x6e */
    KG_T(0x25d4) t=RW(SB[3]+0x4d76UL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4d76], 0x6e */
    KG_T(0x25d9) if ((!CF&&!ZF)) goto L_25be; /* jcc 0x25be */
 L_25db:
    KG_T(0x25db) t=RW(SB[3]+0x4d76UL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d76], 0x6e */
    KG_T(0x25e0) if (!CF) goto L_25f3; /* jcc 0x25f3 */
    KG_T(0x25e2) t=RW(SB[3]+0x4d76UL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d76], 0x42 */
    KG_T(0x25e7) if (!CF) goto L_25ed; /* jcc 0x25ed */
    KG_T(0x25e9) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x25eb) goto L_25f0; /* jmp 0x25f0 */
 L_25ed:
    KG_T(0x25ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d76UL))&0xffUL); /* mov al, bds:[0x4d76] */
 L_25f0:
    KG_T(0x25f0) WB(SB[3]+0x26cbUL,(R[0]&0xffUL)); /* mov bds:[0x26cb], al */
 L_25f3:
    KG_T(0x25f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov ax, wds:[0x26de] */
    KG_T(0x25f6) WW(SB[3]+0x4d76UL,(R[0]&0xffffUL)); /* mov wds:[0x4d76], ax */
    KG_T(0x25f9) { IP=0x298f; return 1; } /* jmp 0x298f */
 L_25fc:
    KG_T(0x25fc) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x25fe) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2602) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2604) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2608) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x260a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x260c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x260e) WW(SB[3]+0x36fcUL,(R[0]&0xffffUL)); /* mov wds:[0x36fc], ax */
    KG_T(0x2611) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2613) if (ZF) goto L_2624; /* jcc 0x2624 */
    KG_T(0x2615) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2618) if (ZF) goto L_2624; /* jcc 0x2624 */
    KG_T(0x261a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
  case 0x261c:
    KG_T(0x261c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x261e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa72UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa72] */
    KG_T(0x2622) goto L_2627; /* jmp 0x2627 */
 L_2624:
    KG_T(0x2624) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56eaUL))&0xffffUL); /* mov ax, wds:[0x56ea] */
 L_2627:
    KG_T(0x2627) WW(SB[3]+0x5478UL,(R[0]&0xffffUL)); /* mov wds:[0x5478], ax */
 L_262a:
    KG_T(0x262a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x36fcUL))&0xffffUL); /* mov bx, wds:[0x36fc] */
    KG_T(0x262e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2630) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xa6cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xa6c] */
    KG_T(0x2634) WW(SB[3]+0x5476UL,(R[0]&0xffffUL)); /* mov wds:[0x5476], ax */
    KG_T(0x2637) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2638) if (!ZF) goto L_2678; /* jcc 0x2678 */
    KG_T(0x263a) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x263b) if (ZF) goto L_2656; /* jcc 0x2656 */
    KG_T(0x263d) WB(SB[3]+0x26caUL,0x0UL); /* mov bds:[0x26ca], 0x0 */
    KG_T(0x2642) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x2647) WB(SB[3]+0x26cbUL,0x42UL); /* mov bds:[0x26cb], 0x42 */
    KG_T(0x264c) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x264f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2650) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2651) ; /* nop  */
    KG_T(0x2652) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2653) PUSH16(0x2656UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x2656: L_2656:
    KG_T(0x2656) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62ccUL))&0xffffUL); /* mov ax, wds:[0x62cc] */
    KG_T(0x2659) WW(SB[3]+0x4d76UL,(R[0]&0xffffUL)); /* mov wds:[0x4d76], ax */
    KG_T(0x265c) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x265f) if ((CF||ZF)) goto L_2669; /* jcc 0x2669 */
    KG_T(0x2661) WW(SB[3]+0x4d76UL,0xffUL); /* mov wds:[0x4d76], 0xff */
    KG_T(0x2667) goto L_269a; /* jmp 0x269a */
 L_2669:
    KG_T(0x2669) t=RW(SB[3]+0x4d76UL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4d76], 0x14 */
    KG_T(0x266e) if (!CF) goto L_269a; /* jcc 0x269a */
    KG_T(0x2670) WW(SB[3]+0x4d76UL,0x14UL); /* mov wds:[0x4d76], 0x14 */
    KG_T(0x2676) goto L_269a; /* jmp 0x269a */
 L_2678:
    KG_T(0x2678) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2679) if (!ZF) goto L_2694; /* jcc 0x2694 */
    KG_T(0x267b) WB(SB[3]+0x26caUL,0x0UL); /* mov bds:[0x26ca], 0x0 */
    KG_T(0x2680) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x2685) WB(SB[3]+0x26cbUL,0x42UL); /* mov bds:[0x26cb], 0x42 */
    KG_T(0x268a) R[0]=(R[0]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov ax, 0x26c8 */
    KG_T(0x268d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x268e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x268f) ; /* nop  */
    KG_T(0x2690) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2691) PUSH16(0x2694UL); { IP=0x2ffa; return 1; } /* call 0x2ffa */
  case 0x2694: L_2694:
    KG_T(0x2694) WW(SB[3]+0x4d76UL,0x6eUL); /* mov wds:[0x4d76], 0x6e */
 L_269a:
    KG_T(0x269a) t=RW(SB[3]+0x5478UL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5478], 0x30 */
    KG_T(0x269f) if (SF!=OF) goto L_26a8; /* jcc 0x26a8 */
    KG_T(0x26a1) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x26a6) goto L_26b8; /* jmp 0x26b8 */
 L_26a8:
    KG_T(0x26a8) t=RW(SB[3]+0x5478UL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5478], 0x20 */
    KG_T(0x26ad) if (!ZF) goto L_26b3; /* jcc 0x26b3 */
    KG_T(0x26af) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x26b1) goto L_26b5; /* jmp 0x26b5 */
 L_26b3:
    KG_T(0x26b3) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_26b5:
    KG_T(0x26b5) WB(SB[3]+0x26c8UL,(R[0]&0xffUL)); /* mov bds:[0x26c8], al */
 L_26b8:
    KG_T(0x26b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d76UL))&0xffUL); /* mov al, bds:[0x4d76] */
    KG_T(0x26bb) WB(SB[3]+0x26cbUL,(R[0]&0xffUL)); /* mov bds:[0x26cb], al */
    KG_T(0x26be) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x26c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a96UL))&0xffffUL); /* mov ax, wds:[0x4a96] */
    KG_T(0x26c3) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x26c5) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x26c7) WB(SB[3]+0x26c9UL,(R[0]&0xffUL)); /* mov bds:[0x26c9], al */
    KG_T(0x26ca) t=RB(SB[3]+0x4a3aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a3a], 0x0 */
    KG_T(0x26cf) if (ZF) { IP=0x26e1; return 1; } /* jcc 0x26e1 */
    KG_T(0x26d1) R[7]=(R[7]&0xffff0000UL)|((0x56ecUL)&0xffffUL); /* mov di, 0x56ec */
    KG_T(0x26d4) R[6]=(R[6]&0xffff0000UL)|((0x56c6UL)&0xffffUL); /* mov si, 0x56c6 */
  case 0x26d7:
    KG_T(0x26d7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x26d8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x26d9) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x26dc) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x26de) { IP=0x2921; return 1; } /* jmp 0x2921 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x26e1:
    KG_T(0x26e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov ax, wds:[0x26de] */
    KG_T(0x26e4) t=RW(SB[3]+0x4d76UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4d76], ax */
    KG_T(0x26e8) if (CF) goto L_26f2; /* jcc 0x26f2 */
    KG_T(0x26ea) R[7]=(R[7]&0xffff0000UL)|((0x56ecUL)&0xffffUL); /* mov di, 0x56ec */
    KG_T(0x26ed) R[6]=(R[6]&0xffff0000UL)|((0x4ab6UL)&0xffffUL); /* mov si, 0x4ab6 */
    KG_T(0x26f0) { IP=0x26d7; return 1; } /* jmp 0x26d7 */
 L_26f2:
    KG_T(0x26f2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x26f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x26f8) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x26fa) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x26fc) if (!ZF) goto L_2701; /* jcc 0x2701 */
    KG_T(0x26fe) goto L_2921; /* jmp 0x2921 */
 L_2701:
    KG_T(0x2701) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2704) PUSH16(0x2707UL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2707:
    KG_T(0x2707) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x26deUL))&0xffffUL); /* mov cx, wds:[0x26de] */
    KG_T(0x270b) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x270d) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x270f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2711) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2714) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2716) t=(R[0]&0xffffUL); v=RW(SB[3]+0x26deUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x26de] */
    KG_T(0x271a) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x271c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x271e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x271f) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x2721) PUSH16(0x2724UL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2724:
    KG_T(0x2724) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2726) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x272a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x272d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ab6UL))&0xffffUL); /* mov si, wds:[0x4ab6] */
    KG_T(0x2731) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56ecUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56ec] */
    KG_T(0x2735) if (!SF) goto L_274e; /* jcc 0x274e */
    KG_T(0x2737) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2739) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x273b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x273e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x2742) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2745) PUSH16(0x2748UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2748:
    KG_T(0x2748) t=RW(SB[3]+0x56ecUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56ecUL,u); /* sub wds:[0x56ec], ax */
    KG_T(0x274c) goto L_275f; /* jmp 0x275f */
 L_274e:
    KG_T(0x274e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2751) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x2755) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2758) PUSH16(0x275bUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x275b:
    KG_T(0x275b) t=RW(SB[3]+0x56ecUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56ecUL,u); /* add wds:[0x56ec], ax */
 L_275f:
    KG_T(0x275f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ab8UL))&0xffffUL); /* mov si, wds:[0x4ab8] */
    KG_T(0x2763) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56eeUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56ee] */
    KG_T(0x2767) if (!SF) goto L_2780; /* jcc 0x2780 */
    KG_T(0x2769) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x276b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x276d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2770) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x2774) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2777) PUSH16(0x277aUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x277a:
    KG_T(0x277a) t=RW(SB[3]+0x56eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56eeUL,u); /* sub wds:[0x56ee], ax */
    KG_T(0x277e) goto L_2791; /* jmp 0x2791 */
 L_2780:
    KG_T(0x2780) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2783) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x2787) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x278a) PUSH16(0x278dUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x278d:
    KG_T(0x278d) t=RW(SB[3]+0x56eeUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56eeUL,u); /* add wds:[0x56ee], ax */
 L_2791:
    KG_T(0x2791) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4abaUL))&0xffffUL); /* mov si, wds:[0x4aba] */
    KG_T(0x2795) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56f0UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56f0] */
    KG_T(0x2799) if (!SF) goto L_27b2; /* jcc 0x27b2 */
    KG_T(0x279b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x279d) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x279f) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x27a2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x27a6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x27a9) PUSH16(0x27acUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x27ac:
    KG_T(0x27ac) t=RW(SB[3]+0x56f0UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56f0UL,u); /* sub wds:[0x56f0], ax */
    KG_T(0x27b0) goto L_27c3; /* jmp 0x27c3 */
 L_27b2:
    KG_T(0x27b2) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x27b5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x27b9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x27bc) PUSH16(0x27bfUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x27bf:
    KG_T(0x27bf) t=RW(SB[3]+0x56f0UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56f0UL,u); /* add wds:[0x56f0], ax */
 L_27c3:
    KG_T(0x27c3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4abcUL))&0xffffUL); /* mov si, wds:[0x4abc] */
    KG_T(0x27c7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56f2UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56f2] */
    KG_T(0x27cb) if (!SF) goto L_27e4; /* jcc 0x27e4 */
    KG_T(0x27cd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x27cf) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x27d1) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x27d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x27d8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x27db) PUSH16(0x27deUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x27de:
    KG_T(0x27de) t=RW(SB[3]+0x56f2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56f2UL,u); /* sub wds:[0x56f2], ax */
    KG_T(0x27e2) goto L_27f5; /* jmp 0x27f5 */
 L_27e4:
    KG_T(0x27e4) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x27e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x27eb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x27ee) PUSH16(0x27f1UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x27f1:
    KG_T(0x27f1) t=RW(SB[3]+0x56f2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56f2UL,u); /* add wds:[0x56f2], ax */
 L_27f5:
    KG_T(0x27f5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4abeUL))&0xffffUL); /* mov si, wds:[0x4abe] */
    KG_T(0x27f9) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56f4UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56f4] */
    KG_T(0x27fd) if (!SF) goto L_2816; /* jcc 0x2816 */
    KG_T(0x27ff) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2801) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2803) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2806) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x280a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x280d) PUSH16(0x2810UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2810:
    KG_T(0x2810) t=RW(SB[3]+0x56f4UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56f4UL,u); /* sub wds:[0x56f4], ax */
    KG_T(0x2814) goto L_2827; /* jmp 0x2827 */
 L_2816:
    KG_T(0x2816) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2819) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x281d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2820) PUSH16(0x2823UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2823:
    KG_T(0x2823) t=RW(SB[3]+0x56f4UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56f4UL,u); /* add wds:[0x56f4], ax */
 L_2827:
    KG_T(0x2827) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ac0UL))&0xffffUL); /* mov si, wds:[0x4ac0] */
    KG_T(0x282b) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56f6UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56f6] */
    KG_T(0x282f) if (!SF) goto L_2848; /* jcc 0x2848 */
    KG_T(0x2831) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2833) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2835) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2838) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x283c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x283f) PUSH16(0x2842UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2842:
    KG_T(0x2842) t=RW(SB[3]+0x56f6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56f6UL,u); /* sub wds:[0x56f6], ax */
    KG_T(0x2846) goto L_2859; /* jmp 0x2859 */
 L_2848:
    KG_T(0x2848) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x284b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x284f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2852) PUSH16(0x2855UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2855:
    KG_T(0x2855) t=RW(SB[3]+0x56f6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56f6UL,u); /* add wds:[0x56f6], ax */
 L_2859:
    KG_T(0x2859) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ac2UL))&0xffffUL); /* mov si, wds:[0x4ac2] */
    KG_T(0x285d) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56f8UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56f8] */
    KG_T(0x2861) if (!SF) goto L_287a; /* jcc 0x287a */
    KG_T(0x2863) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2865) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2867) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x286a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x286e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2871) PUSH16(0x2874UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2874:
    KG_T(0x2874) t=RW(SB[3]+0x56f8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56f8UL,u); /* sub wds:[0x56f8], ax */
    KG_T(0x2878) goto L_288b; /* jmp 0x288b */
 L_287a:
    KG_T(0x287a) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x287d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x2881) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2884) PUSH16(0x2887UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2887:
    KG_T(0x2887) t=RW(SB[3]+0x56f8UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56f8UL,u); /* add wds:[0x56f8], ax */
 L_288b:
    KG_T(0x288b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ac4UL))&0xffffUL); /* mov si, wds:[0x4ac4] */
    KG_T(0x288f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56faUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56fa] */
    KG_T(0x2893) if (!SF) goto L_28ac; /* jcc 0x28ac */
    KG_T(0x2895) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2897) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2899) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x289c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x28a0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x28a3) PUSH16(0x28a6UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x28a6:
    KG_T(0x28a6) t=RW(SB[3]+0x56faUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56faUL,u); /* sub wds:[0x56fa], ax */
    KG_T(0x28aa) goto L_28bd; /* jmp 0x28bd */
 L_28ac:
    KG_T(0x28ac) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x28af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x28b3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x28b6) PUSH16(0x28b9UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x28b9:
    KG_T(0x28b9) t=RW(SB[3]+0x56faUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56faUL,u); /* add wds:[0x56fa], ax */
 L_28bd:
    KG_T(0x28bd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ac6UL))&0xffffUL); /* mov si, wds:[0x4ac6] */
    KG_T(0x28c1) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56fcUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56fc] */
    KG_T(0x28c5) if (!SF) goto L_28de; /* jcc 0x28de */
    KG_T(0x28c7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x28c9) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x28cb) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x28ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x28d2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x28d5) PUSH16(0x28d8UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x28d8:
    KG_T(0x28d8) t=RW(SB[3]+0x56fcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56fcUL,u); /* sub wds:[0x56fc], ax */
    KG_T(0x28dc) goto L_28ef; /* jmp 0x28ef */
 L_28de:
    KG_T(0x28de) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x28e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x28e5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x28e8) PUSH16(0x28ebUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x28eb:
    KG_T(0x28eb) t=RW(SB[3]+0x56fcUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56fcUL,u); /* add wds:[0x56fc], ax */
 L_28ef:
    KG_T(0x28ef) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4ac8UL))&0xffffUL); /* mov si, wds:[0x4ac8] */
    KG_T(0x28f3) t=(R[6]&0xffffUL); v=RW(SB[3]+0x56feUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x56fe] */
    KG_T(0x28f7) if (!SF) goto L_2910; /* jcc 0x2910 */
    KG_T(0x28f9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x28fb) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x28fd) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2900) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x64c] */
    KG_T(0x2904) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2907) PUSH16(0x290aUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x290a:
    KG_T(0x290a) t=RW(SB[3]+0x56feUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x56feUL,u); /* sub wds:[0x56fe], ax */
    KG_T(0x290e) goto L_2921; /* jmp 0x2921 */
 L_2910:
    KG_T(0x2910) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2913) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
    KG_T(0x2917) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x291a) PUSH16(0x291dUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x291d:
    KG_T(0x291d) t=RW(SB[3]+0x56feUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x56feUL,u); /* add wds:[0x56fe], ax */
  case 0x2921: L_2921:
    KG_T(0x2921) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56ecUL))&0xffffUL); /* mov ax, wds:[0x56ec] */
    KG_T(0x2924) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2926) WB(SB[3]+0x26ccUL,(R[0]&0xffUL)); /* mov bds:[0x26cc], al */
    KG_T(0x2929) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56eeUL))&0xffffUL); /* mov ax, wds:[0x56ee] */
    KG_T(0x292c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x292e) WB(SB[3]+0x26cdUL,(R[0]&0xffUL)); /* mov bds:[0x26cd], al */
    KG_T(0x2931) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56f0UL))&0xffffUL); /* mov ax, wds:[0x56f0] */
    KG_T(0x2934) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2936) WB(SB[3]+0x26ceUL,(R[0]&0xffUL)); /* mov bds:[0x26ce], al */
    KG_T(0x2939) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56f2UL))&0xffffUL); /* mov ax, wds:[0x56f2] */
    KG_T(0x293c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x293e) WB(SB[3]+0x26cfUL,(R[0]&0xffUL)); /* mov bds:[0x26cf], al */
    KG_T(0x2941) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56f4UL))&0xffffUL); /* mov ax, wds:[0x56f4] */
    KG_T(0x2944) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2946) WB(SB[3]+0x26d0UL,(R[0]&0xffUL)); /* mov bds:[0x26d0], al */
    KG_T(0x2949) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56f6UL))&0xffffUL); /* mov ax, wds:[0x56f6] */
    KG_T(0x294c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x294e) WB(SB[3]+0x26d1UL,(R[0]&0xffUL)); /* mov bds:[0x26d1], al */
    KG_T(0x2951) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56f8UL))&0xffffUL); /* mov ax, wds:[0x56f8] */
    KG_T(0x2954) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2956) WB(SB[3]+0x26d2UL,(R[0]&0xffUL)); /* mov bds:[0x26d2], al */
    KG_T(0x2959) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56faUL))&0xffffUL); /* mov ax, wds:[0x56fa] */
    KG_T(0x295c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x295e) WB(SB[3]+0x26d3UL,(R[0]&0xffUL)); /* mov bds:[0x26d3], al */
    KG_T(0x2961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56fcUL))&0xffffUL); /* mov ax, wds:[0x56fc] */
    KG_T(0x2964) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2966) WB(SB[3]+0x26d4UL,(R[0]&0xffUL)); /* mov bds:[0x26d4], al */
    KG_T(0x2969) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56feUL))&0xffffUL); /* mov ax, wds:[0x56fe] */
    KG_T(0x296c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x296e) WB(SB[3]+0x26d5UL,(R[0]&0xffUL)); /* mov bds:[0x26d5], al */
    KG_T(0x2971) u=(RB(SB[3]+0x56ecUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x56ec], 0x1 */
    KG_T(0x2976) if (ZF) goto L_297d; /* jcc 0x297d */
    KG_T(0x2978) u=(RB(SB[3]+0x26c9UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x26c9UL,u); /* or bds:[0x26c9], 0x80 */
 L_297d:
    KG_T(0x297d) ; /* nop  */
    KG_T(0x297e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x297f) PUSH16(0x2982UL); { IP=0x2998; return 1; } /* call 0x2998 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2982:
    KG_T(0x2982) WB(SB[3]+0x26caUL,(R[0]&0xffUL)); /* mov bds:[0x26ca], al */
    KG_T(0x2985) ; /* nop  */
    KG_T(0x2986) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2987) PUSH16(0x298aUL); goto L_2b54; /* call 0x2b54 */
  case 0x298a:
    KG_T(0x298a) WB(SB[3]+0x4a3aUL,0x0UL); /* mov bds:[0x4a3a], 0x0 */
  case 0x298f:
    KG_T(0x298f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2990) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2991) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2993) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2994) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2998:
    KG_T(0x2998) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2999) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x299b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x299e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x299f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x29a0) t=RW(SB[3]+0x5476UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5476], 0x0 */
    KG_T(0x29a5) if (ZF) goto L_29ab; /* jcc 0x29ab */
    KG_T(0x29a7) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x29a9) goto L_29af; /* jmp 0x29af */
 L_29ab:
    KG_T(0x29ab) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a26UL))&0xffffUL); /* mov dx, wds:[0x4a26] */
 L_29af:
    KG_T(0x29af) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x29b1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x570eUL))&0xffffUL); /* mov di, wds:[0x570e] */
    KG_T(0x29b5) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x29b7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x29b9) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x29bb) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4a3cUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x4a3c] */
    KG_T(0x29bf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5712UL))&0xffffUL); /* mov si, wds:[0x5712] */
    KG_T(0x29c3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x29c5) if (ZF) goto L_2a46; /* jcc 0x2a46 */
    KG_T(0x29c7) t=RB(SB[3]+0x4a3aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a3a], 0x0 */
    KG_T(0x29cc) if (!ZF) goto L_2a46; /* jcc 0x2a46 */
    KG_T(0x29ce) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x29d0) if (SF==OF) goto L_2a0f; /* jcc 0x2a0f */
    KG_T(0x29d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x29d5) PUSH16(0x29d8UL); goto L_2b34; /* call 0x2b34 */
  case 0x29d8:
    KG_T(0x29d8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x29da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x29dd) t=(R[0]&0xffffUL); v=RW(SB[3]+0x36f8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x36f8] */
    KG_T(0x29e1) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x29e3) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x29e5) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x29e7) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x29e8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x29eb) PUSH16(0x29eeUL); goto L_2b34; /* call 0x2b34 */
  case 0x29ee:
    KG_T(0x29ee) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x29f0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x29f2) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x29f4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x29f7) PUSH16(0x29faUL); goto L_2b34; /* call 0x2b34 */
  case 0x29fa:
    KG_T(0x29fa) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x29fd) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x2a00) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2a02) PUSH16(0x2a05UL); goto L_2b14; /* call 0x2b14 */
  case 0x2a05:
    KG_T(0x2a05) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2a07) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2a09) t=RW(SB[3]+0x570eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x570eUL,u); /* sub wds:[0x570e], ax */
    KG_T(0x2a0d) goto L_2a46; /* jmp 0x2a46 */
 L_2a0f:
    KG_T(0x2a0f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2a12) PUSH16(0x2a15UL); goto L_2b34; /* call 0x2b34 */
  case 0x2a15:
    KG_T(0x2a15) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2a17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2a1a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x36f8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x36f8] */
    KG_T(0x2a1e) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2a20) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2a22) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2a24) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2a25) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2a28) PUSH16(0x2a2bUL); goto L_2b34; /* call 0x2b34 */
  case 0x2a2b:
    KG_T(0x2a2b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2a2d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a2f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x2a31) PUSH16(0x2a34UL); goto L_2b34; /* call 0x2b34 */
  case 0x2a34:
    KG_T(0x2a34) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x2a37) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x2a39) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x2a3b) PUSH16(0x2a3eUL); goto L_2b14; /* call 0x2b14 */
  case 0x2a3e:
    KG_T(0x2a3e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2a40) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2a42) t=RW(SB[3]+0x570eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x570eUL,u); /* add wds:[0x570e], ax */
 L_2a46:
    KG_T(0x2a46) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2a48) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2a49) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a4a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2a4c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2a4d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a50:
    KG_T(0x2a50) R[0]=(R[0]&0xffff0000UL)|((0x3706UL)&0xffffUL); /* mov ax, 0x3706 */
    KG_T(0x2a53) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2a54) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a55) ; /* nop  */
    KG_T(0x2a56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a57) PUSH16(0x2a5aUL); { IP=0x2c2a; return 1; } /* call 0x2c2a */
  case 0x2a5a:
    KG_T(0x2a5a) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2a5d) if (ZF) goto L_2a6c; /* jcc 0x2a6c */
    KG_T(0x2a5f) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
 L_2a62:
    KG_T(0x2a62) ; /* nop  */
    KG_T(0x2a63) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a64) PUSH16(0x2a67UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2a67:
    KG_T(0x2a67) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2a6a) goto L_2a96; /* jmp 0x2a96 */
 L_2a6c:
    KG_T(0x2a6c) u=(RB(SB[3]+0x4a8aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4a8a], 0x1 */
    KG_T(0x2a71) if (ZF) goto L_2a84; /* jcc 0x2a84 */
    KG_T(0x2a73) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3706UL))&0xffUL); /* mov bl, bds:[0x3706] */
    KG_T(0x2a77) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2a79) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x2a7c) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x2a7f) ; /* nop  */
    KG_T(0x2a80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a81) PUSH16(0x2a84UL); { IP=0x23a6; return 1; } /* call 0x23a6 */
  case 0x2a84: L_2a84:
    KG_T(0x2a84) ; /* nop  */
    KG_T(0x2a85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a86) PUSH16(0x2a89UL); goto L_2a98; /* call 0x2a98 */
  case 0x2a89:
    KG_T(0x2a89) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x2a8c) if (!ZF) goto L_2a93; /* jcc 0x2a93 */
    KG_T(0x2a8e) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x2a91) goto L_2a62; /* jmp 0x2a62 */
 L_2a93:
    KG_T(0x2a93) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2a96:
    KG_T(0x2a96) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a98: L_2a98:
    KG_T(0x2a98) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2a99) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2a9b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2a9e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a9f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2aa0) t=RB(SB[3]+0x3708UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3708], 0x7f */
    KG_T(0x2aa5) if (ZF) goto L_2ab0; /* jcc 0x2ab0 */
    KG_T(0x2aa7) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x3708UL))&0xffUL)<<8); /* mov ah, bds:[0x3708] */
    KG_T(0x2aab) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2aad) WW(SB[3]+0x570eUL,(R[0]&0xffffUL)); /* mov wds:[0x570e], ax */
 L_2ab0:
    KG_T(0x2ab0) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3709UL))&0xffUL); /* mov cl, bds:[0x3709] */
    KG_T(0x2ab4) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2ab6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x370aUL))&0xffffUL); /* mov ax, wds:[0x370a] */
    KG_T(0x2ab9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2abc) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x2abe) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2ac1) if (!ZF) goto L_2b01; /* jcc 0x2b01 */
 L_2ac3:
    KG_T(0x2ac3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2ac5) ; /* nop  */
    KG_T(0x2ac6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ac7) PUSH16(0x2acaUL); { IP=0x2c80; return 1; } /* call 0x2c80 */
  case 0x2aca:
    KG_T(0x2aca) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2acc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2acf) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2ad1) if (ZF) goto L_2af4; /* jcc 0x2af4 */
    KG_T(0x2ad3) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2ad6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x2ada) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2adc) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2adf) if (!ZF) goto L_2b01; /* jcc 0x2b01 */
    KG_T(0x2ae1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x2ae5) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x2ae8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x2aec) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2aed) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2af0) if (ZF) goto L_2ac3; /* jcc 0x2ac3 */
    KG_T(0x2af2) goto L_2b01; /* jmp 0x2b01 */
 L_2af4:
    KG_T(0x2af4) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x2af7) ; /* nop  */
    KG_T(0x2af8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2af9) PUSH16(0x2afcUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2afc:
    KG_T(0x2afc) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2aff) goto L_2b0e; /* jmp 0x2b0e */
 L_2b01:
    KG_T(0x2b01) WW(SB[3]+0x5712UL,(R[1]&0xffffUL)); /* mov wds:[0x5712], cx */
    KG_T(0x2b05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2b08) WW(SB[3]+0x36f8UL,(R[0]&0xffffUL)); /* mov wds:[0x36f8], ax */
    KG_T(0x2b0b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2b0e:
    KG_T(0x2b0e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b0f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2b10) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2b12) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2b13) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2b14: L_2b14:
    KG_T(0x2b14) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2b15) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b17) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2b1a) if (ZF) goto L_2b29; /* jcc 0x2b29 */
    KG_T(0x2b1c) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2b1e) if (SF==OF) goto L_2b24; /* jcc 0x2b24 */
    KG_T(0x2b20) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b22) goto L_2b31; /* jmp 0x2b31 */
 L_2b24:
    KG_T(0x2b24) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2b27) goto L_2b31; /* jmp 0x2b31 */
 L_2b29:
    KG_T(0x2b29) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2b2b) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2b2d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x84cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x84c] */
 L_2b31:
    KG_T(0x2b31) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b32) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2b34: L_2b34:
    KG_T(0x2b34) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2b35) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b37) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2b3a) if (ZF) goto L_2b49; /* jcc 0x2b49 */
    KG_T(0x2b3c) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2b3e) if (SF==OF) goto L_2b44; /* jcc 0x2b44 */
    KG_T(0x2b40) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b42) goto L_2b51; /* jmp 0x2b51 */
 L_2b44:
    KG_T(0x2b44) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2b47) goto L_2b51; /* jmp 0x2b51 */
 L_2b49:
    KG_T(0x2b49) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2b4b) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2b4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x64cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x64c] */
 L_2b51:
    KG_T(0x2b51) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2b52) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2b54: L_2b54:
    KG_T(0x2b54) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2b55) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2b57) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2b5a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2b5b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2b5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2b5f) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2b61) t=(R[0]&0xffffUL); v=RW(SB[3]+0x36f2UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x36f2] */
    KG_T(0x2b65) t=(R[2]&0xffffUL); v=RW(SB[3]+0x36f4UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x36f4] */
    KG_T(0x2b69) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2b6b) ; /* nop  */
    KG_T(0x2b6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b6d) PUSH16(0x2b70UL); { IP=0xcd88; return 1; } /* call 0xcd88 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2b70:
    KG_T(0x2b70) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2b73) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2b76) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x2b78) if (!ZF) goto L_2b7f; /* jcc 0x2b7f */
    KG_T(0x2b7a) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2b7d) if ((CF||ZF)) goto L_2b92; /* jcc 0x2b92 */
 L_2b7f:
    KG_T(0x2b7f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x2b84) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x2b86) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b87) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x2b8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b8b) ; /* nop  */
    KG_T(0x2b8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b8d) PUSH16(0x2b90UL); { IP=0xcd6a; return 1; } /* call 0xcd6a */
  case 0x2b90:
    KG_T(0x2b90) goto L_2b97; /* jmp 0x2b97 */
 L_2b92:
    KG_T(0x2b92) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_2b97:
    KG_T(0x2b97) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d76UL))&0xffffUL); /* mov ax, wds:[0x4d76] */
    KG_T(0x2b9a) PUSH16(0x2b9dUL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2b9d:
    KG_T(0x2b9d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2b9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2ba2) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2ba3) PUSH16(0x2ba6UL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2ba6:
    KG_T(0x2ba6) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x2ba8) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2baa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5442UL))&0xffffUL); /* mov si, wds:[0x5442] */
    KG_T(0x2bae) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x2bb0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a96UL))&0xffffUL); /* mov ax, wds:[0x4a96] */
    KG_T(0x2bb3) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2bb5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2bb7) if (!SF) goto L_2beb; /* jcc 0x2beb */
    KG_T(0x2bb9) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2bbd) if (ZF) goto L_2bd2; /* jcc 0x2bd2 */
    KG_T(0x2bbf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2bc1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2bc3) PUSH16(0x2bc6UL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2bc6:
    KG_T(0x2bc6) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2bc8) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2bcb) PUSH16(0x2bceUL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2bce:
    KG_T(0x2bce) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2bd0) goto L_2be5; /* jmp 0x2be5 */
 L_2bd2:
    KG_T(0x2bd2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2bd4) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2bd6) PUSH16(0x2bd9UL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2bd9:
    KG_T(0x2bd9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2bdb) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2bde) PUSH16(0x2be1UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2be1:
    KG_T(0x2be1) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2be3) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2be5:
    KG_T(0x2be5) t=RW(SB[3]+0x4a96UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4a96UL,u); /* sub wds:[0x4a96], ax */
    KG_T(0x2be9) goto L_2c1b; /* jmp 0x2c1b */
 L_2beb:
    KG_T(0x2beb) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2bed) if ((ZF||(SF!=OF))) goto L_2c1b; /* jcc 0x2c1b */
    KG_T(0x2bef) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2bf3) if (ZF) goto L_2c06; /* jcc 0x2c06 */
    KG_T(0x2bf5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2bf7) PUSH16(0x2bfaUL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2bfa:
    KG_T(0x2bfa) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2bfc) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2bff) PUSH16(0x2c02UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2c02:
    KG_T(0x2c02) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2c04) goto L_2c17; /* jmp 0x2c17 */
 L_2c06:
    KG_T(0x2c06) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2c08) PUSH16(0x2c0bUL); { IP=0x2b34; return 1; } /* call 0x2b34 */
  case 0x2c0b:
    KG_T(0x2c0b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2c0d) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2c10) PUSH16(0x2c13UL); { IP=0x2b14; return 1; } /* call 0x2b14 */
  case 0x2c13:
    KG_T(0x2c13) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2c15) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2c17:
    KG_T(0x2c17) t=RW(SB[3]+0x4a96UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4a96UL,u); /* add wds:[0x4a96], ax */
 L_2c1b:
    KG_T(0x2c1b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a97UL))&0xffUL); /* mov al, bds:[0x4a97] */
    KG_T(0x2c1e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2c20) WW(SB[3]+0x62ccUL,(R[0]&0xffffUL)); /* mov wds:[0x62cc], ax */
    KG_T(0x2c23) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2c24) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2c25) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2c27) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2c28) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2c2a:
    KG_T(0x2c2a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2c2b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2c2d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2c30) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2c31) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2c32) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2c34) ; /* nop  */
    KG_T(0x2c35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c36) PUSH16(0x2c39UL); goto L_2c80; /* call 0x2c80 */
  case 0x2c39:
    KG_T(0x2c39) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2c3c) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2c3e) if (!ZF) goto L_2c4d; /* jcc 0x2c4d */
    KG_T(0x2c40) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x2c43) ; /* nop  */
    KG_T(0x2c44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c45) PUSH16(0x2c48UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2c48:
    KG_T(0x2c48) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2c4b) goto L_2c67; /* jmp 0x2c67 */
 L_2c4d:
    KG_T(0x2c4d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2c50) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c51) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2c53) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2c55) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2c58) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2c59) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2c5a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2c5b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2c5c) u=(RW(SB[3]+0x56b2UL)+1)&0xffffUL; WW(SB[3]+0x56b2UL,u); /* inc wds:[0x56b2] */
    KG_T(0x2c60) u=(RW(SB[3]+0x47a0UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x47a0UL,u); /* dec wds:[0x47a0] */
    KG_T(0x2c64) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2c67:
    KG_T(0x2c67) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2c68) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2c69) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2c6b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2c6c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2c70:
    KG_T(0x2c70) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2c73) t=(R[0]&0xffffUL); v=RW(SB[3]+0x56b2UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x56b2] */
    KG_T(0x2c77) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2c79) t=(R[0]&0xffffUL); v=0x26f2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x26f2 */
    KG_T(0x2c7c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2c7e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2c80: L_2c80:
    KG_T(0x2c80) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2c81) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2c82) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2c84) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2c86:
    KG_T(0x2c86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3704UL))&0xffffUL); /* mov ax, wds:[0x3704] */
    KG_T(0x2c89) t=(R[0]&0xffffUL); v=RW(SB[3]+0x56b2UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x56b2] */
    KG_T(0x2c8d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2c8f) if ((ZF||(SF!=OF))) goto L_2ca4; /* jcc 0x2ca4 */
    KG_T(0x2c91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56b2UL))&0xffffUL); /* mov ax, wds:[0x56b2] */
    KG_T(0x2c94) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2c96) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2c99) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2c9b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2c9d) t=RW(SB[3]+((R[3]+0x26f6UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x26f6], 0xffff */
    KG_T(0x2ca2) if (!ZF) goto L_2cb2; /* jcc 0x2cb2 */
 L_2ca4:
    KG_T(0x2ca4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2ca6) ; /* nop  */
    KG_T(0x2ca7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ca8) PUSH16(0x2cabUL); { IP=0x2d5a; return 1; } /* call 0x2d5a */
  case 0x2cab:
    KG_T(0x2cab) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2cad) if (ZF) goto L_2cc1; /* jcc 0x2cc1 */
    KG_T(0x2caf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2cb0) goto L_2c86; /* jmp 0x2c86 */
 L_2cb2:
    KG_T(0x2cb2) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2cb4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x56b2UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x56b2] */
    KG_T(0x2cb8) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2cba) t=(R[0]&0xffffUL); v=0x26f2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x26f2 */
    KG_T(0x2cbd) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2cbf) goto L_2ccc; /* jmp 0x2ccc */
 L_2cc1:
    KG_T(0x2cc1) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x2cc4) ; /* nop  */
    KG_T(0x2cc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2cc6) PUSH16(0x2cc9UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2cc9:
    KG_T(0x2cc9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2ccb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_2ccc:
    KG_T(0x2ccc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ccd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2cce) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2cd0:
    KG_T(0x2cd0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2cd1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2cd3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2cd4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2cd5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aacUL))&0xffffUL); /* mov ax, wds:[0x4aac] */
    KG_T(0x2cd8) t=RW(SB[3]+0x3786UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3786], ax */
    KG_T(0x2cdc) if (!ZF) goto L_2cea; /* jcc 0x2cea */
    KG_T(0x2cde) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x2ce1) ; /* nop  */
    KG_T(0x2ce2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ce3) PUSH16(0x2ce6UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2ce6:
    KG_T(0x2ce6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2ce8) goto L_2d03; /* jmp 0x2d03 */
 L_2cea:
    KG_T(0x2cea) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x2ced) IMUL1(16,RW(SB[3]+0x4aacUL)); /* imul wds:[0x4aac] */
    KG_T(0x2cf1) t=(R[0]&0xffffUL); v=0x3560UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3560 */
    KG_T(0x2cf4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2cf6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2cf9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2cfa) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2cfb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2cfc) u=(RW(SB[3]+0x4aacUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4aacUL,u); /* inc wds:[0x4aac] */
    KG_T(0x2d00) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2d03:
    KG_T(0x2d03) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d04) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2d05) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2d07) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2d08) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2d0c:
    KG_T(0x2d0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2d0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2d0f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2d12) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2d13) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d14) ; /* nop  */
    KG_T(0x2d15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d16) PUSH16(0x2d19UL); { IP=0x2dde; return 1; } /* call 0x2dde */
  case 0x2d19:
    KG_T(0x2d19) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2d1c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2d1f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2d21) if (ZF) { IP=0x2d47; return 1; } /* jcc 0x2d47 */
    KG_T(0x2d23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2d26) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x2d29) if (ZF) { IP=0x2d47; return 1; } /* jcc 0x2d47 */
    KG_T(0x2d2b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2d2e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2d31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2d32) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2d34) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2d36) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2d39) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2d3a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2d3b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2d3c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2d3d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2d3e) u=(RW(SB[3]+0x4aaaUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4aaaUL,u); /* inc wds:[0x4aaa] */
    KG_T(0x2d42) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x2d45) { IP=0x2d52; return 1; } /* jmp 0x2d52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2d47:
    KG_T(0x2d47) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x2d4a) ; /* nop  */
    KG_T(0x2d4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d4c) PUSH16(0x2d4fUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2d4f:
    KG_T(0x2d4f) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
  case 0x2d52:
    KG_T(0x2d52) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d53) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2d54) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2d56) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2d57) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2d5a:
    KG_T(0x2d5a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2d5b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2d5d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2d60) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2d61) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d62) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2d64) if ((ZF||(SF!=OF))) goto L_2d7d; /* jcc 0x2d7d */
    KG_T(0x2d66) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4aaaUL))&0xffffUL); /* mov cx, wds:[0x4aaa] */
    KG_T(0x2d6a) t=RW(SB[3]+0x3718UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3718], cx */
    KG_T(0x2d6e) if (!ZF) goto L_2d7d; /* jcc 0x2d7d */
    KG_T(0x2d70) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
 L_2d73:
    KG_T(0x2d73) ; /* nop  */
    KG_T(0x2d74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d75) PUSH16(0x2d78UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2d78:
    KG_T(0x2d78) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2d7a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2d7b) goto L_2dd8; /* jmp 0x2dd8 */
 L_2d7d:
    KG_T(0x2d7d) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2d7f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2d81) if (SF==OF) goto L_2d87; /* jcc 0x2d87 */
    KG_T(0x2d83) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2d85) goto L_2dc9; /* jmp 0x2dc9 */
 L_2d87:
    KG_T(0x2d87) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2d89:
    KG_T(0x2d89) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2d8b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4aaaUL))&0xffffUL); /* mov bx, wds:[0x4aaa] */
    KG_T(0x2d8f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2d91) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x2d94) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2d96) t=RW(SB[3]+((R[3]+0x3058UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3058], 0xffff */
    KG_T(0x2d9b) if (!ZF) goto L_2dbd; /* jcc 0x2dbd */
    KG_T(0x2d9d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x2da0) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2da2) u=(RB(SB[3]+((R[3]+0x305dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x305d], 0xf0 */
    KG_T(0x2da7) if (!ZF) goto L_2dbd; /* jcc 0x2dbd */
    KG_T(0x2da9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2dac) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2dae) t=(R[0]&0xffffUL); v=0x3056UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3056 */
    KG_T(0x2db1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2db2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2db3) ; /* nop  */
    KG_T(0x2db4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2db5) PUSH16(0x2db8UL); { IP=0x1f90; return 1; } /* call 0x1f90 */
  case 0x2db8:
    KG_T(0x2db8) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2dbb) if (!ZF) goto L_2dc4; /* jcc 0x2dc4 */
 L_2dbd:
    KG_T(0x2dbd) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2dbe) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x2dc0) if ((ZF||(SF!=OF))) goto L_2d89; /* jcc 0x2d89 */
    KG_T(0x2dc2) goto L_2dc9; /* jmp 0x2dc9 */
 L_2dc4:
    KG_T(0x2dc4) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x2dc7) goto L_2d73; /* jmp 0x2d73 */
 L_2dc9:
    KG_T(0x2dc9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2dcb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aaaUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x4aaa] */
    KG_T(0x2dcf) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2dd1) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2dd3) t=(R[0]&0xffffUL); v=0x3056UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3056 */
    KG_T(0x2dd6) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2dd8:
    KG_T(0x2dd8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2dd9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2dda) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ddc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ddd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2dde:
    KG_T(0x2dde) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aaaUL))&0xffffUL); /* mov ax, wds:[0x4aaa] */
    KG_T(0x2de1) t=RW(SB[3]+0x3718UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3718], ax */
    KG_T(0x2de5) if (!ZF) goto L_2dec; /* jcc 0x2dec */
 L_2de7:
    KG_T(0x2de7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2de9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2dea) goto L_2e2b; /* jmp 0x2e2b */
 L_2dec:
    KG_T(0x2dec) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2dee) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2df0) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2df2) t=RW(SB[3]+((R[3]+0x3058UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x3058], 0xffff */
    KG_T(0x2df7) if (!ZF) goto L_2e1f; /* jcc 0x2e1f */
    KG_T(0x2df9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2dfb) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2dfd) u=(RB(SB[3]+((R[3]+0x305dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x305d], 0xf0 */
    KG_T(0x2e02) if (!ZF) goto L_2e1f; /* jcc 0x2e1f */
    KG_T(0x2e04) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2e06) t=(R[0]&0xffffUL); v=0x3056UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3056 */
    KG_T(0x2e09) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2e0a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2e0b) ; /* nop  */
    KG_T(0x2e0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e0d) PUSH16(0x2e10UL); { IP=0x1f90; return 1; } /* call 0x1f90 */
  case 0x2e10:
    KG_T(0x2e10) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2e13) if (ZF) goto L_2e1f; /* jcc 0x2e1f */
    KG_T(0x2e15) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x2e18) ; /* nop  */
    KG_T(0x2e19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e1a) PUSH16(0x2e1dUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x2e1d:
    KG_T(0x2e1d) goto L_2de7; /* jmp 0x2de7 */
 L_2e1f:
    KG_T(0x2e1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aaaUL))&0xffffUL); /* mov ax, wds:[0x4aaa] */
    KG_T(0x2e22) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2e24) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2e26) t=(R[0]&0xffffUL); v=0x3056UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3056 */
    KG_T(0x2e29) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2e2b:
    KG_T(0x2e2b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2e2c:
    KG_T(0x2e2c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2e2d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2e2f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2e32) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2e33) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2e34) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2e37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2e3a) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2e3c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e3e) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2e40) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2e42) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e43) if (ZF) goto L_2e59; /* jcc 0x2e59 */
    KG_T(0x2e45) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e46) if (ZF) goto L_2e74; /* jcc 0x2e74 */
    KG_T(0x2e48) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e49) if (ZF) goto L_2e59; /* jcc 0x2e59 */
    KG_T(0x2e4b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e4c) if (ZF) goto L_2e74; /* jcc 0x2e74 */
    KG_T(0x2e4e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e4f) if (ZF) goto L_2e59; /* jcc 0x2e59 */
    KG_T(0x2e51) WW(SB[3]+0x4a7aUL,0xffffUL); /* mov wds:[0x4a7a], 0xffff */
    KG_T(0x2e57) goto L_2e87; /* jmp 0x2e87 */
 L_2e59:
    KG_T(0x2e59) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2e5b) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2e5f) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2e63) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2e65) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2e67) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2e6a) WW(SB[3]+0x4a7aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7a], ax */
    KG_T(0x2e6d) ; /* nop  */
    KG_T(0x2e6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e6f) PUSH16(0x2e72UL); { IP=0x2f7e; return 1; } /* call 0x2f7e */
  case 0x2e72:
    KG_T(0x2e72) goto L_2e87; /* jmp 0x2e87 */
 L_2e74:
    KG_T(0x2e74) R[7]=(R[7]&0xffff0000UL)|((0x56c6UL)&0xffffUL); /* mov di, 0x56c6 */
    KG_T(0x2e77) R[6]=(R[6]&0xffff0000UL)|((0x4ab6UL)&0xffffUL); /* mov si, 0x4ab6 */
    KG_T(0x2e7a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2e7b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2e7c) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2e7f) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2e81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62c6UL))&0xffffUL); /* mov ax, wds:[0x62c6] */
    KG_T(0x2e84) WW(SB[3]+0x4a7aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7a], ax */
 L_2e87:
    KG_T(0x2e87) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2e8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2e8d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2e8f) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2e91) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2e93) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2e95) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e96) if (ZF) goto L_2eae; /* jcc 0x2eae */
    KG_T(0x2e98) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e99) if (SF!=OF) goto L_2ea6; /* jcc 0x2ea6 */
    KG_T(0x2e9b) if (OF) goto L_2ea6; /* jcc 0x2ea6 */
    KG_T(0x2e9d) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2e9e) if ((ZF||(SF!=OF))) goto L_2ec3; /* jcc 0x2ec3 */
    KG_T(0x2ea0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2ea1) if (ZF) goto L_2ee2; /* jcc 0x2ee2 */
    KG_T(0x2ea3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2ea4) if (ZF) goto L_2ef0; /* jcc 0x2ef0 */
 L_2ea6:
    KG_T(0x2ea6) WW(SB[3]+0x62c6UL,0xffffUL); /* mov wds:[0x62c6], 0xffff */
    KG_T(0x2eac) { IP=0x2f09; return 1; } /* jmp 0x2f09 */
 L_2eae:
    KG_T(0x2eae) R[7]=(R[7]&0xffff0000UL)|((0x4ab6UL)&0xffffUL); /* mov di, 0x4ab6 */
    KG_T(0x2eb1) R[6]=(R[6]&0xffff0000UL)|((0x56c6UL)&0xffffUL); /* mov si, 0x56c6 */
    KG_T(0x2eb4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2eb5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2eb6) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2eb9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2ebb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a7aUL))&0xffffUL); /* mov ax, wds:[0x4a7a] */
    KG_T(0x2ebe) WW(SB[3]+0x62c6UL,(R[0]&0xffffUL)); /* mov wds:[0x62c6], ax */
    KG_T(0x2ec1) { IP=0x2f09; return 1; } /* jmp 0x2f09 */
 L_2ec3:
    KG_T(0x2ec3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5708UL))&0xffffUL); /* mov ax, wds:[0x5708] */
    KG_T(0x2ec6) u=((R[0]&0xffffUL))|(RW(SB[3]+0x5706UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x5706] */
    KG_T(0x2eca) if (!ZF) goto L_2ed2; /* jcc 0x2ed2 */
    KG_T(0x2ecc) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2ecf) { IP=0x2f76; return 1; } /* jmp 0x2f76 */
 L_2ed2:
    KG_T(0x2ed2) t=RW(SB[3]+0x5706UL); v=RW(SB[3]+((0x5706UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5706] */
    KG_T(0x2ed6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2ed8) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2edc) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x2ee0) goto L_2efa; /* jmp 0x2efa */
 L_2ee2:
    KG_T(0x2ee2) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2ee4) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2ee6) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[si+0x2] */
    KG_T(0x2eea) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x2eee) goto L_2efa; /* jmp 0x2efa */
 L_2ef0:
    KG_T(0x2ef0) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2ef2) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x2ef6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_2efa:
    KG_T(0x2efa) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2efc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2efe) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x2f01) WW(SB[3]+0x62c6UL,(R[0]&0xffffUL)); /* mov wds:[0x62c6], ax */
    KG_T(0x2f04) ; /* nop  */
    KG_T(0x2f05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f06) PUSH16(0x2f09UL); { IP=0x2f8e; return 1; } /* call 0x2f8e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2f09:
    KG_T(0x2f09) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2f0c) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x2f10) if (ZF) goto L_2f6e; /* jcc 0x2f6e */
    KG_T(0x2f12) t=RW(SB[3]+0x4a9aUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a9a], 0xffb0 */
    KG_T(0x2f17) if (SF==OF) goto L_2f6e; /* jcc 0x2f6e */
    KG_T(0x2f19) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2f1b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_2f1f:
    KG_T(0x2f1f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x2f22) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2f24) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2f26) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x56c6UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x56c6] */
    KG_T(0x2f2a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4ab6UL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4ab6] */
    KG_T(0x2f2e) if (!SF) goto L_2f34; /* jcc 0x2f34 */
    KG_T(0x2f30) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x2f32) goto L_2f36; /* jmp 0x2f36 */
 L_2f34:
    KG_T(0x2f34) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_2f36:
    KG_T(0x2f36) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x2f39) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x2f3d) if ((CF||ZF)) goto L_2f1f; /* jcc 0x2f1f */
    KG_T(0x2f3f) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2f41) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x2f43) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2f45) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x2f47) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x2f49) t=(R[6]&0xffffUL); v=RW(SB[3]+0x26deUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x26de] */
    KG_T(0x2f4d) if ((ZF||(SF!=OF))) goto L_2f6e; /* jcc 0x2f6e */
    KG_T(0x2f4f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x26deUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x26de] */
    KG_T(0x2f53) t=RW(SB[3]+0x26deUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x26deUL,u); /* add wds:[0x26de], si */
    KG_T(0x2f57) t=RW(SB[3]+0x3716UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3716UL,u); /* add wds:[0x3716], si */
    KG_T(0x2f5b) t=RW(SB[3]+0x36f6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x36f6UL,u); /* add wds:[0x36f6], si */
    KG_T(0x2f5f) t=RW(SB[3]+0x36f8UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x36f8UL,u); /* add wds:[0x36f8], si */
    KG_T(0x2f63) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2f65) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2f66) t=RW(SB[3]+0x36f2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x36f2UL,u); /* add wds:[0x36f2], ax */
    KG_T(0x2f6a) t=RW(SB[3]+0x36f4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x36f4UL,u); /* adc wds:[0x36f4], dx */
 L_2f6e:
    KG_T(0x2f6e) WB(SB[3]+0x4a3aUL,0x1UL); /* mov bds:[0x4a3a], 0x1 */
    KG_T(0x2f73) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x2f76:
    KG_T(0x2f76) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f77) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f78) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2f7a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2f7b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2f7e:
    KG_T(0x2f7e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f80) R[0]=(R[0]&0xffff0000UL)|((0x56c6UL)&0xffffUL); /* mov ax, 0x56c6 */
    KG_T(0x2f83) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2f84) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2f85) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2f87) ; /* nop  */
    KG_T(0x2f88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f89) PUSH16(0x2f8cUL); goto L_2f9e; /* call 0x2f9e */
  case 0x2f8c:
    KG_T(0x2f8c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f8e:
    KG_T(0x2f8e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f90) R[0]=(R[0]&0xffff0000UL)|((0x4ab6UL)&0xffffUL); /* mov ax, 0x4ab6 */
    KG_T(0x2f93) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2f94) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2f95) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2f97) ; /* nop  */
    KG_T(0x2f98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f99) PUSH16(0x2f9cUL); goto L_2f9e; /* call 0x2f9e */
  case 0x2f9c:
    KG_T(0x2f9c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2f9e: L_2f9e:
    KG_T(0x2f9e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f9f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2fa1) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x2fa4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fa5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2fa6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2fa7) R[0]=(R[0]&0xffff0000UL)|((0x78UL)&0xffffUL); /* mov ax, 0x78 */
    KG_T(0x2faa) IMUL1(16,RW(SB[3]+0x4a36UL)); /* imul wds:[0x4a36] */
    KG_T(0x2fae) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x2fb1) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2fb4) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2fb6) t=(R[0]&0xffffUL); v=0xfb50UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xfb50 */
    KG_T(0x2fb9) R[1]=(R[1]&0xffff0000UL)|((0x1a8UL)&0xffffUL); /* mov cx, 0x1a8 */
    KG_T(0x2fbc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2fbe) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x2fc1) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2fc3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x2fc6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x2fc9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2fcc) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x2fcf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2fd1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_2fd4:
    KG_T(0x2fd4) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x2fd7) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x2fd9) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2fdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2fde) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x2fdf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2fe1) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2fe4) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2fe6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2fe7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2fe8) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x2feb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2fec) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x2fef) if (SF!=OF) goto L_2fd4; /* jcc 0x2fd4 */
    KG_T(0x2ff1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ff2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ff3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ff5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ff6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2ffa:
    KG_T(0x2ffa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2ffb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2ffd) ; /* nop  */
    KG_T(0x2ffe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fff) PUSH16(0x3002UL); goto L_3028; /* call 0x3028 */
  case 0x3002:
    KG_T(0x3002) u=(RB(SB[3]+0x4a7eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4a7e], 0x1 */
    KG_T(0x3007) if (ZF) goto L_3017; /* jcc 0x3017 */
    KG_T(0x3009) t=RB(SB[3]+0x26c8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26c8], 0xff */
    KG_T(0x300e) if (!ZF) goto L_3022; /* jcc 0x3022 */
    KG_T(0x3010) t=RB(SB[3]+0x26c9UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26c9], 0xff */
    KG_T(0x3015) if (!ZF) goto L_3022; /* jcc 0x3022 */
 L_3017:
    KG_T(0x3017) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x301a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x301d) ; /* nop  */
    KG_T(0x301e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x301f) PUSH16(0x3022UL); { IP=0xc782; return 1; } /* call 0xc782 */
  case 0x3022: L_3022:
    KG_T(0x3022) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3024) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3025) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3028: L_3028:
    KG_T(0x3028) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3029) t=RB(SB[3]+0x26c8UL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26c8], 0xff */
    KG_T(0x302e) if (ZF) goto L_303a; /* jcc 0x303a */
    KG_T(0x3030) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26caUL))&0xffUL); /* mov al, bds:[0x26ca] */
    KG_T(0x3033) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x3034) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3036) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3038) if (!ZF) goto L_303d; /* jcc 0x303d */
 L_303a:
    KG_T(0x303a) { IP=0x3170; return 1; } /* jmp 0x3170 */
 L_303d:
    KG_T(0x303d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26ccUL))&0xffUL); /* mov bl, bds:[0x26cc] */
    KG_T(0x3041) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3043) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3045) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x44a] */
    KG_T(0x3049) u=(RB(SB[3]+0x26c9UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x26c9], 0x80 */
    KG_T(0x304e) if (ZF) goto L_3062; /* jcc 0x3062 */
    KG_T(0x3050) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26ccUL))&0xffUL); /* mov bl, bds:[0x26cc] */
    KG_T(0x3054) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3056) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3058) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x44cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x44c] */
    KG_T(0x305c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x305e) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x3060) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
 L_3062:
    KG_T(0x3062) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26cdUL))&0xffUL); /* mov bl, bds:[0x26cd] */
    KG_T(0x3066) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3068) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x306a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x306e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26ceUL))&0xffUL); /* mov bl, bds:[0x26ce] */
    KG_T(0x3072) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3074) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3076) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x307a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26cfUL))&0xffUL); /* mov bl, bds:[0x26cf] */
    KG_T(0x307e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3080) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3082) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x3086) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d0UL))&0xffUL); /* mov bl, bds:[0x26d0] */
    KG_T(0x308a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x308c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x308e) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x3092) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d1UL))&0xffUL); /* mov bl, bds:[0x26d1] */
    KG_T(0x3096) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3098) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x309a) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x309e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d2UL))&0xffUL); /* mov bl, bds:[0x26d2] */
    KG_T(0x30a2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x30a4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x30a6) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x30aa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d3UL))&0xffUL); /* mov bl, bds:[0x26d3] */
    KG_T(0x30ae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x30b0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x30b2) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x30b6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d4UL))&0xffUL); /* mov bl, bds:[0x26d4] */
    KG_T(0x30ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x30bc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x30be) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x30c0) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x30c4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x26d5UL))&0xffUL); /* mov bl, bds:[0x26d5] */
    KG_T(0x30c8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x30ca) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x30cc) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x44aUL)&0xffffUL)); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[bx+0x44a] */
    KG_T(0x30d0) t=(R[2]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x10 */
    KG_T(0x30d3) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  } /* sar dx, cl */
    KG_T(0x30d5) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x30d7) u=(RB(SB[3]+0x26c8UL))&(0x20UL); ZF=(u)==0; /* test bds:[0x26c8], 0x20 */
    KG_T(0x30dc) if (ZF) { IP=0x3154; return 1; } /* jcc 0x3154 */
    KG_T(0x30de) u=(RB(SB[3]+0x26c8UL))&(0x10UL); ZF=(u)==0; /* test bds:[0x26c8], 0x10 */
    KG_T(0x30e3) if (ZF) goto L_30f1; /* jcc 0x30f1 */
    KG_T(0x30e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c8UL))&0xffUL); /* mov al, bds:[0x26c8] */
    KG_T(0x30e8) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x30ea) u=((R[0]&0xffUL))|(0xe0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0xe0 */
    KG_T(0x30ec) WB(SB[3]+0x26c8UL,(R[0]&0xffUL)); /* mov bds:[0x26c8], al */
    KG_T(0x30ef) { IP=0x3154; return 1; } /* jmp 0x3154 */
 L_30f1:
    KG_T(0x30f1) t=RB(SB[3]+0x26cbUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x26cb], 0x6e */
    KG_T(0x30f6) if (!ZF) goto L_3104; /* jcc 0x3104 */
    KG_T(0x30f8) WB(SB[3]+0x26c8UL,0xe8UL); /* mov bds:[0x26c8], 0xe8 */
    KG_T(0x30fd) WB(SB[3]+0x26cbUL,0xdUL); /* mov bds:[0x26cb], 0xd */
    KG_T(0x3102) { IP=0x314f; return 1; } /* jmp 0x314f */
 L_3104:
    KG_T(0x3104) t=RB(SB[3]+0x26cbUL); v=0xa0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26cb], 0xa0 */
    KG_T(0x3109) if ((CF||ZF)) { IP=0x3118; return 1; } /* jcc 0x3118 */
    KG_T(0x310b) WB(SB[3]+0x26c8UL,0xeeUL); /* mov bds:[0x26c8], 0xee */
    KG_T(0x3110) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
  case 0x3112:
    KG_T(0x3112) t=RB(SB[3]+0x26cbUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); WB(SB[3]+0x26cbUL,u);  } /* shr bds:[0x26cb], cl */
    KG_T(0x3116) { IP=0x314f; return 1; } /* jmp 0x314f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3118:
    KG_T(0x3118) t=RB(SB[3]+0x26cbUL); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26cb], 0x50 */
    KG_T(0x311d) if ((CF||ZF)) goto L_3128; /* jcc 0x3128 */
    KG_T(0x311f) WB(SB[3]+0x26c8UL,0xe8UL); /* mov bds:[0x26c8], 0xe8 */
    KG_T(0x3124) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3126) { IP=0x3112; return 1; } /* jmp 0x3112 */
 L_3128:
    KG_T(0x3128) t=RB(SB[3]+0x26cbUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26cb], 0x28 */
    KG_T(0x312d) if ((CF||ZF)) goto L_3138; /* jcc 0x3138 */
    KG_T(0x312f) WB(SB[3]+0x26c8UL,0xe4UL); /* mov bds:[0x26c8], 0xe4 */
    KG_T(0x3134) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x3136) { IP=0x3112; return 1; } /* jmp 0x3112 */
 L_3138:
    KG_T(0x3138) t=RB(SB[3]+0x26cbUL); v=0x14UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x26cb], 0x14 */
    KG_T(0x313d) if ((CF||ZF)) goto L_314a; /* jcc 0x314a */
    KG_T(0x313f) WB(SB[3]+0x26c8UL,0xe2UL); /* mov bds:[0x26c8], 0xe2 */
    KG_T(0x3144) t=RB(SB[3]+0x26cbUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); WB(SB[3]+0x26cbUL,u);  /* shr bds:[0x26cb], 0x1 */
    KG_T(0x3148) goto L_314f; /* jmp 0x314f */
 L_314a:
    KG_T(0x314a) WB(SB[3]+0x26c8UL,0xe1UL); /* mov bds:[0x26c8], 0xe1 */
  case 0x314f: L_314f:
    KG_T(0x314f) WB(SB[3]+0x26c9UL,0x0UL); /* mov bds:[0x26c9], 0x0 */
  case 0x3154:
    KG_T(0x3154) u=((R[6]&0xffffUL))&(0xff00UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test si, 0xff00 */
    KG_T(0x3158) if (ZF) goto L_316b; /* jcc 0x316b */
    KG_T(0x315a) t=(R[6]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xff */
    KG_T(0x315e) if ((ZF||(SF!=OF))) goto L_3165; /* jcc 0x3165 */
    KG_T(0x3160) R[6]=(R[6]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov si, 0xff */
    KG_T(0x3163) goto L_316b; /* jmp 0x316b */
 L_3165:
    KG_T(0x3165) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3167) if (SF==OF) goto L_316b; /* jcc 0x316b */
    KG_T(0x3169) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_316b:
    KG_T(0x316b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x316d) WB(SB[3]+0x26caUL,(R[0]&0xffUL)); /* mov bds:[0x26ca], al */
  case 0x3170:
    KG_T(0x3170) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3171) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3172:
    KG_T(0x3172) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3173) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3175) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3178) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x80 */
    KG_T(0x317c) if (ZF) goto L_31a0; /* jcc 0x31a0 */
    KG_T(0x317e) u=(RW(SB[3]+0x4a2eUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a2eUL,u); /* dec wds:[0x4a2e] */
    KG_T(0x3182) if (!SF) goto L_3191; /* jcc 0x3191 */
    KG_T(0x3184) R[0]=(R[0]&0xffff0000UL)|((0x24UL)&0xffffUL); /* mov ax, 0x24 */
 L_3187:
    KG_T(0x3187) ; /* nop  */
    KG_T(0x3188) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3189) PUSH16(0x318cUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x318c:
    KG_T(0x318c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x318e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x318f) goto L_31a5; /* jmp 0x31a5 */
 L_3191:
    KG_T(0x3191) ; /* nop  */
    KG_T(0x3192) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3193) PUSH16(0x3196UL); { IP=0x2a50; return 1; } /* call 0x2a50 */
  case 0x3196:
    KG_T(0x3196) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x3199) if (ZF) goto L_31a0; /* jcc 0x31a0 */
    KG_T(0x319b) R[0]=(R[0]&0xffff0000UL)|((0x25UL)&0xffffUL); /* mov ax, 0x25 */
    KG_T(0x319e) goto L_3187; /* jmp 0x3187 */
 L_31a0:
    KG_T(0x31a0) ; /* nop  */
    KG_T(0x31a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31a2) PUSH16(0x31a5UL); { IP=0x2228; return 1; } /* call 0x2228 */
  case 0x31a5: L_31a5:
    KG_T(0x31a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x31a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x31a8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x31ac:
    KG_T(0x31ac) WW(SB[3]+0x4a36UL,0x1UL); /* mov wds:[0x4a36], 0x1 */
    KG_T(0x31b2) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x31b5) WW(SB[3]+0x56eaUL,(R[0]&0xffffUL)); /* mov wds:[0x56ea], ax */
    KG_T(0x31b8) WW(SB[3]+0x5478UL,(R[0]&0xffffUL)); /* mov wds:[0x5478], ax */
    KG_T(0x31bb) WW(SB[3]+0x4a3cUL,0x10UL); /* mov wds:[0x4a3c], 0x10 */
    KG_T(0x31c1) WW(SB[3]+0x4a26UL,0xffeeUL); /* mov wds:[0x4a26], 0xffee */
    KG_T(0x31c7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x31c9) WW(SB[3]+0x36fcUL,(R[0]&0xffffUL)); /* mov wds:[0x36fc], ax */
    KG_T(0x31cc) WW(SB[3]+0x4a9aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a9a], ax */
    KG_T(0x31cf) WW(SB[3]+0x4a8aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a8a], ax */
    KG_T(0x31d2) WW(SB[3]+0x4a82UL,(R[0]&0xffffUL)); /* mov wds:[0x4a82], ax */
    KG_T(0x31d5) WW(SB[3]+0x4a8eUL,(R[0]&0xffffUL)); /* mov wds:[0x4a8e], ax */
    KG_T(0x31d8) ; /* nop  */
    KG_T(0x31d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31da) PUSH16(0x31ddUL); { IP=0x240e; return 1; } /* call 0x240e */
  case 0x31dd:
    KG_T(0x31dd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31de:
    KG_T(0x31de) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31df) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x31e1) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x31e4) R[7]=(R[7]&0xffff0000UL)|((0x26c8UL)&0xffffUL); /* mov di, 0x26c8 */
    KG_T(0x31e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31e8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x31e9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x31eb) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x31ec) WB(SB[3]+0x26c8UL,0xd1UL); /* mov bds:[0x26c8], 0xd1 */
    KG_T(0x31f1) WB(SB[3]+0x26cbUL,0xffUL); /* mov bds:[0x26cb], 0xff */
    KG_T(0x31f6) ; /* nop  */
    KG_T(0x31f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31f8) PUSH16(0x31fbUL); goto L_31fe; /* call 0x31fe */
  case 0x31fb:
    KG_T(0x31fb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x31fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31fe: L_31fe:
    KG_T(0x31fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31ff) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3201) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x3204) R[7]=(R[7]&0xffff0000UL)|((0x4a28UL)&0xffffUL); /* mov di, 0x4a28 */
    KG_T(0x3207) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3208) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3209) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x320b) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0x320e) R[7]=(R[7]&0xffff0000UL)|((0x4a62UL)&0xffffUL); /* mov di, 0x4a62 */
    KG_T(0x3211) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x3213) R[1]=(R[1]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov cl, 0x42 */
    KG_T(0x3215) WB(SB[3]+0x4a29UL,(R[1]&0xffUL)); /* mov bds:[0x4a29], cl */
    KG_T(0x3219) WB(SB[3]+0x4a63UL,(R[1]&0xffUL)); /* mov bds:[0x4a63], cl */
    KG_T(0x321d) R[1]=(R[1]&0xffff0000UL)|((0x42UL)&0xffffUL); /* mov cx, 0x42 */
    KG_T(0x3220) WW(SB[3]+0x4a96UL,(R[1]&0xffffUL)); /* mov wds:[0x4a96], cx */
    KG_T(0x3224) WW(SB[3]+0x5442UL,(R[1]&0xffffUL)); /* mov wds:[0x5442], cx */
    KG_T(0x3228) WW(SB[3]+0x62ccUL,(R[1]&0xffffUL)); /* mov wds:[0x62cc], cx */
    KG_T(0x322c) WW(SB[3]+0x3786UL,(R[0]&0xffffUL)); /* mov wds:[0x3786], ax */
    KG_T(0x322f) WW(SB[3]+0x4aacUL,(R[0]&0xffffUL)); /* mov wds:[0x4aac], ax */
    KG_T(0x3232) WW(SB[3]+0x4a2eUL,(R[0]&0xffffUL)); /* mov wds:[0x4a2e], ax */
    KG_T(0x3235) WW(SB[3]+0x47a0UL,(R[0]&0xffffUL)); /* mov wds:[0x47a0], ax */
    KG_T(0x3238) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3239) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x323a:
    KG_T(0x323a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x323b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x323d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x323e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x323f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3240) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3241) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3242) ; /* nop  */
    KG_T(0x3243) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3244) PUSH16(0x3247UL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x3247:
    KG_T(0x3247) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3718UL))&0xffffUL); /* mov si, wds:[0x3718] */
    KG_T(0x324b) t=(R[6]&0xffffUL); v=0x9fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x9f */
    KG_T(0x324f) if (SF!=OF) goto L_325b; /* jcc 0x325b */
    KG_T(0x3251) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x3254) ; /* nop  */
    KG_T(0x3255) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3256) PUSH16(0x3259UL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x3259:
    KG_T(0x3259) goto L_32a5; /* jmp 0x32a5 */
 L_325b:
    KG_T(0x325b) u=(RW(SB[3]+0x3718UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x3718UL,u); /* inc wds:[0x3718] */
    KG_T(0x325f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3262) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3264) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3266) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x3268) WW(SB[3]+((R[3]+0x305cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x305c], ax */
    KG_T(0x326c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x326f) WW(SB[3]+((R[3]+0x3056UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3056], ax */
    KG_T(0x3273) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x3275) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x3278) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x327a) u=(RB(SB[3]+((R[7]+0x305dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x305d], 0xf0 */
    KG_T(0x327f) if (!ZF) goto L_3296; /* jcc 0x3296 */
    KG_T(0x3281) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x3283) if (!ZF) goto L_3296; /* jcc 0x3296 */
    KG_T(0x3285) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x3288) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x328a) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x328c) WW(SB[3]+((R[3]+0x3058UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3058], ax */
    KG_T(0x3290) WW(SB[3]+((R[3]+0x305aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x305a], ax */
    KG_T(0x3294) goto L_32a5; /* jmp 0x32a5 */
 L_3296:
    KG_T(0x3296) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3298) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl si, cl */
    KG_T(0x329a) WW(SB[3]+((R[6]+0x3058UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[si+0x3058], bx */
    KG_T(0x329e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x32a1) WW(SB[3]+((R[6]+0x305aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x305a], ax */
 L_32a5:
    KG_T(0x32a5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x32a6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x32a7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x32a9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x32aa) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x32ae:
    KG_T(0x32ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x32af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x32b1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x32b4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x32b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x32b6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x32b7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x32b8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3704UL))&0xffffUL); /* mov si, wds:[0x3704] */
    KG_T(0x32bc) t=(R[6]&0xffffUL); v=0x18fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x18f */
    KG_T(0x32c0) if (SF!=OF) goto L_32cc; /* jcc 0x32cc */
    KG_T(0x32c2) R[0]=(R[0]&0xffff0000UL)|((0x2bUL)&0xffffUL); /* mov ax, 0x2b */
    KG_T(0x32c5) ; /* nop  */
    KG_T(0x32c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x32c7) PUSH16(0x32caUL); { IP=0x3374; return 1; } /* call 0x3374 */
  case 0x32ca:
    KG_T(0x32ca) goto L_32fd; /* jmp 0x32fd */
 L_32cc:
    KG_T(0x32cc) u=(RW(SB[3]+0x3704UL)+1)&0xffffUL; WW(SB[3]+0x3704UL,u); /* inc wds:[0x3704] */
    KG_T(0x32d0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x32d2) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x32d5) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x32d7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x32d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x32dc) WB(SB[3]+((R[3]+0x26f2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x26f2], al */
    KG_T(0x32e0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x32e3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x32e5) WB(SB[3]+((R[3]+0x26f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x26f3], al */
    KG_T(0x32e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x32ec) WB(SB[3]+((R[3]+0x26f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x26f4], al */
    KG_T(0x32f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x32f3) WB(SB[3]+((R[3]+0x26f5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x26f5], al */
    KG_T(0x32f7) WW(SB[3]+((R[3]+0x26f6UL)&0xffffUL),0xffffUL); /* mov wds:[bx+0x26f6], 0xffff */
 L_32fd:
    KG_T(0x32fd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x32fe) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x32ff) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3301) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3302) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+6)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x6 */
  case 0x3306:
    KG_T(0x3306) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3307) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3309) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x330a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x330b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x330c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x330d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x330f) ; /* nop  */
    KG_T(0x3310) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3311) PUSH16(0x3314UL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

