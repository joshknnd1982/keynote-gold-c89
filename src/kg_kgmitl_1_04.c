/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 48-59 */

int kg_c0270_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6aeb: L_6aeb:
    KG_T(0x6aeb) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x6aef) if (ZF) goto L_6af4; /* jcc 0x6af4 */
    KG_T(0x6af1) goto L_6b9a; /* jmp 0x6b9a */
 L_6af4:
    KG_T(0x6af4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a0UL))&0xffUL); /* mov al, bds:[0x29a0] */
    KG_T(0x6af7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6af9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6afb) if (SF==OF) goto L_6b7c; /* jcc 0x6b7c */
    KG_T(0x6afd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x6b01) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x6b04) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6b06) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x40 */
    KG_T(0x6b0b) if (ZF) goto L_6b7c; /* jcc 0x6b7c */
    KG_T(0x6b0d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6b10) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x80 */
    KG_T(0x6b15) if (!ZF) goto L_6b7c; /* jcc 0x6b7c */
    KG_T(0x6b17) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x6b1a) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6b1c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6b1f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6b21) if ((!ZF&&(SF==OF))) goto L_6b27; /* jcc 0x6b27 */
    KG_T(0x6b23) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_6b27:
    KG_T(0x6b27) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6b29) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x6b2c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6b2e) t=RB(SB[3]+((R[3]+0x5917UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5917], 0x18 */
    KG_T(0x6b33) if (!ZF) goto L_6b38; /* jcc 0x6b38 */
    KG_T(0x6b35) goto L_6bce; /* jmp 0x6bce */
 L_6b38:
    KG_T(0x6b38) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x47UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x47 */
    KG_T(0x6b3c) if (!ZF) goto L_6b41; /* jcc 0x6b41 */
    KG_T(0x6b3e) goto L_6bc4; /* jmp 0x6bc4 */
 L_6b41:
    KG_T(0x6b41) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4b */
    KG_T(0x6b45) if (ZF) goto L_6bc4; /* jcc 0x6bc4 */
    KG_T(0x6b47) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x6b4b) if (!ZF) goto L_6b54; /* jcc 0x6b54 */
    KG_T(0x6b4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a0UL))&0xffUL); /* mov al, bds:[0x29a0] */
    KG_T(0x6b50) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b52) goto L_6b61; /* jmp 0x6b61 */
 L_6b54:
    KG_T(0x6b54) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x49 */
    KG_T(0x6b58) if (!ZF) goto L_6b69; /* jcc 0x6b69 */
    KG_T(0x6b5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a0UL))&0xffUL); /* mov al, bds:[0x29a0] */
    KG_T(0x6b5d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b5f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
 L_6b61:
    KG_T(0x6b61) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6b63) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6b65) if (SF==OF) goto L_6b7c; /* jcc 0x6b7c */
    KG_T(0x6b67) goto L_6bc4; /* jmp 0x6bc4 */
 L_6b69:
    KG_T(0x6b69) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x45 */
    KG_T(0x6b6d) if (!ZF) goto L_6b7c; /* jcc 0x6b7c */
    KG_T(0x6b6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a0UL))&0xffUL); /* mov al, bds:[0x29a0] */
    KG_T(0x6b72) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b74) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6b76) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6b78) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6b7a) if (SF!=OF) goto L_6bc4; /* jcc 0x6bc4 */
 L_6b7c:
    KG_T(0x6b7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6b80) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6b83) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6b85) if (ZF) goto L_6b92; /* jcc 0x6b92 */
    KG_T(0x6b87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6b8b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b8d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6b90) goto L_6b98; /* jmp 0x6b98 */
 L_6b92:
    KG_T(0x6b92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6b96) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6b98:
    KG_T(0x6b98) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_6b9a:
    KG_T(0x6b9a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x6b9d) if (SF!=OF) goto L_6bce; /* jcc 0x6bce */
    KG_T(0x6b9f) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x6ba2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x6ba6) if (CF) goto L_6bac; /* jcc 0x6bac */
    KG_T(0x6ba8) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_6bac:
    KG_T(0x6bac) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6bae) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x6bb1) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x6bb4) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6bb6) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6bb8) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6bba) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x6bbd) if (ZF) goto L_6bc2; /* jcc 0x6bc2 */
    KG_T(0x6bbf) goto L_6aeb; /* jmp 0x6aeb */
 L_6bc2:
    KG_T(0x6bc2) goto L_6bce; /* jmp 0x6bce */
 L_6bc4:
    KG_T(0x6bc4) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x6bc9) u=(RB(SB[3]+0x57e4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], 0x1 */
  case 0x6bce: L_6bce:
    KG_T(0x6bce) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6bcf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6bd0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6bd2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6bd3) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6bd6:
    KG_T(0x6bd6) ; /* nop  */
    KG_T(0x6bd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6bd8) PUSH16(0x6bdbUL); { IP=0x728e; return 1; } /* call 0x728e */
  case 0x6bdb:
    KG_T(0x6bdb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6bdc:
    KG_T(0x6bdc) ; /* nop  */
    KG_T(0x6bdd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6bde) PUSH16(0x6be1UL); { IP=0x72fe; return 1; } /* call 0x72fe */
  case 0x6be1:
    KG_T(0x6be1) WB(SB[3]+0x29b9UL,0x0UL); /* mov bds:[0x29b9], 0x0 */
    KG_T(0x6be6) WW(SB[3]+0x4d40UL,0xffUL); /* mov wds:[0x4d40], 0xff */
    KG_T(0x6bec) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6bee) WW(SB[3]+0x4d18UL,(R[0]&0xffffUL)); /* mov wds:[0x4d18], ax */
    KG_T(0x6bf1) WW(SB[3]+0x4d6cUL,(R[0]&0xffffUL)); /* mov wds:[0x4d6c], ax */
    KG_T(0x6bf4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6bf6:
    KG_T(0x6bf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6bf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6bf9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6bfc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6bfd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6bfe) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6c02) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_6c05:
    KG_T(0x6c05) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6c08) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c0a) ; /* nop  */
    KG_T(0x6c0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c0c) PUSH16(0x6c0fUL); { IP=0x6e80; return 1; } /* call 0x6e80 */
  case 0x6c0f:
    KG_T(0x6c0f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6c11) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x6c14) if (ZF) goto L_6c1c; /* jcc 0x6c1c */
    KG_T(0x6c16) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x6c1a) if (ZF) goto L_6c05; /* jcc 0x6c05 */
 L_6c1c:
    KG_T(0x6c1c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6c1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x6c22) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x6c25) if (ZF) goto L_6c4a; /* jcc 0x6c4a */
    KG_T(0x6c27) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x6c2a) if (ZF) goto L_6c50; /* jcc 0x6c50 */
    KG_T(0x6c2c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6c2d) if (ZF) goto L_6c62; /* jcc 0x6c62 */
    KG_T(0x6c2f) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x6c32) if (ZF) goto L_6c71; /* jcc 0x6c71 */
    KG_T(0x6c34) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x6c37) if (ZF) goto L_6c83; /* jcc 0x6c83 */
    KG_T(0x6c39) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x6c3c) if (ZF) goto L_6c95; /* jcc 0x6c95 */
    KG_T(0x6c3e) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x6c41) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c42) ; /* nop  */
    KG_T(0x6c43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c44) PUSH16(0x6c47UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x6c47:
    KG_T(0x6c47) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6c48) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c4a:
    KG_T(0x6c4a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6c4e) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c50:
    KG_T(0x6c50) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c53) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c57) ; /* nop  */
    KG_T(0x6c58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c59) PUSH16(0x6c5cUL); goto L_6cb6; /* call 0x6cb6 */
  case 0x6c5c:
    KG_T(0x6c5c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x6c60) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c62:
    KG_T(0x6c62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c65) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c68) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6c6b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x6c6f) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c71:
    KG_T(0x6c71) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c74) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c75) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c78) ; /* nop  */
    KG_T(0x6c79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c7a) PUSH16(0x6c7dUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x6c7d:
    KG_T(0x6c7d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x6c81) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c83:
    KG_T(0x6c83) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c86) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c8a) ; /* nop  */
    KG_T(0x6c8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c8c) PUSH16(0x6c8fUL); { IP=0x6d92; return 1; } /* call 0x6d92 */
  case 0x6c8f:
    KG_T(0x6c8f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x6c93) goto L_6ca2; /* jmp 0x6ca2 */
 L_6c95:
    KG_T(0x6c95) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c99) ; /* nop  */
    KG_T(0x6c9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c9b) PUSH16(0x6c9eUL); { IP=0x6de6; return 1; } /* call 0x6de6 */
  case 0x6c9e:
    KG_T(0x6c9e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_6ca2:
    KG_T(0x6ca2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6ca6) if (!ZF) goto L_6cab; /* jcc 0x6cab */
    KG_T(0x6ca8) goto L_6c05; /* jmp 0x6c05 */
 L_6cab:
    KG_T(0x6cab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6cae) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6caf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6cb0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6cb2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6cb3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6cb6: L_6cb6:
    KG_T(0x6cb6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6cb7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6cb9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6cbc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6cbd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6cbe) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6cbf) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
  case 0x6cc1:
    KG_T(0x6cc1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6cc4) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x6cc7) if (SF==OF) goto L_6cd1; /* jcc 0x6cd1 */
    KG_T(0x6cc9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ccc) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6cd0) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6cd1:
    KG_T(0x6cd1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6cd4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6cd5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6cd6) ; /* nop  */
    KG_T(0x6cd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6cd8) PUSH16(0x6cdbUL); { IP=0x6e80; return 1; } /* call 0x6e80 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6cdb:
    KG_T(0x6cdb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6cdd) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x6ce0) if (ZF) goto L_6ce9; /* jcc 0x6ce9 */
    KG_T(0x6ce2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x6ce7) if (ZF) { IP=0x6cc1; return 1; } /* jcc 0x6cc1 */
 L_6ce9:
    KG_T(0x6ce9) ; /* nop  */
    KG_T(0x6cea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ceb) PUSH16(0x6ceeUL); { IP=0x6ffe; return 1; } /* call 0x6ffe */
  case 0x6cee:
    KG_T(0x6cee) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6cf0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cf3) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6cf7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6cfa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6cfb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6cfc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6cfe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6cff) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6d02:
    KG_T(0x6d02) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6d03) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6d05) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6d08) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d09) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6d0a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6d0b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x6d10) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6d13) WB(SB[3]+0x4d3aUL,0x0UL); /* mov bds:[0x4d3a], 0x0 */
    KG_T(0x6d18) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6d1b) goto L_6d26; /* jmp 0x6d26 */
 L_6d1d:
    KG_T(0x6d1d) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x6d21) if (ZF) goto L_6d48; /* jcc 0x6d48 */
    KG_T(0x6d23) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6d26:
    KG_T(0x6d26) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6d29) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d2a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d2b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6d2e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6d2f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6d32) ; /* nop  */
    KG_T(0x6d33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d34) PUSH16(0x6d37UL); { IP=0x48cc; return 1; } /* call 0x48cc */
  case 0x6d37:
    KG_T(0x6d37) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6d3a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d3c) ; /* nop  */
    KG_T(0x6d3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d3e) PUSH16(0x6d41UL); goto L_6e80; /* call 0x6e80 */
  case 0x6d41:
    KG_T(0x6d41) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6d43) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6d46) if (!ZF) goto L_6d1d; /* jcc 0x6d1d */
 L_6d48:
    KG_T(0x6d48) ; /* nop  */
    KG_T(0x6d49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d4a) PUSH16(0x6d4dUL); { IP=0x6ffe; return 1; } /* call 0x6ffe */
  case 0x6d4d:
    KG_T(0x6d4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6d50) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d53) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6d56) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x2] */
    KG_T(0x6d5a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6d5c) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x10 */
    KG_T(0x6d61) if (ZF) goto L_6d70; /* jcc 0x6d70 */
    KG_T(0x6d63) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x2] */
    KG_T(0x6d6a) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6d6e) goto L_6d78; /* jmp 0x6d78 */
 L_6d70:
    KG_T(0x6d70) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d73) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[di+0x1], 0x0 */
 L_6d78:
    KG_T(0x6d78) t=RB(SB[3]+0x4d3aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d3a], 0x0 */
    KG_T(0x6d7d) if (ZF) goto L_6d89; /* jcc 0x6d89 */
    KG_T(0x6d7f) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x6d82) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d83) ; /* nop  */
    KG_T(0x6d84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d85) PUSH16(0x6d88UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x6d88:
    KG_T(0x6d88) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6d89:
    KG_T(0x6d89) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6d8a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6d8b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6d8d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6d8e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6d92:
    KG_T(0x6d92) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6d93) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6d95) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6d98) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d99) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6d9a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6d9b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6d9e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6da1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6da2) ; /* nop  */
    KG_T(0x6da3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6da4) PUSH16(0x6da7UL); { IP=0x481c; return 1; } /* call 0x481c */
  case 0x6da7:
    KG_T(0x6da7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6da9) if (!ZF) goto L_6ddd; /* jcc 0x6ddd */
 L_6dab:
    KG_T(0x6dab) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x6dae) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6daf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6db0) ; /* nop  */
    KG_T(0x6db1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6db2) PUSH16(0x6db5UL); goto L_6e80; /* call 0x6e80 */
  case 0x6db5:
    KG_T(0x6db5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6db7) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6dba) if (ZF) goto L_6dd8; /* jcc 0x6dd8 */
    KG_T(0x6dbc) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x6dc1) if (ZF) goto L_6dd8; /* jcc 0x6dd8 */
    KG_T(0x6dc3) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x6dc7) if (ZF) goto L_6dd8; /* jcc 0x6dd8 */
    KG_T(0x6dc9) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6dcc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6dcd) ; /* nop  */
    KG_T(0x6dce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dcf) PUSH16(0x6dd2UL); { IP=0x481c; return 1; } /* call 0x481c */
  case 0x6dd2:
    KG_T(0x6dd2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6dd4) if (ZF) goto L_6dab; /* jcc 0x6dab */
    KG_T(0x6dd6) goto L_6ddd; /* jmp 0x6ddd */
 L_6dd8:
    KG_T(0x6dd8) ; /* nop  */
    KG_T(0x6dd9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dda) PUSH16(0x6dddUL); { IP=0x6ffe; return 1; } /* call 0x6ffe */
  case 0x6ddd: L_6ddd:
    KG_T(0x6ddd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6dde) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6ddf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6de1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6de2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6de6:
    KG_T(0x6de6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6de7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6de9) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6dec) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ded) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6dee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6df1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6df4) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x6df9) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_6dfc:
    KG_T(0x6dfc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6dff) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6e00) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e01) ; /* nop  */
    KG_T(0x6e02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e03) PUSH16(0x6e06UL); goto L_6e80; /* call 0x6e80 */
  case 0x6e06:
    KG_T(0x6e06) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x6e09) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6e0a) if (ZF) goto L_6e6e; /* jcc 0x6e6e */
    KG_T(0x6e0c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6e0f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6e12) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6e14) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e15) if (ZF) goto L_6e25; /* jcc 0x6e25 */
    KG_T(0x6e17) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e18) if (ZF) goto L_6e30; /* jcc 0x6e30 */
    KG_T(0x6e1a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e1b) if (ZF) goto L_6e3e; /* jcc 0x6e3e */
    KG_T(0x6e1d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e1e) if (ZF) goto L_6e4c; /* jcc 0x6e4c */
    KG_T(0x6e20) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e21) if (ZF) goto L_6e5a; /* jcc 0x6e5a */
    KG_T(0x6e23) goto L_6e66; /* jmp 0x6e66 */
 L_6e25:
    KG_T(0x6e25) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6e28) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e2b) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6e2e) goto L_6e66; /* jmp 0x6e66 */
 L_6e30:
    KG_T(0x6e30) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6e33) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6e35) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e38) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x6e3c) goto L_6e66; /* jmp 0x6e66 */
 L_6e3e:
    KG_T(0x6e3e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6e41) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6e43) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e46) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x6e4a) goto L_6e66; /* jmp 0x6e66 */
 L_6e4c:
    KG_T(0x6e4c) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6e4f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6e51) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e54) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x6e58) goto L_6e66; /* jmp 0x6e66 */
 L_6e5a:
    KG_T(0x6e5a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6e5d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6e5f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e62) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_6e66:
    KG_T(0x6e66) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6e67) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x6e6a) if (SF!=OF) goto L_6dfc; /* jcc 0x6dfc */
    KG_T(0x6e6c) goto L_6e78; /* jmp 0x6e78 */
 L_6e6e:
    KG_T(0x6e6e) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x6e71) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e72) ; /* nop  */
    KG_T(0x6e73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e74) PUSH16(0x6e77UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x6e77:
    KG_T(0x6e77) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6e78:
    KG_T(0x6e78) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6e79) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6e7a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6e7c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6e7d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6e80: L_6e80:
    KG_T(0x6e80) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6e81) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6e83) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x6e86:
    KG_T(0x6e86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59e0UL))&0xffffUL); /* mov ax, wds:[0x59e0] */
    KG_T(0x6e89) t=RW(SB[3]+0x4d18UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d18], ax */
    KG_T(0x6e8d) if (SF!=OF) goto L_6e92; /* jcc 0x6e92 */
    KG_T(0x6e8f) { IP=0x6f2c; return 1; } /* jmp 0x6f2c */
  case 0x6e92: L_6e92:
    KG_T(0x6e92) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4d18UL))&0xffffUL); /* mov bx, wds:[0x4d18] */
    KG_T(0x6e96) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x59eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x59ea] */
    KG_T(0x6e9a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6e9d) u=(RW(SB[3]+0x4d18UL)+1)&0xffffUL; WW(SB[3]+0x4d18UL,u); /* inc wds:[0x4d18] */
    KG_T(0x6ea1) t=RW(SB[3]+0x4d6cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d6c], 0x0 */
    KG_T(0x6ea6) if (ZF) { IP=0x6eab; return 1; } /* jcc 0x6eab */
    KG_T(0x6ea8) { IP=0x6f52; return 1; } /* jmp 0x6f52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6eab:
    KG_T(0x6eab) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x6ead) if (!ZF) goto L_6eb7; /* jcc 0x6eb7 */
    KG_T(0x6eaf) WW(SB[3]+0x4d40UL,0xfeUL); /* mov wds:[0x4d40], 0xfe */
    KG_T(0x6eb5) goto L_6f20; /* jmp 0x6f20 */
 L_6eb7:
    KG_T(0x6eb7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x6ebb) if (!ZF) goto L_6ec0; /* jcc 0x6ec0 */
    KG_T(0x6ebd) goto L_6f66; /* jmp 0x6f66 */
 L_6ec0:
    KG_T(0x6ec0) t=RW(SB[3]+0x4d40UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d40], 0xff */
    KG_T(0x6ec6) if (!ZF) goto L_6ecb; /* jcc 0x6ecb */
    KG_T(0x6ec8) goto L_6f79; /* jmp 0x6f79 */
 L_6ecb:
    KG_T(0x6ecb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x6ecf) if (CF) goto L_6eda; /* jcc 0x6eda */
    KG_T(0x6ed1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x6ed5) if (!CF) goto L_6eda; /* jcc 0x6eda */
    KG_T(0x6ed7) goto L_6fa9; /* jmp 0x6fa9 */
 L_6eda:
    KG_T(0x6eda) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x43UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x43 */
    KG_T(0x6ede) if (CF) goto L_6ee9; /* jcc 0x6ee9 */
    KG_T(0x6ee0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x4f */
    KG_T(0x6ee4) if ((!CF&&!ZF)) goto L_6ee9; /* jcc 0x6ee9 */
    KG_T(0x6ee6) goto L_6fa9; /* jmp 0x6fa9 */
 L_6ee9:
    KG_T(0x6ee9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x6eed) if ((!CF&&!ZF)) goto L_6ef2; /* jcc 0x6ef2 */
    KG_T(0x6eef) goto L_6fb3; /* jmp 0x6fb3 */
 L_6ef2:
    KG_T(0x6ef2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x6ef6) if ((!CF&&!ZF)) goto L_6efb; /* jcc 0x6efb */
    KG_T(0x6ef8) goto L_6fbd; /* jmp 0x6fbd */
 L_6efb:
    KG_T(0x6efb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x42 */
    KG_T(0x6eff) if ((!CF&&!ZF)) goto L_6f04; /* jcc 0x6f04 */
    KG_T(0x6f01) goto L_6fc7; /* jmp 0x6fc7 */
 L_6f04:
    KG_T(0x6f04) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x50 */
    KG_T(0x6f08) if (!ZF) goto L_6f0d; /* jcc 0x6f0d */
    KG_T(0x6f0a) goto L_6fd1; /* jmp 0x6fd1 */
 L_6f0d:
    KG_T(0x6f0d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x70 */
    KG_T(0x6f11) if (!ZF) goto L_6f16; /* jcc 0x6f16 */
    KG_T(0x6f13) goto L_6fdb; /* jmp 0x6fdb */
 L_6f16:
    KG_T(0x6f16) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x6f19) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f1a) ; /* nop  */
    KG_T(0x6f1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f1c) PUSH16(0x6f1fUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x6f1f:
    KG_T(0x6f1f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6f20:
    KG_T(0x6f20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59e0UL))&0xffffUL); /* mov ax, wds:[0x59e0] */
    KG_T(0x6f23) t=RW(SB[3]+0x4d18UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4d18], ax */
    KG_T(0x6f27) if (SF==OF) goto L_6f2c; /* jcc 0x6f2c */
    KG_T(0x6f29) { IP=0x6e92; return 1; } /* jmp 0x6e92 */
  case 0x6f2c: L_6f2c:
    KG_T(0x6f2c) t=RB(SB[3]+0x29b9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29b9], 0x0 */
    KG_T(0x6f31) if (ZF) goto L_6f36; /* jcc 0x6f36 */
    KG_T(0x6f33) goto L_6fec; /* jmp 0x6fec */
 L_6f36:
    KG_T(0x6f36) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6f38) WW(SB[3]+0x4d18UL,(R[0]&0xffffUL)); /* mov wds:[0x4d18], ax */
    KG_T(0x6f3b) WW(SB[3]+0x59e0UL,(R[0]&0xffffUL)); /* mov wds:[0x59e0], ax */
    KG_T(0x6f3e) ; /* nop  */
    KG_T(0x6f3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f40) PUSH16(0x6f43UL); { IP=0x73c0; return 1; } /* call 0x73c0 */
  case 0x6f43:
    KG_T(0x6f43) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6f44) if (!ZF) goto L_6f4a; /* jcc 0x6f4a */
    KG_T(0x6f46) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6f48) goto L_6f4c; /* jmp 0x6f4c */
 L_6f4a:
    KG_T(0x6f4a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6f4c:
    KG_T(0x6f4c) WB(SB[3]+0x29b9UL,(R[0]&0xffUL)); /* mov bds:[0x29b9], al */
    KG_T(0x6f4f) { IP=0x6e86; return 1; } /* jmp 0x6e86 */
  case 0x6f52:
    KG_T(0x6f52) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f55) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x6f5a) u=(RW(SB[3]+0x4d6cUL)-1)&0xffffUL; WW(SB[3]+0x4d6cUL,u); /* dec wds:[0x4d6c] */
 L_6f5e:
    KG_T(0x6f5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6f61) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6f63) goto L_6ff7; /* jmp 0x6ff7 */
 L_6f66:
    KG_T(0x6f66) WW(SB[3]+0x4d40UL,0xffUL); /* mov wds:[0x4d40], 0xff */
    KG_T(0x6f6c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f6f) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x6f72) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x6f77) goto L_6ff7; /* jmp 0x6ff7 */
 L_6f79:
    KG_T(0x6f79) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6f7c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6f7e) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x8 */
    KG_T(0x6f83) if (!ZF) goto L_6f9f; /* jcc 0x6f9f */
    KG_T(0x6f85) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x6f88) if (ZF) goto L_6f9f; /* jcc 0x6f9f */
    KG_T(0x6f8a) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x6f8d) if (!ZF) goto L_6f94; /* jcc 0x6f94 */
    KG_T(0x6f8f) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x6f92) goto L_6f97; /* jmp 0x6f97 */
 L_6f94:
    KG_T(0x6f94) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_6f97:
    KG_T(0x6f97) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f9a) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x6f9d) goto L_6f5e; /* jmp 0x6f5e */
 L_6f9f:
    KG_T(0x6f9f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fa2) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x6fa7) goto L_6f5e; /* jmp 0x6f5e */
 L_6fa9:
    KG_T(0x6fa9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fac) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x6fb1) goto L_6f5e; /* jmp 0x6f5e */
 L_6fb3:
    KG_T(0x6fb3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fb6) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x6fbb) goto L_6f5e; /* jmp 0x6f5e */
 L_6fbd:
    KG_T(0x6fbd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fc0) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x6fc5) goto L_6f5e; /* jmp 0x6f5e */
 L_6fc7:
    KG_T(0x6fc7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fca) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x6fcf) goto L_6f5e; /* jmp 0x6f5e */
 L_6fd1:
    KG_T(0x6fd1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fd4) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x6fd9) goto L_6f5e; /* jmp 0x6f5e */
 L_6fdb:
    KG_T(0x6fdb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fde) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x6fe3) WW(SB[3]+0x4d6cUL,0x5UL); /* mov wds:[0x4d6c], 0x5 */
    KG_T(0x6fe9) goto L_6f5e; /* jmp 0x6f5e */
 L_6fec:
    KG_T(0x6fec) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6fef) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x6ff2) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_6ff7:
    KG_T(0x6ff7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ff9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ffa) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6ffe:
    KG_T(0x6ffe) t=RW(SB[3]+0x4d18UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d18], 0x0 */
    KG_T(0x7003) if ((ZF||(SF!=OF))) goto L_7009; /* jcc 0x7009 */
    KG_T(0x7005) u=(RW(SB[3]+0x4d18UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d18UL,u); /* dec wds:[0x4d18] */
 L_7009:
    KG_T(0x7009) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x700a:
    KG_T(0x700a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x700b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x700d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7010) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7011) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7012) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7016) t=RW(SB[3]+0x29a2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x29a2], 0x0 */
    KG_T(0x701b) if (ZF) goto L_7020; /* jcc 0x7020 */
    KG_T(0x701d) { IP=0x712c; return 1; } /* jmp 0x712c */
 L_7020:
    KG_T(0x7020) ; /* nop  */
    KG_T(0x7021) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7022) PUSH16(0x7025UL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x7025:
    KG_T(0x7025) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d9eUL))&0xffffUL); /* mov ax, wds:[0x4d9e] */
    KG_T(0x7028) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x702b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0x702f) if ((!CF&&!ZF)) goto L_707a; /* jcc 0x707a */
    KG_T(0x7031) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d9eUL))&0xffffUL); /* mov ax, wds:[0x4d9e] */
    KG_T(0x7034) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4a74] */
    KG_T(0x7038) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7039) if (ZF) goto L_7068; /* jcc 0x7068 */
    KG_T(0x703b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x703c) if (ZF) goto L_704a; /* jcc 0x704a */
    KG_T(0x703e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x703f) if (ZF) goto L_704a; /* jcc 0x704a */
    KG_T(0x7041) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7042) if (ZF) goto L_705b; /* jcc 0x705b */
    KG_T(0x7044) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7045) if (ZF) goto L_7068; /* jcc 0x7068 */
    KG_T(0x7047) { IP=0x7150; return 1; } /* jmp 0x7150 */
 L_704a:
    KG_T(0x704a) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x704e) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x7052) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
  case 0x7055: L_7055:
    KG_T(0x7055) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7058) { IP=0x7153; return 1; } /* jmp 0x7153 */
 L_705b:
    KG_T(0x705b) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x705f) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x7063) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x7066) goto L_7055; /* jmp 0x7055 */
 L_7068:
    KG_T(0x7068) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x706c) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x7070) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x7074:
    KG_T(0x7074) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7077) { IP=0x7153; return 1; } /* jmp 0x7153 */
 L_707a:
    KG_T(0x707a) ; /* nop  */
    KG_T(0x707b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x707c) PUSH16(0x707fUL); { IP=0xc4a8; return 1; } /* call 0xc4a8 */
  case 0x707f:
    KG_T(0x707f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7081) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7084) if (!ZF) goto L_7094; /* jcc 0x7094 */
    KG_T(0x7086) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x708a) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x708e) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7092) goto L_709f; /* jmp 0x709f */
 L_7094:
    KG_T(0x7094) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x7098) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x709c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_709f:
    KG_T(0x709f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x70a1) t=(R[0]&0xffUL); v=RB(SB[3]+0x4a73UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x4a73] */
    KG_T(0x70a5) if (!ZF) goto L_70af; /* jcc 0x70af */
    KG_T(0x70a7) ; /* nop  */
    KG_T(0x70a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70a9) PUSH16(0x70acUL); { IP=0xa820; return 1; } /* call 0xa820 */
  case 0x70ac:
    KG_T(0x70ac) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_70af:
    KG_T(0x70af) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x70b1) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x70b3) if (!ZF) goto L_70c3; /* jcc 0x70c3 */
    KG_T(0x70b5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x70b9) if (!ZF) goto L_70c3; /* jcc 0x70c3 */
    KG_T(0x70bb) ; /* nop  */
    KG_T(0x70bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70bd) PUSH16(0x70c0UL); { IP=0xaa3c; return 1; } /* call 0xaa3c */
  case 0x70c0:
    KG_T(0x70c0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_70c3:
    KG_T(0x70c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x70c6) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x70c7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x70c8) if (ZF) { IP=0x70d4; return 1; } /* jcc 0x70d4 */
    KG_T(0x70ca) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x70cb) if (ZF) { IP=0x70e8; return 1; } /* jcc 0x70e8 */
    KG_T(0x70cd) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x70ce) if (ZF) { IP=0x70f7; return 1; } /* jcc 0x70f7 */
    KG_T(0x70d0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x70d2) { IP=0x7153; return 1; } /* jmp 0x7153 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x70d4:
    KG_T(0x70d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61eeUL))&0xffUL); /* mov al, bds:[0x61ee] */
    KG_T(0x70d7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x70d9) ; /* nop  */
    KG_T(0x70da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70db) PUSH16(0x70deUL); goto L_7246; /* call 0x7246 */
  case 0x70de:
    KG_T(0x70de) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x70e2) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x70e5) { IP=0x7055; return 1; } /* jmp 0x7055 */
  case 0x70e8:
    KG_T(0x70e8) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x70eb) ; /* nop  */
    KG_T(0x70ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70ed) PUSH16(0x70f0UL); goto L_7246; /* call 0x7246 */
  case 0x70f0:
    KG_T(0x70f0) ; /* nop  */
    KG_T(0x70f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70f2) PUSH16(0x70f5UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x70f5:
    KG_T(0x70f5) goto L_7153; /* jmp 0x7153 */
  case 0x70f7:
    KG_T(0x70f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61eeUL))&0xffUL); /* mov al, bds:[0x61ee] */
    KG_T(0x70fa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x70fc) ; /* nop  */
    KG_T(0x70fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70fe) PUSH16(0x7101UL); goto L_7246; /* call 0x7246 */
  case 0x7101:
    KG_T(0x7101) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d64UL))&0xffffUL); /* mov ax, wds:[0x4d64] */
    KG_T(0x7104) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4a74] */
    KG_T(0x7108) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x710b) WW(SB[3]+0x29a2UL,(R[0]&0xffffUL)); /* mov wds:[0x29a2], ax */
    KG_T(0x710e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7110) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x7113) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov bx, wds:[0x4a74] */
    KG_T(0x7117) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x711b) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x711d) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x711f) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x7121) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7123) if (CF) goto L_7128; /* jcc 0x7128 */
    KG_T(0x7125) { IP=0x7074; return 1; } /* jmp 0x7074 */
 L_7128:
    KG_T(0x7128) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x7129) { IP=0x7074; return 1; } /* jmp 0x7074 */
  case 0x712c:
    KG_T(0x712c) u=(RW(SB[3]+0x29a2UL)-1)&0xffffUL; WW(SB[3]+0x29a2UL,u); /* dec wds:[0x29a2] */
    KG_T(0x7130) u=(RW(SB[3]+0x4a74UL)+1)&0xffffUL; WW(SB[3]+0x4a74UL,u); /* inc wds:[0x4a74] */
    KG_T(0x7134) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x7138) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x713c) if (!ZF) goto L_7143; /* jcc 0x7143 */
    KG_T(0x713e) t=RW(SB[3]+0x4d58UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4d58UL,u); /* sub wds:[0x4d58], 0x5 */
 L_7143:
    KG_T(0x7143) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x7147) if (ZF) goto L_7150; /* jcc 0x7150 */
    KG_T(0x7149) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x714b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x714e) goto L_7153; /* jmp 0x7153 */
  case 0x7150: L_7150:
    KG_T(0x7150) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x7153: L_7153:
    KG_T(0x7153) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7154) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7155) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7157) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7158) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x715a:
    KG_T(0x715a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x715b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x715d) t=RW(SB[3]+0x29a2UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x29a2UL,u); /* add wds:[0x29a2], bx */
    KG_T(0x7161) goto L_7176; /* jmp 0x7176 */
 L_7163:
    KG_T(0x7163) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x4a74] */
    KG_T(0x7167) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x716b) if (!ZF) goto L_7172; /* jcc 0x7172 */
    KG_T(0x716d) t=RW(SB[3]+0x4d58UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x4d58UL,u); /* add wds:[0x4d58], 0x5 */
 L_7172:
    KG_T(0x7172) u=(RW(SB[3]+0x4a74UL)-1)&0xffffUL; WW(SB[3]+0x4a74UL,u); /* dec wds:[0x4a74] */
 L_7176:
    KG_T(0x7176) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x7178) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7179) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x717b) if (!ZF) goto L_7163; /* jcc 0x7163 */
    KG_T(0x717d) t=RW(SB[3]+0x4a74UL); v=0x6328UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], 0x6328 */
    KG_T(0x7183) if (CF) goto L_718e; /* jcc 0x718e */
    KG_T(0x7185) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d64UL))&0xffffUL); /* mov ax, wds:[0x4d64] */
    KG_T(0x7188) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0x718c) if ((CF||ZF)) goto L_71ad; /* jcc 0x71ad */
 L_718e:
    KG_T(0x718e) WW(SB[3]+0x4a74UL,0x6328UL); /* mov wds:[0x4a74], 0x6328 */
    KG_T(0x7194) WW(SB[3]+0x4a76UL,(unsigned long)SR[3]); /* mov wds:[0x4a76], ds */
    KG_T(0x7198) WW(SB[3]+0x29a2UL,0x0UL); /* mov wds:[0x29a2], 0x0 */
    KG_T(0x719e) ; /* nop  */
    KG_T(0x719f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71a0) PUSH16(0x71a3UL); goto L_71b0; /* call 0x71b0 */
  case 0x71a3:
    KG_T(0x71a3) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x71a6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71a7) ; /* nop  */
    KG_T(0x71a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71a9) PUSH16(0x71acUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x71ac:
    KG_T(0x71ac) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_71ad:
    KG_T(0x71ad) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x71ae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x71b0: L_71b0:
    KG_T(0x71b0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x71b1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x71b3) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x71b6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x71b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59d7UL))&0xffUL); /* mov al, bds:[0x59d7] */
    KG_T(0x71ba) WB(SB[3]+0x3332UL,(R[0]&0xffUL)); /* mov bds:[0x3332], al */
    KG_T(0x71bd) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x71c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x71c4) WB(SB[3]+0x59d7UL,(R[0]&0xffUL)); /* mov bds:[0x59d7], al */
    KG_T(0x71c7) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x71ca) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x71cd) WW(SB[3]+0x4d78UL,0x6329UL); /* mov wds:[0x4d78], 0x6329 */
    KG_T(0x71d3) WW(SB[3]+0x4d7aUL,(unsigned long)SR[3]); /* mov wds:[0x4d7a], ds */
    KG_T(0x71d7) WW(SB[3]+0x4a74UL,0x6328UL); /* mov wds:[0x4a74], 0x6328 */
    KG_T(0x71dd) WW(SB[3]+0x4a76UL,(unsigned long)SR[3]); /* mov wds:[0x4a76], ds */
    KG_T(0x71e1) WB(SB[3]+0x6328UL,0x0UL); /* mov bds:[0x6328], 0x0 */
    KG_T(0x71e6) t=RW(SB[3]+0x29a2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x29a2], 0x0 */
    KG_T(0x71eb) if (ZF) goto L_7200; /* jcc 0x7200 */
    KG_T(0x71ed) t=RW(SB[3]+0x29a2UL); PUSH16(t); /* push wds:[0x29a2] */
    KG_T(0x71f1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x71f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71f3) R[0]=(R[0]&0xffff0000UL)|((0x6329UL)&0xffffUL); /* mov ax, 0x6329 */
    KG_T(0x71f6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71f7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71f8) ; /* nop  */
    KG_T(0x71f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71fa) PUSH16(0x71fdUL); { IP=0xc908; return 1; } /* call 0xc908 */
  case 0x71fd:
    KG_T(0x71fd) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_7200:
    KG_T(0x7200) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d58UL))&0xffffUL); /* mov ax, wds:[0x4d58] */
    KG_T(0x7203) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d9eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d9e] */
    KG_T(0x7207) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7208) t=RW(SB[3]+0x4da0UL); PUSH16(t); /* push wds:[0x4da0] */
    KG_T(0x720c) t=RW(SB[3]+0x4d9eUL); PUSH16(t); /* push wds:[0x4d9e] */
    KG_T(0x7210) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d64UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d64] */
    KG_T(0x7214) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7216) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d66UL))&0xffffUL); /* mov dx, wds:[0x4d66] */
    KG_T(0x721a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x721c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x721f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7220) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7221) ; /* nop  */
    KG_T(0x7222) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7223) PUSH16(0x7226UL); { IP=0xc9fc; return 1; } /* call 0xc9fc */
  case 0x7226:
    KG_T(0x7226) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7229) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x722c) WW(SB[3]+0x4d9eUL,(R[6]&0xffffUL)); /* mov wds:[0x4d9e], si */
    KG_T(0x7230) WW(SB[3]+0x4da0UL,(R[0]&0xffffUL)); /* mov wds:[0x4da0], ax */
    KG_T(0x7233) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d64UL))&0xffffUL); /* mov ax, wds:[0x4d64] */
    KG_T(0x7236) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d66UL))&0xffffUL); /* mov dx, wds:[0x4d66] */
    KG_T(0x723a) WW(SB[3]+0x4d58UL,(R[0]&0xffffUL)); /* mov wds:[0x4d58], ax */
    KG_T(0x723d) WW(SB[3]+0x4d5aUL,(R[2]&0xffffUL)); /* mov wds:[0x4d5a], dx */
    KG_T(0x7241) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7242) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7244) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7245) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7246: L_7246:
    KG_T(0x7246) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7247) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7249) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x724c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x724d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x724e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7250) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x4a74] */
    KG_T(0x7254) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x7256) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov ax, wds:[0x4a76] */
    KG_T(0x7259) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x725a) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x725c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x725f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x29a2UL))&0xffffUL); /* mov si, wds:[0x29a2] */
    KG_T(0x7263) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7265) if (ZF) goto L_727d; /* jcc 0x727d */
 L_7267:
    KG_T(0x7267) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x726b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x726e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7271) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x7273) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x7275) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x7276) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7279) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x727b) if (!ZF) goto L_7267; /* jcc 0x7267 */
 L_727d:
    KG_T(0x727d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7280) WW(SB[3]+0x4a74UL,(R[7]&0xffffUL)); /* mov wds:[0x4a74], di */
    KG_T(0x7284) WW(SB[3]+0x4a76UL,(R[0]&0xffffUL)); /* mov wds:[0x4a76], ax */
    KG_T(0x7287) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7288) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7289) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x728b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x728c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x728e:
    KG_T(0x728e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x728f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7291) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7294) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7295) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7296) ; /* nop  */
    KG_T(0x7297) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7298) PUSH16(0x729bUL); { IP=0x7374; return 1; } /* call 0x7374 */
  case 0x729b:
    KG_T(0x729b) ; /* nop  */
    KG_T(0x729c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x729d) PUSH16(0x72a0UL); { IP=0x90be; return 1; } /* call 0x90be */
  case 0x72a0:
    KG_T(0x72a0) WW(SB[3]+0x4d64UL,0x6527UL); /* mov wds:[0x4d64], 0x6527 */
    KG_T(0x72a6) WW(SB[3]+0x4d66UL,(unsigned long)SR[3]); /* mov wds:[0x4d66], ds */
    KG_T(0x72aa) ; /* nop  */
    KG_T(0x72ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72ac) PUSH16(0x72afUL); { IP=0xc4a0; return 1; } /* call 0xc4a0 */
  case 0x72af:
    KG_T(0x72af) R[3]=(R[3]&0xffff0000UL)|((0x1084UL)&0xffffUL); /* mov bx, 0x1084 */
    KG_T(0x72b2) LSEG(0,RW(SB[3]+0x2888UL)); /* mov es, wds:[0x2888] */
    KG_T(0x72b6) WW(SB[3]+0x504cUL,(R[3]&0xffffUL)); /* mov wds:[0x504c], bx */
    KG_T(0x72ba) WW(SB[3]+0x504eUL,(unsigned long)SR[0]); /* mov wds:[0x504e], es */
    KG_T(0x72be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x72c1) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x72c4) WB(SB[3]+0x4a73UL,0x5bUL); /* mov bds:[0x4a73], 0x5b */
    KG_T(0x72c9) R[7]=(R[7]&0xffff0000UL)|((0x5050UL)&0xffffUL); /* mov di, 0x5050 */
    KG_T(0x72cc) R[6]=(R[6]&0xffff0000UL)|((0x108aUL)&0xffffUL); /* mov si, 0x108a */
 L_72cf:
    KG_T(0x72cf) LSEG(0,RW(SB[3]+0x2888UL)); /* mov es, wds:[0x2888] */
    KG_T(0x72d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x72d6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x72d9) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x72dc) if (ZF) goto L_72ef; /* jcc 0x72ef */
    KG_T(0x72de) R[0]=(R[0]&0xffff0000UL)|((0x2b8UL)&0xffffUL); /* mov ax, 0x2b8 */
    KG_T(0x72e1) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x72e3) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x72e6) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x72e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x72ec) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_72ef:
    KG_T(0x72ef) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x72f2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x72f6) if (!ZF) goto L_72cf; /* jcc 0x72cf */
    KG_T(0x72f8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x72f9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x72fa) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x72fc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x72fd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x72fe:
    KG_T(0x72fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x72ff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7301) WB(SB[3]+0x61f0UL,(R[0]&0xffUL)); /* mov bds:[0x61f0], al */
    KG_T(0x7304) WB(SB[3]+0x4d7cUL,(R[0]&0xffUL)); /* mov bds:[0x4d7c], al */
    KG_T(0x7307) WB(SB[3]+0x4d54UL,(R[0]&0xffUL)); /* mov bds:[0x4d54], al */
    KG_T(0x730a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x730c) R[3]=(R[3]&0xffff0000UL)|((0x6328UL)&0xffffUL); /* mov bx, 0x6328 */
    KG_T(0x730f) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x7312) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x7314) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7315) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7316) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7318) WW(SB[3]+0x4d78UL,0x6329UL); /* mov wds:[0x4d78], 0x6329 */
    KG_T(0x731e) WW(SB[3]+0x4d7aUL,(unsigned long)SR[3]); /* mov wds:[0x4d7a], ds */
    KG_T(0x7322) WW(SB[3]+0x4a74UL,(R[3]&0xffffUL)); /* mov wds:[0x4a74], bx */
    KG_T(0x7326) WW(SB[3]+0x4a76UL,(unsigned long)SR[3]); /* mov wds:[0x4a76], ds */
    KG_T(0x732a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4d64UL))&0xffffUL); /* mov cx, wds:[0x4d64] */
    KG_T(0x732e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d66UL))&0xffffUL); /* mov dx, wds:[0x4d66] */
    KG_T(0x7332) WW(SB[3]+0x4d9eUL,(R[1]&0xffffUL)); /* mov wds:[0x4d9e], cx */
    KG_T(0x7336) WW(SB[3]+0x4da0UL,(R[2]&0xffffUL)); /* mov wds:[0x4da0], dx */
    KG_T(0x733a) WW(SB[3]+0x4d58UL,(R[1]&0xffffUL)); /* mov wds:[0x4d58], cx */
    KG_T(0x733e) WW(SB[3]+0x4d5aUL,(R[2]&0xffffUL)); /* mov wds:[0x4d5a], dx */
    KG_T(0x7342) WW(SB[3]+0x6590UL,(R[0]&0xffffUL)); /* mov wds:[0x6590], ax */
    KG_T(0x7345) WW(SB[3]+0x29a2UL,(R[0]&0xffffUL)); /* mov wds:[0x29a2], ax */
    KG_T(0x7348) ; /* nop  */
    KG_T(0x7349) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x734a) PUSH16(0x734dUL); { IP=0xc4a0; return 1; } /* call 0xc4a0 */
  case 0x734d:
    KG_T(0x734d) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x734f) WB(SB[3]+0x59d7UL,(R[0]&0xffUL)); /* mov bds:[0x59d7], al */
    KG_T(0x7352) WB(SB[3]+0x3332UL,(R[0]&0xffUL)); /* mov bds:[0x3332], al */
    KG_T(0x7355) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7357) WB(SB[3]+0x571fUL,(R[0]&0xffUL)); /* mov bds:[0x571f], al */
    KG_T(0x735a) WB(SB[3]+0x4afeUL,(R[0]&0xffUL)); /* mov bds:[0x4afe], al */
    KG_T(0x735d) WB(SB[3]+0x4a6cUL,(R[0]&0xffUL)); /* mov bds:[0x4a6c], al */
    KG_T(0x7360) ; /* nop  */
    KG_T(0x7361) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7362) PUSH16(0x7365UL); goto L_7368; /* call 0x7368 */
  case 0x7365:
    KG_T(0x7365) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7366) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7368: L_7368:
    KG_T(0x7368) WB(SB[3]+0x4a89UL,0x0UL); /* mov bds:[0x4a89], 0x0 */
    KG_T(0x736d) WW(SB[3]+0x59e0UL,0x0UL); /* mov wds:[0x59e0], 0x0 */
    KG_T(0x7373) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7374:
    KG_T(0x7374) WB(SB[3]+0x3a64UL,0x5UL); /* mov bds:[0x3a64], 0x5 */
    KG_T(0x7379) WB(SB[3]+0x4a6dUL,0x2UL); /* mov bds:[0x4a6d], 0x2 */
    KG_T(0x737e) WB(SB[3]+0x4a8aUL,0x3UL); /* mov bds:[0x4a8a], 0x3 */
    KG_T(0x7383) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7385) WB(SB[3]+0x59d8UL,(R[0]&0xffUL)); /* mov bds:[0x59d8], al */
    KG_T(0x7388) WB(SB[3]+0x5752UL,(R[0]&0xffUL)); /* mov bds:[0x5752], al */
    KG_T(0x738b) WB(SB[3]+0x4da9UL,(R[0]&0xffUL)); /* mov bds:[0x4da9], al */
    KG_T(0x738e) WB(SB[3]+0x29bdUL,(R[0]&0xffUL)); /* mov bds:[0x29bd], al */
    KG_T(0x7391) WB(SB[3]+0x659cUL,(R[0]&0xffUL)); /* mov bds:[0x659c], al */
    KG_T(0x7394) WB(SB[3]+0x29a4UL,(R[0]&0xffUL)); /* mov bds:[0x29a4], al */
    KG_T(0x7397) WB(SB[3]+0x59e9UL,(R[0]&0xffUL)); /* mov bds:[0x59e9], al */
    KG_T(0x739a) WB(SB[3]+0x61eaUL,(R[0]&0xffUL)); /* mov bds:[0x61ea], al */
    KG_T(0x739d) WB(SB[3]+0x4d5dUL,(R[0]&0xffUL)); /* mov bds:[0x4d5d], al */
    KG_T(0x73a0) WB(SB[3]+0x5714UL,(R[0]&0xffUL)); /* mov bds:[0x5714], al */
    KG_T(0x73a3) WB(SB[3]+0x5753UL,(R[0]&0xffUL)); /* mov bds:[0x5753], al */
    KG_T(0x73a6) WB(SB[3]+0x4a72UL,(R[0]&0xffUL)); /* mov bds:[0x4a72], al */
    KG_T(0x73a9) WB(SB[3]+0x5721UL,(R[0]&0xffUL)); /* mov bds:[0x5721], al */
    KG_T(0x73ac) WB(SB[3]+0x39e0UL,(R[0]&0xffUL)); /* mov bds:[0x39e0], al */
    KG_T(0x73af) WB(SB[3]+0x59d6UL,(R[0]&0xffUL)); /* mov bds:[0x59d6], al */
    KG_T(0x73b2) WB(SB[3]+0x4a6eUL,(R[0]&0xffUL)); /* mov bds:[0x4a6e], al */
    KG_T(0x73b5) WB(SB[3]+0x571aUL,(R[0]&0xffUL)); /* mov bds:[0x571a], al */
    KG_T(0x73b8) WB(SB[3]+0x571eUL,(R[0]&0xffUL)); /* mov bds:[0x571e], al */
    KG_T(0x73bb) WB(SB[3]+0x3a6aUL,(R[0]&0xffUL)); /* mov bds:[0x3a6a], al */
    KG_T(0x73be) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x73c0:
    KG_T(0x73c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x73c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x73c3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x73c6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x73c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x73c8) WB(SB[3]+0x4d3eUL,0x0UL); /* mov bds:[0x4d3e], 0x0 */
    KG_T(0x73cd) WB(SB[3]+0x6326UL,0x0UL); /* mov bds:[0x6326], 0x0 */
    KG_T(0x73d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x504cUL))&0xffffUL); /* mov ax, wds:[0x504c] */
    KG_T(0x73d5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x504eUL))&0xffffUL); /* mov dx, wds:[0x504e] */
    KG_T(0x73d9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x73db) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_73de:
    KG_T(0x73de) ; /* nop  */
    KG_T(0x73df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73e0) PUSH16(0x73e3UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x73e3:
    KG_T(0x73e3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x73e5) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x73e8) if (ZF) goto L_744e; /* jcc 0x744e */
    KG_T(0x73ea) t=RB(SB[3]+0x59d8UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59d8], 0x0 */
    KG_T(0x73ef) if (!ZF) goto L_740d; /* jcc 0x740d */
    KG_T(0x73f1) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x73f4) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x75f4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x75f4 */
    KG_T(0x73fa) if (!ZF) goto L_7404; /* jcc 0x7404 */
    KG_T(0x73fc) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x270UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0x270 */
    KG_T(0x7402) if (ZF) goto L_740d; /* jcc 0x740d */
 L_7404:
    KG_T(0x7404) ; /* nop  */
    KG_T(0x7405) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7406) PUSH16(0x7409UL); goto L_7462; /* call 0x7462 */
  case 0x7409:
    KG_T(0x7409) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x740b) if (!ZF) goto L_7445; /* jcc 0x7445 */
 L_740d:
    KG_T(0x740d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6326UL))&0xffUL); /* mov bl, bds:[0x6326] */
    KG_T(0x7411) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7413) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7415) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7417) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x504cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x504c] */
    KG_T(0x741b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x504eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x504e] */
    KG_T(0x741f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7421) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_7424:
    KG_T(0x7424) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7426) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7429) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x742c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x742e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7430) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7434UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7434:
    KG_T(0x7434) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7436) if (ZF) goto L_7424; /* jcc 0x7424 */
    KG_T(0x7438) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x743b) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x743e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x7442) WB(SB[3]+0x6326UL,(R[0]&0xffUL)); /* mov bds:[0x6326], al */
 L_7445:
    KG_T(0x7445) t=RB(SB[3]+0x6326UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6326], 0x0 */
    KG_T(0x744a) if (!ZF) goto L_73de; /* jcc 0x73de */
    KG_T(0x744c) goto L_7453; /* jmp 0x7453 */
 L_744e:
    KG_T(0x744e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x7451) goto L_745b; /* jmp 0x745b */
 L_7453:
    KG_T(0x7453) ; /* nop  */
    KG_T(0x7454) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7455) PUSH16(0x7458UL); { IP=0x71b0; return 1; } /* call 0x71b0 */
  case 0x7458:
    KG_T(0x7458) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_745b:
    KG_T(0x745b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x745c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x745d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x745f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7460) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7462: L_7462:
    KG_T(0x7462) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7463) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7465) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x7468) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7469) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x746a) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x746e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x7471) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x7475) t=RW(SB[3]+0x29cbUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x29cb], 0x0 */
    KG_T(0x747a) if (ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x747c) t=RB(SB[3]+0x61f0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x0 */
    KG_T(0x7481) if (!ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x7483) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7485) ; /* nop  */
    KG_T(0x7486) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7487) PUSH16(0x748aUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x748a:
    KG_T(0x748a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x748c) if (!ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x748e) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x7491) if (!ZF) goto L_7496; /* jcc 0x7496 */
 L_7493:
    KG_T(0x7493) { IP=0x75d9; return 1; } /* jmp 0x75d9 */
 L_7496:
    KG_T(0x7496) t=RB(SB[3]+0x6326UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6326], al */
    KG_T(0x749a) if (!ZF) goto L_74be; /* jcc 0x74be */
    KG_T(0x749c) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0x74a1) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74a3) t=RB(SB[3]+0x4d7cUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], al */
    KG_T(0x74a7) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74a9) t=RB(SB[3]+0x4d7cUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x3 */
    KG_T(0x74ae) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74b0) t=RB(SB[3]+0x4d7cUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x8 */
    KG_T(0x74b5) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74b7) t=RB(SB[3]+0x4d7cUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0xe */
    KG_T(0x74bc) if (ZF) goto L_74df; /* jcc 0x74df */
 L_74be:
    KG_T(0x74be) u=(RB(SB[3]+((R[6]+0x1324UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x1324], 0xc */
    KG_T(0x74c3) if (!ZF) goto L_74ca; /* jcc 0x74ca */
    KG_T(0x74c5) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x74c8) if (!ZF) goto L_74df; /* jcc 0x74df */
 L_74ca:
    KG_T(0x74ca) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x74ce) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x74d3) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74d5) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x74da) if (ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74dc) { IP=0x75d9; return 1; } /* jmp 0x75d9 */
 L_74df:
    KG_T(0x74df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x74e2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x74e6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x74e9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x74ec) R[0]=(R[0]&0xffff0000UL)|((0x4a74UL)&0xffffUL); /* mov ax, 0x4a74 */
    KG_T(0x74ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x74f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x74f1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x74f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x74f3) R[0]=(R[0]&0xffff0000UL)|((0x4da4UL)&0xffffUL); /* mov ax, 0x4da4 */
    KG_T(0x74f6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x74f7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x74f8) R[0]=(R[0]&0xffff0000UL)|((0x5797UL)&0xffffUL); /* mov ax, 0x5797 */
    KG_T(0x74fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x74fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x74fd) ; /* nop  */
    KG_T(0x74fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74ff) PUSH16(0x7502UL); { IP=0xb0ec; return 1; } /* call 0xb0ec */
  case 0x7502:
    KG_T(0x7502) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7504) if (!ZF) goto L_7509; /* jcc 0x7509 */
    KG_T(0x7506) { IP=0x75d9; return 1; } /* jmp 0x75d9 */
 L_7509:
    KG_T(0x7509) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x750e) if (ZF) { IP=0x751b; return 1; } /* jcc 0x751b */
    KG_T(0x7510) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4afeUL))&0xffUL); /* mov al, bds:[0x4afe] */
    KG_T(0x7513) ; /* nop  */
    KG_T(0x7514) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7515) PUSH16(0x7518UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x7518:
    KG_T(0x7518) { IP=0x75cb; return 1; } /* jmp 0x75cb */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x751b:
    KG_T(0x751b) t=RB(SB[3]+0x6326UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6326], 0x0 */
    KG_T(0x7520) if (!ZF) goto L_7525; /* jcc 0x7525 */
    KG_T(0x7522) goto L_75cb; /* jmp 0x75cb */
 L_7525:
    KG_T(0x7525) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x7528) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x752c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a2UL))&0xffffUL); /* mov ax, wds:[0x29a2] */
    KG_T(0x752f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x7532) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7533) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x7536) R[6]=(R[6]&0xffff0000UL)|((0x3836UL)&0xffffUL); /* mov si, 0x3836 */
    KG_T(0x7539) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x753a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x753b) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x753e) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x7540) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7541) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x7544) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x7546) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7547) ; /* nop  */
    KG_T(0x7548) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7549) PUSH16(0x754cUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x754c:
    KG_T(0x754c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a2UL))&0xffffUL); /* mov ax, wds:[0x29a2] */
    KG_T(0x754f) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_7552:
    KG_T(0x7552) ; /* nop  */
    KG_T(0x7553) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7554) PUSH16(0x7557UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7557:
    KG_T(0x7557) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7559) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6326UL))&0xffUL); /* mov bl, bds:[0x6326] */
    KG_T(0x755d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x755f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7561) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7563) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x504cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x504c] */
    KG_T(0x7567) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x504eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x504e] */
    KG_T(0x756b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x756d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x7570) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_7573:
    KG_T(0x7573) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7575) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7578) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x757b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x757d) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7581UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7581:
    KG_T(0x7581) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7583) if (ZF) goto L_7573; /* jcc 0x7573 */
    KG_T(0x7585) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7588) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x758b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x758e) WB(SB[3]+0x6326UL,(R[0]&0xffUL)); /* mov bds:[0x6326], al */
    KG_T(0x7591) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7593) if (!ZF) goto L_7552; /* jcc 0x7552 */
    KG_T(0x7595) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x7598) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x759c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x759d) WW(SB[3]+0x4d78UL,(R[0]&0xffffUL)); /* mov wds:[0x4d78], ax */
    KG_T(0x75a0) WW(SB[3]+0x4d7aUL,(R[2]&0xffffUL)); /* mov wds:[0x4d7a], dx */
    KG_T(0x75a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x29a2UL))&0xffffUL); /* mov ax, wds:[0x29a2] */
    KG_T(0x75a7) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x75aa) if (SF!=OF) goto L_7552; /* jcc 0x7552 */
    KG_T(0x75ac) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x75af) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x75b1) if ((ZF||(SF!=OF))) goto L_75be; /* jcc 0x75be */
 L_75b3:
    KG_T(0x75b3) ; /* nop  */
    KG_T(0x75b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75b5) PUSH16(0x75b8UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x75b8:
    KG_T(0x75b8) t=RW(SB[3]+0x29a2UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x29a2], di */
    KG_T(0x75bc) if ((!ZF&&(SF==OF))) goto L_75b3; /* jcc 0x75b3 */
 L_75be:
    KG_T(0x75be) R[7]=(R[7]&0xffff0000UL)|((0x3836UL)&0xffffUL); /* mov di, 0x3836 */
    KG_T(0x75c1) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x75c4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x75c5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x75c6) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x75c9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
  case 0x75cb: L_75cb:
    KG_T(0x75cb) ; /* nop  */
    KG_T(0x75cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75cd) PUSH16(0x75d0UL); { IP=0x94c4; return 1; } /* call 0x94c4 */
  case 0x75d0:
    KG_T(0x75d0) WB(SB[3]+0x6326UL,0x0UL); /* mov bds:[0x6326], 0x0 */
    KG_T(0x75d5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x75d7) goto L_75db; /* jmp 0x75db */
  case 0x75d9:
    KG_T(0x75d9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_75db:
    KG_T(0x75db) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x75dc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x75dd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x75df) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x75e0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75e2:
    KG_T(0x75e2) ; /* nop  */
    KG_T(0x75e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75e4) PUSH16(0x75e7UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x75e7:
    KG_T(0x75e7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75e8:
    KG_T(0x75e8) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x75ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x75ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2707] */
    KG_T(0x75f0) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x75f2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75f4:
    KG_T(0x75f4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x75f7) ; /* nop  */
    KG_T(0x75f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75f9) PUSH16(0x75fcUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x75fc:
    KG_T(0x75fc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x75fe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7600:
    KG_T(0x7600) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7602) ; /* nop  */
    KG_T(0x7603) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7604) PUSH16(0x7607UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x7607:
    KG_T(0x7607) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7608:
    KG_T(0x7608) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x760a) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x760d) if (!ZF) goto L_7613; /* jcc 0x7613 */
    KG_T(0x760f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7611) goto L_7615; /* jmp 0x7615 */
 L_7613:
    KG_T(0x7613) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7615:
    KG_T(0x7615) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7616:
    KG_T(0x7616) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x7619) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x761b) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x761e) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x7620) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x7623) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x7625) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7627) goto L_762b; /* jmp 0x762b */
 L_7629:
    KG_T(0x7629) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_762b:
    KG_T(0x762b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x762c:
    KG_T(0x762c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x762d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x762f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1324] */
    KG_T(0x7633) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x7635) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7637) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7639) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x763b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x763c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x763e:
    KG_T(0x763e) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7640) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x7643) if (!ZF) goto L_7649; /* jcc 0x7649 */
    KG_T(0x7645) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7647) goto L_764b; /* jmp 0x764b */
 L_7649:
    KG_T(0x7649) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_764b:
    KG_T(0x764b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x764c:
    KG_T(0x764c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x764e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7650) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2707] */
    KG_T(0x7654) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x7656) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7658:
    KG_T(0x7658) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x765a) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x765d) if ((ZF||(SF!=OF))) goto L_7663; /* jcc 0x7663 */
    KG_T(0x765f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7661) goto L_7665; /* jmp 0x7665 */
 L_7663:
    KG_T(0x7663) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7665:
    KG_T(0x7665) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7666:
    KG_T(0x7666) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7668) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x766a:
    KG_T(0x766a) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x766d) if (ZF) goto L_7674; /* jcc 0x7674 */
    KG_T(0x766f) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x7672) if (!ZF) goto L_7688; /* jcc 0x7688 */
 L_7674:
    KG_T(0x7674) t=RB(SB[3]+0x659cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x659c], 0x1 */
    KG_T(0x7679) if (!ZF) goto L_7688; /* jcc 0x7688 */
    KG_T(0x767b) ; /* nop  */
    KG_T(0x767c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x767d) PUSH16(0x7680UL); { IP=0x8704; return 1; } /* call 0x8704 */
  case 0x7680:
    KG_T(0x7680) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7682) if (ZF) goto L_7688; /* jcc 0x7688 */
    KG_T(0x7684) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7686) goto L_768a; /* jmp 0x768a */
 L_7688:
    KG_T(0x7688) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_768a:
    KG_T(0x768a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x768b:
    KG_T(0x768b) ; /* nop  */
  case 0x768c:
    KG_T(0x768c) t=RB(SB[3]+0x61f0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x1 */
    KG_T(0x7691) if (!ZF) goto L_7697; /* jcc 0x7697 */
    KG_T(0x7693) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7695) goto L_7699; /* jmp 0x7699 */
 L_7697:
    KG_T(0x7697) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7699:
    KG_T(0x7699) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x769a:
    KG_T(0x769a) t=RB(SB[3]+0x61f0UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x2 */
    KG_T(0x769f) if (!ZF) goto L_76a5; /* jcc 0x76a5 */
    KG_T(0x76a1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x76a3) goto L_76a7; /* jmp 0x76a7 */
 L_76a5:
    KG_T(0x76a5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_76a7:
    KG_T(0x76a7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x76a8:
    KG_T(0x76a8) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x76ab) if (!ZF) goto L_76b9; /* jcc 0x76b9 */
    KG_T(0x76ad) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x76b0) ; /* nop  */
    KG_T(0x76b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76b2) PUSH16(0x76b5UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x76b5:
    KG_T(0x76b5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x76b7) goto L_76bb; /* jmp 0x76bb */
 L_76b9:
    KG_T(0x76b9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_76bb:
    KG_T(0x76bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x76bc:
    KG_T(0x76bc) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x76be) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0x76c3) if (ZF) goto L_76d3; /* jcc 0x76d3 */
    KG_T(0x76c5) t=RB(SB[3]+0x4d7cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x0 */
    KG_T(0x76ca) if (ZF) goto L_76d3; /* jcc 0x76d3 */
    KG_T(0x76cc) t=RB(SB[3]+0x4d7cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0xd */
    KG_T(0x76d1) if (!ZF) { IP=0x7705; return 1; } /* jcc 0x7705 */
 L_76d3:
    KG_T(0x76d3) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x76d8) if (ZF) { IP=0x7705; return 1; } /* jcc 0x7705 */
    KG_T(0x76da) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x76dd) if (ZF) goto L_76f8; /* jcc 0x76f8 */
    KG_T(0x76df) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x76e2) if (ZF) goto L_76f8; /* jcc 0x76f8 */
    KG_T(0x76e4) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x76e7) if (ZF) goto L_76f8; /* jcc 0x76f8 */
    KG_T(0x76e9) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x76ec) if (ZF) goto L_76f8; /* jcc 0x76f8 */
    KG_T(0x76ee) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x76f1) if (ZF) goto L_76f8; /* jcc 0x76f8 */
    KG_T(0x76f3) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x76f6) if (!ZF) { IP=0x7705; return 1; } /* jcc 0x7705 */
 L_76f8:
    KG_T(0x76f8) ; /* nop  */
    KG_T(0x76f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76fa) PUSH16(0x76fdUL); { IP=0x9a82; return 1; } /* call 0x9a82 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x76fd:
    KG_T(0x76fd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x76ff) if (ZF) goto L_7705; /* jcc 0x7705 */
    KG_T(0x7701) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7703) goto L_7707; /* jmp 0x7707 */
  case 0x7705: L_7705:
    KG_T(0x7705) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7707:
    KG_T(0x7707) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7708:
    KG_T(0x7708) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x770a) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x770d) if (!ZF) goto L_7713; /* jcc 0x7713 */
    KG_T(0x770f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7711) goto L_7715; /* jmp 0x7715 */
 L_7713:
    KG_T(0x7713) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7715:
    KG_T(0x7715) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7716:
    KG_T(0x7716) ; /* nop  */
    KG_T(0x7717) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7718) PUSH16(0x771bUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x771b:
    KG_T(0x771b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x771d) if (ZF) goto L_7746; /* jcc 0x7746 */
    KG_T(0x771f) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0x7724) if (ZF) goto L_7742; /* jcc 0x7742 */
    KG_T(0x7726) t=RB(SB[3]+0x4d7cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x0 */
    KG_T(0x772b) if (ZF) goto L_7742; /* jcc 0x7742 */
    KG_T(0x772d) t=RB(SB[3]+0x4d7cUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x3 */
    KG_T(0x7732) if (!ZF) goto L_773b; /* jcc 0x773b */
    KG_T(0x7734) t=RB(SB[3]+0x571fUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x571f], 0x0 */
    KG_T(0x7739) if (!ZF) goto L_7742; /* jcc 0x7742 */
 L_773b:
    KG_T(0x773b) t=RB(SB[3]+0x4d7cUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0xf */
    KG_T(0x7740) if (!ZF) goto L_7746; /* jcc 0x7746 */
 L_7742:
    KG_T(0x7742) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7744) goto L_7748; /* jmp 0x7748 */
 L_7746:
    KG_T(0x7746) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7748:
    KG_T(0x7748) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x774a:
    KG_T(0x774a) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x774d) if (ZF) goto L_775d; /* jcc 0x775d */
    KG_T(0x774f) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x7752) if (ZF) goto L_775d; /* jcc 0x775d */
    KG_T(0x7754) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x7757) if (ZF) goto L_775d; /* jcc 0x775d */
    KG_T(0x7759) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x775b) goto L_775f; /* jmp 0x775f */
 L_775d:
    KG_T(0x775d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_775f:
    KG_T(0x775f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7760:
    KG_T(0x7760) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7762) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7765) if (!ZF) goto L_776b; /* jcc 0x776b */
    KG_T(0x7767) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7769) goto L_776d; /* jmp 0x776d */
 L_776b:
    KG_T(0x776b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_776d:
    KG_T(0x776d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x776e:
    KG_T(0x776e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x776f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7771) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7774) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7775) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7777) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x777b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x777f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7782) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x7785) if (ZF) goto L_7794; /* jcc 0x7794 */
    KG_T(0x7787) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x778a) if (ZF) goto L_7794; /* jcc 0x7794 */
    KG_T(0x778c) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x778f) if (ZF) goto L_7794; /* jcc 0x7794 */
    KG_T(0x7791) goto L_78af; /* jmp 0x78af */
 L_7794:
    KG_T(0x7794) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x7797) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7799) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x779e) if (!ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77a0) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x77a2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x77a4) ; /* nop  */
    KG_T(0x77a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77a6) PUSH16(0x77a9UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x77a9:
    KG_T(0x77a9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x77ab) if (!ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x77b1) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x77b7) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77b9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x77bd) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77bf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x77c3) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77c5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x77c9) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77cb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x77cf) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77d1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x77d5) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77d7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x77db) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77dd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x77e1) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77e3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x77e7) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x77ed) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77ef) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x77f3) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77f5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x77f9) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x77fb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x77ff) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x7801) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x7805) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x7807) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x780b) if (ZF) goto L_7810; /* jcc 0x7810 */
    KG_T(0x780d) goto L_78af; /* jmp 0x78af */
 L_7810:
    KG_T(0x7810) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x7813) if (!ZF) goto L_7846; /* jcc 0x7846 */
    KG_T(0x7815) ; /* nop  */
    KG_T(0x7816) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7817) PUSH16(0x781aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x781a:
    KG_T(0x781a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x781c) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x781f) if (ZF) goto L_7826; /* jcc 0x7826 */
    KG_T(0x7821) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x7824) if (!ZF) goto L_7884; /* jcc 0x7884 */
 L_7826:
    KG_T(0x7826) ; /* nop  */
    KG_T(0x7827) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7828) PUSH16(0x782bUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x782b:
    KG_T(0x782b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x782d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_7830:
    KG_T(0x7830) ; /* nop  */
    KG_T(0x7831) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7832) PUSH16(0x7835UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7835:
    KG_T(0x7835) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7837) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7839) ; /* nop  */
    KG_T(0x783a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x783b) PUSH16(0x783eUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x783e:
    KG_T(0x783e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7840) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7842) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x7844) goto L_78b1; /* jmp 0x78b1 */
 L_7846:
    KG_T(0x7846) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7849) if (!ZF) goto L_785d; /* jcc 0x785d */
    KG_T(0x784b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x784f) if (ZF) goto L_785d; /* jcc 0x785d */
    KG_T(0x7851) ; /* nop  */
    KG_T(0x7852) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7853) PUSH16(0x7856UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7856:
    KG_T(0x7856) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7858) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x785b) goto L_7830; /* jmp 0x7830 */
 L_785d:
    KG_T(0x785d) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x7860) if (!ZF) goto L_78af; /* jcc 0x78af */
    KG_T(0x7862) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x7866) if (ZF) goto L_787a; /* jcc 0x787a */
    KG_T(0x7868) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x786c) if (ZF) goto L_787a; /* jcc 0x787a */
    KG_T(0x786e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x7872) if (ZF) goto L_787a; /* jcc 0x787a */
    KG_T(0x7874) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x7878) if (!ZF) goto L_78af; /* jcc 0x78af */
 L_787a:
    KG_T(0x787a) ; /* nop  */
    KG_T(0x787b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x787c) PUSH16(0x787fUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x787f:
    KG_T(0x787f) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x7882) if (ZF) goto L_7889; /* jcc 0x7889 */
 L_7884:
    KG_T(0x7884) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7887) goto L_789c; /* jmp 0x789c */
 L_7889:
    KG_T(0x7889) ; /* nop  */
    KG_T(0x788a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x788b) PUSH16(0x788eUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x788e:
    KG_T(0x788e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7890) ; /* nop  */
    KG_T(0x7891) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7892) PUSH16(0x7895UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x7895:
    KG_T(0x7895) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7897) if (ZF) goto L_78a3; /* jcc 0x78a3 */
    KG_T(0x7899) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_789c:
    KG_T(0x789c) ; /* nop  */
    KG_T(0x789d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x789e) PUSH16(0x78a1UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x78a1:
    KG_T(0x78a1) goto L_78af; /* jmp 0x78af */
 L_78a3:
    KG_T(0x78a3) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x78a6) ; /* nop  */
    KG_T(0x78a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78a8) PUSH16(0x78abUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x78ab:
    KG_T(0x78ab) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x78ad) goto L_78b1; /* jmp 0x78b1 */
 L_78af:
    KG_T(0x78af) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_78b1:
    KG_T(0x78b1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x78b2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x78b4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x78b5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x78b6:
    KG_T(0x78b6) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x78b8) t=RB(SB[3]+0x4a6dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a6d], 0x1 */
    KG_T(0x78bd) if (!ZF) { IP=0x78e1; return 1; } /* jcc 0x78e1 */
    KG_T(0x78bf) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x78c2) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
    KG_T(0x78c4) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x78c7) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
    KG_T(0x78c9) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x78cc) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
    KG_T(0x78ce) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x78d1) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
    KG_T(0x78d3) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x78d6) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
    KG_T(0x78d8) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x78db) if (ZF) { IP=0x7915; return 1; } /* jcc 0x7915 */
  case 0x78dd:
    KG_T(0x78dd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x78df) { IP=0x7917; return 1; } /* jmp 0x7917 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x78e1:
    KG_T(0x78e1) t=RB(SB[3]+0x4a6dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a6d], 0x2 */
    KG_T(0x78e6) if (!ZF) goto L_78f7; /* jcc 0x78f7 */
    KG_T(0x78e8) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x78eb) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x78ed) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x78f0) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x78f2) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x78f5) goto L_7904; /* jmp 0x7904 */
 L_78f7:
    KG_T(0x78f7) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x78fa) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x78fc) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x78ff) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x7901) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
 L_7904:
    KG_T(0x7904) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x7906) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x7909) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x790b) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x790e) if (ZF) goto L_7915; /* jcc 0x7915 */
    KG_T(0x7910) t=(R[2]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x20 */
    KG_T(0x7913) if (!ZF) { IP=0x78dd; return 1; } /* jcc 0x78dd */
  case 0x7915: L_7915:
    KG_T(0x7915) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x7917:
    KG_T(0x7917) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7918:
    KG_T(0x7918) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x791a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x791c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1524UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1524] */
    KG_T(0x7920) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7922) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7924:
    KG_T(0x7924) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7926) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2707] */
    KG_T(0x792a) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x792c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x792e:
    KG_T(0x792e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7930) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7932) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0x7936) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7938) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x793a:
    KG_T(0x793a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x793b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x793d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x793e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7941) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7943) ; /* nop  */
    KG_T(0x7944) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7945) PUSH16(0x7948UL); goto L_79f6; /* call 0x79f6 */
  case 0x7948:
    KG_T(0x7948) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x794b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x794f) if (ZF) goto L_7965; /* jcc 0x7965 */
 L_7951:
    KG_T(0x7951) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7953) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7954) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7957) ; /* nop  */
    KG_T(0x7958) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7959) PUSH16(0x795cUL); goto L_79f6; /* call 0x79f6 */
  case 0x795c:
    KG_T(0x795c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x795f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x7963) if (!ZF) goto L_7951; /* jcc 0x7951 */
 L_7965:
    KG_T(0x7965) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7967) ; /* nop  */
    KG_T(0x7968) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7969) PUSH16(0x796cUL); goto L_79f6; /* call 0x79f6 */
  case 0x796c:
    KG_T(0x796c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x796d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x796f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7970) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7974:
    KG_T(0x7974) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7975) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7977) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x797a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x797b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x797c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x797f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7983) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7986) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x798a) if (!ZF) goto L_7990; /* jcc 0x7990 */
    KG_T(0x798c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_7990:
    KG_T(0x7990) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7994) if (!ZF) goto L_79a2; /* jcc 0x79a2 */
    KG_T(0x7996) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7998) ; /* nop  */
    KG_T(0x7999) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x799a) PUSH16(0x799dUL); goto L_79f6; /* call 0x79f6 */
  case 0x799d:
    KG_T(0x799d) ; /* nop  */
    KG_T(0x799e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x799f) PUSH16(0x79a2UL); goto L_7a4c; /* call 0x7a4c */
  case 0x79a2: L_79a2:
    KG_T(0x79a2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x79a5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x79a9) if (ZF) goto L_79db; /* jcc 0x79db */
 L_79ab:
    KG_T(0x79ab) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x70 */
    KG_T(0x79af) if (!ZF) goto L_79c7; /* jcc 0x79c7 */
    KG_T(0x79b1) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_79b4:
    KG_T(0x79b4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x79b7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x79b9) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x79bd) ; /* nop  */
    KG_T(0x79be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79bf) PUSH16(0x79c2UL); goto L_79f6; /* call 0x79f6 */
  case 0x79c2:
    KG_T(0x79c2) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x79c3) if (!ZF) goto L_79b4; /* jcc 0x79b4 */
    KG_T(0x79c5) goto L_79d2; /* jmp 0x79d2 */
 L_79c7:
    KG_T(0x79c7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x79c9) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79ca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x79cd) ; /* nop  */
    KG_T(0x79ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79cf) PUSH16(0x79d2UL); goto L_79f6; /* call 0x79f6 */
  case 0x79d2: L_79d2:
    KG_T(0x79d2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x79d5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x79d9) if (!ZF) goto L_79ab; /* jcc 0x79ab */
 L_79db:
    KG_T(0x79db) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x79df) if (!ZF) goto L_79ed; /* jcc 0x79ed */
    KG_T(0x79e1) ; /* nop  */
    KG_T(0x79e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79e3) PUSH16(0x79e6UL); goto L_7a54; /* call 0x7a54 */
  case 0x79e6:
    KG_T(0x79e6) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x79e8) ; /* nop  */
    KG_T(0x79e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79ea) PUSH16(0x79edUL); goto L_79f6; /* call 0x79f6 */
  case 0x79ed: L_79ed:
    KG_T(0x79ed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x79ee) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x79ef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x79f1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x79f2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x79f6: L_79f6:
    KG_T(0x79f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x79f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x79f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x79fa) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x79fc) if (!ZF) goto L_7a0b; /* jcc 0x7a0b */
    KG_T(0x79fe) t=RB(SB[3]+0x61f0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f0], 0x0 */
    KG_T(0x7a03) if (!ZF) goto L_7a0b; /* jcc 0x7a0b */
    KG_T(0x7a05) t=RB(SB[3]+0x4a89UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a89], al */
    KG_T(0x7a09) if (ZF) goto L_7a40; /* jcc 0x7a40 */
 L_7a0b:
    KG_T(0x7a0b) t=RB(SB[3]+0x4d3eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d3e], 0x0 */
    KG_T(0x7a10) if (!ZF) goto L_7a40; /* jcc 0x7a40 */
    KG_T(0x7a12) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7a15) WB(SB[3]+0x4a89UL,(R[0]&0xffUL)); /* mov bds:[0x4a89], al */
    KG_T(0x7a18) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x59e0UL))&0xffffUL); /* mov bx, wds:[0x59e0] */
    KG_T(0x7a1c) WB(SB[3]+((R[3]+0x59eaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x59ea], al */
    KG_T(0x7a20) u=(RW(SB[3]+0x59e0UL)+1)&0xffffUL; WW(SB[3]+0x59e0UL,u); /* inc wds:[0x59e0] */
    KG_T(0x7a24) t=RW(SB[3]+0x59e0UL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59e0], 0x7ff */
    KG_T(0x7a2a) if ((ZF||(SF!=OF))) goto L_7a40; /* jcc 0x7a40 */
    KG_T(0x7a2c) WB(SB[3]+0x4d3eUL,0x1UL); /* mov bds:[0x4d3e], 0x1 */
    KG_T(0x7a31) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x7a34) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a35) ; /* nop  */
    KG_T(0x7a36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a37) PUSH16(0x7a3aUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x7a3a:
    KG_T(0x7a3a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7a3b) ; /* nop  */
    KG_T(0x7a3c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a3d) PUSH16(0x7a40UL); goto L_7a44; /* call 0x7a44 */
  case 0x7a40: L_7a40:
    KG_T(0x7a40) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7a42) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7a43) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a44: L_7a44:
    KG_T(0x7a44) WW(SB[3]+0x59e0UL,0x0UL); /* mov wds:[0x59e0], 0x0 */
    KG_T(0x7a4a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a4c: L_7a4c:
    KG_T(0x7a4c) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x7a4e) ; /* nop  */
    KG_T(0x7a4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a50) PUSH16(0x7a53UL); goto L_79f6; /* call 0x79f6 */
  case 0x7a53:
    KG_T(0x7a53) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a54: L_7a54:
    KG_T(0x7a54) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x7a56) ; /* nop  */
    KG_T(0x7a57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a58) PUSH16(0x7a5bUL); goto L_79f6; /* call 0x79f6 */
  case 0x7a5b:
    KG_T(0x7a5b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7aaa:
    KG_T(0x7aaa) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7aac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2707] */
    KG_T(0x7ab0) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x7ab3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ae0:
    KG_T(0x7ae0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ae2) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7ae7) if (!ZF) goto L_7b11; /* jcc 0x7b11 */
    KG_T(0x7ae9) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x7aeb) if (!ZF) goto L_7b0d; /* jcc 0x7b0d */
    KG_T(0x7aed) ; /* nop  */
    KG_T(0x7aee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7aef) PUSH16(0x7af2UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7af2:
    KG_T(0x7af2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7af4) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7af9) if (ZF) goto L_7b05; /* jcc 0x7b05 */
    KG_T(0x7afb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7afe) ; /* nop  */
    KG_T(0x7aff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b00) PUSH16(0x7b03UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7b03:
    KG_T(0x7b03) goto L_7b11; /* jmp 0x7b11 */
 L_7b05:
    KG_T(0x7b05) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7b08) ; /* nop  */
    KG_T(0x7b09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b0a) PUSH16(0x7b0dUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7b0d: L_7b0d:
    KG_T(0x7b0d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7b0f) goto L_7b13; /* jmp 0x7b13 */
 L_7b11:
    KG_T(0x7b11) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7b13:
    KG_T(0x7b13) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b14:
    KG_T(0x7b14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b17) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x7b1a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b1b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b1c) t=RB(SB[3]+0x61eaUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61ea], 0x0 */
    KG_T(0x7b21) if (!ZF) goto L_7b31; /* jcc 0x7b31 */
    KG_T(0x7b23) t=RB(SB[3]+0x4da9UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4da9], 0x0 */
    KG_T(0x7b28) if (!ZF) goto L_7b31; /* jcc 0x7b31 */
    KG_T(0x7b2a) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x7b2f) if (ZF) { IP=0x7b34; return 1; } /* jcc 0x7b34 */
 L_7b31:
    KG_T(0x7b31) { IP=0x7d68; return 1; } /* jmp 0x7d68 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7b34:
    KG_T(0x7b34) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x7b38) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x7b3a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7b3d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x7b41) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7b43) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7b48) if (ZF) goto L_7b75; /* jcc 0x7b75 */
    KG_T(0x7b4a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x7b4f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7b53) if (ZF) goto L_7b72; /* jcc 0x7b72 */
    KG_T(0x7b55) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x7b59) if (ZF) goto L_7b72; /* jcc 0x7b72 */
    KG_T(0x7b5b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x7b5f) if (ZF) goto L_7b64; /* jcc 0x7b64 */
    KG_T(0x7b61) { IP=0x7d68; return 1; } /* jmp 0x7d68 */
 L_7b64:
    KG_T(0x7b64) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7b69) if (CF) goto L_7b96; /* jcc 0x7b96 */
    KG_T(0x7b6b) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x7b70) if ((!CF&&!ZF)) goto L_7b96; /* jcc 0x7b96 */
 L_7b72:
    KG_T(0x7b72) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7b73) goto L_7b7a; /* jmp 0x7b7a */
 L_7b75:
    KG_T(0x7b75) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_7b7a:
    KG_T(0x7b7a) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7b7b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7b7e) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x7b80) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7b83) R[1]=(R[1]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[si+0x1] */
    KG_T(0x7b86) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x7b88) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x7b8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x7b8d) ; /* nop  */
    KG_T(0x7b8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b8f) PUSH16(0x7b92UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x7b92:
    KG_T(0x7b92) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7b94) if (!ZF) goto L_7b99; /* jcc 0x7b99 */
 L_7b96:
    KG_T(0x7b96) { IP=0x7d68; return 1; } /* jmp 0x7d68 */
 L_7b99:
    KG_T(0x7b99) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7b9b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
    KG_T(0x7b9e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x7ba1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7ba4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x7ba7) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_7baa:
    KG_T(0x7baa) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7bab) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7bad) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bae) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x7bb1) if ((!CF&&!ZF)) goto L_7bc9; /* jcc 0x7bc9 */
    KG_T(0x7bb3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7bb5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x7bb6) IP=(unsigned)RW(SB[1]+((R[3]+0x7bbbUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x7bbb] */
 L_7bc9:
    KG_T(0x7bc9) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7bcc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7bcf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7bd1) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7bd6) if (!ZF) goto L_7bdb; /* jcc 0x7bdb */
    KG_T(0x7bd8) goto L_7c68; /* jmp 0x7c68 */
 L_7bdb:
    KG_T(0x7bdb) goto L_7c5c; /* jmp 0x7c5c */
  case 0x7bdd:
    KG_T(0x7bdd) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7be0) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7be4) if (!CF) goto L_7be9; /* jcc 0x7be9 */
    KG_T(0x7be6) { IP=0x7d68; return 1; } /* jmp 0x7d68 */
 L_7be9:
    KG_T(0x7be9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7bed) if ((!CF&&!ZF)) goto L_7c2d; /* jcc 0x7c2d */
    KG_T(0x7bef) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7bf3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7bf5) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7bfa) if (ZF) goto L_7c2d; /* jcc 0x7c2d */
    KG_T(0x7bfc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7bfd) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7bfe) goto L_7c5c; /* jmp 0x7c5c */
  case 0x7c00:
    KG_T(0x7c00) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7c03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7c06) ; /* nop  */
    KG_T(0x7c07) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c08) PUSH16(0x7c0bUL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x7c0b: L_7c0b:
    KG_T(0x7c0b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7c0d) if (ZF) goto L_7c2d; /* jcc 0x7c2d */
    KG_T(0x7c0f) goto L_7c5c; /* jmp 0x7c5c */
  case 0x7c11:
    KG_T(0x7c11) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7c14) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7c18) if (CF) goto L_7c2d; /* jcc 0x7c2d */
    KG_T(0x7c1a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7c1e) if ((!CF&&!ZF)) goto L_7c2d; /* jcc 0x7c2d */
    KG_T(0x7c20) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7c24) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7c26) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7c2b) if (!ZF) goto L_7c30; /* jcc 0x7c30 */
 L_7c2d:
    KG_T(0x7c2d) { IP=0x7d68; return 1; } /* jmp 0x7d68 */
 L_7c30:
    KG_T(0x7c30) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7c31) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7c32) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x7c37) goto L_7c5c; /* jmp 0x7c5c */
  case 0x7c39:
    KG_T(0x7c39) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7c3c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7c3f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7c41) ; /* nop  */
    KG_T(0x7c42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c43) PUSH16(0x7c46UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x7c46:
    KG_T(0x7c46) goto L_7c0b; /* jmp 0x7c0b */
  case 0x7c48:
    KG_T(0x7c48) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7c4b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7c4e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7c50) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7c55) if (ZF) goto L_7c68; /* jcc 0x7c68 */
    KG_T(0x7c57) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_7c5c:
    KG_T(0x7c5c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7c5d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7c5f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0x7c63) if ((!CF&&!ZF)) goto L_7c68; /* jcc 0x7c68 */
    KG_T(0x7c65) goto L_7baa; /* jmp 0x7baa */
  case 0x7c68: L_7c68:
    KG_T(0x7c68) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7c6a) ; /* nop  */
    KG_T(0x7c6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c6c) PUSH16(0x7c6fUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x7c6f:
    KG_T(0x7c6f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7c73) if (ZF) goto L_7c84; /* jcc 0x7c84 */
    KG_T(0x7c75) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x7c79) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x7c7d) ; /* nop  */
    KG_T(0x7c7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c7f) PUSH16(0x7c82UL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x7c82:
    KG_T(0x7c82) goto L_7c90; /* jmp 0x7c90 */
 L_7c84:
    KG_T(0x7c84) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x7c88) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7c8b) ; /* nop  */
    KG_T(0x7c8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c8d) PUSH16(0x7c90UL); { IP=0x85f8; return 1; } /* call 0x85f8 */
  case 0x7c90: L_7c90:
    KG_T(0x7c90) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x7c93) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7c96) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7c9a) if (!ZF) goto L_7cb8; /* jcc 0x7cb8 */
    KG_T(0x7c9c) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7ca1) if (!ZF) goto L_7cb8; /* jcc 0x7cb8 */
    KG_T(0x7ca3) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7ca7) t=RW(SB[0]+0x25baUL); PUSH16(t); /* push wes:[0x25ba] */
    KG_T(0x7cac) t=RW(SB[0]+0x25b8UL); PUSH16(t); /* push wes:[0x25b8] */
    KG_T(0x7cb1) ; /* nop  */
    KG_T(0x7cb2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cb3) PUSH16(0x7cb6UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x7cb6:
    KG_T(0x7cb6) goto L_7cbf; /* jmp 0x7cbf */
 L_7cb8:
    KG_T(0x7cb8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7cb9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7cba) ; /* nop  */
    KG_T(0x7cbb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cbc) PUSH16(0x7cbfUL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x7cbf: L_7cbf:
    KG_T(0x7cbf) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7cc3) if (!ZF) goto L_7cc8; /* jcc 0x7cc8 */
    KG_T(0x7cc5) { IP=0x7d64; return 1; } /* jmp 0x7d64 */
 L_7cc8:
    KG_T(0x7cc8) WB(SB[3]+0x597eUL,0x0UL); /* mov bds:[0x597e], 0x0 */
    KG_T(0x7ccd) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7cd1) t=RW(SB[0]+0x2546UL); PUSH16(t); /* push wes:[0x2546] */
    KG_T(0x7cd6) t=RW(SB[0]+0x2544UL); PUSH16(t); /* push wes:[0x2544] */
    KG_T(0x7cdb) ; /* nop  */
    KG_T(0x7cdc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cdd) PUSH16(0x7ce0UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x7ce0:
    KG_T(0x7ce0) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7ce3) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x7ce6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7cea) if (!ZF) goto L_7d22; /* jcc 0x7d22 */
    KG_T(0x7cec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7ced) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7cf1) if (!ZF) goto L_7d18; /* jcc 0x7d18 */
    KG_T(0x7cf3) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7cf7) if (ZF) goto L_7d08; /* jcc 0x7d08 */
    KG_T(0x7cf9) t=RW(SB[3]+0x20ecUL); PUSH16(t); /* push wds:[0x20ec] */
    KG_T(0x7cfd) t=RW(SB[3]+0x20eaUL); PUSH16(t); /* push wds:[0x20ea] */
 L_7d01:
    KG_T(0x7d01) ; /* nop  */
    KG_T(0x7d02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d03) PUSH16(0x7d06UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x7d06:
    KG_T(0x7d06) goto L_7d29; /* jmp 0x7d29 */
 L_7d08:
    KG_T(0x7d08) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7d0c) t=RW(SB[0]+0x25b2UL); PUSH16(t); /* push wes:[0x25b2] */
    KG_T(0x7d11) t=RW(SB[0]+0x25b0UL); PUSH16(t); /* push wes:[0x25b0] */
    KG_T(0x7d16) goto L_7d01; /* jmp 0x7d01 */
 L_7d18:
    KG_T(0x7d18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7d1b) ; /* nop  */
    KG_T(0x7d1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d1d) PUSH16(0x7d20UL); { IP=0x85f8; return 1; } /* call 0x85f8 */
  case 0x7d20:
    KG_T(0x7d20) goto L_7d29; /* jmp 0x7d29 */
 L_7d22:
    KG_T(0x7d22) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7d23) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7d24) ; /* nop  */
    KG_T(0x7d25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d26) PUSH16(0x7d29UL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x7d29: L_7d29:
    KG_T(0x7d29) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7d2d) if (ZF) goto L_7d34; /* jcc 0x7d34 */
    KG_T(0x7d2f) ; /* nop  */
    KG_T(0x7d30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d31) PUSH16(0x7d34UL); { IP=0x8620; return 1; } /* call 0x8620 */
  case 0x7d34: L_7d34:
    KG_T(0x7d34) t=RB(SB[3]+0x597eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x597e], 0x0 */
    KG_T(0x7d39) if (ZF) goto L_7d51; /* jcc 0x7d51 */
    KG_T(0x7d3b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7d3f) if (!ZF) goto L_7d51; /* jcc 0x7d51 */
    KG_T(0x7d41) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7d45) t=RW(SB[0]+0x2592UL); PUSH16(t); /* push wes:[0x2592] */
    KG_T(0x7d4a) t=RW(SB[0]+0x2590UL); PUSH16(t); /* push wes:[0x2590] */
    KG_T(0x7d4f) goto L_7d5f; /* jmp 0x7d5f */
 L_7d51:
    KG_T(0x7d51) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7d55) t=RW(SB[0]+0x25b6UL); PUSH16(t); /* push wes:[0x25b6] */
    KG_T(0x7d5a) t=RW(SB[0]+0x25b4UL); PUSH16(t); /* push wes:[0x25b4] */
 L_7d5f:
    KG_T(0x7d5f) ; /* nop  */
    KG_T(0x7d60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d61) PUSH16(0x7d64UL); { IP=0x7974; return 1; } /* call 0x7974 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7d64:
    KG_T(0x7d64) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7d66) goto L_7d6a; /* jmp 0x7d6a */
  case 0x7d68:
    KG_T(0x7d68) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7d6a:
    KG_T(0x7d6a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7d6b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7d6c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7d6e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7d6f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7d72:
    KG_T(0x7d72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7d73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7d75) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x7d78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7d79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7d7a) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x7d7e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7d81) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7d83) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7d88) if (ZF) goto L_7d9c; /* jcc 0x7d9c */
    KG_T(0x7d8a) t=RB(SB[3]+0x4da9UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4da9], bh */
    KG_T(0x7d8e) if (!ZF) goto L_7d9c; /* jcc 0x7d9c */
    KG_T(0x7d90) t=RB(SB[3]+0x4afeUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4afe], bh */
    KG_T(0x7d94) if (!ZF) goto L_7d9c; /* jcc 0x7d9c */
    KG_T(0x7d96) t=RB(SB[3]+0x659cUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659c], bh */
    KG_T(0x7d9a) if (ZF) goto L_7d9f; /* jcc 0x7d9f */
 L_7d9c:
    KG_T(0x7d9c) goto L_7eff; /* jmp 0x7eff */
 L_7d9f:
    KG_T(0x7d9f) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x7da2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x7da5) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7da8) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7dab) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7dad) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x7db0) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x7db3) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7db4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7db6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7db9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0x7dbd) if ((!CF&&!ZF)) goto L_7e00; /* jcc 0x7e00 */
    KG_T(0x7dbf) goto L_7dc2; /* jmp 0x7dc2 */
 L_7dc1:
    KG_T(0x7dc1) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7dc2:
    KG_T(0x7dc2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7dc3) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7dc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7dc9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7dcb) ; /* nop  */
    KG_T(0x7dcc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7dcd) PUSH16(0x7dd0UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x7dd0:
    KG_T(0x7dd0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7dd2) if (!ZF) goto L_7dc1; /* jcc 0x7dc1 */
    KG_T(0x7dd4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7dd7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7ddb) if (!ZF) goto L_7e00; /* jcc 0x7e00 */
    KG_T(0x7ddd) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7ddf) if (ZF) goto L_7e00; /* jcc 0x7e00 */
    KG_T(0x7de1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x7de4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x7de6) if (SF==OF) goto L_7dea; /* jcc 0x7dea */
    KG_T(0x7de8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_7dea:
    KG_T(0x7dea) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7ded) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x7df0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x7df2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7df5) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7df8) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7dfa) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x4a74] */
    KG_T(0x7dfe) if ((CF||ZF)) goto L_7dc2; /* jcc 0x7dc2 */
 L_7e00:
    KG_T(0x7e00) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x7e04) if (!ZF) goto L_7e09; /* jcc 0x7e09 */
    KG_T(0x7e06) goto L_7eff; /* jmp 0x7eff */
 L_7e09:
    KG_T(0x7e09) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x7e0c) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x7e10) if (CF) goto L_7e1d; /* jcc 0x7e1d */
    KG_T(0x7e12) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x7e15) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7e18) ; /* nop  */
    KG_T(0x7e19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e1a) PUSH16(0x7e1dUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7e1d: L_7e1d:
    KG_T(0x7e1d) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7e1f) ; /* nop  */
    KG_T(0x7e20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e21) PUSH16(0x7e24UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x7e24:
    KG_T(0x7e24) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x7e27) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x7e2b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7e2e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7e31) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7e34) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x7e37) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x7e3a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x7e3e) if (!ZF) goto L_7e53; /* jcc 0x7e53 */
    KG_T(0x7e40) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x7e43) if (!ZF) goto L_7e53; /* jcc 0x7e53 */
    KG_T(0x7e45) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x7e48) if (ZF) goto L_7e66; /* jcc 0x7e66 */
    KG_T(0x7e4a) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x7e4d) if (ZF) goto L_7e66; /* jcc 0x7e66 */
    KG_T(0x7e4f) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x7e51) if (ZF) goto L_7e66; /* jcc 0x7e66 */
 L_7e53:
    KG_T(0x7e53) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7e55) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x7e57) if (SF==OF) goto L_7e5b; /* jcc 0x7e5b */
    KG_T(0x7e59) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_7e5b:
    KG_T(0x7e5b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7e5d) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x7e60) if (SF!=OF) goto L_7e66; /* jcc 0x7e66 */
    KG_T(0x7e62) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_7e66:
    KG_T(0x7e66) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_7e69:
    KG_T(0x7e69) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7e6c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7e70) if (ZF) goto L_7e7f; /* jcc 0x7e7f */
 L_7e72:
    KG_T(0x7e72) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x7e76) if (CF) goto L_7e7f; /* jcc 0x7e7f */
    KG_T(0x7e78) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e79) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7e7d) if (!ZF) goto L_7e72; /* jcc 0x7e72 */
 L_7e7f:
    KG_T(0x7e7f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e81) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7e84) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7e87) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7e8b) if (!ZF) goto L_7e9a; /* jcc 0x7e9a */
    KG_T(0x7e8d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7e90) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7e93) ; /* nop  */
    KG_T(0x7e94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e95) PUSH16(0x7e98UL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x7e98:
    KG_T(0x7e98) goto L_7ec6; /* jmp 0x7ec6 */
 L_7e9a:
    KG_T(0x7e9a) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x7e9d) if (ZF) goto L_7ea4; /* jcc 0x7ea4 */
    KG_T(0x7e9f) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x7ea2) if (!ZF) goto L_7eb8; /* jcc 0x7eb8 */
 L_7ea4:
    KG_T(0x7ea4) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x7ea7) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x7eab) if (ZF) goto L_7eb8; /* jcc 0x7eb8 */
    KG_T(0x7ead) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7eae) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x7eaf) ; /* nop  */
    KG_T(0x7eb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7eb1) PUSH16(0x7eb4UL); { IP=0x7fe0; return 1; } /* call 0x7fe0 */
  case 0x7eb4:
    KG_T(0x7eb4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7eb6) if (!ZF) goto L_7ec6; /* jcc 0x7ec6 */
 L_7eb8:
    KG_T(0x7eb8) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7ebb) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7ebe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x7ec1) ; /* nop  */
    KG_T(0x7ec2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ec3) PUSH16(0x7ec6UL); { IP=0x8666; return 1; } /* call 0x8666 */
  case 0x7ec6: L_7ec6:
    KG_T(0x7ec6) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x7eca) if ((CF||ZF)) goto L_7efb; /* jcc 0x7efb */
    KG_T(0x7ecc) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7ed0) if (ZF) goto L_7edb; /* jcc 0x7edb */
    KG_T(0x7ed2) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7ed4) ; /* nop  */
    KG_T(0x7ed5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ed6) PUSH16(0x7ed9UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x7ed9:
    KG_T(0x7ed9) goto L_7eee; /* jmp 0x7eee */
 L_7edb:
    KG_T(0x7edb) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x7edf) t=RW(SB[0]+0x25aeUL); PUSH16(t); /* push wes:[0x25ae] */
    KG_T(0x7ee4) t=RW(SB[0]+0x25acUL); PUSH16(t); /* push wes:[0x25ac] */
    KG_T(0x7ee9) ; /* nop  */
    KG_T(0x7eea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7eeb) PUSH16(0x7eeeUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x7eee: L_7eee:
    KG_T(0x7eee) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7eef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7ef2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7ef5) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x7ef8) goto L_7e69; /* jmp 0x7e69 */
 L_7efb:
    KG_T(0x7efb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7efd) goto L_7f01; /* jmp 0x7f01 */
 L_7eff:
    KG_T(0x7eff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f01:
    KG_T(0x7f01) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7f02) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7f03) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7f05) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7f06) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f08:
    KG_T(0x7f08) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7f09) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7f0b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7f0e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7f0f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7f10) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x7f13) if (!ZF) goto L_7f1c; /* jcc 0x7f1c */
    KG_T(0x7f15) t=RB(SB[3]+0x4da9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4da9], 0x0 */
    KG_T(0x7f1a) if (ZF) goto L_7f1f; /* jcc 0x7f1f */
 L_7f1c:
    KG_T(0x7f1c) { IP=0x7fd7; return 1; } /* jmp 0x7fd7 */
 L_7f1f:
    KG_T(0x7f1f) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x7f22) ; /* nop  */
    KG_T(0x7f23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f24) PUSH16(0x7f27UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7f27:
    KG_T(0x7f27) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7f29) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x7f2c) if (SF!=OF) { IP=0x7f62; return 1; } /* jcc 0x7f62 */
    KG_T(0x7f2e) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x7f31) if ((!ZF&&(SF==OF))) { IP=0x7f62; return 1; } /* jcc 0x7f62 */
    KG_T(0x7f33) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x7f36) ; /* nop  */
    KG_T(0x7f37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f38) PUSH16(0x7f3bUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7f3b:
    KG_T(0x7f3b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7f3d) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x7f40) if (ZF) goto L_7f47; /* jcc 0x7f47 */
    KG_T(0x7f42) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x7f45) if (!ZF) { IP=0x7f62; return 1; } /* jcc 0x7f62 */
 L_7f47:
    KG_T(0x7f47) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7f48) ; /* nop  */
    KG_T(0x7f49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f4a) PUSH16(0x7f4dUL); { IP=0x700a; return 1; } /* call 0x700a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7f4d:
    KG_T(0x7f4d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7f4f) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x7f54) if (ZF) goto L_7f62; /* jcc 0x7f62 */
    KG_T(0x7f56) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7f57) ; /* nop  */
    KG_T(0x7f58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f59) PUSH16(0x7f5cUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7f5c:
    KG_T(0x7f5c) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x7f5f) if (!ZF) goto L_7f62; /* jcc 0x7f62 */
    KG_T(0x7f61) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x7f62: L_7f62:
    KG_T(0x7f62) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x7f65) if (ZF) goto L_7f70; /* jcc 0x7f70 */
    KG_T(0x7f67) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7f69) ; /* nop  */
    KG_T(0x7f6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f6b) PUSH16(0x7f6eUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7f6e:
    KG_T(0x7f6e) goto L_7fd7; /* jmp 0x7fd7 */
 L_7f70:
    KG_T(0x7f70) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x7f73) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x7f77) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7f78) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7f7a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7f7d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7f7e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f7f) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x7f82) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7f84) ; /* nop  */
    KG_T(0x7f85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f86) PUSH16(0x7f89UL); goto L_7fe0; /* call 0x7fe0 */
  case 0x7f89:
    KG_T(0x7f89) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7f8b) if (!ZF) goto L_7fac; /* jcc 0x7fac */
 L_7f8d:
    KG_T(0x7f8d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7f90) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7f93) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7f95) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7f97) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7f99) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x7f9d) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x7fa1) ; /* nop  */
    KG_T(0x7fa2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fa3) PUSH16(0x7fa6UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x7fa6:
    KG_T(0x7fa6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7fa7) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x7fa8) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7faa) if ((!ZF&&(SF==OF))) goto L_7f8d; /* jcc 0x7f8d */
 L_7fac:
    KG_T(0x7fac) ; /* nop  */
    KG_T(0x7fad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fae) PUSH16(0x7fb1UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x7fb1:
    KG_T(0x7fb1) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x7fb4) ; /* nop  */
    KG_T(0x7fb5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fb6) PUSH16(0x7fb9UL); { IP=0x7ae0; return 1; } /* call 0x7ae0 */
  case 0x7fb9:
    KG_T(0x7fb9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7fbb) if (ZF) goto L_7fc4; /* jcc 0x7fc4 */
    KG_T(0x7fbd) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7fbf) ; /* nop  */
    KG_T(0x7fc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fc1) PUSH16(0x7fc4UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x7fc4: L_7fc4:
    KG_T(0x7fc4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7fc7) ; /* nop  */
    KG_T(0x7fc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fc9) PUSH16(0x7fccUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x7fcc:
    KG_T(0x7fcc) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x7fce) ; /* nop  */
    KG_T(0x7fcf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fd0) PUSH16(0x7fd3UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x7fd3:
    KG_T(0x7fd3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7fd5) goto L_7fd9; /* jmp 0x7fd9 */
  case 0x7fd7: L_7fd7:
    KG_T(0x7fd7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7fd9:
    KG_T(0x7fd9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7fda) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7fdb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7fdd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7fde) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7fe0: L_7fe0:
    KG_T(0x7fe0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7fe1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7fe3) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7fe6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7fe7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7fe8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7feb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x7fee) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x7ff1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ff3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7ff6) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7ff8) goto L_7ffb; /* jmp 0x7ffb */
 L_7ffa:
    KG_T(0x7ffa) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7ffb:
    KG_T(0x7ffb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7ffe) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7fff) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x8003) if (ZF) goto L_7ffa; /* jcc 0x7ffa */
    KG_T(0x8005) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x8008) if ((ZF||(SF!=OF))) goto L_8067; /* jcc 0x8067 */
    KG_T(0x800a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x800e) if (!ZF) goto L_8022; /* jcc 0x8022 */
    KG_T(0x8010) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x8013) if (!ZF) goto L_8022; /* jcc 0x8022 */
    KG_T(0x8015) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8018) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x801b) ; /* nop  */
    KG_T(0x801c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x801d) PUSH16(0x8020UL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x8020:
    KG_T(0x8020) goto L_803b; /* jmp 0x803b */
 L_8022:
    KG_T(0x8022) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8025) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8028) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x802a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x802c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x802e) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x8032) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x8036) ; /* nop  */
    KG_T(0x8037) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8038) PUSH16(0x803bUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x803b: L_803b:
    KG_T(0x803b) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x803e) if (!ZF) goto L_8050; /* jcc 0x8050 */
    KG_T(0x8040) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x8044) t=RW(SB[0]+0x2556UL); PUSH16(t); /* push wes:[0x2556] */
    KG_T(0x8049) t=RW(SB[0]+0x2554UL); PUSH16(t); /* push wes:[0x2554] */
    KG_T(0x804e) goto L_805e; /* jmp 0x805e */
 L_8050:
    KG_T(0x8050) LSEG(0,RW(SB[3]+0x288cUL)); /* mov es, wds:[0x288c] */
    KG_T(0x8054) t=RW(SB[0]+0x22daUL); PUSH16(t); /* push wes:[0x22da] */
    KG_T(0x8059) t=RW(SB[0]+0x22d8UL); PUSH16(t); /* push wes:[0x22d8] */
 L_805e:
    KG_T(0x805e) ; /* nop  */
    KG_T(0x805f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8060) PUSH16(0x8063UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x8063:
    KG_T(0x8063) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8065) goto L_8069; /* jmp 0x8069 */
 L_8067:
    KG_T(0x8067) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8069:
    KG_T(0x8069) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x806a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x806c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x806d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x813c:
    KG_T(0x813c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x813d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x813f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8142) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8143) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8144) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8146) t=RB(SB[3]+0x4da9UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4da9], 0x0 */
    KG_T(0x814b) if (!ZF) goto L_81a6; /* jcc 0x81a6 */
    KG_T(0x814d) t=(R[7]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x13 */
    KG_T(0x8150) if ((!ZF&&(SF==OF))) goto L_81a6; /* jcc 0x81a6 */
    KG_T(0x8152) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8154) WB(SB[3]+0x5733UL,(R[0]&0xffUL)); /* mov bds:[0x5733], al */
    KG_T(0x8157) WB(SB[3]+0x5732UL,(R[0]&0xffUL)); /* mov bds:[0x5732], al */
    KG_T(0x815a) R[0]=(R[0]&0xffff0000UL)|((0x5734UL)&0xffffUL); /* mov ax, 0x5734 */
    KG_T(0x815d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x815f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x8162) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8165) goto L_8179; /* jmp 0x8179 */
 L_8167:
    KG_T(0x8167) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x816a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x816c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x816d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8170) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8173) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x8175) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x8176) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_8179:
    KG_T(0x8179) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x817b) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x817c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x817e) if (!ZF) goto L_8167; /* jcc 0x8167 */
    KG_T(0x8180) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8182) t=(R[0]&0xffffUL); v=0x5734UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5734 */
    KG_T(0x8185) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x8188) if (ZF) goto L_818f; /* jcc 0x818f */
    KG_T(0x818a) t=(R[0]&0xffffUL); v=0x5731UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5731 */
    KG_T(0x818d) goto L_8192; /* jmp 0x8192 */
 L_818f:
    KG_T(0x818f) R[0]=(R[0]&0xffff0000UL)|((0x5734UL)&0xffffUL); /* mov ax, 0x5734 */
 L_8192:
    KG_T(0x8192) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8194) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8195) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8196) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8198) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x819a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x819c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x819e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x819f) ; /* nop  */
    KG_T(0x81a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81a1) PUSH16(0x81a4UL); { IP=0x82ac; return 1; } /* call 0x82ac */
  case 0x81a4:
    KG_T(0x81a4) { IP=0x81df; return 1; } /* jmp 0x81df */
 L_81a6:
    KG_T(0x81a6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
  case 0x81a9:
    KG_T(0x81a9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x81ab) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x81ac) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x81ae) if (ZF) { IP=0x81df; return 1; } /* jcc 0x81df */
    KG_T(0x81b0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x81b3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x81b6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x81b8) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x81bd) if (!ZF) goto L_81c6; /* jcc 0x81c6 */
    KG_T(0x81bf) ; /* nop  */
    KG_T(0x81c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81c1) PUSH16(0x81c4UL); { IP=0x983a; return 1; } /* call 0x983a */
  case 0x81c4:
    KG_T(0x81c4) { IP=0x81dc; return 1; } /* jmp 0x81dc */
 L_81c6:
    KG_T(0x81c6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x81c9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x81cb) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x81cd) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x81cf) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x81d3) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x81d7) ; /* nop  */
    KG_T(0x81d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81d9) PUSH16(0x81dcUL); { IP=0x7974; return 1; } /* call 0x7974 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x81dc:
    KG_T(0x81dc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x81dd) { IP=0x81a9; return 1; } /* jmp 0x81a9 */
  case 0x81df:
    KG_T(0x81df) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x81e0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x81e1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x81e3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x81e4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x81e8:
    KG_T(0x81e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x81e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x81eb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x81ec) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x81ee) t=RB(SB[3]+0x4da9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4da9], 0x0 */
    KG_T(0x81f3) if (!ZF) goto L_81fa; /* jcc 0x81fa */
    KG_T(0x81f5) t=(R[1]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x6 */
    KG_T(0x81f8) if ((ZF||(SF!=OF))) goto L_81fd; /* jcc 0x81fd */
 L_81fa:
    KG_T(0x81fa) goto L_8299; /* jmp 0x8299 */
 L_81fd:
    KG_T(0x81fd) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x81fe) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x8201) if ((CF||ZF)) goto L_8206; /* jcc 0x8206 */
    KG_T(0x8203) goto L_82a4; /* jmp 0x82a4 */
 L_8206:
    KG_T(0x8206) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8208) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x8209) IP=(unsigned)RW(SB[1]+((R[3]+0x820eUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x820e] */
  case 0x821a:
    KG_T(0x821a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x821d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8220) ; /* nop  */
    KG_T(0x8221) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8222) PUSH16(0x8225UL); { IP=0x85f8; return 1; } /* call 0x85f8 */
  case 0x8225:
    KG_T(0x8225) goto L_82a4; /* jmp 0x82a4 */
  case 0x8227:
    KG_T(0x8227) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x822a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x822d) ; /* nop  */
    KG_T(0x822e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x822f) PUSH16(0x8232UL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x8232:
    KG_T(0x8232) goto L_82a4; /* jmp 0x82a4 */
  case 0x8234:
    KG_T(0x8234) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8237) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x823a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_823d:
    KG_T(0x823d) ; /* nop  */
    KG_T(0x823e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x823f) PUSH16(0x8242UL); goto L_82ac; /* call 0x82ac */
  case 0x8242:
    KG_T(0x8242) goto L_82a4; /* jmp 0x82a4 */
  case 0x8244:
    KG_T(0x8244) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8246) WB(SB[3]+0x5733UL,(R[0]&0xffUL)); /* mov bds:[0x5733], al */
    KG_T(0x8249) WB(SB[3]+0x5732UL,(R[0]&0xffUL)); /* mov bds:[0x5732], al */
    KG_T(0x824c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x824f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8252) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8255) WB(SB[3]+0x5734UL,(R[0]&0xffUL)); /* mov bds:[0x5734], al */
    KG_T(0x8258) WB(SB[3]+0x5735UL,0x2cUL); /* mov bds:[0x5735], 0x2c */
    KG_T(0x825d) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8260) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8261) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8264) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8265) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8266) R[0]=(R[0]&0xffff0000UL)|((0x5736UL)&0xffffUL); /* mov ax, 0x5736 */
 L_8269:
    KG_T(0x8269) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x826a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x826b) ; /* nop  */
    KG_T(0x826c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x826d) PUSH16(0x8270UL); { IP=0xc908; return 1; } /* call 0xc908 */
  case 0x8270:
    KG_T(0x8270) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8273) R[0]=(R[0]&0xffff0000UL)|((0x5732UL)&0xffffUL); /* mov ax, 0x5732 */
    KG_T(0x8276) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8277) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
 L_8278:
    KG_T(0x8278) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x827b) goto L_823d; /* jmp 0x823d */
  case 0x827d:
    KG_T(0x827d) WB(SB[3]+0x5732UL,0x30UL); /* mov bds:[0x5732], 0x30 */
    KG_T(0x8282) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x8285) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8286) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8289) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x828c) R[0]=(R[0]&0xffff0000UL)|((0x5733UL)&0xffffUL); /* mov ax, 0x5733 */
    KG_T(0x828f) goto L_8269; /* jmp 0x8269 */
  case 0x8291:
    KG_T(0x8291) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8294) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8297) goto L_8278; /* jmp 0x8278 */
 L_8299:
    KG_T(0x8299) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x829c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x829f) ; /* nop  */
    KG_T(0x82a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82a1) PUSH16(0x82a4UL); { IP=0x8666; return 1; } /* call 0x8666 */
  case 0x82a4: L_82a4:
    KG_T(0x82a4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x82a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x82a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x82a8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x82ac: L_82ac:
    KG_T(0x82ac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x82ad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x82af) t=(R[4]&0xffffUL); v=0xa2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa2 */
    KG_T(0x82b3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x82b4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x82b5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x82b6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x82b8) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x82bb) if (!ZF) goto L_82d3; /* jcc 0x82d3 */
    KG_T(0x82bd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x82c0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x82c4) if (!ZF) goto L_82d3; /* jcc 0x82d3 */
    KG_T(0x82c6) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x30 */
    KG_T(0x82cb) if (!ZF) goto L_82d3; /* jcc 0x82d3 */
    KG_T(0x82cd) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff8], 0x1 */
    KG_T(0x82d1) goto L_82d7; /* jmp 0x82d7 */
 L_82d3:
    KG_T(0x82d3) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff8], 0x0 */
 L_82d7:
    KG_T(0x82d7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x82d9) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x82dc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x82df) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x82e2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x82e6) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x82e8) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x82e9) if (!SF) goto L_82ee; /* jcc 0x82ee */
    KG_T(0x82eb) { IP=0x84ca; return 1; } /* jmp 0x84ca */
 L_82ee:
    KG_T(0x82ee) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x82f0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x82f2) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x82f4) t=(R[0]&0xffffUL); v=0x22d4UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x22d4 */
    KG_T(0x82f7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x82fa) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
  case 0x82fd:
    KG_T(0x82fd) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x8301) if (ZF) goto L_832e; /* jcc 0x832e */
    KG_T(0x8303) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x8307) if (!ZF) goto L_832e; /* jcc 0x832e */
    KG_T(0x8309) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x830c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x830d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8310) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8313) R[0]=(R[0]&0xffff0000UL)|((0x1724UL)&0xffffUL); /* mov ax, 0x1724 */
    KG_T(0x8316) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8317) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8318) ; /* nop  */
    KG_T(0x8319) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x831a) PUSH16(0x831dUL); { IP=0xc932; return 1; } /* call 0xc932 */
  case 0x831d:
    KG_T(0x831d) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8320) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8322) if (ZF) goto L_832e; /* jcc 0x832e */
    KG_T(0x8324) R[0]=(R[0]&0xffff0000UL)|((0x1728UL)&0xffffUL); /* mov ax, 0x1728 */
    KG_T(0x8327) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8328) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8329) ; /* nop  */
    KG_T(0x832a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x832b) PUSH16(0x832eUL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x832e: L_832e:
    KG_T(0x832e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8331) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x8335) if (ZF) goto L_8368; /* jcc 0x8368 */
    KG_T(0x8337) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x31 */
    KG_T(0x833b) if (ZF) goto L_8353; /* jcc 0x8353 */
    KG_T(0x833d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8340) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8342) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8344) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8346) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x834a) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x834e) ; /* nop  */
    KG_T(0x834f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8350) PUSH16(0x8353UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x8353: L_8353:
    KG_T(0x8353) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x8357) t=RW(SB[0]+0x2556UL); PUSH16(t); /* push wes:[0x2556] */
    KG_T(0x835c) t=RW(SB[0]+0x2554UL); PUSH16(t); /* push wes:[0x2554] */
    KG_T(0x8361) ; /* nop  */
    KG_T(0x8362) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8363) PUSH16(0x8366UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x8366:
    KG_T(0x8366) goto L_836c; /* jmp 0x836c */
 L_8368:
    KG_T(0x8368) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff5], 0x1 */
 L_836c:
    KG_T(0x836c) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x836f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8372) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x8376) if (ZF) goto L_83cc; /* jcc 0x83cc */
    KG_T(0x8378) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8379) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x837a) ; /* nop  */
    KG_T(0x837b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x837c) PUSH16(0x837fUL); { IP=0x84d2; return 1; } /* call 0x84d2 */
  case 0x837f:
    KG_T(0x837f) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x8382) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8384) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x8387) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
  case 0x838a: L_838a:
    KG_T(0x838a) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x838d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8390) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8393) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8395) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x839a) if (!ZF) goto L_839f; /* jcc 0x839f */
    KG_T(0x839c) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
 L_839f:
    KG_T(0x839f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x83a3) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff5], 0x1 */
    KG_T(0x83a7) if (!ZF) { IP=0x8412; return 1; } /* jcc 0x8412 */
    KG_T(0x83a9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x83ad) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x83b1) if (!ZF) goto L_83b9; /* jcc 0x83b9 */
    KG_T(0x83b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x83b7) if (ZF) goto L_83bc; /* jcc 0x83bc */
 L_83b9:
    KG_T(0x83b9) { IP=0x84be; return 1; } /* jmp 0x84be */
 L_83bc:
    KG_T(0x83bc) t=RW(SB[3]+0x20ecUL); PUSH16(t); /* push wds:[0x20ec] */
    KG_T(0x83c0) t=RW(SB[3]+0x20eaUL); PUSH16(t); /* push wds:[0x20ea] */
    KG_T(0x83c4) ; /* nop  */
    KG_T(0x83c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83c6) PUSH16(0x83c9UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x83c9:
    KG_T(0x83c9) { IP=0x84be; return 1; } /* jmp 0x84be */
 L_83cc:
    KG_T(0x83cc) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x83cf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x83d2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x83d6) if (ZF) goto L_838a; /* jcc 0x838a */
    KG_T(0x83d8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x31 */
    KG_T(0x83dc) if (!ZF) goto L_83e4; /* jcc 0x83e4 */
    KG_T(0x83de) t=RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff5], 0x0 */
    KG_T(0x83e2) if (!ZF) goto L_83e8; /* jcc 0x83e8 */
 L_83e4:
    KG_T(0x83e4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_83e8:
    KG_T(0x83e8) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x83ec) if (ZF) goto L_83f5; /* jcc 0x83f5 */
    KG_T(0x83ee) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x22d8UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x22d8 */
    KG_T(0x83f3) if (ZF) { IP=0x840b; return 1; } /* jcc 0x840b */
 L_83f5:
    KG_T(0x83f5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x83f8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83fa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83fc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83fe) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x8402) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x8406) ; /* nop  */
    KG_T(0x8407) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8408) PUSH16(0x840bUL); { IP=0x7974; return 1; } /* call 0x7974 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

