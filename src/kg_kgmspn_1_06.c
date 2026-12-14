/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 72-83 */

int kg_c0168_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9b10:
    KG_T(0x9b10) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0x9b12:
    KG_T(0x9b12) ; /* nop  */
    KG_T(0x9b13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b14) PUSH16(0x9b17UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x9b17:
    KG_T(0x9b17) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9b1a) ; /* nop  */
    KG_T(0x9b1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b1c) PUSH16(0x9b1fUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9b1f:
    KG_T(0x9b1f) t=RB(SB[3]+0x62c8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62c8], 0x1 */
    KG_T(0x9b24) if (!ZF) goto L_9b2e; /* jcc 0x9b2e */
    KG_T(0x9b26) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x9b29) if (!ZF) goto L_9b2e; /* jcc 0x9b2e */
    KG_T(0x9b2b) goto L_9bd1; /* jmp 0x9bd1 */
 L_9b2e:
    KG_T(0x9b2e) u=(RB(SB[3]+((R[7]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x2433], 0x4 */
    KG_T(0x9b33) if (!ZF) goto L_9b3a; /* jcc 0x9b3a */
    KG_T(0x9b35) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0x9b38) if (!ZF) goto L_9b4e; /* jcc 0x9b4e */
 L_9b3a:
    KG_T(0x9b3a) t=RB(SB[3]+0x4a80UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a80], 0x2 */
    KG_T(0x9b3f) if (!ZF) goto L_9b44; /* jcc 0x9b44 */
    KG_T(0x9b41) goto L_9bd1; /* jmp 0x9bd1 */
 L_9b44:
    KG_T(0x9b44) t=RB(SB[3]+0x4a80UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a80], 0x0 */
    KG_T(0x9b49) if (!ZF) goto L_9b4e; /* jcc 0x9b4e */
    KG_T(0x9b4b) goto L_9bd1; /* jmp 0x9bd1 */
 L_9b4e:
    KG_T(0x9b4e) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x9b53) if (!ZF) goto L_9b6a; /* jcc 0x9b6a */
    KG_T(0x9b55) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9b57) if ((!ZF&&(SF==OF))) goto L_9b5c; /* jcc 0x9b5c */
    KG_T(0x9b59) goto L_9be4; /* jmp 0x9be4 */
 L_9b5c:
    KG_T(0x9b5c) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x9b5e) ; /* nop  */
    KG_T(0x9b5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b60) PUSH16(0x9b63UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9b63:
    KG_T(0x9b63) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9b64) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9b66) if ((!ZF&&(SF==OF))) goto L_9b5c; /* jcc 0x9b5c */
    KG_T(0x9b68) goto L_9be4; /* jmp 0x9be4 */
 L_9b6a:
    KG_T(0x9b6a) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x9b6d) if ((!ZF&&(SF==OF))) goto L_9bc8; /* jcc 0x9bc8 */
    KG_T(0x9b6f) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0x9b74) if (!ZF) goto L_9b81; /* jcc 0x9b81 */
    KG_T(0x9b76) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9b78) ; /* nop  */
    KG_T(0x9b79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b7a) PUSH16(0x9b7dUL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x9b7d:
    KG_T(0x9b7d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9b7f) if (!ZF) goto L_9bc8; /* jcc 0x9bc8 */
 L_9b81:
    KG_T(0x9b81) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5703UL))&0xffUL); /* mov bl, bds:[0x5703] */
    KG_T(0x9b85) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9b87) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x9b8c) if (ZF) goto L_9ba9; /* jcc 0x9ba9 */
    KG_T(0x9b8e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9b90) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9b92) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x9b97) if (ZF) goto L_9ba9; /* jcc 0x9ba9 */
    KG_T(0x9b99) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x9b9d) t=RW(SB[0]+0x230eUL); PUSH16(t); /* push wes:[0x230e] */
    KG_T(0x9ba2) t=RW(SB[0]+0x230cUL); PUSH16(t); /* push wes:[0x230c] */
    KG_T(0x9ba7) goto L_9bdf; /* jmp 0x9bdf */
 L_9ba9:
    KG_T(0x9ba9) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0x9bad) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0x9bb1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9bb3) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9bb6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9bb9) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x9bbc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x9bbf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9bc0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bc1) ; /* nop  */
    KG_T(0x9bc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bc3) PUSH16(0x9bc6UL); { IP=0xb162; return 1; } /* call 0xb162 */
  case 0x9bc6:
    KG_T(0x9bc6) goto L_9be4; /* jmp 0x9be4 */
 L_9bc8:
    KG_T(0x9bc8) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x9bca) ; /* nop  */
    KG_T(0x9bcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bcc) PUSH16(0x9bcfUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x9bcf:
    KG_T(0x9bcf) goto L_9be4; /* jmp 0x9be4 */
 L_9bd1:
    KG_T(0x9bd1) LSEG(0,RW(SB[3]+0x25beUL)); /* mov es, wds:[0x25be] */
    KG_T(0x9bd5) t=RW(SB[0]+0x22caUL); PUSH16(t); /* push wes:[0x22ca] */
    KG_T(0x9bda) t=RW(SB[0]+0x22c8UL); PUSH16(t); /* push wes:[0x22c8] */
 L_9bdf:
    KG_T(0x9bdf) ; /* nop  */
    KG_T(0x9be0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9be1) PUSH16(0x9be4UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x9be4: L_9be4:
    KG_T(0x9be4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9be6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9be7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9be8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9bea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9beb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9bee:
    KG_T(0x9bee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9bef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9bf1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9bf4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bf5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9bf6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9bf7) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x9bfb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x9c00) ; /* nop  */
    KG_T(0x9c01) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c02) PUSH16(0x9c05UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9c05:
    KG_T(0x9c05) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9c07) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0x9c0c) ; /* nop  */
    KG_T(0x9c0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c0e) PUSH16(0x9c11UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9c11:
    KG_T(0x9c11) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9c13) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0x9c16) if (ZF) goto L_9c31; /* jcc 0x9c31 */
    KG_T(0x9c18) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0x9c1b) if (ZF) goto L_9c31; /* jcc 0x9c31 */
    KG_T(0x9c1d) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0x9c20) if (ZF) goto L_9c31; /* jcc 0x9c31 */
    KG_T(0x9c22) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0x9c25) if (ZF) goto L_9c31; /* jcc 0x9c31 */
    KG_T(0x9c27) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0x9c2a) if (ZF) goto L_9c31; /* jcc 0x9c31 */
    KG_T(0x9c2c) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0x9c2f) if (!ZF) goto L_9c58; /* jcc 0x9c58 */
 L_9c31:
    KG_T(0x9c31) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0x9c35) if (ZF) goto L_9c54; /* jcc 0x9c54 */
    KG_T(0x9c37) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0x9c3b) if (ZF) goto L_9c54; /* jcc 0x9c54 */
    KG_T(0x9c3d) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0x9c41) if (ZF) goto L_9c54; /* jcc 0x9c54 */
    KG_T(0x9c43) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x9c46) ; /* nop  */
    KG_T(0x9c47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c48) PUSH16(0x9c4bUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9c4b:
    KG_T(0x9c4b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9c4d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0x9c52) goto L_9c58; /* jmp 0x9c58 */
 L_9c54:
    KG_T(0x9c54) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9c58:
    KG_T(0x9c58) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0x9c5b) if (ZF) goto L_9c9b; /* jcc 0x9c9b */
    KG_T(0x9c5d) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0x9c60) if (ZF) goto L_9c9b; /* jcc 0x9c9b */
    KG_T(0x9c62) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x9c65) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x9c68) if (ZF) goto L_9c96; /* jcc 0x9c96 */
    KG_T(0x9c6a) if ((!CF&&!ZF)) goto L_9c9b; /* jcc 0x9c9b */
    KG_T(0x9c6c) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0x9c6e) if (ZF) goto L_9c82; /* jcc 0x9c82 */
    KG_T(0x9c70) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9c72) if (ZF) goto L_9c87; /* jcc 0x9c87 */
    KG_T(0x9c74) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x9c76) if (ZF) goto L_9c8c; /* jcc 0x9c8c */
    KG_T(0x9c78) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0x9c7a) if (ZF) goto L_9c91; /* jcc 0x9c91 */
    KG_T(0x9c7c) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9c7e) if (ZF) goto L_9c87; /* jcc 0x9c87 */
    KG_T(0x9c80) goto L_9c9b; /* jmp 0x9c9b */
 L_9c82:
    KG_T(0x9c82) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0x9c85) goto L_9c99; /* jmp 0x9c99 */
 L_9c87:
    KG_T(0x9c87) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x9c8a) goto L_9c99; /* jmp 0x9c99 */
 L_9c8c:
    KG_T(0x9c8c) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0x9c8f) goto L_9c99; /* jmp 0x9c99 */
 L_9c91:
    KG_T(0x9c91) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0x9c94) goto L_9c99; /* jmp 0x9c99 */
 L_9c96:
    KG_T(0x9c96) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_9c99:
    KG_T(0x9c99) if (ZF) goto L_9c9f; /* jcc 0x9c9f */
 L_9c9b:
    KG_T(0x9c9b) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9c9f:
    KG_T(0x9c9f) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9ca3) if (ZF) goto L_9cb7; /* jcc 0x9cb7 */
    KG_T(0x9ca5) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x9ca8) if (ZF) goto L_9cb3; /* jcc 0x9cb3 */
    KG_T(0x9caa) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0x9cac) if (ZF) goto L_9cb3; /* jcc 0x9cb3 */
    KG_T(0x9cae) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0x9cb1) if (!ZF) goto L_9cb7; /* jcc 0x9cb7 */
 L_9cb3:
    KG_T(0x9cb3) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9cb7:
    KG_T(0x9cb7) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9cbb) if (!ZF) goto L_9cc5; /* jcc 0x9cc5 */
    KG_T(0x9cbd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x9cc0) ; /* nop  */
    KG_T(0x9cc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cc2) PUSH16(0x9cc5UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9cc5: L_9cc5:
    KG_T(0x9cc5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9cc8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9cc9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9cca) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9ccc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ccd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9cce:
    KG_T(0x9cce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ccf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9cd1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9cd4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9cd5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9cd7) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9cdb) u=(RW(SB[3]+0x4aa4UL)+1)&0xffffUL; WW(SB[3]+0x4aa4UL,u); /* inc wds:[0x4aa4] */
    KG_T(0x9cdf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9ce2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9ce5) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0x9ce7) if (ZF) goto L_9cf1; /* jcc 0x9cf1 */
    KG_T(0x9ce9) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0x9ceb) if (ZF) goto L_9cf1; /* jcc 0x9cf1 */
    KG_T(0x9ced) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0x9cef) if (!ZF) { IP=0x9cf9; return 1; } /* jcc 0x9cf9 */
 L_9cf1:
    KG_T(0x9cf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9cf4) ; /* nop  */
    KG_T(0x9cf5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cf6) PUSH16(0x9cf9UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9cf9:
    KG_T(0x9cf9) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9cfd) u=(RW(SB[3]+0x4aa4UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4aa4UL,u); /* inc wds:[0x4aa4] */
    KG_T(0x9d01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d04) ; /* nop  */
    KG_T(0x9d05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d06) PUSH16(0x9d09UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9d09:
    KG_T(0x9d09) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9d0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d10) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9d13) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0x9d15) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d17) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0x9d19) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d1b) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0x9d1d) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d1f) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d21) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d23) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0x9d25) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d27) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0x9d29) if (ZF) goto L_9d49; /* jcc 0x9d49 */
    KG_T(0x9d2b) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0x9d2d) if (ZF) goto L_9d37; /* jcc 0x9d37 */
    KG_T(0x9d2f) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0x9d31) if (ZF) goto L_9d37; /* jcc 0x9d37 */
    KG_T(0x9d33) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0x9d35) if (!ZF) goto L_9d3f; /* jcc 0x9d3f */
 L_9d37:
    KG_T(0x9d37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9d3a) ; /* nop  */
    KG_T(0x9d3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d3c) PUSH16(0x9d3fUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x9d3f: L_9d3f:
    KG_T(0x9d3f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9d42) ; /* nop  */
    KG_T(0x9d43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d44) PUSH16(0x9d47UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9d47:
    KG_T(0x9d47) goto L_9d50; /* jmp 0x9d50 */
 L_9d49:
    KG_T(0x9d49) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9d4b) ; /* nop  */
    KG_T(0x9d4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d4d) PUSH16(0x9d50UL); { IP=0x9700; return 1; } /* call 0x9700 */
  case 0x9d50: L_9d50:
    KG_T(0x9d50) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9d52) ; /* nop  */
    KG_T(0x9d53) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d54) PUSH16(0x9d57UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x9d57:
    KG_T(0x9d57) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9d59) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d5a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d5c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d5d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d5e:
    KG_T(0x9d5e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d5f) ; /* nop  */
    KG_T(0x9d60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d61) PUSH16(0x9d64UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9d64:
    KG_T(0x9d64) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d66) if (!ZF) goto L_9d8b; /* jcc 0x9d8b */
    KG_T(0x9d68) ; /* nop  */
    KG_T(0x9d69) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d6a) PUSH16(0x9d6dUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9d6d:
    KG_T(0x9d6d) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d6f) if (ZF) goto L_9d76; /* jcc 0x9d76 */
    KG_T(0x9d71) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9d74) goto L_9db2; /* jmp 0x9db2 */
 L_9d76:
    KG_T(0x9d76) ; /* nop  */
    KG_T(0x9d77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d78) PUSH16(0x9d7bUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9d7b:
    KG_T(0x9d7b) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d7d) if (ZF) goto L_9d76; /* jcc 0x9d76 */
    KG_T(0x9d7f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9d82) ; /* nop  */
    KG_T(0x9d83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d84) PUSH16(0x9d87UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9d87: L_9d87:
    KG_T(0x9d87) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9d89) goto L_9db9; /* jmp 0x9db9 */
 L_9d8b:
    KG_T(0x9d8b) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_9d8e:
    KG_T(0x9d8e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9d8f) ; /* nop  */
    KG_T(0x9d90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d91) PUSH16(0x9d94UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9d94:
    KG_T(0x9d94) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9d96) if (!ZF) goto L_9da2; /* jcc 0x9da2 */
    KG_T(0x9d98) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9d99) ; /* nop  */
    KG_T(0x9d9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d9b) PUSH16(0x9d9eUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9d9e:
    KG_T(0x9d9e) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0x9da0) if (ZF) goto L_9d8e; /* jcc 0x9d8e */
 L_9da2:
    KG_T(0x9da2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9da5) ; /* nop  */
    KG_T(0x9da6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9da7) PUSH16(0x9daaUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9daa:
    KG_T(0x9daa) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9dab) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x9dae) if ((!ZF&&(SF==OF))) goto L_9d87; /* jcc 0x9d87 */
    KG_T(0x9db0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_9db2:
    KG_T(0x9db2) ; /* nop  */
    KG_T(0x9db3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9db4) PUSH16(0x9db7UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9db7:
    KG_T(0x9db7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9db9:
    KG_T(0x9db9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9dba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9dbc:
    KG_T(0x9dbc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9dbf) ; /* nop  */
    KG_T(0x9dc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dc1) PUSH16(0x9dc4UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9dc4:
    KG_T(0x9dc4) t=RB(SB[3]+0x5715UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5715], 0x1 */
    KG_T(0x9dc9) if (!ZF) goto L_9dd7; /* jcc 0x9dd7 */
    KG_T(0x9dcb) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9dcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9dd2) ; /* nop  */
    KG_T(0x9dd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dd4) PUSH16(0x9dd7UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0x9dd7: L_9dd7:
    KG_T(0x9dd7) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0x9dd9) ; /* nop  */
    KG_T(0x9dda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ddb) PUSH16(0x9ddeUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x9dde:
    KG_T(0x9dde) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9de0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9de2:
    KG_T(0x9de2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9de5) ; /* nop  */
    KG_T(0x9de6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9de7) PUSH16(0x9deaUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9dea:
    KG_T(0x9dea) WW(SB[3]+0x62c2UL,0x0UL); /* mov wds:[0x62c2], 0x0 */
    KG_T(0x9df0) t=RB(SB[3]+0x5704UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5704], 0x0 */
    KG_T(0x9df5) if (ZF) goto L_9e43; /* jcc 0x9e43 */
    KG_T(0x9df7) t=RB(SB[3]+0x5704UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5704], 0x2 */
    KG_T(0x9dfc) if (!ZF) goto L_9e15; /* jcc 0x9e15 */
    KG_T(0x9dfe) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x9e02) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x9e06) t=RW(SB[3]+0x4796UL); PUSH16(t); /* push wds:[0x4796] */
    KG_T(0x9e0a) t=RW(SB[3]+0x4794UL); PUSH16(t); /* push wds:[0x4794] */
    KG_T(0x9e0e) ; /* nop  */
    KG_T(0x9e0f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e10) PUSH16(0x9e13UL); { IP=0xa6ba; return 1; } /* call 0xa6ba */
  case 0x9e13:
    KG_T(0x9e13) goto L_9e58; /* jmp 0x9e58 */
 L_9e15:
    KG_T(0x9e15) R[0]=(R[0]&0xffff0000UL)|((0x233aUL)&0xffffUL); /* mov ax, 0x233a */
    KG_T(0x9e18) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e19) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e1a) ; /* nop  */
    KG_T(0x9e1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e1c) PUSH16(0x9e1fUL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0x9e1f:
    KG_T(0x9e1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x9e22) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0x9e26) if (CF) goto L_9e58; /* jcc 0x9e58 */
 L_9e28:
    KG_T(0x9e28) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9e2c) u=(RW(SB[3]+0x4aa4UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4aa4UL,u); /* inc wds:[0x4aa4] */
    KG_T(0x9e30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9e33) ; /* nop  */
    KG_T(0x9e34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e35) PUSH16(0x9e38UL); { IP=0xa094; return 1; } /* call 0xa094 */
  case 0x9e38:
    KG_T(0x9e38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x9e3b) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0x9e3f) if (!CF) goto L_9e28; /* jcc 0x9e28 */
    KG_T(0x9e41) goto L_9e58; /* jmp 0x9e58 */
 L_9e43:
    KG_T(0x9e43) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x9e47) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x9e4b) t=RW(SB[3]+0x4796UL); PUSH16(t); /* push wds:[0x4796] */
    KG_T(0x9e4f) t=RW(SB[3]+0x4794UL); PUSH16(t); /* push wds:[0x4794] */
    KG_T(0x9e53) ; /* nop  */
    KG_T(0x9e54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e55) PUSH16(0x9e58UL); { IP=0xa16a; return 1; } /* call 0xa16a */
  case 0x9e58: L_9e58:
    KG_T(0x9e58) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x9e5c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9e5f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9e61) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0x9e65) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9e67) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9e69) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9e6b) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9e6d) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9e6f) ; /* nop  */
    KG_T(0x9e70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e71) PUSH16(0x9e74UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x9e74:
    KG_T(0x9e74) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9e76) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9e78:
    KG_T(0x9e78) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e79) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9e7b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e7c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9e7f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_9e82:
    KG_T(0x9e82) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0x9e84) if (CF) goto L_9e99; /* jcc 0x9e99 */
    KG_T(0x9e86) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9e89) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9e8b) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x9e8c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9e90) if (!ZF) goto L_9e82; /* jcc 0x9e82 */
    KG_T(0x9e92) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0x9e95) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9e97) goto L_9e9c; /* jmp 0x9e9c */
 L_9e99:
    KG_T(0x9e99) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9e9b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9e9c:
    KG_T(0x9e9c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9e9d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e9f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ea0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9ea4:
    KG_T(0x9ea4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ea5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9ea7) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x9eaa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9eab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9eac) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9eaf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9eb2) ; /* nop  */
    KG_T(0x9eb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eb4) PUSH16(0x9eb7UL); { IP=0x734c; return 1; } /* call 0x734c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9eb7:
    KG_T(0x9eb7) t=RB(SB[3]+0x5704UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5704], 0x0 */
    KG_T(0x9ebc) if (ZF) goto L_9ec1; /* jcc 0x9ec1 */
    KG_T(0x9ebe) goto L_a048; /* jmp 0xa048 */
 L_9ec1:
    KG_T(0x9ec1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x9ec4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x9ec8) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9ecb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x9ece) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x9ed1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x9ed5) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x9ed8) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9edb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9ede) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9edf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ee0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9ee3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9ee4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ee5) ; /* nop  */
    KG_T(0x9ee6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ee7) PUSH16(0x9eeaUL); goto L_a08e; /* call 0xa08e */
  case 0x9eea:
    KG_T(0x9eea) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9eed) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9eef) if (ZF) goto L_9f35; /* jcc 0x9f35 */
    KG_T(0x9ef1) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x9ef4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ef8) if (!ZF) goto L_9f2a; /* jcc 0x9f2a */
    KG_T(0x9efa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9efd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9f00) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x9f02) if (!ZF) goto L_9f0f; /* jcc 0x9f0f */
    KG_T(0x9f04) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0x9f07) if (!ZF) goto L_9f0f; /* jcc 0x9f0f */
    KG_T(0x9f09) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0x9f0d) goto L_9f2a; /* jmp 0x9f2a */
 L_9f0f:
    KG_T(0x9f0f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9f10) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f11) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0x9f14) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9f15) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9f18) ; /* nop  */
    KG_T(0x9f19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f1a) PUSH16(0x9f1dUL); { IP=0x9e78; return 1; } /* call 0x9e78 */
  case 0x9f1d:
    KG_T(0x9f1d) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9f1f) if (ZF) goto L_9f25; /* jcc 0x9f25 */
    KG_T(0x9f21) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9f23) goto L_9f27; /* jmp 0x9f27 */
 L_9f25:
    KG_T(0x9f25) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9f27:
    KG_T(0x9f27) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_9f2a:
    KG_T(0x9f2a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x9f2d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x9f30) ; /* nop  */
    KG_T(0x9f31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f32) PUSH16(0x9f35UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9f35: L_9f35:
    KG_T(0x9f35) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9f39) if (ZF) goto L_9f5e; /* jcc 0x9f5e */
    KG_T(0x9f3b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9f3e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9f3f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f40) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9f43) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9f44) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f45) R[0]=(R[0]&0xffff0000UL)|((0x4d72UL)&0xffffUL); /* mov ax, 0x4d72 */
    KG_T(0x9f48) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9f49) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f4a) R[0]=(R[0]&0xffff0000UL)|((0x5482UL)&0xffffUL); /* mov ax, 0x5482 */
    KG_T(0x9f4d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9f4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f4f) ; /* nop  */
    KG_T(0x9f50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f51) PUSH16(0x9f54UL); { IP=0xb2a6; return 1; } /* call 0xb2a6 */
  case 0x9f54:
    KG_T(0x9f54) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f56) if (ZF) goto L_9f5e; /* jcc 0x9f5e */
    KG_T(0x9f58) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9f5c) goto L_9f62; /* jmp 0x9f62 */
 L_9f5e:
    KG_T(0x9f5e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9f62:
    KG_T(0x9f62) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9f66) if (ZF) goto L_9f7b; /* jcc 0x9f7b */
 L_9f68:
    KG_T(0x9f68) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9f6b) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0x9f6e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0x9f72) if (!CF) goto L_9f7b; /* jcc 0x9f7b */
    KG_T(0x9f74) ; /* nop  */
    KG_T(0x9f75) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f76) PUSH16(0x9f79UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9f79:
    KG_T(0x9f79) goto L_9f68; /* jmp 0x9f68 */
 L_9f7b:
    KG_T(0x9f7b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9f7f) if (ZF) goto L_9f9a; /* jcc 0x9f9a */
    KG_T(0x9f81) ; /* nop  */
    KG_T(0x9f82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f83) PUSH16(0x9f86UL); { IP=0x9630; return 1; } /* call 0x9630 */
  case 0x9f86: L_9f86:
    KG_T(0x9f86) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9f8a) if (!ZF) goto L_9f8f; /* jcc 0x9f8f */
    KG_T(0x9f8c) goto L_a06a; /* jmp 0xa06a */
 L_9f8f:
    KG_T(0x9f8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9f92) ; /* nop  */
    KG_T(0x9f93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f94) PUSH16(0x9f97UL); { IP=0xa48e; return 1; } /* call 0xa48e */
  case 0x9f97:
    KG_T(0x9f97) goto L_a06a; /* jmp 0xa06a */
 L_9f9a:
    KG_T(0x9f9a) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x9f9d) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x9fa0) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x9fa3) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9fa6) ; /* nop  */
    KG_T(0x9fa7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fa8) PUSH16(0x9fabUL); { IP=0xa0be; return 1; } /* call 0xa0be */
  case 0x9fab:
    KG_T(0x9fab) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9fad) if (!ZF) goto L_9f86; /* jcc 0x9f86 */
    KG_T(0x9faf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x9fb2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0x9fb5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9fb8) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x9fba) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9fbd) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9fbf) ; /* nop  */
    KG_T(0x9fc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fc1) PUSH16(0x9fc4UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x9fc4: L_9fc4:
    KG_T(0x9fc4) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9fc7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9fcb) if (!ZF) goto L_9fef; /* jcc 0x9fef */
 L_9fcd:
    KG_T(0x9fcd) LSEG(0,RW(SB[3]+0x25c0UL)); /* mov es, wds:[0x25c0] */
    KG_T(0x9fd1) t=RW(SB[0]+0x2292UL); PUSH16(t); /* push wes:[0x2292] */
    KG_T(0x9fd6) t=RW(SB[0]+0x2290UL); PUSH16(t); /* push wes:[0x2290] */
    KG_T(0x9fdb) ; /* nop  */
    KG_T(0x9fdc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fdd) PUSH16(0x9fe0UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x9fe0:
    KG_T(0x9fe0) ; /* nop  */
    KG_T(0x9fe1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fe2) PUSH16(0x9fe5UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x9fe5:
    KG_T(0x9fe5) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9fe8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9fe9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9fed) if (ZF) goto L_9fcd; /* jcc 0x9fcd */
 L_9fef:
    KG_T(0x9fef) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x9ff3) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ff7) if (ZF) goto L_a010; /* jcc 0xa010 */
    KG_T(0x9ff9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_9ffc:
    KG_T(0x9ffc) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0x9fff) if (CF) goto L_a010; /* jcc 0xa010 */
    KG_T(0xa001) ; /* nop  */
    KG_T(0xa002) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa003) PUSH16(0xa006UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xa006:
    KG_T(0xa006) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0xa00a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0xa00e) if (!ZF) goto L_9ffc; /* jcc 0x9ffc */
 L_a010:
    KG_T(0xa010) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa013) ; /* nop  */
    KG_T(0xa014) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa015) PUSH16(0xa018UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa018:
    KG_T(0xa018) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa01b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa01c) t=RW(SB[3]+0x4796UL); PUSH16(t); /* push wds:[0x4796] */
    KG_T(0xa020) t=RW(SB[3]+0x4794UL); PUSH16(t); /* push wds:[0x4794] */
    KG_T(0xa024) ; /* nop  */
    KG_T(0xa025) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa026) PUSH16(0xa029UL); { IP=0xa16a; return 1; } /* call 0xa16a */
  case 0xa029:
    KG_T(0xa029) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xa02c) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0xa02f) if ((!CF&&!ZF)) goto L_a034; /* jcc 0xa034 */
    KG_T(0xa031) goto L_9f86; /* jmp 0x9f86 */
 L_a034:
    KG_T(0xa034) ; /* nop  */
    KG_T(0xa035) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa036) PUSH16(0xa039UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xa039:
    KG_T(0xa039) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xa03c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xa040) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa042) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xa045) goto L_9fc4; /* jmp 0x9fc4 */
 L_a048:
    KG_T(0xa048) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0xa04b) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0xa04f) if (CF) goto L_a06a; /* jcc 0xa06a */
 L_a051:
    KG_T(0xa051) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0xa055) u=(RW(SB[3]+0x4aa4UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4aa4UL,u); /* inc wds:[0x4aa4] */
    KG_T(0xa059) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa05c) ; /* nop  */
    KG_T(0xa05d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa05e) PUSH16(0xa061UL); goto L_a094; /* call 0xa094 */
  case 0xa061:
    KG_T(0xa061) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0xa064) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0xa068) if (!CF) goto L_a051; /* jcc 0xa051 */
 L_a06a:
    KG_T(0xa06a) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0xa06e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa071) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa073) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0xa077) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xa079) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xa07b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xa07d) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xa07f) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xa081) ; /* nop  */
    KG_T(0xa082) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa083) PUSH16(0xa086UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0xa086:
    KG_T(0xa086) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa088) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa089) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa08b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa08c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa08e: L_a08e:
    KG_T(0xa08e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa090) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa094: L_a094:
    KG_T(0xa094) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa095) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa097) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa098) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa09a) if (!ZF) { IP=0xa0b1; return 1; } /* jcc 0xa0b1 */
    KG_T(0xa09c) LSEG(0,RW(SB[3]+0x25c0UL)); /* mov es, wds:[0x25c0] */
    KG_T(0xa0a0) t=RW(SB[0]+0x2292UL); PUSH16(t); /* push wes:[0x2292] */
    KG_T(0xa0a5) t=RW(SB[0]+0x2290UL); PUSH16(t); /* push wes:[0x2290] */
    KG_T(0xa0aa) ; /* nop  */
    KG_T(0xa0ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0ac) PUSH16(0xa0afUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa0af:
    KG_T(0xa0af) goto L_a0b9; /* jmp 0xa0b9 */
  case 0xa0b1:
    KG_T(0xa0b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa0b4) ; /* nop  */
    KG_T(0xa0b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0b6) PUSH16(0xa0b9UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0xa0b9: L_a0b9:
    KG_T(0xa0b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa0bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa0bc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa0be: L_a0be:
    KG_T(0xa0be) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa0bf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa0c1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa0c4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa0c5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa0c6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa0c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa0cc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa0cf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa0d1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa0d4) WB(SB[3]+0x56c5UL,0x0UL); /* mov bds:[0x56c5], 0x0 */
    KG_T(0xa0d9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa0db) if ((!CF&&!ZF)) goto L_a10f; /* jcc 0xa10f */
    KG_T(0xa0dd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_a0e0:
    KG_T(0xa0e0) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa0e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa0e6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa0e8) ; /* nop  */
    KG_T(0xa0e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0ea) PUSH16(0xa0edUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0xa0ed:
    KG_T(0xa0ed) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa0ef) if (!ZF) goto L_a0fa; /* jcc 0xa0fa */
    KG_T(0xa0f1) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa0f4) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa0f8) if ((CF||ZF)) goto L_a13a; /* jcc 0xa13a */
 L_a0fa:
    KG_T(0xa0fa) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa0fd) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0xa102) if (!ZF) goto L_a13a; /* jcc 0xa13a */
    KG_T(0xa104) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa105) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa106) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa108) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa10a) if ((CF||ZF)) goto L_a0e0; /* jcc 0xa0e0 */
    KG_T(0xa10c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_a10f:
    KG_T(0xa10f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa112) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa113) ; /* nop  */
    KG_T(0xa114) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa115) PUSH16(0xa118UL); { IP=0xb644; return 1; } /* call 0xb644 */
  case 0xa118:
    KG_T(0xa118) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62c2UL))&0xffffUL); /* mov ax, wds:[0x62c2] */
    KG_T(0xa11b) ; /* nop  */
    KG_T(0xa11c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa11d) PUSH16(0xa120UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa120:
    KG_T(0xa120) WW(SB[3]+0x62c2UL,0x0UL); /* mov wds:[0x62c2], 0x0 */
    KG_T(0xa126) t=RB(SB[3]+0x56c5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c5], 0x0 */
    KG_T(0xa12b) if (ZF) goto L_a13f; /* jcc 0xa13f */
    KG_T(0xa12d) t=RW(SB[3]+0x4794UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], di */
    KG_T(0xa131) if ((!CF&&!ZF)) goto L_a13e; /* jcc 0xa13e */
    KG_T(0xa133) ; /* nop  */
    KG_T(0xa134) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa135) PUSH16(0xa138UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xa138:
    KG_T(0xa138) goto L_a13f; /* jmp 0xa13f */
 L_a13a:
    KG_T(0xa13a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa13c) goto L_a162; /* jmp 0xa162 */
 L_a13e:
    KG_T(0xa13e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_a13f:
    KG_T(0xa13f) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xa141) if ((!CF&&!ZF)) goto L_a160; /* jcc 0xa160 */
    KG_T(0xa143) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_a146:
    KG_T(0xa146) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa149) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa14c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa14e) ; /* nop  */
    KG_T(0xa14f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa150) PUSH16(0xa153UL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa153:
    KG_T(0xa153) ; /* nop  */
    KG_T(0xa154) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa155) PUSH16(0xa158UL); { IP=0xa094; return 1; } /* call 0xa094 */
  case 0xa158:
    KG_T(0xa158) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa159) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa15a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa15c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa15e) if ((CF||ZF)) goto L_a146; /* jcc 0xa146 */
 L_a160:
    KG_T(0xa160) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a162:
    KG_T(0xa162) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa163) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa164) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa166) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa167) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa16a:
    KG_T(0xa16a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa16b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa16d) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa170) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa171) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa172) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0xa175) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa176) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa177) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0xa17a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa17b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa17c) ; /* nop  */
    KG_T(0xa17d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa17e) PUSH16(0xa181UL); { IP=0xa08e; return 1; } /* call 0xa08e */
  case 0xa181:
    KG_T(0xa181) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa184) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xa187) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0xa18b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa18d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa190) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0xa193) ; /* nop  */
    KG_T(0xa194) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa195) PUSH16(0xa198UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa198:
    KG_T(0xa198) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xa19b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa19c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa19d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xa1a0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa1a1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1a2) R[0]=(R[0]&0xffff0000UL)|((0x4d72UL)&0xffffUL); /* mov ax, 0x4d72 */
    KG_T(0xa1a5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa1a6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1a7) R[0]=(R[0]&0xffff0000UL)|((0x5482UL)&0xffffUL); /* mov ax, 0x5482 */
    KG_T(0xa1aa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa1ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1ac) ; /* nop  */
    KG_T(0xa1ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1ae) PUSH16(0xa1b1UL); { IP=0xb2a6; return 1; } /* call 0xb2a6 */
  case 0xa1b1:
    KG_T(0xa1b1) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xa1b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0xa1b7) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0xa1bb) if (CF) goto L_a1ce; /* jcc 0xa1ce */
    KG_T(0xa1bd) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0xa1c1) if (!CF) goto L_a1ce; /* jcc 0xa1ce */
 L_a1c3:
    KG_T(0xa1c3) ; /* nop  */
    KG_T(0xa1c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1c5) PUSH16(0xa1c8UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xa1c8:
    KG_T(0xa1c8) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0xa1cc) if (CF) goto L_a1c3; /* jcc 0xa1c3 */
 L_a1ce:
    KG_T(0xa1ce) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa1d2) if (ZF) goto L_a1dc; /* jcc 0xa1dc */
    KG_T(0xa1d4) ; /* nop  */
    KG_T(0xa1d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1d6) PUSH16(0xa1d9UL); { IP=0x9630; return 1; } /* call 0x9630 */
  case 0xa1d9:
    KG_T(0xa1d9) { IP=0xa33e; return 1; } /* jmp 0xa33e */
 L_a1dc:
    KG_T(0xa1dc) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa1df) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa1e2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa1e5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa1e8) ; /* nop  */
    KG_T(0xa1e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1ea) PUSH16(0xa1edUL); goto L_a0be; /* call 0xa0be */
  case 0xa1ed:
    KG_T(0xa1ed) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa1ef) if (ZF) goto L_a1f4; /* jcc 0xa1f4 */
    KG_T(0xa1f1) { IP=0xa34c; return 1; } /* jmp 0xa34c */
 L_a1f4:
    KG_T(0xa1f4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa1f7) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xa1fb) if (!ZF) goto L_a200; /* jcc 0xa200 */
    KG_T(0xa1fd) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_a200:
    KG_T(0xa200) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa203) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0xa206) if (!ZF) goto L_a244; /* jcc 0xa244 */
    KG_T(0xa208) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0xa20b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0xa20f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0xa212) if (!ZF) goto L_a244; /* jcc 0xa244 */
    KG_T(0xa214) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0xa217) if (!ZF) goto L_a244; /* jcc 0xa244 */
    KG_T(0xa219) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa21d) if (!ZF) goto L_a22f; /* jcc 0xa22f */
    KG_T(0xa21f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa220) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa223) ; /* nop  */
    KG_T(0xa224) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa225) PUSH16(0xa228UL); { IP=0xa4c8; return 1; } /* call 0xa4c8 */
  case 0xa228:
    KG_T(0xa228) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa22a) if (!ZF) goto L_a22f; /* jcc 0xa22f */
    KG_T(0xa22c) { IP=0xa32d; return 1; } /* jmp 0xa32d */
 L_a22f:
    KG_T(0xa22f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa232) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa234) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa237) ; /* nop  */
    KG_T(0xa238) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa239) PUSH16(0xa23cUL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa23c:
    KG_T(0xa23c) ; /* nop  */
    KG_T(0xa23d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa23e) PUSH16(0xa241UL); { IP=0xa094; return 1; } /* call 0xa094 */
  case 0xa241:
    KG_T(0xa241) { IP=0xa33e; return 1; } /* jmp 0xa33e */
 L_a244:
    KG_T(0xa244) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xa247) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xa249) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xa24c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa24f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa251) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xa256) if (ZF) goto L_a26a; /* jcc 0xa26a */
 L_a258:
    KG_T(0xa258) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xa25b) if (CF) goto L_a26a; /* jcc 0xa26a */
    KG_T(0xa25d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa25e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa260) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa263) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xa268) if (!ZF) goto L_a258; /* jcc 0xa258 */
 L_a26a:
    KG_T(0xa26a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa26c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa26f) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3784UL))&0xffUL); /* mov cl, bds:[0x3784] */
    KG_T(0xa273) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xa275) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa277) if (!CF) { IP=0xa2ec; return 1; } /* jcc 0xa2ec */
    KG_T(0xa279) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa27c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa27f) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa280) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0xa283) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0xa285) if (!ZF) goto L_a295; /* jcc 0xa295 */
    KG_T(0xa287) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0xa289) if (!ZF) goto L_a295; /* jcc 0xa295 */
    KG_T(0xa28b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa28e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa291) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa293) if ((!ZF&&(SF==OF))) goto L_a2b2; /* jcc 0xa2b2 */
 L_a295:
    KG_T(0xa295) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xa297) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wss:[bp+0x6] */
    KG_T(0xa29a) if (!ZF) { IP=0xa2ec; return 1; } /* jcc 0xa2ec */
    KG_T(0xa29c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0xa29e) if (!ZF) { IP=0xa2ec; return 1; } /* jcc 0xa2ec */
    KG_T(0xa2a0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0xa2a2) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa2a6) if (!ZF) { IP=0xa2ec; return 1; } /* jcc 0xa2ec */
    KG_T(0xa2a8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa2aa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa2ad) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xa2b0) if ((ZF||(SF!=OF))) { IP=0xa2ec; return 1; } /* jcc 0xa2ec */
 L_a2b2:
    KG_T(0xa2b2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa2b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa2b8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa2ba) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xa2bd) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa2bf) if (!CF) { IP=0xa2da; return 1; } /* jcc 0xa2da */
  case 0xa2c1:
    KG_T(0xa2c1) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xa2c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xa2c7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa2c9) ; /* nop  */
    KG_T(0xa2ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2cb) PUSH16(0xa2ceUL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa2ce:
    KG_T(0xa2ce) ; /* nop  */
    KG_T(0xa2cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2d0) PUSH16(0xa2d3UL); { IP=0xa094; return 1; } /* call 0xa094 */
  case 0xa2d3:
    KG_T(0xa2d3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa2d4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa2d6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa2d8) if (CF) { IP=0xa2c1; return 1; } /* jcc 0xa2c1 */
  case 0xa2da:
    KG_T(0xa2da) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa2dd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa2e1) if (!ZF) goto L_a33e; /* jcc 0xa33e */
    KG_T(0xa2e3) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa2e5) ; /* nop  */
    KG_T(0xa2e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2e7) PUSH16(0xa2eaUL); goto L_a48e; /* call 0xa48e */
  case 0xa2ea:
    KG_T(0xa2ea) goto L_a33e; /* jmp 0xa33e */
  case 0xa2ec:
    KG_T(0xa2ec) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa2ef) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa2f2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa2f5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa2f8) ; /* nop  */
    KG_T(0xa2f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2fa) PUSH16(0xa2fdUL); goto L_a4f4; /* call 0xa4f4 */
  case 0xa2fd:
    KG_T(0xa2fd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa2ff) if (ZF) goto L_a32d; /* jcc 0xa32d */
    KG_T(0xa301) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa304) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa307) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa309) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa30c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa30f) if ((!CF&&!ZF)) goto L_a33e; /* jcc 0xa33e */
 L_a311:
    KG_T(0xa311) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa314) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa317) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa319) ; /* nop  */
    KG_T(0xa31a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa31b) PUSH16(0xa31eUL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa31e:
    KG_T(0xa31e) ; /* nop  */
    KG_T(0xa31f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa320) PUSH16(0xa323UL); { IP=0xa094; return 1; } /* call 0xa094 */
  case 0xa323:
    KG_T(0xa323) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa324) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa326) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa329) if ((CF||ZF)) goto L_a311; /* jcc 0xa311 */
    KG_T(0xa32b) goto L_a33e; /* jmp 0xa33e */
  case 0xa32d: L_a32d:
    KG_T(0xa32d) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa330) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa333) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa336) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa339) ; /* nop  */
    KG_T(0xa33a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa33b) PUSH16(0xa33eUL); goto L_a490; /* call 0xa490 */
  case 0xa33e: L_a33e:
    KG_T(0xa33e) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa342) if (ZF) goto L_a34c; /* jcc 0xa34c */
    KG_T(0xa344) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff7] */
    KG_T(0xa347) ; /* nop  */
    KG_T(0xa348) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa349) PUSH16(0xa34cUL); goto L_a48e; /* call 0xa48e */
  case 0xa34c: L_a34c:
    KG_T(0xa34c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa34d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa34e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa350) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa351) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa48e: L_a48e:
    KG_T(0xa48e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa490: L_a490:
    KG_T(0xa490) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa491) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa493) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa494) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa495) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa498) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa49b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xa49d) if (CF) goto L_a4b8; /* jcc 0xa4b8 */
 L_a49f:
    KG_T(0xa49f) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa4a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa4a5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4a7) ; /* nop  */
    KG_T(0xa4a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4a9) PUSH16(0xa4acUL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa4ac:
    KG_T(0xa4ac) ; /* nop  */
    KG_T(0xa4ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4ae) PUSH16(0xa4b1UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0xa4b1:
    KG_T(0xa4b1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa4b2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa4b4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa4b6) if ((CF||ZF)) goto L_a49f; /* jcc 0xa49f */
 L_a4b8:
    KG_T(0xa4b8) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xa4ba) ; /* nop  */
    KG_T(0xa4bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4bc) PUSH16(0xa4bfUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0xa4bf:
    KG_T(0xa4bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa4c0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa4c1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa4c3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa4c4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa4c8:
    KG_T(0xa4c8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa4c9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa4cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa4ce) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa4d3) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x79 */
    KG_T(0xa4d6) if (ZF) goto L_a4ee; /* jcc 0xa4ee */
    KG_T(0xa4d8) if ((!CF&&!ZF)) goto L_a4ea; /* jcc 0xa4ea */
    KG_T(0xa4da) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0xa4dc) if (ZF) goto L_a4ee; /* jcc 0xa4ee */
    KG_T(0xa4de) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xa4e0) if (ZF) goto L_a4ee; /* jcc 0xa4ee */
    KG_T(0xa4e2) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0xa4e4) if (ZF) goto L_a4ee; /* jcc 0xa4ee */
    KG_T(0xa4e6) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0xa4e8) if (ZF) goto L_a4ee; /* jcc 0xa4ee */
 L_a4ea:
    KG_T(0xa4ea) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa4ec) goto L_a4f0; /* jmp 0xa4f0 */
 L_a4ee:
    KG_T(0xa4ee) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a4f0:
    KG_T(0xa4f0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa4f1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa4f4: L_a4f4:
    KG_T(0xa4f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa4f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa4f7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa4f8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xa4fb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa4fe) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xa500) if (CF) goto L_a51e; /* jcc 0xa51e */
 L_a502:
    KG_T(0xa502) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa505) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa508) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa50a) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x10 */
    KG_T(0xa50f) if (!ZF) goto L_a51a; /* jcc 0xa51a */
    KG_T(0xa511) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa512) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa514) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa516) if ((CF||ZF)) goto L_a502; /* jcc 0xa502 */
    KG_T(0xa518) goto L_a51e; /* jmp 0xa51e */
 L_a51a:
    KG_T(0xa51a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa51c) goto L_a520; /* jmp 0xa520 */
 L_a51e:
    KG_T(0xa51e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a520:
    KG_T(0xa520) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa521) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa523) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa524) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa528:
    KG_T(0xa528) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa529) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa52b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa52e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa52f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa530) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa534) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa536) ; /* nop  */
    KG_T(0xa537) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa538) PUSH16(0xa53bUL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0xa53b:
    KG_T(0xa53b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa53d) if (ZF) goto L_a54a; /* jcc 0xa54a */
    KG_T(0xa53f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa542) ; /* nop  */
    KG_T(0xa543) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa544) PUSH16(0xa547UL); { IP=0xa97e; return 1; } /* call 0xa97e */
  case 0xa547:
    KG_T(0xa547) { IP=0xa6b5; return 1; } /* jmp 0xa6b5 */
 L_a54a:
    KG_T(0xa54a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa54d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa54f) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0xa554) if (ZF) goto L_a565; /* jcc 0xa565 */
    KG_T(0xa556) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa558) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa55a) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0xa55e) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0xa562) { IP=0xa6b0; return 1; } /* jmp 0xa6b0 */
 L_a565:
    KG_T(0xa565) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xa569) if (!CF) goto L_a58e; /* jcc 0xa58e */
    KG_T(0xa56b) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa56f) t=RW(SB[0]+0x229aUL); PUSH16(t); /* push wes:[0x229a] */
    KG_T(0xa574) t=RW(SB[0]+0x2298UL); PUSH16(t); /* push wes:[0x2298] */
    KG_T(0xa579) ; /* nop  */
    KG_T(0xa57a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa57b) PUSH16(0xa57eUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa57e:
    KG_T(0xa57e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xa582) if (CF) goto L_a589; /* jcc 0xa589 */
    KG_T(0xa584) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xa587) goto L_a5c3; /* jmp 0xa5c3 */
 L_a589:
    KG_T(0xa589) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xa58c) goto L_a5c3; /* jmp 0xa5c3 */
 L_a58e:
    KG_T(0xa58e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xa592) if ((!CF&&!ZF)) goto L_a599; /* jcc 0xa599 */
    KG_T(0xa594) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xa597) goto L_a5c3; /* jmp 0xa5c3 */
 L_a599:
    KG_T(0xa599) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xa59d) if ((!CF&&!ZF)) goto L_a5a4; /* jcc 0xa5a4 */
    KG_T(0xa59f) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xa5a2) goto L_a5c3; /* jmp 0xa5c3 */
 L_a5a4:
    KG_T(0xa5a4) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xa5a7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa5aa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa5ac) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xa5b1) if (ZF) goto L_a5c3; /* jcc 0xa5c3 */
    KG_T(0xa5b3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xa5b7) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa5b9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa5bb) ; /* nop  */
    KG_T(0xa5bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5bd) PUSH16(0xa5c0UL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa5c0:
    KG_T(0xa5c0) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_a5c3:
    KG_T(0xa5c3) t=RB(SB[3]+0x5715UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5715], 0x1 */
    KG_T(0xa5c8) if (ZF) { IP=0xa5cd; return 1; } /* jcc 0xa5cd */
    KG_T(0xa5ca) { IP=0xa659; return 1; } /* jmp 0xa659 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa5cd:
    KG_T(0xa5cd) LSEG(0,RW(SB[3]+0x25c4UL)); /* mov es, wds:[0x25c4] */
    KG_T(0xa5d1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa5d4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa5d6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa5d8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5da) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5dc) t=RW(SB[0]+((R[3]+0x1ba0UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1ba0UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1ba0] */
    KG_T(0xa5e1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa5e5) if (!ZF) goto L_a659; /* jcc 0xa659 */
    KG_T(0xa5e7) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa5eb) t=RW(SB[0]+0x229aUL); PUSH16(t); /* push wes:[0x229a] */
    KG_T(0xa5f0) t=RW(SB[0]+0x2298UL); PUSH16(t); /* push wes:[0x2298] */
    KG_T(0xa5f5) ; /* nop  */
    KG_T(0xa5f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5f7) PUSH16(0xa5faUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa5fa:
    KG_T(0xa5fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa5fd) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xa5ff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa601) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa601; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa603) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa605) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa607) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa609) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa60b) t=RW(SB[3]+((R[3]+0x1ec8UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec8] */
    KG_T(0xa60f) t=RW(SB[3]+((R[3]+0x1ec6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec6] */
    KG_T(0xa613) ; /* nop  */
    KG_T(0xa614) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa615) PUSH16(0xa618UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa618:
    KG_T(0xa618) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa61b) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa61d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa61f) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa61f; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa621) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa623) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa623; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa625) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa627) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa629) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa62b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa62d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa62f) t=RW(SB[3]+((R[3]+0x1ec8UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec8] */
    KG_T(0xa633) t=RW(SB[3]+((R[3]+0x1ec6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec6] */
    KG_T(0xa637) ; /* nop  */
    KG_T(0xa638) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa639) PUSH16(0xa63cUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa63c:
    KG_T(0xa63c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa63f) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa641) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa643) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa643; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa645) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa647) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa649) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa64b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa64d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa64f) t=RW(SB[3]+((R[3]+0x1ec8UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec8] */
    KG_T(0xa653) t=RW(SB[3]+((R[3]+0x1ec6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1ec6] */
    KG_T(0xa657) goto L_a6b0; /* jmp 0xa6b0 */
  case 0xa659: L_a659:
    KG_T(0xa659) LSEG(0,RW(SB[3]+0x25c4UL)); /* mov es, wds:[0x25c4] */
    KG_T(0xa65d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa660) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa662) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa664) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa666) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa668) t=RW(SB[0]+((R[3]+0x1ba2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1ba2] */
    KG_T(0xa66d) t=RW(SB[0]+((R[3]+0x1ba0UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1ba0] */
    KG_T(0xa672) ; /* nop  */
    KG_T(0xa673) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa674) PUSH16(0xa677UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa677:
    KG_T(0xa677) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa67b) if (ZF) goto L_a6b5; /* jcc 0xa6b5 */
    KG_T(0xa67d) t=RB(SB[3]+0x547fUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547f], 0x2 */
    KG_T(0xa682) if (!CF) goto L_a6b5; /* jcc 0xa6b5 */
    KG_T(0xa684) t=RB(SB[3]+0x5440UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5440], 0x0 */
    KG_T(0xa689) if (!ZF) goto L_a6b5; /* jcc 0xa6b5 */
    KG_T(0xa68b) t=RB(SB[3]+0x547fUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547f], 0x0 */
    KG_T(0xa690) if (!ZF) goto L_a6a2; /* jcc 0xa6a2 */
    KG_T(0xa692) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa696) t=RW(SB[0]+0x2296UL); PUSH16(t); /* push wes:[0x2296] */
    KG_T(0xa69b) t=RW(SB[0]+0x2294UL); PUSH16(t); /* push wes:[0x2294] */
    KG_T(0xa6a0) goto L_a6b0; /* jmp 0xa6b0 */
 L_a6a2:
    KG_T(0xa6a2) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa6a6) t=RW(SB[0]+0x231eUL); PUSH16(t); /* push wes:[0x231e] */
    KG_T(0xa6ab) t=RW(SB[0]+0x231cUL); PUSH16(t); /* push wes:[0x231c] */
  case 0xa6b0: L_a6b0:
    KG_T(0xa6b0) ; /* nop  */
    KG_T(0xa6b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6b2) PUSH16(0xa6b5UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa6b5: L_a6b5:
    KG_T(0xa6b5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa6b6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa6b8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa6b9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6ba:
    KG_T(0xa6ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa6bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa6bd) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xa6c0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa6c1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa6c2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa6c5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa6c8) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
    KG_T(0xa6cc) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa6ce) if ((CF||ZF)) goto L_a6d4; /* jcc 0xa6d4 */
    KG_T(0xa6d0) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_a6d4:
    KG_T(0xa6d4) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa6d6) if ((!CF&&!ZF)) goto L_a6db; /* jcc 0xa6db */
    KG_T(0xa6d8) goto L_a7a3; /* jmp 0xa7a3 */
 L_a6db:
    KG_T(0xa6db) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xa6df) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa6e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa6e5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa6e8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa6ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa6ec) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x12fa], 0x20 */
    KG_T(0xa6f1) if (ZF) goto L_a711; /* jcc 0xa711 */
    KG_T(0xa6f3) t=RB(SB[3]+0x547fUL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x547f], 0x2 */
    KG_T(0xa6f8) if (!CF) goto L_a704; /* jcc 0xa704 */
    KG_T(0xa6fa) t=RB(SB[3]+0x5440UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5440], bh */
    KG_T(0xa6fe) if (!ZF) goto L_a704; /* jcc 0xa704 */
    KG_T(0xa700) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
 L_a704:
    KG_T(0xa704) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa707) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa709) ; /* nop  */
    KG_T(0xa70a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa70b) PUSH16(0xa70eUL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  case 0xa70e:
    KG_T(0xa70e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_a711:
    KG_T(0xa711) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa714) ; /* nop  */
    KG_T(0xa715) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa716) PUSH16(0xa719UL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0xa719:
    KG_T(0xa719) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa71d) if (ZF) goto L_a749; /* jcc 0xa749 */
    KG_T(0xa71f) t=RB(SB[3]+0x547fUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x547f], 0x0 */
    KG_T(0xa724) if (!ZF) goto L_a736; /* jcc 0xa736 */
    KG_T(0xa726) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa72a) t=RW(SB[0]+0x2296UL); PUSH16(t); /* push wes:[0x2296] */
    KG_T(0xa72f) t=RW(SB[0]+0x2294UL); PUSH16(t); /* push wes:[0x2294] */
    KG_T(0xa734) goto L_a744; /* jmp 0xa744 */
 L_a736:
    KG_T(0xa736) LSEG(0,RW(SB[3]+0x25c2UL)); /* mov es, wds:[0x25c2] */
    KG_T(0xa73a) t=RW(SB[0]+0x231eUL); PUSH16(t); /* push wes:[0x231e] */
    KG_T(0xa73f) t=RW(SB[0]+0x231cUL); PUSH16(t); /* push wes:[0x231c] */
 L_a744:
    KG_T(0xa744) ; /* nop  */
    KG_T(0xa745) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa746) PUSH16(0xa749UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa749: L_a749:
    KG_T(0xa749) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xa74d) if (CF) goto L_a78e; /* jcc 0xa78e */
    KG_T(0xa74f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xa753) if ((!CF&&!ZF)) goto L_a78e; /* jcc 0xa78e */
    KG_T(0xa755) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xa758) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa75a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa75c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa75e) LSEG(0,RW(SB[3]+0x25c6UL)); /* mov es, wds:[0x25c6] */
    KG_T(0xa762) t=RW(SB[0]+((R[3]+0x1f56UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1f56UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1f56] */
    KG_T(0xa767) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa769) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0xa76c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa770) if (ZF) goto L_a78e; /* jcc 0xa78e */
    KG_T(0xa772) LSEG(0,RW(SB[3]+0x25c6UL)); /* mov es, wds:[0x25c6] */
    KG_T(0xa776) t=RW(SB[0]+0x2144UL); PUSH16(t); /* push wes:[0x2144] */
    KG_T(0xa77b) t=RW(SB[0]+0x2142UL); PUSH16(t); /* push wes:[0x2142] */
    KG_T(0xa780) ; /* nop  */
    KG_T(0xa781) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa782) PUSH16(0xa785UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa785:
    KG_T(0xa785) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xa788) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa789) ; /* nop  */
    KG_T(0xa78a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa78b) PUSH16(0xa78eUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa78e: L_a78e:
    KG_T(0xa78e) R[0]=(R[0]&0xffff0000UL)|((0x233cUL)&0xffffUL); /* mov ax, 0x233c */
    KG_T(0xa791) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa792) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa793) ; /* nop  */
    KG_T(0xa794) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa795) PUSH16(0xa798UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0xa798:
    KG_T(0xa798) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa799) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa79b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa79e) if (!CF) goto L_a7a3; /* jcc 0xa7a3 */
    KG_T(0xa7a0) goto L_a6db; /* jmp 0xa6db */
 L_a7a3:
    KG_T(0xa7a3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xa7a6) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xa7aa) if (ZF) goto L_a7bf; /* jcc 0xa7bf */
    KG_T(0xa7ac) LSEG(0,RW(SB[3]+0x25c6UL)); /* mov es, wds:[0x25c6] */
    KG_T(0xa7b0) t=RW(SB[0]+0x2148UL); PUSH16(t); /* push wes:[0x2148] */
    KG_T(0xa7b5) t=RW(SB[0]+0x2146UL); PUSH16(t); /* push wes:[0x2146] */
    KG_T(0xa7ba) ; /* nop  */
    KG_T(0xa7bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7bc) PUSH16(0xa7bfUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa7bf: L_a7bf:
    KG_T(0xa7bf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa7c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa7c5) ; /* nop  */
    KG_T(0xa7c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7c7) PUSH16(0xa7caUL); { IP=0xa528; return 1; } /* call 0xa528 */
  case 0xa7ca:
    KG_T(0xa7ca) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa7cd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xa7d1) if (CF) { IP=0xa81b; return 1; } /* jcc 0xa81b */
    KG_T(0xa7d3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa7d7) if ((!CF&&!ZF)) { IP=0xa81b; return 1; } /* jcc 0xa81b */
    KG_T(0xa7d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa7dc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa7de) ; /* nop  */
    KG_T(0xa7df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7e0) PUSH16(0xa7e3UL); { IP=0x7b0a; return 1; } /* call 0x7b0a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa7e3:
    KG_T(0xa7e3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa7e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa7e7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa7e9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa7eb) LSEG(0,RW(SB[3]+0x25c6UL)); /* mov es, wds:[0x25c6] */
    KG_T(0xa7ef) t=RW(SB[0]+((R[3]+0x1f56UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1f56UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1f56] */
    KG_T(0xa7f4) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa7f6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0xa7f9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa7fd) if (ZF) goto L_a81b; /* jcc 0xa81b */
    KG_T(0xa7ff) LSEG(0,RW(SB[3]+0x25c6UL)); /* mov es, wds:[0x25c6] */
    KG_T(0xa803) t=RW(SB[0]+0x2144UL); PUSH16(t); /* push wes:[0x2144] */
    KG_T(0xa808) t=RW(SB[0]+0x2142UL); PUSH16(t); /* push wes:[0x2142] */
    KG_T(0xa80d) ; /* nop  */
    KG_T(0xa80e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa80f) PUSH16(0xa812UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa812:
    KG_T(0xa812) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xa815) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa816) ; /* nop  */
    KG_T(0xa817) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa818) PUSH16(0xa81bUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa81b: L_a81b:
    KG_T(0xa81b) R[0]=(R[0]&0xffff0000UL)|((0x233fUL)&0xffffUL); /* mov ax, 0x233f */
    KG_T(0xa81e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa81f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa820) ; /* nop  */
    KG_T(0xa821) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa822) PUSH16(0xa825UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0xa825:
    KG_T(0xa825) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa826) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa827) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa829) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa82a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa82e:
    KG_T(0xa82e) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa831) ; /* nop  */
    KG_T(0xa832) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa833) PUSH16(0xa836UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa836:
    KG_T(0xa836) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa838) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa83a:
    KG_T(0xa83a) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xa83d) ; /* nop  */
    KG_T(0xa83e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa83f) PUSH16(0xa842UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa842:
    KG_T(0xa842) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa844) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa846: L_a846:
    KG_T(0xa846) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa847) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa849) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa84a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4aa8UL))&0xffUL); /* mov al, bds:[0x4aa8] */
    KG_T(0xa84d) WB(SB[3]+0x4a80UL,(R[0]&0xffUL)); /* mov bds:[0x4a80], al */
    KG_T(0xa850) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa853) WB(SB[3]+0x4aa8UL,(R[0]&0xffUL)); /* mov bds:[0x4aa8], al */
    KG_T(0xa856) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa858) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa859) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa85a:
    KG_T(0xa85a) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xa85d) if (ZF) goto L_a86c; /* jcc 0xa86c */
    KG_T(0xa85f) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xa862) if (ZF) goto L_a86c; /* jcc 0xa86c */
    KG_T(0xa864) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa867) ; /* nop  */
    KG_T(0xa868) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa869) PUSH16(0xa86cUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa86c: L_a86c:
    KG_T(0xa86c) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa86e) ; /* nop  */
    KG_T(0xa86f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa870) PUSH16(0xa873UL); { IP=0xa48e; return 1; } /* call 0xa48e */
  case 0xa873:
    KG_T(0xa873) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa875) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa90c:
    KG_T(0xa90c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa90d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa90f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa912) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa913) t=RB(SB[3]+0x26ddUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26dd], 0x1 */
    KG_T(0xa918) if (!ZF) goto L_a95d; /* jcc 0xa95d */
    KG_T(0xa91a) t=RB(SB[3]+0x4aa8UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x0 */
    KG_T(0xa91f) if (ZF) goto L_a92b; /* jcc 0xa92b */
    KG_T(0xa921) R[0]=(R[0]&0xffff0000UL)|((0x2344UL)&0xffffUL); /* mov ax, 0x2344 */
    KG_T(0xa924) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa925) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa926) ; /* nop  */
    KG_T(0xa927) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa928) PUSH16(0xa92bUL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0xa92b: L_a92b:
    KG_T(0xa92b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0xa92e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0xa932) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa934) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa937) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0xa93b) if (!CF) goto L_a967; /* jcc 0xa967 */
 L_a93d:
    KG_T(0xa93d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa940) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa943) ; /* nop  */
    KG_T(0xa944) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa945) PUSH16(0xa948UL); goto L_a97e; /* call 0xa97e */
  case 0xa948:
    KG_T(0xa948) R[0]=(R[0]&0xffff0000UL)|((0x2346UL)&0xffffUL); /* mov ax, 0x2346 */
    KG_T(0xa94b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa94c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa94d) ; /* nop  */
    KG_T(0xa94e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa94f) PUSH16(0xa952UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0xa952:
    KG_T(0xa952) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa953) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa955) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0xa959) if (CF) goto L_a93d; /* jcc 0xa93d */
    KG_T(0xa95b) goto L_a967; /* jmp 0xa967 */
 L_a95d:
    KG_T(0xa95d) R[0]=(R[0]&0xffff0000UL)|((0x2348UL)&0xffffUL); /* mov ax, 0x2348 */
    KG_T(0xa960) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa961) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa962) ; /* nop  */
    KG_T(0xa963) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa964) PUSH16(0xa967UL); { IP=0x7b2c; return 1; } /* call 0x7b2c */
  case 0xa967: L_a967:
    KG_T(0xa967) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa969) ; /* nop  */
    KG_T(0xa96a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa96b) PUSH16(0xa96eUL); goto L_a846; /* call 0xa846 */
  case 0xa96e:
    KG_T(0xa96e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa971) ; /* nop  */
    KG_T(0xa972) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa973) PUSH16(0xa976UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xa976:
    KG_T(0xa976) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa978) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa979) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa97b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa97c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa97e: L_a97e:
    KG_T(0xa97e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa980) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xa983) if (ZF) goto L_a9c5; /* jcc 0xa9c5 */
    KG_T(0xa985) if ((!CF&&!ZF)) goto L_a9d8; /* jcc 0xa9d8 */
    KG_T(0xa987) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xa989) if (ZF) goto L_a995; /* jcc 0xa995 */
    KG_T(0xa98b) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa98d) if (ZF) goto L_a9a5; /* jcc 0xa9a5 */
    KG_T(0xa98f) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa991) if (ZF) goto L_a9b5; /* jcc 0xa9b5 */
    KG_T(0xa993) goto L_a9d8; /* jmp 0xa9d8 */
 L_a995:
    KG_T(0xa995) LSEG(0,RW(SB[3]+0x25c8UL)); /* mov es, wds:[0x25c8] */
    KG_T(0xa999) t=RW(SB[0]+0x22e6UL); PUSH16(t); /* push wes:[0x22e6] */
    KG_T(0xa99e) t=RW(SB[0]+0x22e4UL); PUSH16(t); /* push wes:[0x22e4] */
    KG_T(0xa9a3) goto L_a9d3; /* jmp 0xa9d3 */
 L_a9a5:
    KG_T(0xa9a5) LSEG(0,RW(SB[3]+0x25c8UL)); /* mov es, wds:[0x25c8] */
    KG_T(0xa9a9) t=RW(SB[0]+0x22e2UL); PUSH16(t); /* push wes:[0x22e2] */
    KG_T(0xa9ae) t=RW(SB[0]+0x22e0UL); PUSH16(t); /* push wes:[0x22e0] */
    KG_T(0xa9b3) goto L_a9d3; /* jmp 0xa9d3 */
 L_a9b5:
    KG_T(0xa9b5) LSEG(0,RW(SB[3]+0x25c8UL)); /* mov es, wds:[0x25c8] */
    KG_T(0xa9b9) t=RW(SB[0]+0x22deUL); PUSH16(t); /* push wes:[0x22de] */
    KG_T(0xa9be) t=RW(SB[0]+0x22dcUL); PUSH16(t); /* push wes:[0x22dc] */
    KG_T(0xa9c3) goto L_a9d3; /* jmp 0xa9d3 */
 L_a9c5:
    KG_T(0xa9c5) LSEG(0,RW(SB[3]+0x25c8UL)); /* mov es, wds:[0x25c8] */
    KG_T(0xa9c9) t=RW(SB[0]+0x22eaUL); PUSH16(t); /* push wes:[0x22ea] */
    KG_T(0xa9ce) t=RW(SB[0]+0x22e8UL); PUSH16(t); /* push wes:[0x22e8] */
 L_a9d3:
    KG_T(0xa9d3) ; /* nop  */
    KG_T(0xa9d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9d5) PUSH16(0xa9d8UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xa9d8: L_a9d8:
    KG_T(0xa9d8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa9da:
    KG_T(0xa9da) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa9db) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa9dd) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa9e0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa9e1) t=RW(SB[3]+0x62bcUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x62bc], 0x0 */
    KG_T(0xa9e6) if (ZF) goto L_a9f3; /* jcc 0xa9f3 */
 L_a9e8:
    KG_T(0xa9e8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa9ea) WW(SB[3]+0x62bcUL,0x0UL); /* mov wds:[0x62bc], 0x0 */
    KG_T(0xa9f0) { IP=0xab3a; return 1; } /* jmp 0xab3a */
 L_a9f3:
    KG_T(0xa9f3) WW(SB[3]+0x62bcUL,0x1UL); /* mov wds:[0x62bc], 0x1 */
    KG_T(0xa9f9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa9fb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xa9fe) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xaa01) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xaa04) ; /* nop  */
    KG_T(0xaa05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa06) PUSH16(0xaa09UL); { IP=0xc662; return 1; } /* call 0xc662 */
  case 0xaa09:
    KG_T(0xaa09) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaa0c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4793UL))&0xffUL); /* mov al, bds:[0x4793] */
    KG_T(0xaa0f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xaa12) if (ZF) goto L_a9e8; /* jcc 0xa9e8 */
    KG_T(0xaa14) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaa17) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa19) ; /* nop  */
    KG_T(0xaa1a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa1b) PUSH16(0xaa1eUL); { IP=0xc656; return 1; } /* call 0xc656 */
  case 0xaa1e:
    KG_T(0xaa1e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xaa22) if (!ZF) { IP=0xaa6b; return 1; } /* jcc 0xaa6b */
    KG_T(0xaa24) ; /* nop  */
    KG_T(0xaa25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa26) PUSH16(0xaa29UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xaa29:
    KG_T(0xaa29) ; /* nop  */
    KG_T(0xaa2a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa2b) PUSH16(0xaa2eUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xaa2e:
    KG_T(0xaa2e) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xaa31) if (!ZF) { IP=0xaa66; return 1; } /* jcc 0xaa66 */
    KG_T(0xaa33) ; /* nop  */
    KG_T(0xaa34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa35) PUSH16(0xaa38UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xaa38:
    KG_T(0xaa38) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xaa3b) if (ZF) goto L_aa47; /* jcc 0xaa47 */
    KG_T(0xaa3d) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
  case 0xaa40:
    KG_T(0xaa40) ; /* nop  */
    KG_T(0xaa41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa42) PUSH16(0xaa45UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xaa45:
    KG_T(0xaa45) goto L_a9e8; /* jmp 0xa9e8 */
  case 0xaa47: L_aa47:
    KG_T(0xaa47) ; /* nop  */
    KG_T(0xaa48) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa49) PUSH16(0xaa4cUL); { IP=0xc662; return 1; } /* call 0xc662 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaa4c:
    KG_T(0xaa4c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaa4f) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xaa51) if (ZF) goto L_aa5b; /* jcc 0xaa5b */
    KG_T(0xaa53) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xaa55) if (ZF) goto L_aa5b; /* jcc 0xaa5b */
    KG_T(0xaa57) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xaa59) if (!ZF) { IP=0xaa47; return 1; } /* jcc 0xaa47 */
 L_aa5b:
    KG_T(0xaa5b) WW(SB[3]+0x62bcUL,0x0UL); /* mov wds:[0x62bc], 0x0 */
    KG_T(0xaa61) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xaa63) goto L_ab3a; /* jmp 0xab3a */
  case 0xaa66:
    KG_T(0xaa66) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xaa69) { IP=0xaa40; return 1; } /* jmp 0xaa40 */
  case 0xaa6b:
    KG_T(0xaa6b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xaa6e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaa6f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaa70) ; /* nop  */
    KG_T(0xaa71) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa72) PUSH16(0xaa75UL); goto L_ab40; /* call 0xab40 */
  case 0xaa75:
    KG_T(0xaa75) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xaa78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaa7b) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xaa7e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xaa81) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaa82) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaa83) ; /* nop  */
    KG_T(0xaa84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa85) PUSH16(0xaa88UL); goto L_ab40; /* call 0xab40 */
  case 0xaa88:
    KG_T(0xaa88) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xaa8b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xaa8f) if (!ZF) goto L_aa97; /* jcc 0xaa97 */
    KG_T(0xaa91) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xaa95) goto L_aabc; /* jmp 0xaabc */
 L_aa97:
    KG_T(0xaa97) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaa9a) ; /* nop  */
    KG_T(0xaa9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa9c) PUSH16(0xaa9fUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xaa9f:
    KG_T(0xaa9f) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xaaa2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xaaa5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaaa6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaaa7) ; /* nop  */
    KG_T(0xaaa8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaaa9) PUSH16(0xaaacUL); goto L_ab58; /* call 0xab58 */
  case 0xaaac:
    KG_T(0xaaac) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xaaae) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xaab0) if ((!ZF&&(SF==OF))) goto L_aab9; /* jcc 0xaab9 */
 L_aab2:
    KG_T(0xaab2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xaab5) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xaab7) { IP=0xaa40; return 1; } /* jmp 0xaa40 */
 L_aab9:
    KG_T(0xaab9) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_aabc:
    KG_T(0xaabc) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xaac0) if (!ZF) goto L_ab1e; /* jcc 0xab1e */
    KG_T(0xaac2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xaac5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaac6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaac7) ; /* nop  */
    KG_T(0xaac8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaac9) PUSH16(0xaaccUL); goto L_ab40; /* call 0xab40 */
  case 0xaacc:
    KG_T(0xaacc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xaacf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xaad3) if (ZF) goto L_ab1e; /* jcc 0xab1e */
    KG_T(0xaad5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xaad9) if (!ZF) goto L_aae8; /* jcc 0xaae8 */
    KG_T(0xaadb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xaade) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaadf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaae0) ; /* nop  */
    KG_T(0xaae1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaae2) PUSH16(0xaae5UL); goto L_ab40; /* call 0xab40 */
  case 0xaae5:
    KG_T(0xaae5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
 L_aae8:
    KG_T(0xaae8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaaeb) ; /* nop  */
    KG_T(0xaaec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaaed) PUSH16(0xaaf0UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xaaf0:
    KG_T(0xaaf0) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xaaf3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xaaf6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaaf7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaaf8) ; /* nop  */
    KG_T(0xaaf9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaafa) PUSH16(0xaafdUL); goto L_ab58; /* call 0xab58 */
  case 0xaafd:
    KG_T(0xaafd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xaaff) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xab01) if ((ZF||(SF!=OF))) goto L_aab2; /* jcc 0xaab2 */
    KG_T(0xab03) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xab06) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xab07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xab08) ; /* nop  */
    KG_T(0xab09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab0a) PUSH16(0xab0dUL); goto L_ab40; /* call 0xab40 */
  case 0xab0d:
    KG_T(0xab0d) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xab0f) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xab12) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xab16) if (ZF) goto L_ab1e; /* jcc 0xab1e */
    KG_T(0xab18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xab1b) { IP=0xaa40; return 1; } /* jmp 0xaa40 */
 L_ab1e:
    KG_T(0xab1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xab21) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xab23) WB(SB[3]+0x5f1aUL,(R[0]&0xffUL)); /* mov bds:[0x5f1a], al */
    KG_T(0xab26) WW(SB[3]+0x62bcUL,0x0UL); /* mov wds:[0x62bc], 0x0 */
    KG_T(0xab2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xab2f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xab32) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xab35) ; /* nop  */
    KG_T(0xab36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab37) PUSH16(0xab3aUL); { IP=0xadca; return 1; } /* call 0xadca */
  case 0xab3a: L_ab3a:
    KG_T(0xab3a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xab3b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xab3d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xab3e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xab40: L_ab40:
    KG_T(0xab40) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xab41) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xab43) ; /* nop  */
    KG_T(0xab44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab45) PUSH16(0xab48UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xab48:
    KG_T(0xab48) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xab4b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xab4e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xab51) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xab53) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xab54) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xab58: L_ab58:
    KG_T(0xab58) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xab59) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xab5b) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xab5e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xab5f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xab60) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xab64) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xab67) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xab6a) ; /* nop  */
    KG_T(0xab6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab6c) PUSH16(0xab6fUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xab6f:
    KG_T(0xab6f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xab71) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xab74) if (ZF) goto L_ab7b; /* jcc 0xab7b */
    KG_T(0xab76) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xab79) if (!ZF) goto L_ab88; /* jcc 0xab88 */
 L_ab7b:
    KG_T(0xab7b) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xab7e) ; /* nop  */
    KG_T(0xab7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab80) PUSH16(0xab83UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xab83:
    KG_T(0xab83) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xab85) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_ab88:
    KG_T(0xab88) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xab8b) if (SF!=OF) goto L_abb6; /* jcc 0xabb6 */
    KG_T(0xab8d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xab90) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_ab93:
    KG_T(0xab93) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xab96) if ((!ZF&&(SF==OF))) goto L_abb0; /* jcc 0xabb0 */
    KG_T(0xab98) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xab9b) if (SF==OF) goto L_abb0; /* jcc 0xabb0 */
    KG_T(0xab9d) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xaba0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaba1) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xaba4) ; /* nop  */
    KG_T(0xaba5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaba6) PUSH16(0xaba9UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xaba9:
    KG_T(0xaba9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xabab) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xabae) if (SF==OF) goto L_ab93; /* jcc 0xab93 */
 L_abb0:
    KG_T(0xabb0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xabb3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_abb6:
    KG_T(0xabb6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xabb9) ; /* nop  */
    KG_T(0xabba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabbb) PUSH16(0xabbeUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xabbe:
    KG_T(0xabbe) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xabbf) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xabc3) if (SF==OF) goto L_abe9; /* jcc 0xabe9 */
    KG_T(0xabc5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xabc9) if (ZF) goto L_abe9; /* jcc 0xabe9 */
    KG_T(0xabcb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xabce) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xabd2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xabd5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xabd6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xabd7) ; /* nop  */
    KG_T(0xabd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabd9) PUSH16(0xabdcUL); { IP=0xcb60; return 1; } /* call 0xcb60 */
  case 0xabdc:
    KG_T(0xabdc) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xabdf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xabe2) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xabe5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xabe7) goto L_abed; /* jmp 0xabed */
 L_abe9:
    KG_T(0xabe9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xabeb) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_abed:
    KG_T(0xabed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xabee) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xabef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xabf1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xabf2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xabf6:
    KG_T(0xabf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xabf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xabf9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xabfc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xabfd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xabfe) ; /* nop  */
    KG_T(0xabff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac00) PUSH16(0xac03UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xac03:
    KG_T(0xac03) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xac06) WB(SB[3]+0x5f1aUL,0x2UL); /* mov bds:[0x5f1a], 0x2 */
    KG_T(0xac0b) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xac0d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac0f) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xac12) if (!ZF) { IP=0xac17; return 1; } /* jcc 0xac17 */
    KG_T(0xac14) { IP=0xada0; return 1; } /* jmp 0xada0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xac17:
    KG_T(0xac17) if ((CF||ZF)) goto L_ac1c; /* jcc 0xac1c */
    KG_T(0xac19) goto L_adb6; /* jmp 0xadb6 */
 L_ac1c:
    KG_T(0xac1c) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xac1e) if (ZF) goto L_ac6d; /* jcc 0xac6d */
    KG_T(0xac20) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xac22) if (ZF) goto L_ac73; /* jcc 0xac73 */
    KG_T(0xac24) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xac26) if (!ZF) goto L_ac2b; /* jcc 0xac2b */
    KG_T(0xac28) goto L_ad3a; /* jmp 0xad3a */
 L_ac2b:
    KG_T(0xac2b) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xac2d) if (!ZF) goto L_ac32; /* jcc 0xac32 */
    KG_T(0xac2f) goto L_ad3f; /* jmp 0xad3f */
 L_ac32:
    KG_T(0xac32) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xac34) if (!ZF) goto L_ac39; /* jcc 0xac39 */
    KG_T(0xac36) goto L_ad6c; /* jmp 0xad6c */
 L_ac39:
    KG_T(0xac39) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xac3b) if (!ZF) goto L_ac40; /* jcc 0xac40 */
    KG_T(0xac3d) goto L_ad71; /* jmp 0xad71 */
 L_ac40:
    KG_T(0xac40) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xac42) if (!ZF) goto L_ac47; /* jcc 0xac47 */
    KG_T(0xac44) goto L_ad76; /* jmp 0xad76 */
 L_ac47:
    KG_T(0xac47) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xac49) if (!ZF) goto L_ac4e; /* jcc 0xac4e */
    KG_T(0xac4b) goto L_ad7b; /* jmp 0xad7b */
 L_ac4e:
    KG_T(0xac4e) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xac50) if (!ZF) goto L_ac55; /* jcc 0xac55 */
    KG_T(0xac52) goto L_ad8c; /* jmp 0xad8c */
 L_ac55:
    KG_T(0xac55) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xac57) if (!ZF) goto L_ac5c; /* jcc 0xac5c */
    KG_T(0xac59) goto L_ad91; /* jmp 0xad91 */
 L_ac5c:
    KG_T(0xac5c) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xac5e) if (!ZF) goto L_ac63; /* jcc 0xac63 */
    KG_T(0xac60) goto L_ad96; /* jmp 0xad96 */
 L_ac63:
    KG_T(0xac63) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xac65) if (!ZF) goto L_ac6a; /* jcc 0xac6a */
    KG_T(0xac67) goto L_ad9b; /* jmp 0xad9b */
 L_ac6a:
    KG_T(0xac6a) goto L_adb6; /* jmp 0xadb6 */
 L_ac6d:
    KG_T(0xac6d) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xac70) goto L_ada3; /* jmp 0xada3 */
 L_ac73:
    KG_T(0xac73) WB(SB[3]+0x5f1aUL,0x3UL); /* mov bds:[0x5f1a], 0x3 */
    KG_T(0xac78) ; /* nop  */
    KG_T(0xac79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac7a) PUSH16(0xac7dUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xac7d:
    KG_T(0xac7d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xac80) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xac82) if (!ZF) goto L_acb4; /* jcc 0xacb4 */
    KG_T(0xac84) WB(SB[3]+0x5f1aUL,0x4UL); /* mov bds:[0x5f1a], 0x4 */
    KG_T(0xac89) ; /* nop  */
    KG_T(0xac8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac8b) PUSH16(0xac8eUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xac8e:
    KG_T(0xac8e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xac91) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xac93) if (!ZF) goto L_ac9b; /* jcc 0xac9b */
    KG_T(0xac95) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xac98) goto L_ad1f; /* jmp 0xad1f */
 L_ac9b:
    KG_T(0xac9b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xac9f) if (!ZF) goto L_aca6; /* jcc 0xaca6 */
    KG_T(0xaca1) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xaca4) goto L_ad1f; /* jmp 0xad1f */
 L_aca6:
    KG_T(0xaca6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xacaa) if (ZF) goto L_acaf; /* jcc 0xacaf */
    KG_T(0xacac) goto L_adb6; /* jmp 0xadb6 */
 L_acaf:
    KG_T(0xacaf) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xacb2) goto L_ad1f; /* jmp 0xad1f */
 L_acb4:
    KG_T(0xacb4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xacb8) if (!ZF) goto L_ace9; /* jcc 0xace9 */
    KG_T(0xacba) WB(SB[3]+0x5f1aUL,0x4UL); /* mov bds:[0x5f1a], 0x4 */
    KG_T(0xacbf) ; /* nop  */
    KG_T(0xacc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacc1) PUSH16(0xacc4UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xacc4:
    KG_T(0xacc4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xacc7) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xacc9) if (!ZF) goto L_acd0; /* jcc 0xacd0 */
    KG_T(0xaccb) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xacce) goto L_ad1f; /* jmp 0xad1f */
 L_acd0:
    KG_T(0xacd0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xacd4) if (!ZF) goto L_acdb; /* jcc 0xacdb */
    KG_T(0xacd6) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xacd9) goto L_ad1f; /* jmp 0xad1f */
 L_acdb:
    KG_T(0xacdb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xacdf) if (ZF) goto L_ace4; /* jcc 0xace4 */
    KG_T(0xace1) goto L_adb6; /* jmp 0xadb6 */
 L_ace4:
    KG_T(0xace4) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xace7) goto L_ad1f; /* jmp 0xad1f */
 L_ace9:
    KG_T(0xace9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xaced) if (ZF) goto L_acf2; /* jcc 0xacf2 */
    KG_T(0xacef) goto L_adb6; /* jmp 0xadb6 */
 L_acf2:
    KG_T(0xacf2) WB(SB[3]+0x5f1aUL,0x4UL); /* mov bds:[0x5f1a], 0x4 */
    KG_T(0xacf7) ; /* nop  */
    KG_T(0xacf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacf9) PUSH16(0xacfcUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xacfc:
    KG_T(0xacfc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xacff) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xad01) if (!ZF) goto L_ad08; /* jcc 0xad08 */
    KG_T(0xad03) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xad06) goto L_ad1f; /* jmp 0xad1f */
 L_ad08:
    KG_T(0xad08) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xad0c) if (!ZF) goto L_ad13; /* jcc 0xad13 */
    KG_T(0xad0e) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xad11) goto L_ad1f; /* jmp 0xad1f */
 L_ad13:
    KG_T(0xad13) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xad17) if (ZF) goto L_ad1c; /* jcc 0xad1c */
    KG_T(0xad19) goto L_adb6; /* jmp 0xadb6 */
 L_ad1c:
    KG_T(0xad1c) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
 L_ad1f:
    KG_T(0xad1f) ; /* nop  */
    KG_T(0xad20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad21) PUSH16(0xad24UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xad24:
    KG_T(0xad24) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xad26) WB(SB[3]+0x5f1aUL,0x5UL); /* mov bds:[0x5f1a], 0x5 */
    KG_T(0xad2b) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xad2e) if (SF==OF) goto L_ad33; /* jcc 0xad33 */
    KG_T(0xad30) goto L_adb6; /* jmp 0xadb6 */
 L_ad33:
    KG_T(0xad33) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xad36) if ((ZF||(SF!=OF))) goto L_ada3; /* jcc 0xada3 */
    KG_T(0xad38) goto L_adb6; /* jmp 0xadb6 */
 L_ad3a:
    KG_T(0xad3a) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xad3d) goto L_ada3; /* jmp 0xada3 */
 L_ad3f:
    KG_T(0xad3f) ; /* nop  */
    KG_T(0xad40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad41) PUSH16(0xad44UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xad44:
    KG_T(0xad44) WB(SB[3]+0x5f1aUL,0x3UL); /* mov bds:[0x5f1a], 0x3 */
    KG_T(0xad49) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xad4c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad4e) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xad51) if (ZF) goto L_ad5d; /* jcc 0xad5d */
    KG_T(0xad53) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xad56) if (ZF) goto L_ad62; /* jcc 0xad62 */
    KG_T(0xad58) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xad59) if (ZF) goto L_ad67; /* jcc 0xad67 */
    KG_T(0xad5b) goto L_adb6; /* jmp 0xadb6 */
 L_ad5d:
    KG_T(0xad5d) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xad60) goto L_ada3; /* jmp 0xada3 */
 L_ad62:
    KG_T(0xad62) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xad65) goto L_ada3; /* jmp 0xada3 */
 L_ad67:
    KG_T(0xad67) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xad6a) goto L_ada3; /* jmp 0xada3 */
 L_ad6c:
    KG_T(0xad6c) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xad6f) goto L_ada3; /* jmp 0xada3 */
 L_ad71:
    KG_T(0xad71) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xad74) goto L_ada3; /* jmp 0xada3 */
 L_ad76:
    KG_T(0xad76) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xad79) goto L_ada3; /* jmp 0xada3 */
 L_ad7b:
    KG_T(0xad7b) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_ad7e:
    KG_T(0xad7e) ; /* nop  */
    KG_T(0xad7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad80) PUSH16(0xad83UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xad83:
    KG_T(0xad83) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xad85) WB(SB[3]+0x5f1aUL,0x3UL); /* mov bds:[0x5f1a], 0x3 */
    KG_T(0xad8a) goto L_ada3; /* jmp 0xada3 */
 L_ad8c:
    KG_T(0xad8c) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xad8f) goto L_ada3; /* jmp 0xada3 */
 L_ad91:
    KG_T(0xad91) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xad94) goto L_ada3; /* jmp 0xada3 */
 L_ad96:
    KG_T(0xad96) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xad99) goto L_ad7e; /* jmp 0xad7e */
 L_ad9b:
    KG_T(0xad9b) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xad9e) goto L_ada3; /* jmp 0xada3 */
  case 0xada0:
    KG_T(0xada0) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
 L_ada3:
    KG_T(0xada3) WW(SB[3]+0x62bcUL,0x0UL); /* mov wds:[0x62bc], 0x0 */
    KG_T(0xada9) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xadab) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xadad) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xadaf) ; /* nop  */
    KG_T(0xadb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadb1) PUSH16(0xadb4UL); goto L_adca; /* call 0xadca */
  case 0xadb4:
    KG_T(0xadb4) goto L_adc3; /* jmp 0xadc3 */
 L_adb6:
    KG_T(0xadb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f1aUL))&0xffUL); /* mov al, bds:[0x5f1a] */
    KG_T(0xadb9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xadbb) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xadbc) ; /* nop  */
    KG_T(0xadbd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadbe) PUSH16(0xadc1UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xadc1:
    KG_T(0xadc1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_adc3:
    KG_T(0xadc3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xadc4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xadc5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xadc7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xadc8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xadca: L_adca:
    KG_T(0xadca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xadcb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xadcd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xadce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xadcf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xadd0) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xadd2) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xadd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f1aUL))&0xffUL); /* mov al, bds:[0x5f1a] */
    KG_T(0xadd7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xadd9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4794] */
    KG_T(0xaddd) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xaddf) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xade2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4acaUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4aca] */
    KG_T(0xade6) if (!CF) { IP=0xae2f; return 1; } /* jcc 0xae2f */
    KG_T(0xade8) t=RW(SB[3]+0x4a84UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4a84UL,u); /* sub wds:[0x4a84], 0x5 */
    KG_T(0xaded) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a84UL))&0xffffUL); /* mov ax, wds:[0x4a84] */
    KG_T(0xadf0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a86UL))&0xffffUL); /* mov dx, wds:[0x4a86] */
    KG_T(0xadf4) WW(SB[3]+0x4acaUL,(R[0]&0xffffUL)); /* mov wds:[0x4aca], ax */
    KG_T(0xadf7) WW(SB[3]+0x4accUL,(R[2]&0xffffUL)); /* mov wds:[0x4acc], dx */
    KG_T(0xadfb) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xadfd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xadff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xae02) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xae05) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xae07) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xae0b) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xae0f) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xae11) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xae15) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xae19) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xae1b) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xae1f) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xae23) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xae27) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xae29) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xae2d) { IP=0xae31; return 1; } /* jmp 0xae31 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xae2f:
    KG_T(0xae2f) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0xae31:
    KG_T(0xae31) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xae32) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xae33) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xae35) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xae36) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xae38:
    KG_T(0xae38) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xae39) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xae3b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xae3e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xae3f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xae40) t=RW(SB[3]+0x4a84UL); v=RW(SB[3]+((0x4a84UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a84] */
    KG_T(0xae44) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xae46) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xae4a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xae4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xae50) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xae52) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xae54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xae58) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xae5c) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xae5e) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xae60) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xae62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xae65) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xae68) if (!ZF) goto L_ae6d; /* jcc 0xae6d */
    KG_T(0xae6a) { IP=0xb0bf; return 1; } /* jmp 0xb0bf */
 L_ae6d:
    KG_T(0xae6d) if ((!CF&&!ZF)) goto L_aea2; /* jcc 0xaea2 */
    KG_T(0xae6f) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xae71) if (ZF) goto L_aeb2; /* jcc 0xaeb2 */
    KG_T(0xae73) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xae75) if (ZF) goto L_aed3; /* jcc 0xaed3 */
    KG_T(0xae77) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xae79) if (ZF) goto L_aeec; /* jcc 0xaeec */
    KG_T(0xae7b) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xae7d) if (ZF) goto L_aefc; /* jcc 0xaefc */
    KG_T(0xae7f) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xae81) if (!ZF) goto L_ae86; /* jcc 0xae86 */
    KG_T(0xae83) goto L_b001; /* jmp 0xb001 */
 L_ae86:
    KG_T(0xae86) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xae88) if (!ZF) goto L_ae8d; /* jcc 0xae8d */
    KG_T(0xae8a) goto L_b03d; /* jmp 0xb03d */
 L_ae8d:
    KG_T(0xae8d) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xae8f) if (!ZF) goto L_ae94; /* jcc 0xae94 */
    KG_T(0xae91) { IP=0xb05c; return 1; } /* jmp 0xb05c */
 L_ae94:
    KG_T(0xae94) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xae96) if (!ZF) goto L_ae9b; /* jcc 0xae9b */
    KG_T(0xae98) { IP=0xb081; return 1; } /* jmp 0xb081 */
 L_ae9b:
    KG_T(0xae9b) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xae9d) if (!ZF) goto L_aea2; /* jcc 0xaea2 */
    KG_T(0xae9f) { IP=0xb0a0; return 1; } /* jmp 0xb0a0 */
 L_aea2:
    KG_T(0xaea2) t=RW(SB[3]+0x4a86UL); PUSH16(t); /* push wds:[0x4a86] */
    KG_T(0xaea6) t=RW(SB[3]+0x4a84UL); PUSH16(t); /* push wds:[0x4a84] */
    KG_T(0xaeaa) ; /* nop  */
    KG_T(0xaeab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaeac) PUSH16(0xaeafUL); { IP=0xb162; return 1; } /* call 0xb162 */
  case 0xaeaf:
    KG_T(0xaeaf) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aeb2:
    KG_T(0xaeb2) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xaeb3) if (ZF) goto L_aeb8; /* jcc 0xaeb8 */
    KG_T(0xaeb5) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aeb8:
    KG_T(0xaeb8) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xaebb) if (!ZF) goto L_aec5; /* jcc 0xaec5 */
    KG_T(0xaebd) ; /* nop  */
    KG_T(0xaebe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaebf) PUSH16(0xaec2UL); { IP=0x0e20; return 1; } /* call 0xe20 */
  case 0xaec2:
    KG_T(0xaec2) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aec5:
    KG_T(0xaec5) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaec6) if (ZF) goto L_aecb; /* jcc 0xaecb */
    KG_T(0xaec8) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aecb:
    KG_T(0xaecb) ; /* nop  */
    KG_T(0xaecc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaecd) PUSH16(0xaed0UL); { IP=0x922a; return 1; } /* call 0x922a */
  case 0xaed0:
    KG_T(0xaed0) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aed3:
    KG_T(0xaed3) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xaed5) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xaed7) if (!ZF) goto L_aedd; /* jcc 0xaedd */
    KG_T(0xaed9) WW(SB[3]+0x4a8cUL,(R[6]&0xffffUL)); /* mov wds:[0x4a8c], si */
 L_aedd:
    KG_T(0xaedd) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaede) if (ZF) goto L_aee3; /* jcc 0xaee3 */
    KG_T(0xaee0) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aee3:
    KG_T(0xaee3) WW(SB[3]+0x4a8cUL,0x1UL); /* mov wds:[0x4a8c], 0x1 */
    KG_T(0xaee9) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aeec:
    KG_T(0xaeec) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xaeee) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xaef2) if (SF==OF) goto L_af08; /* jcc 0xaf08 */
    KG_T(0xaef4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaef6) WB(SB[3]+0x4793UL,(R[0]&0xffUL)); /* mov bds:[0x4793], al */
    KG_T(0xaef9) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_aefc:
    KG_T(0xaefc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaefe) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaf01) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaf03) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xaf06) if ((CF||ZF)) goto L_af0b; /* jcc 0xaf0b */
 L_af08:
    KG_T(0xaf08) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_af0b:
    KG_T(0xaf0b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xaf0d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xaf0e) IP=(unsigned)RW(SB[1]+((R[3]+0xaf13UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xaf13] */
  case 0xaf31:
    KG_T(0xaf31) WB(SB[3]+0x3784UL,0x5UL); /* mov bds:[0x3784], 0x5 */
    KG_T(0xaf36) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xaf38) WB(SB[3]+0x547fUL,(R[0]&0xffUL)); /* mov bds:[0x547f], al */
    KG_T(0xaf3b) WB(SB[3]+0x5704UL,(R[0]&0xffUL)); /* mov bds:[0x5704], al */
    KG_T(0xaf3e) WB(SB[3]+0x4ad5UL,(R[0]&0xffUL)); /* mov bds:[0x4ad5], al */
    KG_T(0xaf41) WB(SB[3]+0x547eUL,(R[0]&0xffUL)); /* mov bds:[0x547e], al */
    KG_T(0xaf44) WB(SB[3]+0x26ddUL,(R[0]&0xffUL)); /* mov bds:[0x26dd], al */
    KG_T(0xaf47) WB(SB[3]+0x62c8UL,(R[0]&0xffUL)); /* mov bds:[0x62c8], al */
    KG_T(0xaf4a) WB(SB[3]+0x26c4UL,(R[0]&0xffUL)); /* mov bds:[0x26c4], al */
    KG_T(0xaf4d) WB(SB[3]+0x5715UL,(R[0]&0xffUL)); /* mov bds:[0x5715], al */
    KG_T(0xaf50) WB(SB[3]+0x5f16UL,(R[0]&0xffUL)); /* mov bds:[0x5f16], al */
    KG_T(0xaf53) WB(SB[3]+0x4a89UL,(R[0]&0xffUL)); /* mov bds:[0x4a89], al */
    KG_T(0xaf56) WB(SB[3]+0x5440UL,(R[0]&0xffUL)); /* mov bds:[0x5440], al */
    KG_T(0xaf59) WB(SB[3]+0x478dUL,0x2UL); /* mov bds:[0x478d], 0x2 */
    KG_T(0xaf5e) WB(SB[3]+0x47aaUL,0x3UL); /* mov bds:[0x47aa], 0x3 */
    KG_T(0xaf63) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf66:
    KG_T(0xaf66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf69) WB(SB[3]+0x5704UL,(R[0]&0xffUL)); /* mov bds:[0x5704], al */
    KG_T(0xaf6c) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf6f:
    KG_T(0xaf6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf72) WB(SB[3]+0x4ad5UL,(R[0]&0xffUL)); /* mov bds:[0x4ad5], al */
    KG_T(0xaf75) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf78:
    KG_T(0xaf78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf7b) WB(SB[3]+0x547eUL,(R[0]&0xffUL)); /* mov bds:[0x547e], al */
    KG_T(0xaf7e) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf81:
    KG_T(0xaf81) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf84) WB(SB[3]+0x26ddUL,(R[0]&0xffUL)); /* mov bds:[0x26dd], al */
    KG_T(0xaf87) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf8a:
    KG_T(0xaf8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf8d) WB(SB[3]+0x62c8UL,(R[0]&0xffUL)); /* mov bds:[0x62c8], al */
    KG_T(0xaf90) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf93:
    KG_T(0xaf93) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf96) WB(SB[3]+0x26c4UL,(R[0]&0xffUL)); /* mov bds:[0x26c4], al */
    KG_T(0xaf99) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xaf9c:
    KG_T(0xaf9c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xafa0) if (ZF) goto L_afa7; /* jcc 0xafa7 */
    KG_T(0xafa2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafa5) goto L_afa9; /* jmp 0xafa9 */
 L_afa7:
    KG_T(0xafa7) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_afa9:
    KG_T(0xafa9) WB(SB[3]+0x3784UL,(R[0]&0xffUL)); /* mov bds:[0x3784], al */
    KG_T(0xafac) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafaf:
    KG_T(0xafaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafb2) WB(SB[3]+0x5715UL,(R[0]&0xffUL)); /* mov bds:[0x5715], al */
    KG_T(0xafb5) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafb8:
    KG_T(0xafb8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafbb) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xafbd) WB(SB[3]+0x5f16UL,(R[0]&0xffUL)); /* mov bds:[0x5f16], al */
    KG_T(0xafc0) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafc3:
    KG_T(0xafc3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafc6) WB(SB[3]+0x4a89UL,(R[0]&0xffUL)); /* mov bds:[0x4a89], al */
    KG_T(0xafc9) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafcc:
    KG_T(0xafcc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafcf) WB(SB[3]+0x5440UL,(R[0]&0xffUL)); /* mov bds:[0x5440], al */
    KG_T(0xafd2) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafd5:
    KG_T(0xafd5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafd8) WB(SB[3]+0x547fUL,(R[0]&0xffUL)); /* mov bds:[0x547f], al */
    KG_T(0xafdb) { IP=0xb157; return 1; } /* jmp 0xb157 */
  case 0xafde:
    KG_T(0xafde) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xafe2) if (!ZF) goto L_afe8; /* jcc 0xafe8 */
    KG_T(0xafe4) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xafe6) goto L_afeb; /* jmp 0xafeb */
 L_afe8:
    KG_T(0xafe8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_afeb:
    KG_T(0xafeb) WB(SB[3]+0x478dUL,(R[0]&0xffUL)); /* mov bds:[0x478d], al */
  case 0xafee:
    KG_T(0xafee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xaff2) if (!ZF) goto L_aff8; /* jcc 0xaff8 */
    KG_T(0xaff4) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xaff6) goto L_affb; /* jmp 0xaffb */
 L_aff8:
    KG_T(0xaff8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_affb:
    KG_T(0xaffb) WB(SB[3]+0x47aaUL,(R[0]&0xffUL)); /* mov bds:[0x47aa], al */
    KG_T(0xaffe) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_b001:
    KG_T(0xb001) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb003) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb006) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb008) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xb00a) if (ZF) goto L_b016; /* jcc 0xb016 */
    KG_T(0xb00c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb00d) if (ZF) goto L_b024; /* jcc 0xb024 */
    KG_T(0xb00f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb010) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb011) if (ZF) goto L_b036; /* jcc 0xb036 */
    KG_T(0xb013) goto L_aea2; /* jmp 0xaea2 */
 L_b016:
    KG_T(0xb016) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb018) WW(SB[3]+0x479aUL,(R[0]&0xffffUL)); /* mov wds:[0x479a], ax */
    KG_T(0xb01b) WW(SB[3]+0x62c4UL,(R[0]&0xffffUL)); /* mov wds:[0x62c4], ax */
 L_b01e:
    KG_T(0xb01e) WW(SB[3]+0x4a7eUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7e], ax */
    KG_T(0xb021) { IP=0xb157; return 1; } /* jmp 0xb157 */
 L_b024:
    KG_T(0xb024) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb026) if (SF==OF) goto L_b02d; /* jcc 0xb02d */
    KG_T(0xb028) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xb02b) goto L_b030; /* jmp 0xb030 */
 L_b02d:
    KG_T(0xb02d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_b030:
    KG_T(0xb030) WW(SB[3]+0x479aUL,(R[0]&0xffffUL)); /* mov wds:[0x479a], ax */
    KG_T(0xb033) goto L_aea2; /* jmp 0xaea2 */
 L_b036:
    KG_T(0xb036) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb039) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb03b) goto L_b01e; /* jmp 0xb01e */
 L_b03d:
    KG_T(0xb03d) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb03f) if (!ZF) goto L_b04c; /* jcc 0xb04c */
    KG_T(0xb041) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb043) if (!ZF) goto L_b04c; /* jcc 0xb04c */
    KG_T(0xb045) t=RB(SB[3]+0x5f1cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x0 */
    KG_T(0xb04a) if (ZF) { IP=0xb04f; return 1; } /* jcc 0xb04f */
 L_b04c:
    KG_T(0xb04c) { IP=0xb157; return 1; } /* jmp 0xb157 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb04f:
    KG_T(0xb04f) ; /* nop  */
    KG_T(0xb050) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb051) PUSH16(0xb054UL); { IP=0x7c3e; return 1; } /* call 0x7c3e */
  case 0xb054:
    KG_T(0xb054) WB(SB[3]+0x5f1cUL,0x1UL); /* mov bds:[0x5f1c], 0x1 */
    KG_T(0xb059) goto L_b157; /* jmp 0xb157 */
  case 0xb05c:
    KG_T(0xb05c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb05e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb061) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb063) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xb065) if (ZF) goto L_b06d; /* jcc 0xb06d */
    KG_T(0xb067) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb068) if (ZF) goto L_b076; /* jcc 0xb076 */
    KG_T(0xb06a) goto L_b157; /* jmp 0xb157 */
 L_b06d:
    KG_T(0xb06d) WW(SB[3]+0x4a8aUL,0x0UL); /* mov wds:[0x4a8a], 0x0 */
    KG_T(0xb073) goto L_b157; /* jmp 0xb157 */
 L_b076:
    KG_T(0xb076) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb079) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb07b) WW(SB[3]+0x4a8aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a8a], ax */
    KG_T(0xb07e) goto L_b157; /* jmp 0xb157 */
  case 0xb081:
    KG_T(0xb081) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb083) if (!ZF) goto L_b089; /* jcc 0xb089 */
    KG_T(0xb085) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb087) if (ZF) goto L_b08c; /* jcc 0xb08c */
 L_b089:
    KG_T(0xb089) goto L_b157; /* jmp 0xb157 */
 L_b08c:
    KG_T(0xb08c) t=RB(SB[3]+0x5f1cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x1 */
    KG_T(0xb091) if (!ZF) goto L_b098; /* jcc 0xb098 */
    KG_T(0xb093) ; /* nop  */
    KG_T(0xb094) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb095) PUSH16(0xb098UL); { IP=0x7c46; return 1; } /* call 0x7c46 */
  case 0xb098: L_b098:
    KG_T(0xb098) WB(SB[3]+0x5f1cUL,0x0UL); /* mov bds:[0x5f1c], 0x0 */
    KG_T(0xb09d) goto L_b157; /* jmp 0xb157 */
  case 0xb0a0:
    KG_T(0xb0a0) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xb0a2) if (!ZF) goto L_b0a8; /* jcc 0xb0a8 */
    KG_T(0xb0a4) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb0a6) if (ZF) goto L_b0ab; /* jcc 0xb0ab */
 L_b0a8:
    KG_T(0xb0a8) goto L_b157; /* jmp 0xb157 */
 L_b0ab:
    KG_T(0xb0ab) t=RB(SB[3]+0x5f1cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x1 */
    KG_T(0xb0b0) if (!ZF) goto L_b0b7; /* jcc 0xb0b7 */
    KG_T(0xb0b2) ; /* nop  */
    KG_T(0xb0b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0b4) PUSH16(0xb0b7UL); { IP=0x7c46; return 1; } /* call 0x7c46 */
  case 0xb0b7: L_b0b7:
    KG_T(0xb0b7) WB(SB[3]+0x5f1cUL,0x2UL); /* mov bds:[0x5f1c], 0x2 */
    KG_T(0xb0bc) goto L_b157; /* jmp 0xb157 */
  case 0xb0bf:
    KG_T(0xb0bf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb0c1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb0c4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb0c6) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xb0c9) if ((CF||ZF)) goto L_b0ce; /* jcc 0xb0ce */
    KG_T(0xb0cb) goto L_b157; /* jmp 0xb157 */
 L_b0ce:
    KG_T(0xb0ce) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xb0d0) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb0d1) IP=(unsigned)RW(SB[1]+((R[3]+0xb0d6UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xb0d6] */
  case 0xb100:
    KG_T(0xb100) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb102) WB(SB[3]+0x4792UL,(R[0]&0xffUL)); /* mov bds:[0x4792], al */
    KG_T(0xb105) WB(SB[3]+0x544dUL,(R[0]&0xffUL)); /* mov bds:[0x544d], al */
    KG_T(0xb108) WB(SB[3]+0x3700UL,(R[0]&0xffUL)); /* mov bds:[0x3700], al */
    KG_T(0xb10b) WB(SB[3]+0x5702UL,(R[0]&0xffUL)); /* mov bds:[0x5702], al */
    KG_T(0xb10e) WB(SB[3]+0x478eUL,(R[0]&0xffUL)); /* mov bds:[0x478e], al */
    KG_T(0xb111) WB(SB[3]+0x5446UL,(R[0]&0xffUL)); /* mov bds:[0x5446], al */
    KG_T(0xb114) WB(SB[3]+0x544aUL,(R[0]&0xffUL)); /* mov bds:[0x544a], al */
    KG_T(0xb117) goto L_b154; /* jmp 0xb154 */
  case 0xb119:
    KG_T(0xb119) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb11c) WB(SB[3]+0x4792UL,(R[0]&0xffUL)); /* mov bds:[0x4792], al */
    KG_T(0xb11f) goto L_b157; /* jmp 0xb157 */
  case 0xb121:
    KG_T(0xb121) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb124) WB(SB[3]+0x544dUL,(R[0]&0xffUL)); /* mov bds:[0x544d], al */
    KG_T(0xb127) goto L_b157; /* jmp 0xb157 */
  case 0xb129:
    KG_T(0xb129) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb12c) WB(SB[3]+0x3700UL,(R[0]&0xffUL)); /* mov bds:[0x3700], al */
    KG_T(0xb12f) goto L_b157; /* jmp 0xb157 */
  case 0xb131:
    KG_T(0xb131) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb134) WB(SB[3]+0x5702UL,(R[0]&0xffUL)); /* mov bds:[0x5702], al */
    KG_T(0xb137) goto L_b157; /* jmp 0xb157 */
  case 0xb139:
    KG_T(0xb139) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb13c) WB(SB[3]+0x478eUL,(R[0]&0xffUL)); /* mov bds:[0x478e], al */
    KG_T(0xb13f) goto L_b157; /* jmp 0xb157 */
  case 0xb141:
    KG_T(0xb141) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb144) WB(SB[3]+0x5446UL,(R[0]&0xffUL)); /* mov bds:[0x5446], al */
    KG_T(0xb147) goto L_b157; /* jmp 0xb157 */
  case 0xb149:
    KG_T(0xb149) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb14c) WB(SB[3]+0x544aUL,(R[0]&0xffUL)); /* mov bds:[0x544a], al */
    KG_T(0xb14f) goto L_b157; /* jmp 0xb157 */
  case 0xb151:
    KG_T(0xb151) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_b154:
    KG_T(0xb154) WB(SB[3]+0x378aUL,(R[0]&0xffUL)); /* mov bds:[0x378a], al */
  case 0xb157: L_b157:
    KG_T(0xb157) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb159) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb15a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb15b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb15d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb15e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb162:
    KG_T(0xb162) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb163) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb165) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xb168) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb169) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb16a) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6fUL); /* mov bss:[bp+0xfff8], 0x6f */
    KG_T(0xb16e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xb171) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb174) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb175) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xb178) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb17a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb17b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb17c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xb17e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xb17f) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xb180) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xb181) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb182) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xb186) t=RB(SB[3]+0x5f1cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x1 */
    KG_T(0xb18b) if (!ZF) goto L_b192; /* jcc 0xb192 */
    KG_T(0xb18d) ; /* nop  */
    KG_T(0xb18e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb18f) PUSH16(0xb192UL); { IP=0x7c46; return 1; } /* call 0x7c46 */
  case 0xb192: L_b192:
    KG_T(0xb192) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xb195) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb196) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb197) ; /* nop  */
    KG_T(0xb198) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb199) PUSH16(0xb19cUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0xb19c:
    KG_T(0xb19c) t=RB(SB[3]+0x5f1cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x1 */
    KG_T(0xb1a1) if (!ZF) goto L_b1a8; /* jcc 0xb1a8 */
    KG_T(0xb1a3) ; /* nop  */
    KG_T(0xb1a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1a5) PUSH16(0xb1a8UL); { IP=0x7c3e; return 1; } /* call 0x7c3e */
  case 0xb1a8: L_b1a8:
    KG_T(0xb1a8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb1a9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb1aa) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb1ac) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb1ad) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb1b4:
    KG_T(0xb1b4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb1b6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb1b8:
    KG_T(0xb1b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb1b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb1bb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb1be) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb1bf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xb1c2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4aa4UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aa4] */
    KG_T(0xb1c6) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb1c7) ; /* nop  */
    KG_T(0xb1c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1c9) PUSH16(0xb1ccUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb1cc: L_b1cc:
    KG_T(0xb1cc) ; /* nop  */
    KG_T(0xb1cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1ce) PUSH16(0xb1d1UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xb1d1:
    KG_T(0xb1d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb1d3) ; /* nop  */
    KG_T(0xb1d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1d5) PUSH16(0xb1d8UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0xb1d8:
    KG_T(0xb1d8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb1da) if (ZF) goto L_b1e6; /* jcc 0xb1e6 */
    KG_T(0xb1dc) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xb1df) if (ZF) goto L_b1e6; /* jcc 0xb1e6 */
    KG_T(0xb1e1) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb1e4) if (!ZF) goto L_b1cc; /* jcc 0xb1cc */
 L_b1e6:
    KG_T(0xb1e6) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xb1e9) if (ZF) goto L_b202; /* jcc 0xb202 */
    KG_T(0xb1eb) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb1ee) if (ZF) goto L_b202; /* jcc 0xb202 */
    KG_T(0xb1f0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb1f2) ; /* nop  */
    KG_T(0xb1f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1f4) PUSH16(0xb1f7UL); goto L_b212; /* call 0xb212 */
  case 0xb1f7:
    KG_T(0xb1f7) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x70 */
    KG_T(0xb1f9) if (ZF) goto L_b20a; /* jcc 0xb20a */
    KG_T(0xb1fb) ; /* nop  */
    KG_T(0xb1fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1fd) PUSH16(0xb200UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0xb200:
    KG_T(0xb200) goto L_b20a; /* jmp 0xb20a */
 L_b202:
    KG_T(0xb202) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb205) ; /* nop  */
    KG_T(0xb206) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb207) PUSH16(0xb20aUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb20a: L_b20a:
    KG_T(0xb20a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb20c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb20d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb20f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb210) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb212: L_b212:
    KG_T(0xb212) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb213) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb215) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb218) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb219) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb21a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb21b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb21d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb221) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xb224) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
  case 0xb227:
    KG_T(0xb227) ; /* nop  */
    KG_T(0xb228) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb229) PUSH16(0xb22cUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xb22c:
    KG_T(0xb22c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb22e) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb22f) if (ZF) { IP=0xb257; return 1; } /* jcc 0xb257 */
    KG_T(0xb231) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xb234) if (SF!=OF) goto L_b24a; /* jcc 0xb24a */
    KG_T(0xb236) if (OF) goto L_b24a; /* jcc 0xb24a */
    KG_T(0xb238) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb239) if ((ZF||(SF!=OF))) { IP=0xb257; return 1; } /* jcc 0xb257 */
    KG_T(0xb23b) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xb23e) if (ZF) { IP=0xb257; return 1; } /* jcc 0xb257 */
    KG_T(0xb240) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xb243) if (ZF) { IP=0xb257; return 1; } /* jcc 0xb257 */
    KG_T(0xb245) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xb248) if (ZF) { IP=0xb257; return 1; } /* jcc 0xb257 */
 L_b24a:
    KG_T(0xb24a) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xb24d) if (ZF) { IP=0xb280; return 1; } /* jcc 0xb280 */
    KG_T(0xb24f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb251) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xb254) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb255) { IP=0xb25b; return 1; } /* jmp 0xb25b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb257:
    KG_T(0xb257) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0xb25b:
    KG_T(0xb25b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb25f) if (ZF) { IP=0xb227; return 1; } /* jcc 0xb227 */
    KG_T(0xb261) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb264) ; /* nop  */
    KG_T(0xb265) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb266) PUSH16(0xb269UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb269:
    KG_T(0xb269) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xb26d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xb270) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb271) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb272) ; /* nop  */
    KG_T(0xb273) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb274) PUSH16(0xb277UL); { IP=0x5d8c; return 1; } /* call 0x5d8c */
  case 0xb277:
    KG_T(0xb277) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb27a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb27c) if (ZF) goto L_b293; /* jcc 0xb293 */
    KG_T(0xb27e) goto L_b29f; /* jmp 0xb29f */
  case 0xb280: L_b280:
    KG_T(0xb280) ; /* nop  */
    KG_T(0xb281) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb282) PUSH16(0xb285UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xb285:
    KG_T(0xb285) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb287) ; /* nop  */
    KG_T(0xb288) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb289) PUSH16(0xb28cUL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0xb28c:
    KG_T(0xb28c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb28e) if (!ZF) goto L_b293; /* jcc 0xb293 */
    KG_T(0xb290) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb291) if (!ZF) goto L_b280; /* jcc 0xb280 */
 L_b293:
    KG_T(0xb293) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xb296) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb297) ; /* nop  */
    KG_T(0xb298) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb299) PUSH16(0xb29cUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0xb29c:
    KG_T(0xb29c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb29d) R[0]=(R[0]&0xffffff00UL)|((0x70UL)&0xffUL); /* mov al, 0x70 */
 L_b29f:
    KG_T(0xb29f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb2a0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb2a1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb2a3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb2a4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb2a6:
    KG_T(0xb2a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb2a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb2a9) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb2ac) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb2ad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb2ae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xb2b1) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xb2b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xb2b7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xb2bb) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xb2be) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xb2c1) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb2c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xb2c8) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xb2cb) if (!ZF) goto L_b2d0; /* jcc 0xb2d0 */
    KG_T(0xb2cd) { IP=0xb455; return 1; } /* jmp 0xb455 */
 L_b2d0:
    KG_T(0xb2d0) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb2d3) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb2d7) if (!ZF) goto L_b2e3; /* jcc 0xb2e3 */
    KG_T(0xb2d9) t=RW(SB[3]+0x26ebUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x26eb], 0x0 */
    KG_T(0xb2de) if (!ZF) goto L_b2e3; /* jcc 0xb2e3 */
    KG_T(0xb2e0) { IP=0xb455; return 1; } /* jmp 0xb455 */
 L_b2e3:
    KG_T(0xb2e3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb2e5) WW(SB[3]+0x62c2UL,0x0UL); /* mov wds:[0x62c2], 0x0 */
    KG_T(0xb2eb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb2ee) WB(SB[3]+0x56c5UL,(R[0]&0xffUL)); /* mov bds:[0x56c5], al */
    KG_T(0xb2f1) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xb2f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xb2f7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xb2fb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb2fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xb300) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xb302) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb304) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xb308) if (!ZF) goto L_b30b; /* jcc 0xb30b */
    KG_T(0xb30a) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_b30b:
    KG_T(0xb30b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xb30e) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xb311) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xb314) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xb317) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb318) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb31b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb31e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb321) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb324) ; /* nop  */
    KG_T(0xb325) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb326) PUSH16(0xb329UL); { IP=0xb9b6; return 1; } /* call 0xb9b6 */
  case 0xb329:
    KG_T(0xb329) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb32b) if (!ZF) goto L_b330; /* jcc 0xb330 */
    KG_T(0xb32d) { IP=0xb457; return 1; } /* jmp 0xb457 */
 L_b330:
    KG_T(0xb330) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3558UL))&0xffffUL); /* mov ax, wds:[0x3558] */
    KG_T(0xb333) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x355aUL))&0xffffUL); /* mov dx, wds:[0x355a] */
    KG_T(0xb337) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb339) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xb33c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x355cUL))&0xffffUL); /* mov cx, wds:[0x355c] */
    KG_T(0xb340) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x355eUL))&0xffffUL); /* mov bx, wds:[0x355e] */
    KG_T(0xb344) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xb346) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xb349) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xb34b) if (!CF) goto L_b350; /* jcc 0xb350 */
    KG_T(0xb34d) goto L_b40e; /* jmp 0xb40e */
 L_b350:
    KG_T(0xb350) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb354) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb357) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xb35b) if (!ZF) goto L_b363; /* jcc 0xb363 */
    KG_T(0xb35d) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xb360) goto L_b404; /* jmp 0xb404 */
 L_b363:
    KG_T(0xb363) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb366) ; /* nop  */
    KG_T(0xb367) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb368) PUSH16(0xb36bUL); { IP=0x96f0; return 1; } /* call 0x96f0 */
  case 0xb36b:
    KG_T(0xb36b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb36d) if (!ZF) goto L_b372; /* jcc 0xb372 */
    KG_T(0xb36f) goto L_b404; /* jmp 0xb404 */
 L_b372:
    KG_T(0xb372) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xb375) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xb378) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xb37b) WW(SB[3]+0x355cUL,(R[0]&0xffffUL)); /* mov wds:[0x355c], ax */
    KG_T(0xb37e) WW(SB[3]+0x355eUL,(R[1]&0xffffUL)); /* mov wds:[0x355e], cx */
    KG_T(0xb382) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
 L_b385:
    KG_T(0xb385) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xb388) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb389) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb38c) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xb390) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xb393) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb396) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb399) ; /* nop  */
    KG_T(0xb39a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb39b) PUSH16(0xb39eUL); { IP=0xb460; return 1; } /* call 0xb460 */
  case 0xb39e:
    KG_T(0xb39e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb3a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62c2UL))&0xffffUL); /* mov ax, wds:[0x62c2] */
    KG_T(0xb3a4) ; /* nop  */
    KG_T(0xb3a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3a6) PUSH16(0xb3a9UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb3a9:
    KG_T(0xb3a9) WW(SB[3]+0x62c2UL,0x0UL); /* mov wds:[0x62c2], 0x0 */
    KG_T(0xb3af) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb3b0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb3b2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xb3b5) if ((!CF&&!ZF)) goto L_b3cc; /* jcc 0xb3cc */
    KG_T(0xb3b7) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb3ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb3bd) ; /* nop  */
    KG_T(0xb3be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3bf) PUSH16(0xb3c2UL); { IP=0x96f0; return 1; } /* call 0x96f0 */
  case 0xb3c2:
    KG_T(0xb3c2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb3c4) if (ZF) goto L_b3cc; /* jcc 0xb3cc */
    KG_T(0xb3c6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb3ca) if (!ZF) goto L_b385; /* jcc 0xb385 */
 L_b3cc:
    KG_T(0xb3cc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb3d0) if (!ZF) goto L_b40e; /* jcc 0xb40e */
    KG_T(0xb3d2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xb3d5) if (CF) goto L_b427; /* jcc 0xb427 */
    KG_T(0xb3d7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_b3da:
    KG_T(0xb3da) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb3dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb3e0) ; /* nop  */
    KG_T(0xb3e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3e2) PUSH16(0xb3e5UL); { IP=0x96f0; return 1; } /* call 0x96f0 */
  case 0xb3e5:
    KG_T(0xb3e5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb3e7) if (ZF) goto L_b3f0; /* jcc 0xb3f0 */
    KG_T(0xb3e9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb3ea) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb3ec) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb3ee) if ((CF||ZF)) goto L_b3da; /* jcc 0xb3da */
 L_b3f0:
    KG_T(0xb3f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xb3f3) WW(SB[3]+0x3558UL,(R[6]&0xffffUL)); /* mov wds:[0x3558], si */
    KG_T(0xb3f7) WW(SB[3]+0x355aUL,(R[0]&0xffffUL)); /* mov wds:[0x355a], ax */
    KG_T(0xb3fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb3fd) WW(SB[3]+0x355cUL,(R[7]&0xffffUL)); /* mov wds:[0x355c], di */
    KG_T(0xb401) WW(SB[3]+0x355eUL,(R[0]&0xffffUL)); /* mov wds:[0x355e], ax */
 L_b404:
    KG_T(0xb404) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb405) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb407) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xb409) if ((!CF&&!ZF)) goto L_b40e; /* jcc 0xb40e */
    KG_T(0xb40b) goto L_b350; /* jmp 0xb350 */
 L_b40e:
    KG_T(0xb40e) t=RB(SB[3]+0x56c5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x56c5], 0x0 */
    KG_T(0xb413) if (ZF) goto L_b42f; /* jcc 0xb42f */
    KG_T(0xb415) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xb418) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb41b) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xb41e) if (CF) goto L_b42c; /* jcc 0xb42c */
    KG_T(0xb420) ; /* nop  */
    KG_T(0xb421) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb422) PUSH16(0xb425UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0xb425:
    KG_T(0xb425) goto L_b42f; /* jmp 0xb42f */
 L_b427:
    KG_T(0xb427) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xb42a) goto L_b3f0; /* jmp 0xb3f0 */
 L_b42c:
    KG_T(0xb42c) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_b42f:
    KG_T(0xb42f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb433) if (!ZF) goto L_b450; /* jcc 0xb450 */
    KG_T(0xb435) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0xb438) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xb43b) ; /* nop  */
    KG_T(0xb43c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb43d) PUSH16(0xb440UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0xb440:
    KG_T(0xb440) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb443) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xb446) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb449) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb44c) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_b450:
    KG_T(0xb450) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb453) { IP=0xb457; return 1; } /* jmp 0xb457 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

