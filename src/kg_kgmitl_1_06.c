/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 72-83 */

int kg_c0270_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9a82:
    KG_T(0x9a82) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9a83) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9a85) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9a88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9a89) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9a8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9a8b) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x9a8f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x9a94) ; /* nop  */
    KG_T(0x9a95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a96) PUSH16(0x9a99UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9a99:
    KG_T(0x9a99) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9a9b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0x9aa0) ; /* nop  */
    KG_T(0x9aa1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9aa2) PUSH16(0x9aa5UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9aa5:
    KG_T(0x9aa5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9aa7) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0x9aaa) if (ZF) goto L_9ac5; /* jcc 0x9ac5 */
    KG_T(0x9aac) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0x9aaf) if (ZF) goto L_9ac5; /* jcc 0x9ac5 */
    KG_T(0x9ab1) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0x9ab4) if (ZF) goto L_9ac5; /* jcc 0x9ac5 */
    KG_T(0x9ab6) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0x9ab9) if (ZF) goto L_9ac5; /* jcc 0x9ac5 */
    KG_T(0x9abb) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0x9abe) if (ZF) goto L_9ac5; /* jcc 0x9ac5 */
    KG_T(0x9ac0) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0x9ac3) if (!ZF) goto L_9aec; /* jcc 0x9aec */
 L_9ac5:
    KG_T(0x9ac5) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0x9ac9) if (ZF) goto L_9ae8; /* jcc 0x9ae8 */
    KG_T(0x9acb) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0x9acf) if (ZF) goto L_9ae8; /* jcc 0x9ae8 */
    KG_T(0x9ad1) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0x9ad5) if (ZF) goto L_9ae8; /* jcc 0x9ae8 */
    KG_T(0x9ad7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x9ada) ; /* nop  */
    KG_T(0x9adb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9adc) PUSH16(0x9adfUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9adf:
    KG_T(0x9adf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9ae1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0x9ae6) goto L_9aec; /* jmp 0x9aec */
 L_9ae8:
    KG_T(0x9ae8) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9aec:
    KG_T(0x9aec) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0x9aef) if (ZF) goto L_9b2f; /* jcc 0x9b2f */
    KG_T(0x9af1) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0x9af4) if (ZF) goto L_9b2f; /* jcc 0x9b2f */
    KG_T(0x9af6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x9af9) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x9afc) if (ZF) goto L_9b2a; /* jcc 0x9b2a */
    KG_T(0x9afe) if ((!CF&&!ZF)) goto L_9b2f; /* jcc 0x9b2f */
    KG_T(0x9b00) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0x9b02) if (ZF) goto L_9b16; /* jcc 0x9b16 */
    KG_T(0x9b04) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9b06) if (ZF) goto L_9b1b; /* jcc 0x9b1b */
    KG_T(0x9b08) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x9b0a) if (ZF) goto L_9b20; /* jcc 0x9b20 */
    KG_T(0x9b0c) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0x9b0e) if (ZF) goto L_9b25; /* jcc 0x9b25 */
    KG_T(0x9b10) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9b12) if (ZF) goto L_9b1b; /* jcc 0x9b1b */
    KG_T(0x9b14) goto L_9b2f; /* jmp 0x9b2f */
 L_9b16:
    KG_T(0x9b16) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0x9b19) goto L_9b2d; /* jmp 0x9b2d */
 L_9b1b:
    KG_T(0x9b1b) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x9b1e) goto L_9b2d; /* jmp 0x9b2d */
 L_9b20:
    KG_T(0x9b20) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0x9b23) goto L_9b2d; /* jmp 0x9b2d */
 L_9b25:
    KG_T(0x9b25) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0x9b28) goto L_9b2d; /* jmp 0x9b2d */
 L_9b2a:
    KG_T(0x9b2a) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_9b2d:
    KG_T(0x9b2d) if (ZF) goto L_9b33; /* jcc 0x9b33 */
 L_9b2f:
    KG_T(0x9b2f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9b33:
    KG_T(0x9b33) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9b37) if (ZF) goto L_9b4b; /* jcc 0x9b4b */
    KG_T(0x9b39) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x9b3c) if (ZF) goto L_9b47; /* jcc 0x9b47 */
    KG_T(0x9b3e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0x9b40) if (ZF) goto L_9b47; /* jcc 0x9b47 */
    KG_T(0x9b42) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0x9b45) if (!ZF) goto L_9b4b; /* jcc 0x9b4b */
 L_9b47:
    KG_T(0x9b47) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9b4b:
    KG_T(0x9b4b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9b4f) if (!ZF) goto L_9b59; /* jcc 0x9b59 */
    KG_T(0x9b51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x9b54) ; /* nop  */
    KG_T(0x9b55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b56) PUSH16(0x9b59UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9b59: L_9b59:
    KG_T(0x9b59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9b5c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9b5d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9b5e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9b60) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9b61) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9b62:
    KG_T(0x9b62) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b63) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b65) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9b68) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b69) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9b6b) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9b6f) u=(RW(SB[3]+0x4d78UL)+1)&0xffffUL; WW(SB[3]+0x4d78UL,u); /* inc wds:[0x4d78] */
    KG_T(0x9b73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9b76) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9b79) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0x9b7b) if (ZF) goto L_9b85; /* jcc 0x9b85 */
    KG_T(0x9b7d) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0x9b7f) if (ZF) goto L_9b85; /* jcc 0x9b85 */
    KG_T(0x9b81) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0x9b83) if (!ZF) goto L_9b8d; /* jcc 0x9b8d */
 L_9b85:
    KG_T(0x9b85) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9b88) ; /* nop  */
    KG_T(0x9b89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b8a) PUSH16(0x9b8dUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9b8d: L_9b8d:
    KG_T(0x9b8d) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9b91) u=(RW(SB[3]+0x4d78UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d78UL,u); /* inc wds:[0x4d78] */
    KG_T(0x9b95) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9b98) ; /* nop  */
    KG_T(0x9b99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b9a) PUSH16(0x9b9dUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x9b9d:
    KG_T(0x9b9d) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9ba1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9ba4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9ba7) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0x9ba9) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9bab) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0x9bad) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9baf) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0x9bb1) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9bb3) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9bb5) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9bb7) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0x9bb9) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9bbb) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0x9bbd) if (ZF) goto L_9bdd; /* jcc 0x9bdd */
    KG_T(0x9bbf) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0x9bc1) if (ZF) goto L_9bcb; /* jcc 0x9bcb */
    KG_T(0x9bc3) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0x9bc5) if (ZF) goto L_9bcb; /* jcc 0x9bcb */
    KG_T(0x9bc7) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0x9bc9) if (!ZF) goto L_9bd3; /* jcc 0x9bd3 */
 L_9bcb:
    KG_T(0x9bcb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9bce) ; /* nop  */
    KG_T(0x9bcf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bd0) PUSH16(0x9bd3UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9bd3: L_9bd3:
    KG_T(0x9bd3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9bd6) ; /* nop  */
    KG_T(0x9bd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bd8) PUSH16(0x9bdbUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9bdb:
    KG_T(0x9bdb) goto L_9be4; /* jmp 0x9be4 */
 L_9bdd:
    KG_T(0x9bdd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9bdf) ; /* nop  */
    KG_T(0x9be0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9be1) PUSH16(0x9be4UL); { IP=0x9594; return 1; } /* call 0x9594 */
  case 0x9be4: L_9be4:
    KG_T(0x9be4) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9be6) ; /* nop  */
    KG_T(0x9be7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9be8) PUSH16(0x9bebUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9beb:
    KG_T(0x9beb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9bed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9bee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9bf0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9bf1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9bf2:
    KG_T(0x9bf2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9bf3) ; /* nop  */
    KG_T(0x9bf4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bf5) PUSH16(0x9bf8UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9bf8:
    KG_T(0x9bf8) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9bfa) if (!ZF) goto L_9c1f; /* jcc 0x9c1f */
    KG_T(0x9bfc) ; /* nop  */
    KG_T(0x9bfd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bfe) PUSH16(0x9c01UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9c01:
    KG_T(0x9c01) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9c03) if (ZF) goto L_9c0a; /* jcc 0x9c0a */
    KG_T(0x9c05) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9c08) { IP=0x9c46; return 1; } /* jmp 0x9c46 */
 L_9c0a:
    KG_T(0x9c0a) ; /* nop  */
    KG_T(0x9c0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c0c) PUSH16(0x9c0fUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9c0f:
    KG_T(0x9c0f) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9c11) if (ZF) goto L_9c0a; /* jcc 0x9c0a */
    KG_T(0x9c13) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c16) ; /* nop  */
    KG_T(0x9c17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c18) PUSH16(0x9c1bUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9c1b:
    KG_T(0x9c1b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9c1d) { IP=0x9c4d; return 1; } /* jmp 0x9c4d */
 L_9c1f:
    KG_T(0x9c1f) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_9c22:
    KG_T(0x9c22) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9c23) ; /* nop  */
    KG_T(0x9c24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c25) PUSH16(0x9c28UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9c28:
    KG_T(0x9c28) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9c2a) if (!ZF) goto L_9c36; /* jcc 0x9c36 */
    KG_T(0x9c2c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9c2d) ; /* nop  */
    KG_T(0x9c2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c2f) PUSH16(0x9c32UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9c32:
    KG_T(0x9c32) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0x9c34) if (ZF) goto L_9c22; /* jcc 0x9c22 */
 L_9c36:
    KG_T(0x9c36) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c39) ; /* nop  */
    KG_T(0x9c3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c3b) PUSH16(0x9c3eUL); { IP=0x715a; return 1; } /* call 0x715a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9c3e:
    KG_T(0x9c3e) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9c3f) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x9c42) if ((!ZF&&(SF==OF))) { IP=0x9c1b; return 1; } /* jcc 0x9c1b */
    KG_T(0x9c44) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
  case 0x9c46:
    KG_T(0x9c46) ; /* nop  */
    KG_T(0x9c47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c48) PUSH16(0x9c4bUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9c4b:
    KG_T(0x9c4b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x9c4d:
    KG_T(0x9c4d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9c4e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9c50:
    KG_T(0x9c50) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c53) ; /* nop  */
    KG_T(0x9c54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c55) PUSH16(0x9c58UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9c58:
    KG_T(0x9c58) t=RB(SB[3]+0x59e9UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59e9], 0x1 */
    KG_T(0x9c5d) if (!ZF) goto L_9c6b; /* jcc 0x9c6b */
    KG_T(0x9c5f) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9c63) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9c66) ; /* nop  */
    KG_T(0x9c67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c68) PUSH16(0x9c6bUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x9c6b: L_9c6b:
    KG_T(0x9c6b) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0x9c6d) ; /* nop  */
    KG_T(0x9c6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c6f) PUSH16(0x9c72UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9c72:
    KG_T(0x9c72) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9c74) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9c76:
    KG_T(0x9c76) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c79) ; /* nop  */
    KG_T(0x9c7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c7b) PUSH16(0x9c7eUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9c7e:
    KG_T(0x9c7e) WW(SB[3]+0x6596UL,0x0UL); /* mov wds:[0x6596], 0x0 */
    KG_T(0x9c84) t=RB(SB[3]+0x59d8UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59d8], 0x0 */
    KG_T(0x9c89) if (ZF) goto L_9cd7; /* jcc 0x9cd7 */
    KG_T(0x9c8b) t=RB(SB[3]+0x59d8UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59d8], 0x2 */
    KG_T(0x9c90) if (!ZF) goto L_9ca9; /* jcc 0x9ca9 */
    KG_T(0x9c92) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x9c96) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x9c9a) t=RW(SB[3]+0x4a76UL); PUSH16(t); /* push wds:[0x4a76] */
    KG_T(0x9c9e) t=RW(SB[3]+0x4a74UL); PUSH16(t); /* push wds:[0x4a74] */
    KG_T(0x9ca2) ; /* nop  */
    KG_T(0x9ca3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ca4) PUSH16(0x9ca7UL); { IP=0xa54e; return 1; } /* call 0xa54e */
  case 0x9ca7:
    KG_T(0x9ca7) goto L_9cec; /* jmp 0x9cec */
 L_9ca9:
    KG_T(0x9ca9) R[0]=(R[0]&0xffff0000UL)|((0x25daUL)&0xffffUL); /* mov ax, 0x25da */
    KG_T(0x9cac) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9cad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cae) ; /* nop  */
    KG_T(0x9caf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cb0) PUSH16(0x9cb3UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x9cb3:
    KG_T(0x9cb3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x9cb6) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0x9cba) if (CF) goto L_9cec; /* jcc 0x9cec */
 L_9cbc:
    KG_T(0x9cbc) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9cc0) u=(RW(SB[3]+0x4d78UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d78UL,u); /* inc wds:[0x4d78] */
    KG_T(0x9cc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9cc7) ; /* nop  */
    KG_T(0x9cc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cc9) PUSH16(0x9cccUL); { IP=0x9f28; return 1; } /* call 0x9f28 */
  case 0x9ccc:
    KG_T(0x9ccc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x9ccf) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0x9cd3) if (!CF) goto L_9cbc; /* jcc 0x9cbc */
    KG_T(0x9cd5) goto L_9cec; /* jmp 0x9cec */
 L_9cd7:
    KG_T(0x9cd7) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x9cdb) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x9cdf) t=RW(SB[3]+0x4a76UL); PUSH16(t); /* push wds:[0x4a76] */
    KG_T(0x9ce3) t=RW(SB[3]+0x4a74UL); PUSH16(t); /* push wds:[0x4a74] */
    KG_T(0x9ce7) ; /* nop  */
    KG_T(0x9ce8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ce9) PUSH16(0x9cecUL); { IP=0x9ffe; return 1; } /* call 0x9ffe */
  case 0x9cec: L_9cec:
    KG_T(0x9cec) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9cf0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9cf3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9cf5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0x9cf9) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9cfb) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9cfd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9cff) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9d01) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9d03) ; /* nop  */
    KG_T(0x9d04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d05) PUSH16(0x9d08UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9d08:
    KG_T(0x9d08) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9d0a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d0c: L_9d0c:
    KG_T(0x9d0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d0f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d10) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9d13) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_9d16:
    KG_T(0x9d16) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0x9d18) if (CF) goto L_9d2d; /* jcc 0x9d2d */
    KG_T(0x9d1a) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d1d) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9d1f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x9d20) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9d24) if (!ZF) goto L_9d16; /* jcc 0x9d16 */
    KG_T(0x9d26) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0x9d29) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9d2b) goto L_9d30; /* jmp 0x9d30 */
 L_9d2d:
    KG_T(0x9d2d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9d2f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9d30:
    KG_T(0x9d30) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d31) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d33) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d34) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9d38:
    KG_T(0x9d38) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d39) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d3b) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x9d3e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d3f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d40) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9d43) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9d46) ; /* nop  */
    KG_T(0x9d47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d48) PUSH16(0x9d4bUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9d4b:
    KG_T(0x9d4b) t=RB(SB[3]+0x59d8UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59d8], 0x0 */
    KG_T(0x9d50) if (ZF) goto L_9d55; /* jcc 0x9d55 */
    KG_T(0x9d52) { IP=0x9edc; return 1; } /* jmp 0x9edc */
 L_9d55:
    KG_T(0x9d55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x9d58) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x9d5c) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9d5f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x9d62) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9d65) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x9d69) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x9d6c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9d6f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9d72) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9d73) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d74) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9d77) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9d78) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d79) ; /* nop  */
    KG_T(0x9d7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d7b) PUSH16(0x9d7eUL); { IP=0x9f22; return 1; } /* call 0x9f22 */
  case 0x9d7e:
    KG_T(0x9d7e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9d81) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d83) if (ZF) goto L_9dc9; /* jcc 0x9dc9 */
    KG_T(0x9d85) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x9d88) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0x9d8c) if (!ZF) goto L_9dbe; /* jcc 0x9dbe */
    KG_T(0x9d8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9d91) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9d94) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x9d96) if (!ZF) goto L_9da3; /* jcc 0x9da3 */
    KG_T(0x9d98) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0x9d9b) if (!ZF) goto L_9da3; /* jcc 0x9da3 */
    KG_T(0x9d9d) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0x9da1) goto L_9dbe; /* jmp 0x9dbe */
 L_9da3:
    KG_T(0x9da3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9da4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9da5) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0x9da8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9da9) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9dac) ; /* nop  */
    KG_T(0x9dad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dae) PUSH16(0x9db1UL); goto L_9d0c; /* call 0x9d0c */
  case 0x9db1:
    KG_T(0x9db1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9db3) if (ZF) goto L_9db9; /* jcc 0x9db9 */
    KG_T(0x9db5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9db7) goto L_9dbb; /* jmp 0x9dbb */
 L_9db9:
    KG_T(0x9db9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9dbb:
    KG_T(0x9dbb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_9dbe:
    KG_T(0x9dbe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9dc1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x9dc4) ; /* nop  */
    KG_T(0x9dc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dc6) PUSH16(0x9dc9UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9dc9: L_9dc9:
    KG_T(0x9dc9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9dcd) if (ZF) goto L_9df2; /* jcc 0x9df2 */
    KG_T(0x9dcf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9dd2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9dd3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9dd4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9dd7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9dd8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9dd9) R[0]=(R[0]&0xffff0000UL)|((0x5046UL)&0xffffUL); /* mov ax, 0x5046 */
    KG_T(0x9ddc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ddd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9dde) R[0]=(R[0]&0xffff0000UL)|((0x5756UL)&0xffffUL); /* mov ax, 0x5756 */
    KG_T(0x9de1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9de2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9de3) ; /* nop  */
    KG_T(0x9de4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9de5) PUSH16(0x9de8UL); { IP=0xb0ec; return 1; } /* call 0xb0ec */
  case 0x9de8:
    KG_T(0x9de8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9dea) if (ZF) goto L_9df2; /* jcc 0x9df2 */
    KG_T(0x9dec) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9df0) goto L_9df6; /* jmp 0x9df6 */
 L_9df2:
    KG_T(0x9df2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9df6:
    KG_T(0x9df6) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9dfa) if (ZF) { IP=0x9e0f; return 1; } /* jcc 0x9e0f */
 L_9dfc:
    KG_T(0x9dfc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9dff) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0x9e02) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0x9e06) if (!CF) { IP=0x9e0f; return 1; } /* jcc 0x9e0f */
    KG_T(0x9e08) ; /* nop  */
    KG_T(0x9e09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e0a) PUSH16(0x9e0dUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9e0d:
    KG_T(0x9e0d) goto L_9dfc; /* jmp 0x9dfc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9e0f:
    KG_T(0x9e0f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9e13) if (ZF) goto L_9e2e; /* jcc 0x9e2e */
    KG_T(0x9e15) ; /* nop  */
    KG_T(0x9e16) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e17) PUSH16(0x9e1aUL); { IP=0x94c4; return 1; } /* call 0x94c4 */
  case 0x9e1a: L_9e1a:
    KG_T(0x9e1a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9e1e) if (!ZF) goto L_9e23; /* jcc 0x9e23 */
    KG_T(0x9e20) goto L_9efe; /* jmp 0x9efe */
 L_9e23:
    KG_T(0x9e23) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9e26) ; /* nop  */
    KG_T(0x9e27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e28) PUSH16(0x9e2bUL); { IP=0xa322; return 1; } /* call 0xa322 */
  case 0x9e2b:
    KG_T(0x9e2b) goto L_9efe; /* jmp 0x9efe */
 L_9e2e:
    KG_T(0x9e2e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x9e31) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x9e34) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x9e37) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9e3a) ; /* nop  */
    KG_T(0x9e3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e3c) PUSH16(0x9e3fUL); goto L_9f52; /* call 0x9f52 */
  case 0x9e3f:
    KG_T(0x9e3f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9e41) if (!ZF) goto L_9e1a; /* jcc 0x9e1a */
    KG_T(0x9e43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9e46) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0x9e49) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9e4c) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x9e4e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9e51) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9e53) ; /* nop  */
    KG_T(0x9e54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e55) PUSH16(0x9e58UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9e58: L_9e58:
    KG_T(0x9e58) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9e5b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9e5f) if (!ZF) goto L_9e83; /* jcc 0x9e83 */
 L_9e61:
    KG_T(0x9e61) LSEG(0,RW(SB[3]+0x2892UL)); /* mov es, wds:[0x2892] */
    KG_T(0x9e65) t=RW(SB[0]+0x2532UL); PUSH16(t); /* push wes:[0x2532] */
    KG_T(0x9e6a) t=RW(SB[0]+0x2530UL); PUSH16(t); /* push wes:[0x2530] */
    KG_T(0x9e6f) ; /* nop  */
    KG_T(0x9e70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e71) PUSH16(0x9e74UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x9e74:
    KG_T(0x9e74) ; /* nop  */
    KG_T(0x9e75) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e76) PUSH16(0x9e79UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9e79:
    KG_T(0x9e79) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9e7c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9e7d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9e81) if (ZF) goto L_9e61; /* jcc 0x9e61 */
 L_9e83:
    KG_T(0x9e83) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x9e87) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9e8b) if (ZF) goto L_9ea4; /* jcc 0x9ea4 */
    KG_T(0x9e8d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_9e90:
    KG_T(0x9e90) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0x9e93) if (CF) goto L_9ea4; /* jcc 0x9ea4 */
    KG_T(0x9e95) ; /* nop  */
    KG_T(0x9e96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e97) PUSH16(0x9e9aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9e9a:
    KG_T(0x9e9a) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x9e9e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ea2) if (!ZF) goto L_9e90; /* jcc 0x9e90 */
 L_9ea4:
    KG_T(0x9ea4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9ea7) ; /* nop  */
    KG_T(0x9ea8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ea9) PUSH16(0x9eacUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9eac:
    KG_T(0x9eac) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9eaf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9eb0) t=RW(SB[3]+0x4a76UL); PUSH16(t); /* push wds:[0x4a76] */
    KG_T(0x9eb4) t=RW(SB[3]+0x4a74UL); PUSH16(t); /* push wds:[0x4a74] */
    KG_T(0x9eb8) ; /* nop  */
    KG_T(0x9eb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eba) PUSH16(0x9ebdUL); { IP=0x9ffe; return 1; } /* call 0x9ffe */
  case 0x9ebd:
    KG_T(0x9ebd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9ec0) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x9ec3) if ((!CF&&!ZF)) goto L_9ec8; /* jcc 0x9ec8 */
    KG_T(0x9ec5) goto L_9e1a; /* jmp 0x9e1a */
 L_9ec8:
    KG_T(0x9ec8) ; /* nop  */
    KG_T(0x9ec9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eca) PUSH16(0x9ecdUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9ecd:
    KG_T(0x9ecd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9ed0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x9ed4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9ed6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9ed9) goto L_9e58; /* jmp 0x9e58 */
  case 0x9edc:
    KG_T(0x9edc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x9edf) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0x9ee3) if (CF) goto L_9efe; /* jcc 0x9efe */
 L_9ee5:
    KG_T(0x9ee5) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9ee9) u=(RW(SB[3]+0x4d78UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4d78UL,u); /* inc wds:[0x4d78] */
    KG_T(0x9eed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9ef0) ; /* nop  */
    KG_T(0x9ef1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ef2) PUSH16(0x9ef5UL); goto L_9f28; /* call 0x9f28 */
  case 0x9ef5:
    KG_T(0x9ef5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x9ef8) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0x9efc) if (!CF) goto L_9ee5; /* jcc 0x9ee5 */
 L_9efe:
    KG_T(0x9efe) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x9f02) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9f05) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9f07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1324] */
    KG_T(0x9f0b) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9f0d) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9f0f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9f11) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9f13) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9f15) ; /* nop  */
    KG_T(0x9f16) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f17) PUSH16(0x9f1aUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9f1a:
    KG_T(0x9f1a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9f1c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9f1d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9f1f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9f20) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9f22:
    KG_T(0x9f22) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9f24) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9f28: L_9f28:
    KG_T(0x9f28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9f29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9f2b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f2c) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9f2e) if (!ZF) goto L_9f45; /* jcc 0x9f45 */
    KG_T(0x9f30) LSEG(0,RW(SB[3]+0x2892UL)); /* mov es, wds:[0x2892] */
    KG_T(0x9f34) t=RW(SB[0]+0x2532UL); PUSH16(t); /* push wes:[0x2532] */
    KG_T(0x9f39) t=RW(SB[0]+0x2530UL); PUSH16(t); /* push wes:[0x2530] */
    KG_T(0x9f3e) ; /* nop  */
    KG_T(0x9f3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f40) PUSH16(0x9f43UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x9f43:
    KG_T(0x9f43) goto L_9f4d; /* jmp 0x9f4d */
 L_9f45:
    KG_T(0x9f45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9f48) ; /* nop  */
    KG_T(0x9f49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f4a) PUSH16(0x9f4dUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x9f4d: L_9f4d:
    KG_T(0x9f4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9f4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9f50) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9f52: L_9f52:
    KG_T(0x9f52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9f53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9f55) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9f58) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9f59) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9f5a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x9f5d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9f60) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9f63) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9f65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9f68) WB(SB[3]+0x5999UL,0x0UL); /* mov bds:[0x5999], 0x0 */
    KG_T(0x9f6d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9f6f) if ((!CF&&!ZF)) goto L_9fa3; /* jcc 0x9fa3 */
    KG_T(0x9f71) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_9f74:
    KG_T(0x9f74) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9f77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9f7a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9f7c) ; /* nop  */
    KG_T(0x9f7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f7e) PUSH16(0x9f81UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x9f81:
    KG_T(0x9f81) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f83) if (!ZF) goto L_9f8e; /* jcc 0x9f8e */
    KG_T(0x9f85) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9f88) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0x9f8c) if ((CF||ZF)) goto L_9fce; /* jcc 0x9fce */
 L_9f8e:
    KG_T(0x9f8e) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9f91) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0x9f96) if (!ZF) goto L_9fce; /* jcc 0x9fce */
    KG_T(0x9f98) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9f99) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9f9a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9f9c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9f9e) if ((CF||ZF)) goto L_9f74; /* jcc 0x9f74 */
    KG_T(0x9fa0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_9fa3:
    KG_T(0x9fa3) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9fa6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9fa7) ; /* nop  */
    KG_T(0x9fa8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fa9) PUSH16(0x9facUL); { IP=0xb48a; return 1; } /* call 0xb48a */
  case 0x9fac:
    KG_T(0x9fac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6596UL))&0xffffUL); /* mov ax, wds:[0x6596] */
    KG_T(0x9faf) ; /* nop  */
    KG_T(0x9fb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fb1) PUSH16(0x9fb4UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9fb4:
    KG_T(0x9fb4) WW(SB[3]+0x6596UL,0x0UL); /* mov wds:[0x6596], 0x0 */
    KG_T(0x9fba) t=RB(SB[3]+0x5999UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5999], 0x0 */
    KG_T(0x9fbf) if (ZF) goto L_9fd3; /* jcc 0x9fd3 */
    KG_T(0x9fc1) t=RW(SB[3]+0x4a74UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], di */
    KG_T(0x9fc5) if ((!CF&&!ZF)) goto L_9fd2; /* jcc 0x9fd2 */
    KG_T(0x9fc7) ; /* nop  */
    KG_T(0x9fc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fc9) PUSH16(0x9fccUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9fcc:
    KG_T(0x9fcc) goto L_9fd3; /* jmp 0x9fd3 */
 L_9fce:
    KG_T(0x9fce) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9fd0) goto L_9ff6; /* jmp 0x9ff6 */
 L_9fd2:
    KG_T(0x9fd2) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_9fd3:
    KG_T(0x9fd3) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0x9fd5) if ((!CF&&!ZF)) goto L_9ff4; /* jcc 0x9ff4 */
    KG_T(0x9fd7) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_9fda:
    KG_T(0x9fda) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9fdd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9fe0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9fe2) ; /* nop  */
    KG_T(0x9fe3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fe4) PUSH16(0x9fe7UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0x9fe7:
    KG_T(0x9fe7) ; /* nop  */
    KG_T(0x9fe8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fe9) PUSH16(0x9fecUL); goto L_9f28; /* call 0x9f28 */
  case 0x9fec:
    KG_T(0x9fec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9fed) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9fee) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9ff0) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9ff2) if ((CF||ZF)) goto L_9fda; /* jcc 0x9fda */
 L_9ff4:
    KG_T(0x9ff4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_9ff6:
    KG_T(0x9ff6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9ff7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9ff8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9ffa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ffb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9ffe:
    KG_T(0x9ffe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9fff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa001) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa004) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa005) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa006) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0xa009) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa00a) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa00b) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0xa00e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa00f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa010) ; /* nop  */
    KG_T(0xa011) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa012) PUSH16(0xa015UL); { IP=0x9f22; return 1; } /* call 0x9f22 */
  case 0xa015:
    KG_T(0xa015) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa018) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xa01b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xa01f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa021) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa024) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0xa027) ; /* nop  */
    KG_T(0xa028) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa029) PUSH16(0xa02cUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa02c:
    KG_T(0xa02c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xa02f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa030) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa031) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xa034) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa035) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa036) R[0]=(R[0]&0xffff0000UL)|((0x5046UL)&0xffffUL); /* mov ax, 0x5046 */
    KG_T(0xa039) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa03a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa03b) R[0]=(R[0]&0xffff0000UL)|((0x5756UL)&0xffffUL); /* mov ax, 0x5756 */
    KG_T(0xa03e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa03f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa040) ; /* nop  */
    KG_T(0xa041) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa042) PUSH16(0xa045UL); { IP=0xb0ec; return 1; } /* call 0xb0ec */
  case 0xa045:
    KG_T(0xa045) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xa048) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0xa04b) t=RW(SB[3]+0x4a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], ax */
    KG_T(0xa04f) if (CF) goto L_a062; /* jcc 0xa062 */
    KG_T(0xa051) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0xa055) if (!CF) goto L_a062; /* jcc 0xa062 */
 L_a057:
    KG_T(0xa057) ; /* nop  */
    KG_T(0xa058) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa059) PUSH16(0xa05cUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa05c:
    KG_T(0xa05c) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0xa060) if (CF) goto L_a057; /* jcc 0xa057 */
 L_a062:
    KG_T(0xa062) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa066) if (ZF) goto L_a070; /* jcc 0xa070 */
    KG_T(0xa068) ; /* nop  */
    KG_T(0xa069) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa06a) PUSH16(0xa06dUL); { IP=0x94c4; return 1; } /* call 0x94c4 */
  case 0xa06d:
    KG_T(0xa06d) { IP=0xa1d2; return 1; } /* jmp 0xa1d2 */
 L_a070:
    KG_T(0xa070) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa073) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa076) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa079) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa07c) ; /* nop  */
    KG_T(0xa07d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa07e) PUSH16(0xa081UL); { IP=0x9f52; return 1; } /* call 0x9f52 */
  case 0xa081:
    KG_T(0xa081) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa083) if (ZF) goto L_a088; /* jcc 0xa088 */
    KG_T(0xa085) { IP=0xa1e0; return 1; } /* jmp 0xa1e0 */
 L_a088:
    KG_T(0xa088) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa08b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xa08f) if (!ZF) goto L_a094; /* jcc 0xa094 */
    KG_T(0xa091) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_a094:
    KG_T(0xa094) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa097) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0xa09a) if (!ZF) goto L_a0d8; /* jcc 0xa0d8 */
    KG_T(0xa09c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0xa09f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0xa0a3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0xa0a6) if (!ZF) goto L_a0d8; /* jcc 0xa0d8 */
    KG_T(0xa0a8) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0xa0ab) if (!ZF) goto L_a0d8; /* jcc 0xa0d8 */
    KG_T(0xa0ad) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa0b1) if (!ZF) goto L_a0c3; /* jcc 0xa0c3 */
    KG_T(0xa0b3) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa0b4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa0b7) ; /* nop  */
    KG_T(0xa0b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0b9) PUSH16(0xa0bcUL); { IP=0xa35c; return 1; } /* call 0xa35c */
  case 0xa0bc:
    KG_T(0xa0bc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa0be) if (!ZF) goto L_a0c3; /* jcc 0xa0c3 */
    KG_T(0xa0c0) goto L_a1c1; /* jmp 0xa1c1 */
 L_a0c3:
    KG_T(0xa0c3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa0c6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa0c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa0cb) ; /* nop  */
    KG_T(0xa0cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0cd) PUSH16(0xa0d0UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa0d0:
    KG_T(0xa0d0) ; /* nop  */
    KG_T(0xa0d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0d2) PUSH16(0xa0d5UL); { IP=0x9f28; return 1; } /* call 0x9f28 */
  case 0xa0d5:
    KG_T(0xa0d5) { IP=0xa1d2; return 1; } /* jmp 0xa1d2 */
 L_a0d8:
    KG_T(0xa0d8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xa0db) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xa0dd) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xa0e0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa0e3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa0e5) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xa0ea) if (ZF) goto L_a0fe; /* jcc 0xa0fe */
 L_a0ec:
    KG_T(0xa0ec) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xa0ef) if (CF) goto L_a0fe; /* jcc 0xa0fe */
    KG_T(0xa0f1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa0f2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa0f4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa0f7) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xa0fc) if (!ZF) goto L_a0ec; /* jcc 0xa0ec */
 L_a0fe:
    KG_T(0xa0fe) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa100) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa103) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3a64UL))&0xffUL); /* mov cl, bds:[0x3a64] */
    KG_T(0xa107) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xa109) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa10b) if (!CF) goto L_a180; /* jcc 0xa180 */
    KG_T(0xa10d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa110) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa113) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa114) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0xa117) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0xa119) if (!ZF) goto L_a129; /* jcc 0xa129 */
    KG_T(0xa11b) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0xa11d) if (!ZF) goto L_a129; /* jcc 0xa129 */
    KG_T(0xa11f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa122) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa125) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa127) if ((!ZF&&(SF==OF))) goto L_a146; /* jcc 0xa146 */
 L_a129:
    KG_T(0xa129) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xa12b) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wss:[bp+0x6] */
    KG_T(0xa12e) if (!ZF) goto L_a180; /* jcc 0xa180 */
    KG_T(0xa130) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0xa132) if (!ZF) goto L_a180; /* jcc 0xa180 */
    KG_T(0xa134) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0xa136) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa13a) if (!ZF) goto L_a180; /* jcc 0xa180 */
    KG_T(0xa13c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa13e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa141) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xa144) if ((ZF||(SF!=OF))) goto L_a180; /* jcc 0xa180 */
 L_a146:
    KG_T(0xa146) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa149) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa14c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa14e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xa151) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa153) if (!CF) goto L_a16e; /* jcc 0xa16e */
 L_a155:
    KG_T(0xa155) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xa158) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xa15b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa15d) ; /* nop  */
    KG_T(0xa15e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa15f) PUSH16(0xa162UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa162:
    KG_T(0xa162) ; /* nop  */
    KG_T(0xa163) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa164) PUSH16(0xa167UL); { IP=0x9f28; return 1; } /* call 0x9f28 */
  case 0xa167:
    KG_T(0xa167) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa168) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa16a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa16c) if (CF) goto L_a155; /* jcc 0xa155 */
 L_a16e:
    KG_T(0xa16e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa171) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa175) if (!ZF) { IP=0xa1d2; return 1; } /* jcc 0xa1d2 */
    KG_T(0xa177) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa179) ; /* nop  */
    KG_T(0xa17a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa17b) PUSH16(0xa17eUL); { IP=0xa322; return 1; } /* call 0xa322 */
  case 0xa17e:
    KG_T(0xa17e) { IP=0xa1d2; return 1; } /* jmp 0xa1d2 */
 L_a180:
    KG_T(0xa180) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa183) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa186) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa189) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa18c) ; /* nop  */
    KG_T(0xa18d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa18e) PUSH16(0xa191UL); { IP=0xa388; return 1; } /* call 0xa388 */
  case 0xa191:
    KG_T(0xa191) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa193) if (ZF) goto L_a1c1; /* jcc 0xa1c1 */
    KG_T(0xa195) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa198) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa19b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa19d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa1a0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa1a3) if ((!CF&&!ZF)) { IP=0xa1d2; return 1; } /* jcc 0xa1d2 */
 L_a1a5:
    KG_T(0xa1a5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa1a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa1ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa1ad) ; /* nop  */
    KG_T(0xa1ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1af) PUSH16(0xa1b2UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa1b2:
    KG_T(0xa1b2) ; /* nop  */
    KG_T(0xa1b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1b4) PUSH16(0xa1b7UL); { IP=0x9f28; return 1; } /* call 0x9f28 */
  case 0xa1b7:
    KG_T(0xa1b7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa1b8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa1ba) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa1bd) if ((CF||ZF)) goto L_a1a5; /* jcc 0xa1a5 */
    KG_T(0xa1bf) { IP=0xa1d2; return 1; } /* jmp 0xa1d2 */
 L_a1c1:
    KG_T(0xa1c1) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa1c4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa1c7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa1ca) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa1cd) ; /* nop  */
    KG_T(0xa1ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1cf) PUSH16(0xa1d2UL); { IP=0xa324; return 1; } /* call 0xa324 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa1d2:
    KG_T(0xa1d2) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa1d6) if (ZF) goto L_a1e0; /* jcc 0xa1e0 */
    KG_T(0xa1d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff7] */
    KG_T(0xa1db) ; /* nop  */
    KG_T(0xa1dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1dd) PUSH16(0xa1e0UL); goto L_a322; /* call 0xa322 */
  case 0xa1e0: L_a1e0:
    KG_T(0xa1e0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa1e1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa1e2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa1e4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa1e5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa322: L_a322:
    KG_T(0xa322) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa324:
    KG_T(0xa324) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa325) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa327) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa328) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa329) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa32c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa32f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xa331) if (CF) goto L_a34c; /* jcc 0xa34c */
 L_a333:
    KG_T(0xa333) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa336) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa339) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa33b) ; /* nop  */
    KG_T(0xa33c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa33d) PUSH16(0xa340UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa340:
    KG_T(0xa340) ; /* nop  */
    KG_T(0xa341) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa342) PUSH16(0xa345UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0xa345:
    KG_T(0xa345) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa346) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa348) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa34a) if ((CF||ZF)) goto L_a333; /* jcc 0xa333 */
 L_a34c:
    KG_T(0xa34c) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xa34e) ; /* nop  */
    KG_T(0xa34f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa350) PUSH16(0xa353UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0xa353:
    KG_T(0xa353) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa354) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa355) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa357) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa358) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa35c:
    KG_T(0xa35c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa35d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa35f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa362) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa364) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa367) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x79 */
    KG_T(0xa36a) if (ZF) goto L_a382; /* jcc 0xa382 */
    KG_T(0xa36c) if ((!CF&&!ZF)) goto L_a37e; /* jcc 0xa37e */
    KG_T(0xa36e) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0xa370) if (ZF) goto L_a382; /* jcc 0xa382 */
    KG_T(0xa372) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xa374) if (ZF) goto L_a382; /* jcc 0xa382 */
    KG_T(0xa376) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0xa378) if (ZF) goto L_a382; /* jcc 0xa382 */
    KG_T(0xa37a) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0xa37c) if (ZF) goto L_a382; /* jcc 0xa382 */
 L_a37e:
    KG_T(0xa37e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa380) goto L_a384; /* jmp 0xa384 */
 L_a382:
    KG_T(0xa382) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a384:
    KG_T(0xa384) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa385) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa388:
    KG_T(0xa388) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa389) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa38b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa38c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xa38f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa392) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xa394) if (CF) goto L_a3b2; /* jcc 0xa3b2 */
 L_a396:
    KG_T(0xa396) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa399) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa39c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa39e) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x10 */
    KG_T(0xa3a3) if (!ZF) goto L_a3ae; /* jcc 0xa3ae */
    KG_T(0xa3a5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa3a6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa3a8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa3aa) if ((CF||ZF)) goto L_a396; /* jcc 0xa396 */
    KG_T(0xa3ac) goto L_a3b2; /* jmp 0xa3b2 */
 L_a3ae:
    KG_T(0xa3ae) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa3b0) goto L_a3b4; /* jmp 0xa3b4 */
 L_a3b2:
    KG_T(0xa3b2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a3b4:
    KG_T(0xa3b4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa3b5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa3b7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa3b8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa3bc:
    KG_T(0xa3bc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa3bd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa3bf) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa3c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa3c3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa3c4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa3c8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa3ca) ; /* nop  */
    KG_T(0xa3cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3cc) PUSH16(0xa3cfUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0xa3cf:
    KG_T(0xa3cf) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa3d1) if (ZF) goto L_a3de; /* jcc 0xa3de */
    KG_T(0xa3d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa3d6) ; /* nop  */
    KG_T(0xa3d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3d8) PUSH16(0xa3dbUL); { IP=0xa7c4; return 1; } /* call 0xa7c4 */
  case 0xa3db:
    KG_T(0xa3db) { IP=0xa549; return 1; } /* jmp 0xa549 */
 L_a3de:
    KG_T(0xa3de) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa3e1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa3e3) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0xa3e8) if (ZF) goto L_a3f9; /* jcc 0xa3f9 */
    KG_T(0xa3ea) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa3ec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa3ee) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0xa3f2) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0xa3f6) { IP=0xa544; return 1; } /* jmp 0xa544 */
 L_a3f9:
    KG_T(0xa3f9) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xa3fd) if (!CF) goto L_a422; /* jcc 0xa422 */
    KG_T(0xa3ff) LSEG(0,RW(SB[3]+0x2894UL)); /* mov es, wds:[0x2894] */
    KG_T(0xa403) t=RW(SB[0]+0x253aUL); PUSH16(t); /* push wes:[0x253a] */
    KG_T(0xa408) t=RW(SB[0]+0x2538UL); PUSH16(t); /* push wes:[0x2538] */
    KG_T(0xa40d) ; /* nop  */
    KG_T(0xa40e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa40f) PUSH16(0xa412UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa412:
    KG_T(0xa412) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xa416) if (CF) goto L_a41d; /* jcc 0xa41d */
    KG_T(0xa418) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xa41b) goto L_a457; /* jmp 0xa457 */
 L_a41d:
    KG_T(0xa41d) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xa420) goto L_a457; /* jmp 0xa457 */
 L_a422:
    KG_T(0xa422) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xa426) if ((!CF&&!ZF)) goto L_a42d; /* jcc 0xa42d */
    KG_T(0xa428) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xa42b) goto L_a457; /* jmp 0xa457 */
 L_a42d:
    KG_T(0xa42d) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xa431) if ((!CF&&!ZF)) goto L_a438; /* jcc 0xa438 */
    KG_T(0xa433) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xa436) goto L_a457; /* jmp 0xa457 */
 L_a438:
    KG_T(0xa438) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xa43b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa43e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa440) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xa445) if (ZF) goto L_a457; /* jcc 0xa457 */
    KG_T(0xa447) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xa44b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa44d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa44f) ; /* nop  */
    KG_T(0xa450) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa451) PUSH16(0xa454UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa454:
    KG_T(0xa454) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_a457:
    KG_T(0xa457) t=RB(SB[3]+0x59e9UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59e9], 0x1 */
    KG_T(0xa45c) if (ZF) goto L_a461; /* jcc 0xa461 */
    KG_T(0xa45e) { IP=0xa4ed; return 1; } /* jmp 0xa4ed */
 L_a461:
    KG_T(0xa461) LSEG(0,RW(SB[3]+0x2896UL)); /* mov es, wds:[0x2896] */
    KG_T(0xa465) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa468) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa46a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa46c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa46e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa470) t=RW(SB[0]+((R[3]+0x1dc4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1dc4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1dc4] */
    KG_T(0xa475) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa479) if (!ZF) { IP=0xa4ed; return 1; } /* jcc 0xa4ed */
    KG_T(0xa47b) LSEG(0,RW(SB[3]+0x2894UL)); /* mov es, wds:[0x2894] */
    KG_T(0xa47f) t=RW(SB[0]+0x253aUL); PUSH16(t); /* push wes:[0x253a] */
    KG_T(0xa484) t=RW(SB[0]+0x2538UL); PUSH16(t); /* push wes:[0x2538] */
    KG_T(0xa489) ; /* nop  */
    KG_T(0xa48a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa48b) PUSH16(0xa48eUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa48e:
    KG_T(0xa48e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa491) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xa493) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa495) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa495; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa497) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa499) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa49b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa49d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa49f) t=RW(SB[3]+((R[3]+0x20ecUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ec] */
    KG_T(0xa4a3) t=RW(SB[3]+((R[3]+0x20eaUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ea] */
    KG_T(0xa4a7) ; /* nop  */
    KG_T(0xa4a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4a9) PUSH16(0xa4acUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa4ac:
    KG_T(0xa4ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa4af) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa4b1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4b3) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa4b3; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa4b5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4b7) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa4b7; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa4b9) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa4bb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4bd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa4bf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa4c1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa4c3) t=RW(SB[3]+((R[3]+0x20ecUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ec] */
    KG_T(0xa4c7) t=RW(SB[3]+((R[3]+0x20eaUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ea] */
    KG_T(0xa4cb) ; /* nop  */
    KG_T(0xa4cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4cd) PUSH16(0xa4d0UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa4d0:
    KG_T(0xa4d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa4d3) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa4d5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4d7) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa4d7; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa4d9) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa4db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4dd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa4df) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa4e1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa4e3) t=RW(SB[3]+((R[3]+0x20ecUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ec] */
    KG_T(0xa4e7) t=RW(SB[3]+((R[3]+0x20eaUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20ea] */
    KG_T(0xa4eb) { IP=0xa544; return 1; } /* jmp 0xa544 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa4ed:
    KG_T(0xa4ed) LSEG(0,RW(SB[3]+0x2896UL)); /* mov es, wds:[0x2896] */
    KG_T(0xa4f1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa4f4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa4f6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa4f8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa4fa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa4fc) t=RW(SB[0]+((R[3]+0x1dc6UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1dc6] */
    KG_T(0xa501) t=RW(SB[0]+((R[3]+0x1dc4UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1dc4] */
    KG_T(0xa506) ; /* nop  */
    KG_T(0xa507) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa508) PUSH16(0xa50bUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa50b:
    KG_T(0xa50b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa50f) if (ZF) goto L_a549; /* jcc 0xa549 */
    KG_T(0xa511) t=RB(SB[3]+0x5753UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5753], 0x2 */
    KG_T(0xa516) if (!CF) goto L_a549; /* jcc 0xa549 */
    KG_T(0xa518) t=RB(SB[3]+0x5714UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5714], 0x0 */
    KG_T(0xa51d) if (!ZF) goto L_a549; /* jcc 0xa549 */
    KG_T(0xa51f) t=RB(SB[3]+0x5753UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5753], 0x0 */
    KG_T(0xa524) if (!ZF) goto L_a536; /* jcc 0xa536 */
    KG_T(0xa526) LSEG(0,RW(SB[3]+0x2894UL)); /* mov es, wds:[0x2894] */
    KG_T(0xa52a) t=RW(SB[0]+0x2536UL); PUSH16(t); /* push wes:[0x2536] */
    KG_T(0xa52f) t=RW(SB[0]+0x2534UL); PUSH16(t); /* push wes:[0x2534] */
    KG_T(0xa534) goto L_a544; /* jmp 0xa544 */
 L_a536:
    KG_T(0xa536) LSEG(0,RW(SB[3]+0x2894UL)); /* mov es, wds:[0x2894] */
    KG_T(0xa53a) t=RW(SB[0]+0x25beUL); PUSH16(t); /* push wes:[0x25be] */
    KG_T(0xa53f) t=RW(SB[0]+0x25bcUL); PUSH16(t); /* push wes:[0x25bc] */
  case 0xa544: L_a544:
    KG_T(0xa544) ; /* nop  */
    KG_T(0xa545) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa546) PUSH16(0xa549UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa549: L_a549:
    KG_T(0xa549) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa54a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa54c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa54d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa54e:
    KG_T(0xa54e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa54f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa551) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa554) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa555) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa556) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa559) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa55c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0xa560) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa562) if ((CF||ZF)) goto L_a568; /* jcc 0xa568 */
    KG_T(0xa564) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_a568:
    KG_T(0xa568) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa56a) if ((CF||ZF)) goto L_a5e9; /* jcc 0xa5e9 */
 L_a56c:
    KG_T(0xa56c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa56f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa572) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0xa575) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa577) u=(RB(SB[3]+((R[3]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1324], 0x20 */
    KG_T(0xa57c) if (ZF) goto L_a58a; /* jcc 0xa58a */
    KG_T(0xa57e) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa580) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa582) ; /* nop  */
    KG_T(0xa583) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa584) PUSH16(0xa587UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa587:
    KG_T(0xa587) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_a58a:
    KG_T(0xa58a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa58d) ; /* nop  */
    KG_T(0xa58e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa58f) PUSH16(0xa592UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0xa592:
    KG_T(0xa592) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xa596) if (CF) goto L_a5d7; /* jcc 0xa5d7 */
    KG_T(0xa598) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xa59c) if ((!CF&&!ZF)) goto L_a5d7; /* jcc 0xa5d7 */
    KG_T(0xa59e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xa5a1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa5a3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5a5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5a7) LSEG(0,RW(SB[3]+0x2898UL)); /* mov es, wds:[0x2898] */
    KG_T(0xa5ab) t=RW(SB[0]+((R[3]+0x2232UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x2232UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x2232] */
    KG_T(0xa5b0) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa5b2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xa5b5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa5b9) if (ZF) goto L_a5d7; /* jcc 0xa5d7 */
    KG_T(0xa5bb) LSEG(0,RW(SB[3]+0x2898UL)); /* mov es, wds:[0x2898] */
    KG_T(0xa5bf) t=RW(SB[0]+0x2420UL); PUSH16(t); /* push wes:[0x2420] */
    KG_T(0xa5c4) t=RW(SB[0]+0x241eUL); PUSH16(t); /* push wes:[0x241e] */
    KG_T(0xa5c9) ; /* nop  */
    KG_T(0xa5ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5cb) PUSH16(0xa5ceUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa5ce:
    KG_T(0xa5ce) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa5d1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa5d2) ; /* nop  */
    KG_T(0xa5d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5d4) PUSH16(0xa5d7UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa5d7: L_a5d7:
    KG_T(0xa5d7) R[0]=(R[0]&0xffff0000UL)|((0x25dcUL)&0xffffUL); /* mov ax, 0x25dc */
    KG_T(0xa5da) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa5db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5dc) ; /* nop  */
    KG_T(0xa5dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5de) PUSH16(0xa5e1UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0xa5e1:
    KG_T(0xa5e1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa5e2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa5e4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa5e7) if (CF) goto L_a56c; /* jcc 0xa56c */
 L_a5e9:
    KG_T(0xa5e9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xa5ec) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa5f0) if (ZF) goto L_a605; /* jcc 0xa605 */
    KG_T(0xa5f2) LSEG(0,RW(SB[3]+0x2898UL)); /* mov es, wds:[0x2898] */
    KG_T(0xa5f6) t=RW(SB[0]+0x2424UL); PUSH16(t); /* push wes:[0x2424] */
    KG_T(0xa5fb) t=RW(SB[0]+0x2422UL); PUSH16(t); /* push wes:[0x2422] */
    KG_T(0xa600) ; /* nop  */
    KG_T(0xa601) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa602) PUSH16(0xa605UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa605: L_a605:
    KG_T(0xa605) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa608) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa60b) ; /* nop  */
    KG_T(0xa60c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa60d) PUSH16(0xa610UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0xa610:
    KG_T(0xa610) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa613) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xa617) if (CF) goto L_a661; /* jcc 0xa661 */
    KG_T(0xa619) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa61d) if ((!CF&&!ZF)) goto L_a661; /* jcc 0xa661 */
    KG_T(0xa61f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa622) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa624) ; /* nop  */
    KG_T(0xa625) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa626) PUSH16(0xa629UL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0xa629:
    KG_T(0xa629) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa62b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa62d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa62f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa631) LSEG(0,RW(SB[3]+0x2898UL)); /* mov es, wds:[0x2898] */
    KG_T(0xa635) t=RW(SB[0]+((R[3]+0x2232UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x2232UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x2232] */
    KG_T(0xa63a) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa63c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xa63f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa643) if (ZF) goto L_a661; /* jcc 0xa661 */
    KG_T(0xa645) LSEG(0,RW(SB[3]+0x2898UL)); /* mov es, wds:[0x2898] */
    KG_T(0xa649) t=RW(SB[0]+0x2420UL); PUSH16(t); /* push wes:[0x2420] */
    KG_T(0xa64e) t=RW(SB[0]+0x241eUL); PUSH16(t); /* push wes:[0x241e] */
    KG_T(0xa653) ; /* nop  */
    KG_T(0xa654) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa655) PUSH16(0xa658UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa658:
    KG_T(0xa658) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa65b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa65c) ; /* nop  */
    KG_T(0xa65d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa65e) PUSH16(0xa661UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa661: L_a661:
    KG_T(0xa661) R[0]=(R[0]&0xffff0000UL)|((0x25dfUL)&0xffffUL); /* mov ax, 0x25df */
    KG_T(0xa664) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa665) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa666) ; /* nop  */
    KG_T(0xa667) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa668) PUSH16(0xa66bUL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0xa66b:
    KG_T(0xa66b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa66c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa66d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa66f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa670) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa674:
    KG_T(0xa674) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa677) ; /* nop  */
    KG_T(0xa678) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa679) PUSH16(0xa67cUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa67c:
    KG_T(0xa67c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa67e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa680:
    KG_T(0xa680) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xa683) ; /* nop  */
    KG_T(0xa684) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa685) PUSH16(0xa688UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa688:
    KG_T(0xa688) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa68a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa68c:
    KG_T(0xa68c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa68d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa68f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa690) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d7cUL))&0xffUL); /* mov al, bds:[0x4d7c] */
    KG_T(0xa693) WB(SB[3]+0x4d54UL,(R[0]&0xffUL)); /* mov bds:[0x4d54], al */
    KG_T(0xa696) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa699) WB(SB[3]+0x4d7cUL,(R[0]&0xffUL)); /* mov bds:[0x4d7c], al */
    KG_T(0xa69c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa69e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa69f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6a0:
    KG_T(0xa6a0) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xa6a3) if (ZF) goto L_a6b2; /* jcc 0xa6b2 */
    KG_T(0xa6a5) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xa6a8) if (ZF) goto L_a6b2; /* jcc 0xa6b2 */
    KG_T(0xa6aa) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa6ad) ; /* nop  */
    KG_T(0xa6ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6af) PUSH16(0xa6b2UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa6b2: L_a6b2:
    KG_T(0xa6b2) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa6b4) ; /* nop  */
    KG_T(0xa6b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6b6) PUSH16(0xa6b9UL); { IP=0xa322; return 1; } /* call 0xa322 */
  case 0xa6b9:
    KG_T(0xa6b9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa6bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6bc:
    KG_T(0xa6bc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa6bd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa6bf) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa6c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa6c4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa6c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xa6c8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0xa6cb:
    KG_T(0xa6cb) ; /* nop  */
    KG_T(0xa6cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6cd) PUSH16(0xa6d0UL); { IP=0x700a; return 1; } /* call 0x700a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa6d0:
    KG_T(0xa6d0) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0xa6d4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa6d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa6d9) ; /* nop  */
    KG_T(0xa6da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6db) PUSH16(0xa6deUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0xa6de:
    KG_T(0xa6de) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa6e0) if (!ZF) { IP=0xa6cb; return 1; } /* jcc 0xa6cb */
    KG_T(0xa6e2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xa6e5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0xa6e9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xa6ec) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_a6ef:
    KG_T(0xa6ef) ; /* nop  */
    KG_T(0xa6f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6f1) PUSH16(0xa6f4UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa6f4:
    KG_T(0xa6f4) ; /* nop  */
    KG_T(0xa6f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6f6) PUSH16(0xa6f9UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0xa6f9:
    KG_T(0xa6f9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa6fb) if (!ZF) goto L_a6ef; /* jcc 0xa6ef */
    KG_T(0xa6fd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xa700) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa703) ; /* nop  */
    KG_T(0xa704) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa705) PUSH16(0xa708UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa708:
    KG_T(0xa708) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xa70b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xa70d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xa70f) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa711) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xa714) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa716) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xa718) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0xa71a) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xa71b) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa71c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa71f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xa722) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa723) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa724) ; /* nop  */
    KG_T(0xa725) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa726) PUSH16(0xa729UL); { IP=0xc66e; return 1; } /* call 0xc66e */
  case 0xa729:
    KG_T(0xa729) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xa72c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xa72f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xa731) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xa733) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa736) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0xa73a) if (!ZF) goto L_a747; /* jcc 0xa747 */
    KG_T(0xa73c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xa73f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0xa742) ; /* nop  */
    KG_T(0xa743) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa744) PUSH16(0xa747UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa747: L_a747:
    KG_T(0xa747) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa74a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa74b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa74c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa74e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa74f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa752:
    KG_T(0xa752) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa753) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa755) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa758) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa759) t=RB(SB[3]+0x29bdUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29bd], 0x1 */
    KG_T(0xa75e) if (!ZF) goto L_a7a3; /* jcc 0xa7a3 */
    KG_T(0xa760) t=RB(SB[3]+0x4d7cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x0 */
    KG_T(0xa765) if (ZF) goto L_a771; /* jcc 0xa771 */
    KG_T(0xa767) R[0]=(R[0]&0xffff0000UL)|((0x25e4UL)&0xffffUL); /* mov ax, 0x25e4 */
    KG_T(0xa76a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa76b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa76c) ; /* nop  */
    KG_T(0xa76d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa76e) PUSH16(0xa771UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0xa771: L_a771:
    KG_T(0xa771) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0xa774) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0xa778) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa77a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa77d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0xa781) if (!CF) goto L_a7ad; /* jcc 0xa7ad */
 L_a783:
    KG_T(0xa783) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa786) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa789) ; /* nop  */
    KG_T(0xa78a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa78b) PUSH16(0xa78eUL); goto L_a7c4; /* call 0xa7c4 */
  case 0xa78e:
    KG_T(0xa78e) R[0]=(R[0]&0xffff0000UL)|((0x25e6UL)&0xffffUL); /* mov ax, 0x25e6 */
    KG_T(0xa791) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa792) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa793) ; /* nop  */
    KG_T(0xa794) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa795) PUSH16(0xa798UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0xa798:
    KG_T(0xa798) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa799) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa79b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0xa79f) if (CF) goto L_a783; /* jcc 0xa783 */
    KG_T(0xa7a1) goto L_a7ad; /* jmp 0xa7ad */
 L_a7a3:
    KG_T(0xa7a3) R[0]=(R[0]&0xffff0000UL)|((0x25e8UL)&0xffffUL); /* mov ax, 0x25e8 */
    KG_T(0xa7a6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa7a7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7a8) ; /* nop  */
    KG_T(0xa7a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7aa) PUSH16(0xa7adUL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0xa7ad: L_a7ad:
    KG_T(0xa7ad) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa7af) ; /* nop  */
    KG_T(0xa7b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7b1) PUSH16(0xa7b4UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0xa7b4:
    KG_T(0xa7b4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa7b7) ; /* nop  */
    KG_T(0xa7b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7b9) PUSH16(0xa7bcUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa7bc:
    KG_T(0xa7bc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa7be) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa7bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa7c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa7c2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa7c4: L_a7c4:
    KG_T(0xa7c4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa7c6) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xa7c9) if (ZF) goto L_a80b; /* jcc 0xa80b */
    KG_T(0xa7cb) if ((!CF&&!ZF)) goto L_a81e; /* jcc 0xa81e */
    KG_T(0xa7cd) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xa7cf) if (ZF) goto L_a7db; /* jcc 0xa7db */
    KG_T(0xa7d1) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa7d3) if (ZF) goto L_a7eb; /* jcc 0xa7eb */
    KG_T(0xa7d5) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa7d7) if (ZF) goto L_a7fb; /* jcc 0xa7fb */
    KG_T(0xa7d9) goto L_a81e; /* jmp 0xa81e */
 L_a7db:
    KG_T(0xa7db) LSEG(0,RW(SB[3]+0x289aUL)); /* mov es, wds:[0x289a] */
    KG_T(0xa7df) t=RW(SB[0]+0x2586UL); PUSH16(t); /* push wes:[0x2586] */
    KG_T(0xa7e4) t=RW(SB[0]+0x2584UL); PUSH16(t); /* push wes:[0x2584] */
    KG_T(0xa7e9) goto L_a819; /* jmp 0xa819 */
 L_a7eb:
    KG_T(0xa7eb) LSEG(0,RW(SB[3]+0x289aUL)); /* mov es, wds:[0x289a] */
    KG_T(0xa7ef) t=RW(SB[0]+0x2582UL); PUSH16(t); /* push wes:[0x2582] */
    KG_T(0xa7f4) t=RW(SB[0]+0x2580UL); PUSH16(t); /* push wes:[0x2580] */
    KG_T(0xa7f9) goto L_a819; /* jmp 0xa819 */
 L_a7fb:
    KG_T(0xa7fb) LSEG(0,RW(SB[3]+0x289aUL)); /* mov es, wds:[0x289a] */
    KG_T(0xa7ff) t=RW(SB[0]+0x257eUL); PUSH16(t); /* push wes:[0x257e] */
    KG_T(0xa804) t=RW(SB[0]+0x257cUL); PUSH16(t); /* push wes:[0x257c] */
    KG_T(0xa809) goto L_a819; /* jmp 0xa819 */
 L_a80b:
    KG_T(0xa80b) LSEG(0,RW(SB[3]+0x289aUL)); /* mov es, wds:[0x289a] */
    KG_T(0xa80f) t=RW(SB[0]+0x258aUL); PUSH16(t); /* push wes:[0x258a] */
    KG_T(0xa814) t=RW(SB[0]+0x2588UL); PUSH16(t); /* push wes:[0x2588] */
 L_a819:
    KG_T(0xa819) ; /* nop  */
    KG_T(0xa81a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa81b) PUSH16(0xa81eUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xa81e: L_a81e:
    KG_T(0xa81e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa820:
    KG_T(0xa820) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa821) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa823) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa826) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa827) t=RW(SB[3]+0x6590UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x6590], 0x0 */
    KG_T(0xa82c) if (ZF) goto L_a839; /* jcc 0xa839 */
 L_a82e:
    KG_T(0xa82e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa830) WW(SB[3]+0x6590UL,0x0UL); /* mov wds:[0x6590], 0x0 */
    KG_T(0xa836) { IP=0xa980; return 1; } /* jmp 0xa980 */
 L_a839:
    KG_T(0xa839) WW(SB[3]+0x6590UL,0x1UL); /* mov wds:[0x6590], 0x1 */
    KG_T(0xa83f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa841) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xa844) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xa847) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa84a) ; /* nop  */
    KG_T(0xa84b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa84c) PUSH16(0xa84fUL); { IP=0xc4a8; return 1; } /* call 0xc4a8 */
  case 0xa84f:
    KG_T(0xa84f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa852) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a73UL))&0xffUL); /* mov al, bds:[0x4a73] */
    KG_T(0xa855) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xa858) if (ZF) goto L_a82e; /* jcc 0xa82e */
    KG_T(0xa85a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa85d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa85f) ; /* nop  */
    KG_T(0xa860) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa861) PUSH16(0xa864UL); { IP=0xc49c; return 1; } /* call 0xc49c */
  case 0xa864:
    KG_T(0xa864) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xa868) if (!ZF) { IP=0xa8b1; return 1; } /* jcc 0xa8b1 */
    KG_T(0xa86a) ; /* nop  */
    KG_T(0xa86b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa86c) PUSH16(0xa86fUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa86f:
    KG_T(0xa86f) ; /* nop  */
    KG_T(0xa870) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa871) PUSH16(0xa874UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa874:
    KG_T(0xa874) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xa877) if (!ZF) { IP=0xa8ac; return 1; } /* jcc 0xa8ac */
    KG_T(0xa879) ; /* nop  */
    KG_T(0xa87a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa87b) PUSH16(0xa87eUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa87e:
    KG_T(0xa87e) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xa881) if (ZF) goto L_a88d; /* jcc 0xa88d */
    KG_T(0xa883) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
  case 0xa886:
    KG_T(0xa886) ; /* nop  */
    KG_T(0xa887) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa888) PUSH16(0xa88bUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa88b:
    KG_T(0xa88b) goto L_a82e; /* jmp 0xa82e */
 L_a88d:
    KG_T(0xa88d) ; /* nop  */
    KG_T(0xa88e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa88f) PUSH16(0xa892UL); { IP=0xc4a8; return 1; } /* call 0xc4a8 */
  case 0xa892:
    KG_T(0xa892) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa895) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xa897) if (ZF) goto L_a8a1; /* jcc 0xa8a1 */
    KG_T(0xa899) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa89b) if (ZF) goto L_a8a1; /* jcc 0xa8a1 */
    KG_T(0xa89d) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xa89f) if (!ZF) goto L_a88d; /* jcc 0xa88d */
 L_a8a1:
    KG_T(0xa8a1) WW(SB[3]+0x6590UL,0x0UL); /* mov wds:[0x6590], 0x0 */
    KG_T(0xa8a7) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa8a9) { IP=0xa980; return 1; } /* jmp 0xa980 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa8ac:
    KG_T(0xa8ac) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa8af) { IP=0xa886; return 1; } /* jmp 0xa886 */
  case 0xa8b1:
    KG_T(0xa8b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa8b4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8b6) ; /* nop  */
    KG_T(0xa8b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8b8) PUSH16(0xa8bbUL); goto L_a986; /* call 0xa986 */
  case 0xa8bb:
    KG_T(0xa8bb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xa8be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa8c1) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa8c4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa8c7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8c8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8c9) ; /* nop  */
    KG_T(0xa8ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8cb) PUSH16(0xa8ceUL); goto L_a986; /* call 0xa986 */
  case 0xa8ce:
    KG_T(0xa8ce) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa8d1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa8d5) if (!ZF) goto L_a8dd; /* jcc 0xa8dd */
    KG_T(0xa8d7) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xa8db) goto L_a902; /* jmp 0xa902 */
 L_a8dd:
    KG_T(0xa8dd) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa8e0) ; /* nop  */
    KG_T(0xa8e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8e2) PUSH16(0xa8e5UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa8e5:
    KG_T(0xa8e5) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa8e8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xa8eb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8ed) ; /* nop  */
    KG_T(0xa8ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8ef) PUSH16(0xa8f2UL); goto L_a99e; /* call 0xa99e */
  case 0xa8f2:
    KG_T(0xa8f2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa8f4) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa8f6) if ((!ZF&&(SF==OF))) goto L_a8ff; /* jcc 0xa8ff */
 L_a8f8:
    KG_T(0xa8f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa8fb) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xa8fd) { IP=0xa886; return 1; } /* jmp 0xa886 */
 L_a8ff:
    KG_T(0xa8ff) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_a902:
    KG_T(0xa902) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa906) if (!ZF) goto L_a964; /* jcc 0xa964 */
    KG_T(0xa908) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa90b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa90c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa90d) ; /* nop  */
    KG_T(0xa90e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa90f) PUSH16(0xa912UL); goto L_a986; /* call 0xa986 */
  case 0xa912:
    KG_T(0xa912) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa915) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa919) if (ZF) goto L_a964; /* jcc 0xa964 */
    KG_T(0xa91b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xa91f) if (!ZF) goto L_a92e; /* jcc 0xa92e */
    KG_T(0xa921) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa924) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa925) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa926) ; /* nop  */
    KG_T(0xa927) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa928) PUSH16(0xa92bUL); goto L_a986; /* call 0xa986 */
  case 0xa92b:
    KG_T(0xa92b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
 L_a92e:
    KG_T(0xa92e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa931) ; /* nop  */
    KG_T(0xa932) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa933) PUSH16(0xa936UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xa936:
    KG_T(0xa936) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa939) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xa93c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa93d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa93e) ; /* nop  */
    KG_T(0xa93f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa940) PUSH16(0xa943UL); goto L_a99e; /* call 0xa99e */
  case 0xa943:
    KG_T(0xa943) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa945) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa947) if ((ZF||(SF!=OF))) goto L_a8f8; /* jcc 0xa8f8 */
    KG_T(0xa949) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa94c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa94d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa94e) ; /* nop  */
    KG_T(0xa94f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa950) PUSH16(0xa953UL); goto L_a986; /* call 0xa986 */
  case 0xa953:
    KG_T(0xa953) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xa955) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa958) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa95c) if (ZF) goto L_a964; /* jcc 0xa964 */
    KG_T(0xa95e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa961) { IP=0xa886; return 1; } /* jmp 0xa886 */
 L_a964:
    KG_T(0xa964) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa967) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xa969) WB(SB[3]+0x61eeUL,(R[0]&0xffUL)); /* mov bds:[0x61ee], al */
    KG_T(0xa96c) WW(SB[3]+0x6590UL,0x0UL); /* mov wds:[0x6590], 0x0 */
    KG_T(0xa972) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa975) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xa978) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xa97b) ; /* nop  */
    KG_T(0xa97c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa97d) PUSH16(0xa980UL); { IP=0xac10; return 1; } /* call 0xac10 */
  case 0xa980:
    KG_T(0xa980) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa981) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa983) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa984) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa986: L_a986:
    KG_T(0xa986) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa987) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa989) ; /* nop  */
    KG_T(0xa98a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa98b) PUSH16(0xa98eUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa98e:
    KG_T(0xa98e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa991) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xa994) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa997) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa999) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa99a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa99e: L_a99e:
    KG_T(0xa99e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa99f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa9a1) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xa9a4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9a5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa9a6) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xa9aa) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xa9ad) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xa9b0) ; /* nop  */
    KG_T(0xa9b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9b2) PUSH16(0xa9b5UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa9b5:
    KG_T(0xa9b5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9b7) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xa9ba) if (ZF) goto L_a9c1; /* jcc 0xa9c1 */
    KG_T(0xa9bc) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xa9bf) if (!ZF) goto L_a9ce; /* jcc 0xa9ce */
 L_a9c1:
    KG_T(0xa9c1) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xa9c4) ; /* nop  */
    KG_T(0xa9c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9c6) PUSH16(0xa9c9UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa9c9:
    KG_T(0xa9c9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9cb) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_a9ce:
    KG_T(0xa9ce) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xa9d1) if (SF!=OF) goto L_a9fc; /* jcc 0xa9fc */
    KG_T(0xa9d3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xa9d6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_a9d9:
    KG_T(0xa9d9) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xa9dc) if ((!ZF&&(SF==OF))) goto L_a9f6; /* jcc 0xa9f6 */
    KG_T(0xa9de) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xa9e1) if (SF==OF) goto L_a9f6; /* jcc 0xa9f6 */
    KG_T(0xa9e3) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xa9e6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa9e7) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xa9ea) ; /* nop  */
    KG_T(0xa9eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9ec) PUSH16(0xa9efUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xa9ef:
    KG_T(0xa9ef) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9f1) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xa9f4) if (SF==OF) goto L_a9d9; /* jcc 0xa9d9 */
 L_a9f6:
    KG_T(0xa9f6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xa9f9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_a9fc:
    KG_T(0xa9fc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa9ff) ; /* nop  */
    KG_T(0xaa00) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa01) PUSH16(0xaa04UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xaa04:
    KG_T(0xaa04) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaa05) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xaa09) if (SF==OF) goto L_aa2f; /* jcc 0xaa2f */
    KG_T(0xaa0b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xaa0f) if (ZF) goto L_aa2f; /* jcc 0xaa2f */
    KG_T(0xaa11) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xaa14) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xaa18) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xaa1b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaa1c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaa1d) ; /* nop  */
    KG_T(0xaa1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa1f) PUSH16(0xaa22UL); { IP=0xc96e; return 1; } /* call 0xc96e */
  case 0xaa22:
    KG_T(0xaa22) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xaa25) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xaa28) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xaa2b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa2d) goto L_aa33; /* jmp 0xaa33 */
 L_aa2f:
    KG_T(0xaa2f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa31) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_aa33:
    KG_T(0xaa33) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa34) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaa35) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa37) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa38) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xaa3c:
    KG_T(0xaa3c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa3d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa3f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xaa42) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaa43) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa44) ; /* nop  */
    KG_T(0xaa45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa46) PUSH16(0xaa49UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xaa49:
    KG_T(0xaa49) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaa4c) WB(SB[3]+0x61eeUL,0x2UL); /* mov bds:[0x61ee], 0x2 */
    KG_T(0xaa51) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xaa53) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa55) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xaa58) if (!ZF) goto L_aa5d; /* jcc 0xaa5d */
    KG_T(0xaa5a) { IP=0xabe6; return 1; } /* jmp 0xabe6 */
 L_aa5d:
    KG_T(0xaa5d) if ((CF||ZF)) goto L_aa62; /* jcc 0xaa62 */
    KG_T(0xaa5f) { IP=0xabfc; return 1; } /* jmp 0xabfc */
 L_aa62:
    KG_T(0xaa62) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xaa64) if (ZF) { IP=0xaab3; return 1; } /* jcc 0xaab3 */
    KG_T(0xaa66) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xaa68) if (ZF) { IP=0xaab9; return 1; } /* jcc 0xaab9 */
    KG_T(0xaa6a) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaa6c) if (!ZF) { IP=0xaa71; return 1; } /* jcc 0xaa71 */
    KG_T(0xaa6e) { IP=0xab80; return 1; } /* jmp 0xab80 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaa71:
    KG_T(0xaa71) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xaa73) if (!ZF) goto L_aa78; /* jcc 0xaa78 */
    KG_T(0xaa75) goto L_ab85; /* jmp 0xab85 */
 L_aa78:
    KG_T(0xaa78) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaa7a) if (!ZF) goto L_aa7f; /* jcc 0xaa7f */
    KG_T(0xaa7c) goto L_abb2; /* jmp 0xabb2 */
 L_aa7f:
    KG_T(0xaa7f) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaa81) if (!ZF) goto L_aa86; /* jcc 0xaa86 */
    KG_T(0xaa83) goto L_abb7; /* jmp 0xabb7 */
 L_aa86:
    KG_T(0xaa86) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaa88) if (!ZF) goto L_aa8d; /* jcc 0xaa8d */
    KG_T(0xaa8a) goto L_abbc; /* jmp 0xabbc */
 L_aa8d:
    KG_T(0xaa8d) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xaa8f) if (!ZF) goto L_aa94; /* jcc 0xaa94 */
    KG_T(0xaa91) goto L_abc1; /* jmp 0xabc1 */
 L_aa94:
    KG_T(0xaa94) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaa96) if (!ZF) goto L_aa9b; /* jcc 0xaa9b */
    KG_T(0xaa98) goto L_abd2; /* jmp 0xabd2 */
 L_aa9b:
    KG_T(0xaa9b) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xaa9d) if (!ZF) goto L_aaa2; /* jcc 0xaaa2 */
    KG_T(0xaa9f) goto L_abd7; /* jmp 0xabd7 */
 L_aaa2:
    KG_T(0xaaa2) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaaa4) if (!ZF) goto L_aaa9; /* jcc 0xaaa9 */
    KG_T(0xaaa6) goto L_abdc; /* jmp 0xabdc */
 L_aaa9:
    KG_T(0xaaa9) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaaab) if (!ZF) goto L_aab0; /* jcc 0xaab0 */
    KG_T(0xaaad) goto L_abe1; /* jmp 0xabe1 */
 L_aab0:
    KG_T(0xaab0) goto L_abfc; /* jmp 0xabfc */
  case 0xaab3:
    KG_T(0xaab3) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xaab6) goto L_abe9; /* jmp 0xabe9 */
  case 0xaab9:
    KG_T(0xaab9) WB(SB[3]+0x61eeUL,0x3UL); /* mov bds:[0x61ee], 0x3 */
    KG_T(0xaabe) ; /* nop  */
    KG_T(0xaabf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaac0) PUSH16(0xaac3UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xaac3:
    KG_T(0xaac3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaac6) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xaac8) if (!ZF) goto L_aafa; /* jcc 0xaafa */
    KG_T(0xaaca) WB(SB[3]+0x61eeUL,0x4UL); /* mov bds:[0x61ee], 0x4 */
    KG_T(0xaacf) ; /* nop  */
    KG_T(0xaad0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaad1) PUSH16(0xaad4UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xaad4:
    KG_T(0xaad4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaad7) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xaad9) if (!ZF) goto L_aae1; /* jcc 0xaae1 */
    KG_T(0xaadb) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xaade) goto L_ab65; /* jmp 0xab65 */
 L_aae1:
    KG_T(0xaae1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xaae5) if (!ZF) goto L_aaec; /* jcc 0xaaec */
    KG_T(0xaae7) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xaaea) goto L_ab65; /* jmp 0xab65 */
 L_aaec:
    KG_T(0xaaec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xaaf0) if (ZF) goto L_aaf5; /* jcc 0xaaf5 */
    KG_T(0xaaf2) goto L_abfc; /* jmp 0xabfc */
 L_aaf5:
    KG_T(0xaaf5) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xaaf8) goto L_ab65; /* jmp 0xab65 */
 L_aafa:
    KG_T(0xaafa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xaafe) if (!ZF) goto L_ab2f; /* jcc 0xab2f */
    KG_T(0xab00) WB(SB[3]+0x61eeUL,0x4UL); /* mov bds:[0x61ee], 0x4 */
    KG_T(0xab05) ; /* nop  */
    KG_T(0xab06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab07) PUSH16(0xab0aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xab0a:
    KG_T(0xab0a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xab0d) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xab0f) if (!ZF) goto L_ab16; /* jcc 0xab16 */
    KG_T(0xab11) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xab14) goto L_ab65; /* jmp 0xab65 */
 L_ab16:
    KG_T(0xab16) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab1a) if (!ZF) goto L_ab21; /* jcc 0xab21 */
    KG_T(0xab1c) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xab1f) goto L_ab65; /* jmp 0xab65 */
 L_ab21:
    KG_T(0xab21) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab25) if (ZF) goto L_ab2a; /* jcc 0xab2a */
    KG_T(0xab27) goto L_abfc; /* jmp 0xabfc */
 L_ab2a:
    KG_T(0xab2a) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xab2d) goto L_ab65; /* jmp 0xab65 */
 L_ab2f:
    KG_T(0xab2f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab33) if (ZF) goto L_ab38; /* jcc 0xab38 */
    KG_T(0xab35) goto L_abfc; /* jmp 0xabfc */
 L_ab38:
    KG_T(0xab38) WB(SB[3]+0x61eeUL,0x4UL); /* mov bds:[0x61ee], 0x4 */
    KG_T(0xab3d) ; /* nop  */
    KG_T(0xab3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab3f) PUSH16(0xab42UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xab42:
    KG_T(0xab42) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xab45) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xab47) if (!ZF) goto L_ab4e; /* jcc 0xab4e */
    KG_T(0xab49) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xab4c) goto L_ab65; /* jmp 0xab65 */
 L_ab4e:
    KG_T(0xab4e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab52) if (!ZF) goto L_ab59; /* jcc 0xab59 */
    KG_T(0xab54) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xab57) goto L_ab65; /* jmp 0xab65 */
 L_ab59:
    KG_T(0xab59) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab5d) if (ZF) goto L_ab62; /* jcc 0xab62 */
    KG_T(0xab5f) goto L_abfc; /* jmp 0xabfc */
 L_ab62:
    KG_T(0xab62) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
 L_ab65:
    KG_T(0xab65) ; /* nop  */
    KG_T(0xab66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab67) PUSH16(0xab6aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xab6a:
    KG_T(0xab6a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xab6c) WB(SB[3]+0x61eeUL,0x5UL); /* mov bds:[0x61ee], 0x5 */
    KG_T(0xab71) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xab74) if (SF==OF) goto L_ab79; /* jcc 0xab79 */
    KG_T(0xab76) goto L_abfc; /* jmp 0xabfc */
 L_ab79:
    KG_T(0xab79) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xab7c) if ((ZF||(SF!=OF))) goto L_abe9; /* jcc 0xabe9 */
    KG_T(0xab7e) goto L_abfc; /* jmp 0xabfc */
  case 0xab80:
    KG_T(0xab80) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xab83) goto L_abe9; /* jmp 0xabe9 */
 L_ab85:
    KG_T(0xab85) ; /* nop  */
    KG_T(0xab86) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab87) PUSH16(0xab8aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xab8a:
    KG_T(0xab8a) WB(SB[3]+0x61eeUL,0x3UL); /* mov bds:[0x61ee], 0x3 */
    KG_T(0xab8f) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xab92) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xab94) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xab97) if (ZF) goto L_aba3; /* jcc 0xaba3 */
    KG_T(0xab99) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xab9c) if (ZF) goto L_aba8; /* jcc 0xaba8 */
    KG_T(0xab9e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xab9f) if (ZF) goto L_abad; /* jcc 0xabad */
    KG_T(0xaba1) goto L_abfc; /* jmp 0xabfc */
 L_aba3:
    KG_T(0xaba3) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xaba6) goto L_abe9; /* jmp 0xabe9 */
 L_aba8:
    KG_T(0xaba8) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xabab) goto L_abe9; /* jmp 0xabe9 */
 L_abad:
    KG_T(0xabad) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xabb0) goto L_abe9; /* jmp 0xabe9 */
 L_abb2:
    KG_T(0xabb2) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xabb5) goto L_abe9; /* jmp 0xabe9 */
 L_abb7:
    KG_T(0xabb7) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xabba) goto L_abe9; /* jmp 0xabe9 */
 L_abbc:
    KG_T(0xabbc) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xabbf) goto L_abe9; /* jmp 0xabe9 */
 L_abc1:
    KG_T(0xabc1) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_abc4:
    KG_T(0xabc4) ; /* nop  */
    KG_T(0xabc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabc6) PUSH16(0xabc9UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xabc9:
    KG_T(0xabc9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xabcb) WB(SB[3]+0x61eeUL,0x3UL); /* mov bds:[0x61ee], 0x3 */
    KG_T(0xabd0) goto L_abe9; /* jmp 0xabe9 */
 L_abd2:
    KG_T(0xabd2) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xabd5) goto L_abe9; /* jmp 0xabe9 */
 L_abd7:
    KG_T(0xabd7) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xabda) goto L_abe9; /* jmp 0xabe9 */
 L_abdc:
    KG_T(0xabdc) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xabdf) goto L_abc4; /* jmp 0xabc4 */
 L_abe1:
    KG_T(0xabe1) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xabe4) goto L_abe9; /* jmp 0xabe9 */
  case 0xabe6:
    KG_T(0xabe6) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
 L_abe9:
    KG_T(0xabe9) WW(SB[3]+0x6590UL,0x0UL); /* mov wds:[0x6590], 0x0 */
    KG_T(0xabef) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xabf1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xabf3) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xabf5) ; /* nop  */
    KG_T(0xabf6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabf7) PUSH16(0xabfaUL); goto L_ac10; /* call 0xac10 */
  case 0xabfa:
    KG_T(0xabfa) goto L_ac09; /* jmp 0xac09 */
  case 0xabfc: L_abfc:
    KG_T(0xabfc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61eeUL))&0xffUL); /* mov al, bds:[0x61ee] */
    KG_T(0xabff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac01) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xac02) ; /* nop  */
    KG_T(0xac03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac04) PUSH16(0xac07UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xac07:
    KG_T(0xac07) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_ac09:
    KG_T(0xac09) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xac0a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xac0b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xac0d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xac0e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xac10: L_ac10:
    KG_T(0xac10) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac11) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac13) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xac14) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xac15) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac16) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xac18) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xac1a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61eeUL))&0xffUL); /* mov al, bds:[0x61ee] */
    KG_T(0xac1d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac1f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4a74] */
    KG_T(0xac23) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xac25) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xac28) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d9eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4d9e] */
    KG_T(0xac2c) if (!CF) { IP=0xac75; return 1; } /* jcc 0xac75 */
    KG_T(0xac2e) t=RW(SB[3]+0x4d58UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4d58UL,u); /* sub wds:[0x4d58], 0x5 */
    KG_T(0xac33) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d58UL))&0xffffUL); /* mov ax, wds:[0x4d58] */
    KG_T(0xac36) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d5aUL))&0xffffUL); /* mov dx, wds:[0x4d5a] */
    KG_T(0xac3a) WW(SB[3]+0x4d9eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d9e], ax */
    KG_T(0xac3d) WW(SB[3]+0x4da0UL,(R[2]&0xffffUL)); /* mov wds:[0x4da0], dx */
    KG_T(0xac41) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xac43) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xac45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xac48) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xac4b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xac4d) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xac51) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xac55) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xac57) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xac5b) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xac5f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xac61) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xac65) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xac69) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xac6d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xac6f) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xac73) { IP=0xac77; return 1; } /* jmp 0xac77 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xac75:
    KG_T(0xac75) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0xac77:
    KG_T(0xac77) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xac78) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xac79) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xac7b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xac7c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xac7e:
    KG_T(0xac7e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac7f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac81) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xac84) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xac85) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac86) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0xac8a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xac8c) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xac90) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xac92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xac96) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac98) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xac9a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xac9e) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xaca2) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xaca4) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xaca6) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xaca8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xacab) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xacae) if (!ZF) goto L_acb3; /* jcc 0xacb3 */
    KG_T(0xacb0) { IP=0xaf05; return 1; } /* jmp 0xaf05 */
 L_acb3:
    KG_T(0xacb3) if ((!CF&&!ZF)) goto L_ace8; /* jcc 0xace8 */
    KG_T(0xacb5) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xacb7) if (ZF) goto L_acf8; /* jcc 0xacf8 */
    KG_T(0xacb9) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xacbb) if (ZF) goto L_ad19; /* jcc 0xad19 */
    KG_T(0xacbd) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xacbf) if (ZF) goto L_ad32; /* jcc 0xad32 */
    KG_T(0xacc1) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xacc3) if (ZF) goto L_ad42; /* jcc 0xad42 */
    KG_T(0xacc5) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xacc7) if (!ZF) goto L_accc; /* jcc 0xaccc */
    KG_T(0xacc9) goto L_ae47; /* jmp 0xae47 */
 L_accc:
    KG_T(0xaccc) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xacce) if (!ZF) goto L_acd3; /* jcc 0xacd3 */
    KG_T(0xacd0) goto L_ae83; /* jmp 0xae83 */
 L_acd3:
    KG_T(0xacd3) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xacd5) if (!ZF) goto L_acda; /* jcc 0xacda */
    KG_T(0xacd7) { IP=0xaea2; return 1; } /* jmp 0xaea2 */
 L_acda:
    KG_T(0xacda) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xacdc) if (!ZF) goto L_ace1; /* jcc 0xace1 */
    KG_T(0xacde) { IP=0xaec7; return 1; } /* jmp 0xaec7 */
 L_ace1:
    KG_T(0xace1) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xace3) if (!ZF) goto L_ace8; /* jcc 0xace8 */
    KG_T(0xace5) { IP=0xaee6; return 1; } /* jmp 0xaee6 */
 L_ace8:
    KG_T(0xace8) t=RW(SB[3]+0x4d5aUL); PUSH16(t); /* push wds:[0x4d5a] */
    KG_T(0xacec) t=RW(SB[3]+0x4d58UL); PUSH16(t); /* push wds:[0x4d58] */
    KG_T(0xacf0) ; /* nop  */
    KG_T(0xacf1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacf2) PUSH16(0xacf5UL); { IP=0xafa8; return 1; } /* call 0xafa8 */
  case 0xacf5:
    KG_T(0xacf5) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_acf8:
    KG_T(0xacf8) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xacf9) if (ZF) goto L_acfe; /* jcc 0xacfe */
    KG_T(0xacfb) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_acfe:
    KG_T(0xacfe) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xad01) if (!ZF) goto L_ad0b; /* jcc 0xad0b */
    KG_T(0xad03) ; /* nop  */
    KG_T(0xad04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad05) PUSH16(0xad08UL); { IP=0x0e20; return 1; } /* call 0xe20 */
  case 0xad08:
    KG_T(0xad08) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad0b:
    KG_T(0xad0b) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xad0c) if (ZF) goto L_ad11; /* jcc 0xad11 */
    KG_T(0xad0e) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad11:
    KG_T(0xad11) ; /* nop  */
    KG_T(0xad12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad13) PUSH16(0xad16UL); { IP=0x90be; return 1; } /* call 0x90be */
  case 0xad16:
    KG_T(0xad16) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad19:
    KG_T(0xad19) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xad1b) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xad1d) if (!ZF) goto L_ad23; /* jcc 0xad23 */
    KG_T(0xad1f) WW(SB[3]+0x4d60UL,(R[6]&0xffffUL)); /* mov wds:[0x4d60], si */
 L_ad23:
    KG_T(0xad23) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xad24) if (ZF) goto L_ad29; /* jcc 0xad29 */
    KG_T(0xad26) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad29:
    KG_T(0xad29) WW(SB[3]+0x4d60UL,0x1UL); /* mov wds:[0x4d60], 0x1 */
    KG_T(0xad2f) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad32:
    KG_T(0xad32) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xad34) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xad38) if (SF==OF) goto L_ad4e; /* jcc 0xad4e */
    KG_T(0xad3a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xad3c) WB(SB[3]+0x4a73UL,(R[0]&0xffUL)); /* mov bds:[0x4a73], al */
    KG_T(0xad3f) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad42:
    KG_T(0xad42) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xad44) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xad47) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xad49) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xad4c) if ((CF||ZF)) goto L_ad51; /* jcc 0xad51 */
 L_ad4e:
    KG_T(0xad4e) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ad51:
    KG_T(0xad51) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xad53) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xad54) IP=(unsigned)RW(SB[1]+((R[3]+0xad59UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xad59] */
  case 0xad77:
    KG_T(0xad77) WB(SB[3]+0x3a64UL,0x5UL); /* mov bds:[0x3a64], 0x5 */
    KG_T(0xad7c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xad7e) WB(SB[3]+0x5753UL,(R[0]&0xffUL)); /* mov bds:[0x5753], al */
    KG_T(0xad81) WB(SB[3]+0x59d8UL,(R[0]&0xffUL)); /* mov bds:[0x59d8], al */
    KG_T(0xad84) WB(SB[3]+0x4da9UL,(R[0]&0xffUL)); /* mov bds:[0x4da9], al */
    KG_T(0xad87) WB(SB[3]+0x5752UL,(R[0]&0xffUL)); /* mov bds:[0x5752], al */
    KG_T(0xad8a) WB(SB[3]+0x29bdUL,(R[0]&0xffUL)); /* mov bds:[0x29bd], al */
    KG_T(0xad8d) WB(SB[3]+0x659cUL,(R[0]&0xffUL)); /* mov bds:[0x659c], al */
    KG_T(0xad90) WB(SB[3]+0x29a4UL,(R[0]&0xffUL)); /* mov bds:[0x29a4], al */
    KG_T(0xad93) WB(SB[3]+0x59e9UL,(R[0]&0xffUL)); /* mov bds:[0x59e9], al */
    KG_T(0xad96) WB(SB[3]+0x61eaUL,(R[0]&0xffUL)); /* mov bds:[0x61ea], al */
    KG_T(0xad99) WB(SB[3]+0x4d5dUL,(R[0]&0xffUL)); /* mov bds:[0x4d5d], al */
    KG_T(0xad9c) WB(SB[3]+0x5714UL,(R[0]&0xffUL)); /* mov bds:[0x5714], al */
    KG_T(0xad9f) WB(SB[3]+0x4a6dUL,0x2UL); /* mov bds:[0x4a6d], 0x2 */
    KG_T(0xada4) WB(SB[3]+0x4a8aUL,0x3UL); /* mov bds:[0x4a8a], 0x3 */
    KG_T(0xada9) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadac:
    KG_T(0xadac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadaf) WB(SB[3]+0x59d8UL,(R[0]&0xffUL)); /* mov bds:[0x59d8], al */
    KG_T(0xadb2) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadb5:
    KG_T(0xadb5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadb8) WB(SB[3]+0x4da9UL,(R[0]&0xffUL)); /* mov bds:[0x4da9], al */
    KG_T(0xadbb) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadbe:
    KG_T(0xadbe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadc1) WB(SB[3]+0x5752UL,(R[0]&0xffUL)); /* mov bds:[0x5752], al */
    KG_T(0xadc4) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadc7:
    KG_T(0xadc7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadca) WB(SB[3]+0x29bdUL,(R[0]&0xffUL)); /* mov bds:[0x29bd], al */
    KG_T(0xadcd) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadd0:
    KG_T(0xadd0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadd3) WB(SB[3]+0x659cUL,(R[0]&0xffUL)); /* mov bds:[0x659c], al */
    KG_T(0xadd6) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadd9:
    KG_T(0xadd9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaddc) WB(SB[3]+0x29a4UL,(R[0]&0xffUL)); /* mov bds:[0x29a4], al */
    KG_T(0xaddf) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xade2:
    KG_T(0xade2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xade6) if (ZF) goto L_aded; /* jcc 0xaded */
    KG_T(0xade8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadeb) goto L_adef; /* jmp 0xadef */
 L_aded:
    KG_T(0xaded) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_adef:
    KG_T(0xadef) WB(SB[3]+0x3a64UL,(R[0]&0xffUL)); /* mov bds:[0x3a64], al */
    KG_T(0xadf2) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadf5:
    KG_T(0xadf5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadf8) WB(SB[3]+0x59e9UL,(R[0]&0xffUL)); /* mov bds:[0x59e9], al */
    KG_T(0xadfb) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xadfe:
    KG_T(0xadfe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae01) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xae03) WB(SB[3]+0x61eaUL,(R[0]&0xffUL)); /* mov bds:[0x61ea], al */
    KG_T(0xae06) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xae09:
    KG_T(0xae09) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae0c) WB(SB[3]+0x4d5dUL,(R[0]&0xffUL)); /* mov bds:[0x4d5d], al */
    KG_T(0xae0f) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xae12:
    KG_T(0xae12) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae15) WB(SB[3]+0x5714UL,(R[0]&0xffUL)); /* mov bds:[0x5714], al */
    KG_T(0xae18) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xae1b:
    KG_T(0xae1b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae1e) WB(SB[3]+0x5753UL,(R[0]&0xffUL)); /* mov bds:[0x5753], al */
    KG_T(0xae21) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  case 0xae24:
    KG_T(0xae24) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae28) if (!ZF) goto L_ae2e; /* jcc 0xae2e */
    KG_T(0xae2a) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xae2c) goto L_ae31; /* jmp 0xae31 */
 L_ae2e:
    KG_T(0xae2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ae31:
    KG_T(0xae31) WB(SB[3]+0x4a6dUL,(R[0]&0xffUL)); /* mov bds:[0x4a6d], al */
  case 0xae34:
    KG_T(0xae34) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae38) if (!ZF) goto L_ae3e; /* jcc 0xae3e */
    KG_T(0xae3a) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xae3c) goto L_ae41; /* jmp 0xae41 */
 L_ae3e:
    KG_T(0xae3e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ae41:
    KG_T(0xae41) WB(SB[3]+0x4a8aUL,(R[0]&0xffUL)); /* mov bds:[0x4a8a], al */
    KG_T(0xae44) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ae47:
    KG_T(0xae47) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xae49) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xae4c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xae4e) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xae50) if (ZF) goto L_ae5c; /* jcc 0xae5c */
    KG_T(0xae52) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae53) if (ZF) goto L_ae6a; /* jcc 0xae6a */
    KG_T(0xae55) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae56) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae57) if (ZF) goto L_ae7c; /* jcc 0xae7c */
    KG_T(0xae59) goto L_ace8; /* jmp 0xace8 */
 L_ae5c:
    KG_T(0xae5c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xae5e) WW(SB[3]+0x4a7aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7a], ax */
    KG_T(0xae61) WW(SB[3]+0x6598UL,(R[0]&0xffffUL)); /* mov wds:[0x6598], ax */
 L_ae64:
    KG_T(0xae64) WW(SB[3]+0x4d52UL,(R[0]&0xffffUL)); /* mov wds:[0x4d52], ax */
    KG_T(0xae67) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
 L_ae6a:
    KG_T(0xae6a) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xae6c) if (SF==OF) goto L_ae73; /* jcc 0xae73 */
    KG_T(0xae6e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xae71) goto L_ae76; /* jmp 0xae76 */
 L_ae73:
    KG_T(0xae73) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_ae76:
    KG_T(0xae76) WW(SB[3]+0x4a7aUL,(R[0]&0xffffUL)); /* mov wds:[0x4a7a], ax */
    KG_T(0xae79) goto L_ace8; /* jmp 0xace8 */
 L_ae7c:
    KG_T(0xae7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae7f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xae81) goto L_ae64; /* jmp 0xae64 */
 L_ae83:
    KG_T(0xae83) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xae85) if (!ZF) goto L_ae92; /* jcc 0xae92 */
    KG_T(0xae87) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xae89) if (!ZF) goto L_ae92; /* jcc 0xae92 */
    KG_T(0xae8b) t=RB(SB[3]+0x61f0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x0 */
    KG_T(0xae90) if (ZF) { IP=0xae95; return 1; } /* jcc 0xae95 */
 L_ae92:
    KG_T(0xae92) { IP=0xaf9d; return 1; } /* jmp 0xaf9d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xae95:
    KG_T(0xae95) ; /* nop  */
    KG_T(0xae96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae97) PUSH16(0xae9aUL); { IP=0x7a4c; return 1; } /* call 0x7a4c */
  case 0xae9a:
    KG_T(0xae9a) WB(SB[3]+0x61f0UL,0x1UL); /* mov bds:[0x61f0], 0x1 */
    KG_T(0xae9f) goto L_af9d; /* jmp 0xaf9d */
  case 0xaea2:
    KG_T(0xaea2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaea4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaea7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaea9) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xaeab) if (ZF) goto L_aeb3; /* jcc 0xaeb3 */
    KG_T(0xaead) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xaeae) if (ZF) goto L_aebc; /* jcc 0xaebc */
    KG_T(0xaeb0) goto L_af9d; /* jmp 0xaf9d */
 L_aeb3:
    KG_T(0xaeb3) WW(SB[3]+0x4d5eUL,0x0UL); /* mov wds:[0x4d5e], 0x0 */
    KG_T(0xaeb9) goto L_af9d; /* jmp 0xaf9d */
 L_aebc:
    KG_T(0xaebc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaebf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaec1) WW(SB[3]+0x4d5eUL,(R[0]&0xffffUL)); /* mov wds:[0x4d5e], ax */
    KG_T(0xaec4) goto L_af9d; /* jmp 0xaf9d */
  case 0xaec7:
    KG_T(0xaec7) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xaec9) if (!ZF) goto L_aecf; /* jcc 0xaecf */
    KG_T(0xaecb) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xaecd) if (ZF) goto L_aed2; /* jcc 0xaed2 */
 L_aecf:
    KG_T(0xaecf) goto L_af9d; /* jmp 0xaf9d */
 L_aed2:
    KG_T(0xaed2) t=RB(SB[3]+0x61f0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x1 */
    KG_T(0xaed7) if (!ZF) goto L_aede; /* jcc 0xaede */
    KG_T(0xaed9) ; /* nop  */
    KG_T(0xaeda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaedb) PUSH16(0xaedeUL); { IP=0x7a54; return 1; } /* call 0x7a54 */
  case 0xaede: L_aede:
    KG_T(0xaede) WB(SB[3]+0x61f0UL,0x0UL); /* mov bds:[0x61f0], 0x0 */
    KG_T(0xaee3) goto L_af9d; /* jmp 0xaf9d */
  case 0xaee6:
    KG_T(0xaee6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xaee8) if (!ZF) goto L_aeee; /* jcc 0xaeee */
    KG_T(0xaeea) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xaeec) if (ZF) goto L_aef1; /* jcc 0xaef1 */
 L_aeee:
    KG_T(0xaeee) goto L_af9d; /* jmp 0xaf9d */
 L_aef1:
    KG_T(0xaef1) t=RB(SB[3]+0x61f0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x1 */
    KG_T(0xaef6) if (!ZF) goto L_aefd; /* jcc 0xaefd */
    KG_T(0xaef8) ; /* nop  */
    KG_T(0xaef9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaefa) PUSH16(0xaefdUL); { IP=0x7a54; return 1; } /* call 0x7a54 */
  case 0xaefd: L_aefd:
    KG_T(0xaefd) WB(SB[3]+0x61f0UL,0x2UL); /* mov bds:[0x61f0], 0x2 */
    KG_T(0xaf02) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf05:
    KG_T(0xaf05) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaf07) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaf0a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaf0c) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xaf0f) if ((CF||ZF)) goto L_af14; /* jcc 0xaf14 */
    KG_T(0xaf11) goto L_af9d; /* jmp 0xaf9d */
 L_af14:
    KG_T(0xaf14) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xaf16) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xaf17) IP=(unsigned)RW(SB[1]+((R[3]+0xaf1cUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xaf1c] */
  case 0xaf46:
    KG_T(0xaf46) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xaf48) WB(SB[3]+0x4a72UL,(R[0]&0xffUL)); /* mov bds:[0x4a72], al */
    KG_T(0xaf4b) WB(SB[3]+0x5721UL,(R[0]&0xffUL)); /* mov bds:[0x5721], al */
    KG_T(0xaf4e) WB(SB[3]+0x39e0UL,(R[0]&0xffUL)); /* mov bds:[0x39e0], al */
    KG_T(0xaf51) WB(SB[3]+0x59d6UL,(R[0]&0xffUL)); /* mov bds:[0x59d6], al */
    KG_T(0xaf54) WB(SB[3]+0x4a6eUL,(R[0]&0xffUL)); /* mov bds:[0x4a6e], al */
    KG_T(0xaf57) WB(SB[3]+0x571aUL,(R[0]&0xffUL)); /* mov bds:[0x571a], al */
    KG_T(0xaf5a) WB(SB[3]+0x571eUL,(R[0]&0xffUL)); /* mov bds:[0x571e], al */
    KG_T(0xaf5d) goto L_af9a; /* jmp 0xaf9a */
  case 0xaf5f:
    KG_T(0xaf5f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf62) WB(SB[3]+0x4a72UL,(R[0]&0xffUL)); /* mov bds:[0x4a72], al */
    KG_T(0xaf65) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf67:
    KG_T(0xaf67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf6a) WB(SB[3]+0x5721UL,(R[0]&0xffUL)); /* mov bds:[0x5721], al */
    KG_T(0xaf6d) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf6f:
    KG_T(0xaf6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf72) WB(SB[3]+0x39e0UL,(R[0]&0xffUL)); /* mov bds:[0x39e0], al */
    KG_T(0xaf75) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf77:
    KG_T(0xaf77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf7a) WB(SB[3]+0x59d6UL,(R[0]&0xffUL)); /* mov bds:[0x59d6], al */
    KG_T(0xaf7d) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf7f:
    KG_T(0xaf7f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf82) WB(SB[3]+0x4a6eUL,(R[0]&0xffUL)); /* mov bds:[0x4a6e], al */
    KG_T(0xaf85) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf87:
    KG_T(0xaf87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf8a) WB(SB[3]+0x571aUL,(R[0]&0xffUL)); /* mov bds:[0x571a], al */
    KG_T(0xaf8d) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf8f:
    KG_T(0xaf8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf92) WB(SB[3]+0x571eUL,(R[0]&0xffUL)); /* mov bds:[0x571e], al */
    KG_T(0xaf95) goto L_af9d; /* jmp 0xaf9d */
  case 0xaf97:
    KG_T(0xaf97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_af9a:
    KG_T(0xaf9a) WB(SB[3]+0x3a6aUL,(R[0]&0xffUL)); /* mov bds:[0x3a6a], al */
  case 0xaf9d: L_af9d:
    KG_T(0xaf9d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaf9f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xafa0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xafa1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xafa3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xafa4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xafa8:
    KG_T(0xafa8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xafa9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xafab) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xafae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xafaf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xafb0) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x70UL); /* mov bss:[bp+0xfff8], 0x70 */
    KG_T(0xafb4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xafb7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xafba) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xafbb) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xafbe) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xafc0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xafc1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xafc2) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xafc4) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xafc5) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xafc6) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xafc7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xafc8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xafcc) t=RB(SB[3]+0x61f0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x1 */
    KG_T(0xafd1) if (!ZF) goto L_afd8; /* jcc 0xafd8 */
    KG_T(0xafd3) ; /* nop  */
    KG_T(0xafd4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafd5) PUSH16(0xafd8UL); { IP=0x7a54; return 1; } /* call 0x7a54 */
  case 0xafd8: L_afd8:
    KG_T(0xafd8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xafdb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xafdc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xafdd) ; /* nop  */
    KG_T(0xafde) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafdf) PUSH16(0xafe2UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0xafe2:
    KG_T(0xafe2) t=RB(SB[3]+0x61f0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61f0], 0x1 */
    KG_T(0xafe7) if (!ZF) goto L_afee; /* jcc 0xafee */
    KG_T(0xafe9) ; /* nop  */
    KG_T(0xafea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafeb) PUSH16(0xafeeUL); { IP=0x7a4c; return 1; } /* call 0x7a4c */
  case 0xafee: L_afee:
    KG_T(0xafee) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xafef) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaff0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaff2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaff3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xaffa:
    KG_T(0xaffa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xaffc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaffe:
    KG_T(0xaffe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xafff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb001) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb004) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb005) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb008) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0xb00c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb00d) ; /* nop  */
    KG_T(0xb00e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb00f) PUSH16(0xb012UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb012: L_b012:
    KG_T(0xb012) ; /* nop  */
    KG_T(0xb013) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb014) PUSH16(0xb017UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb017:
    KG_T(0xb017) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb019) ; /* nop  */
    KG_T(0xb01a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb01b) PUSH16(0xb01eUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0xb01e:
    KG_T(0xb01e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb020) if (ZF) goto L_b02c; /* jcc 0xb02c */
    KG_T(0xb022) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xb025) if (ZF) goto L_b02c; /* jcc 0xb02c */
    KG_T(0xb027) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb02a) if (!ZF) goto L_b012; /* jcc 0xb012 */
 L_b02c:
    KG_T(0xb02c) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xb02f) if (ZF) goto L_b048; /* jcc 0xb048 */
    KG_T(0xb031) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xb034) if (ZF) goto L_b048; /* jcc 0xb048 */
    KG_T(0xb036) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb038) ; /* nop  */
    KG_T(0xb039) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb03a) PUSH16(0xb03dUL); goto L_b058; /* call 0xb058 */
  case 0xb03d:
    KG_T(0xb03d) t=(R[0]&0xffUL); v=0x71UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x71 */
    KG_T(0xb03f) if (ZF) goto L_b050; /* jcc 0xb050 */
    KG_T(0xb041) ; /* nop  */
    KG_T(0xb042) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb043) PUSH16(0xb046UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0xb046:
    KG_T(0xb046) goto L_b050; /* jmp 0xb050 */
 L_b048:
    KG_T(0xb048) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb04b) ; /* nop  */
    KG_T(0xb04c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb04d) PUSH16(0xb050UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb050: L_b050:
    KG_T(0xb050) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb052) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb053) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb055) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb056) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb058: L_b058:
    KG_T(0xb058) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb059) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb05b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb05e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb05f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb060) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb061) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb063) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb067) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xb06a) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
  case 0xb06d:
    KG_T(0xb06d) ; /* nop  */
    KG_T(0xb06e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb06f) PUSH16(0xb072UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb072:
    KG_T(0xb072) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb074) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb075) if (ZF) { IP=0xb09d; return 1; } /* jcc 0xb09d */
    KG_T(0xb077) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xb07a) if (SF!=OF) goto L_b090; /* jcc 0xb090 */
    KG_T(0xb07c) if (OF) goto L_b090; /* jcc 0xb090 */
    KG_T(0xb07e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb07f) if ((ZF||(SF!=OF))) { IP=0xb09d; return 1; } /* jcc 0xb09d */
    KG_T(0xb081) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xb084) if (ZF) { IP=0xb09d; return 1; } /* jcc 0xb09d */
    KG_T(0xb086) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xb089) if (ZF) { IP=0xb09d; return 1; } /* jcc 0xb09d */
    KG_T(0xb08b) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xb08e) if (ZF) { IP=0xb09d; return 1; } /* jcc 0xb09d */
 L_b090:
    KG_T(0xb090) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xb093) if (ZF) { IP=0xb0c6; return 1; } /* jcc 0xb0c6 */
    KG_T(0xb095) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xb097) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xb09a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb09b) { IP=0xb0a1; return 1; } /* jmp 0xb0a1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb09d:
    KG_T(0xb09d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0xb0a1:
    KG_T(0xb0a1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb0a5) if (ZF) { IP=0xb06d; return 1; } /* jcc 0xb06d */
    KG_T(0xb0a7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb0aa) ; /* nop  */
    KG_T(0xb0ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0ac) PUSH16(0xb0afUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb0af:
    KG_T(0xb0af) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xb0b3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xb0b6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb0b7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb0b8) ; /* nop  */
    KG_T(0xb0b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0ba) PUSH16(0xb0bdUL); { IP=0x5b9a; return 1; } /* call 0x5b9a */
  case 0xb0bd:
    KG_T(0xb0bd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb0c0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb0c2) if (ZF) goto L_b0d9; /* jcc 0xb0d9 */
    KG_T(0xb0c4) goto L_b0e5; /* jmp 0xb0e5 */
  case 0xb0c6: L_b0c6:
    KG_T(0xb0c6) ; /* nop  */
    KG_T(0xb0c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0c8) PUSH16(0xb0cbUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb0cb:
    KG_T(0xb0cb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb0cd) ; /* nop  */
    KG_T(0xb0ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0cf) PUSH16(0xb0d2UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0xb0d2:
    KG_T(0xb0d2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb0d4) if (!ZF) goto L_b0d9; /* jcc 0xb0d9 */
    KG_T(0xb0d6) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb0d7) if (!ZF) goto L_b0c6; /* jcc 0xb0c6 */
 L_b0d9:
    KG_T(0xb0d9) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xb0dc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb0dd) ; /* nop  */
    KG_T(0xb0de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0df) PUSH16(0xb0e2UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0xb0e2:
    KG_T(0xb0e2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb0e3) R[0]=(R[0]&0xffffff00UL)|((0x71UL)&0xffUL); /* mov al, 0x71 */
 L_b0e5:
    KG_T(0xb0e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb0e6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb0e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb0e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb0ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb0ec:
    KG_T(0xb0ec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb0ed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb0ef) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb0f2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb0f3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb0f4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xb0f7) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xb0fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xb0fd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xb101) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xb104) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xb107) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xb10a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xb10e) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xb111) if (!ZF) goto L_b116; /* jcc 0xb116 */
    KG_T(0xb113) { IP=0xb29b; return 1; } /* jmp 0xb29b */
 L_b116:
    KG_T(0xb116) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xb119) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xb11d) if (!ZF) goto L_b129; /* jcc 0xb129 */
    KG_T(0xb11f) t=RW(SB[3]+0x29cbUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x29cb], 0x0 */
    KG_T(0xb124) if (!ZF) goto L_b129; /* jcc 0xb129 */
    KG_T(0xb126) { IP=0xb29b; return 1; } /* jmp 0xb29b */
 L_b129:
    KG_T(0xb129) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb12b) WW(SB[3]+0x6596UL,0x0UL); /* mov wds:[0x6596], 0x0 */
    KG_T(0xb131) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb134) WB(SB[3]+0x5999UL,(R[0]&0xffUL)); /* mov bds:[0x5999], al */
    KG_T(0xb137) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xb13a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xb13d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xb141) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb143) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xb146) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xb148) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb14a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xb14e) if (!ZF) goto L_b151; /* jcc 0xb151 */
    KG_T(0xb150) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_b151:
    KG_T(0xb151) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xb154) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xb157) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xb15a) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xb15d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb15e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xb161) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xb164) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xb167) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb16a) ; /* nop  */
    KG_T(0xb16b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb16c) PUSH16(0xb16fUL); { IP=0xb7fc; return 1; } /* call 0xb7fc */
  case 0xb16f:
    KG_T(0xb16f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb171) if (!ZF) goto L_b176; /* jcc 0xb176 */
    KG_T(0xb173) { IP=0xb29d; return 1; } /* jmp 0xb29d */
 L_b176:
    KG_T(0xb176) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3838UL))&0xffffUL); /* mov ax, wds:[0x3838] */
    KG_T(0xb179) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x383aUL))&0xffffUL); /* mov dx, wds:[0x383a] */
    KG_T(0xb17d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb17f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xb182) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x383cUL))&0xffffUL); /* mov cx, wds:[0x383c] */
    KG_T(0xb186) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x383eUL))&0xffffUL); /* mov bx, wds:[0x383e] */
    KG_T(0xb18a) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xb18c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xb18f) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xb191) if (!CF) goto L_b196; /* jcc 0xb196 */
    KG_T(0xb193) goto L_b254; /* jmp 0xb254 */
 L_b196:
    KG_T(0xb196) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb19a) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb19d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xb1a1) if (!ZF) goto L_b1a9; /* jcc 0xb1a9 */
    KG_T(0xb1a3) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xb1a6) goto L_b24a; /* jmp 0xb24a */
 L_b1a9:
    KG_T(0xb1a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb1ac) ; /* nop  */
    KG_T(0xb1ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1ae) PUSH16(0xb1b1UL); { IP=0x9584; return 1; } /* call 0x9584 */
  case 0xb1b1:
    KG_T(0xb1b1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb1b3) if (!ZF) goto L_b1b8; /* jcc 0xb1b8 */
    KG_T(0xb1b5) goto L_b24a; /* jmp 0xb24a */
 L_b1b8:
    KG_T(0xb1b8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xb1bb) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xb1be) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xb1c1) WW(SB[3]+0x383cUL,(R[0]&0xffffUL)); /* mov wds:[0x383c], ax */
    KG_T(0xb1c4) WW(SB[3]+0x383eUL,(R[1]&0xffffUL)); /* mov wds:[0x383e], cx */
    KG_T(0xb1c8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
 L_b1cb:
    KG_T(0xb1cb) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xb1ce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb1cf) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb1d2) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xb1d6) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xb1d9) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb1dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb1df) ; /* nop  */
    KG_T(0xb1e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1e1) PUSH16(0xb1e4UL); { IP=0xb2a6; return 1; } /* call 0xb2a6 */
  case 0xb1e4:
    KG_T(0xb1e4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb1e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6596UL))&0xffffUL); /* mov ax, wds:[0x6596] */
    KG_T(0xb1ea) ; /* nop  */
    KG_T(0xb1eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1ec) PUSH16(0xb1efUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb1ef:
    KG_T(0xb1ef) WW(SB[3]+0x6596UL,0x0UL); /* mov wds:[0x6596], 0x0 */
    KG_T(0xb1f5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb1f6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb1f8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xb1fb) if ((!CF&&!ZF)) goto L_b212; /* jcc 0xb212 */
    KG_T(0xb1fd) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb200) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb203) ; /* nop  */
    KG_T(0xb204) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb205) PUSH16(0xb208UL); { IP=0x9584; return 1; } /* call 0x9584 */
  case 0xb208:
    KG_T(0xb208) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb20a) if (ZF) goto L_b212; /* jcc 0xb212 */
    KG_T(0xb20c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb210) if (!ZF) goto L_b1cb; /* jcc 0xb1cb */
 L_b212:
    KG_T(0xb212) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb216) if (!ZF) goto L_b254; /* jcc 0xb254 */
    KG_T(0xb218) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xb21b) if (CF) goto L_b26d; /* jcc 0xb26d */
    KG_T(0xb21d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_b220:
    KG_T(0xb220) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xb223) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb226) ; /* nop  */
    KG_T(0xb227) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb228) PUSH16(0xb22bUL); { IP=0x9584; return 1; } /* call 0x9584 */
  case 0xb22b:
    KG_T(0xb22b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb22d) if (ZF) goto L_b236; /* jcc 0xb236 */
    KG_T(0xb22f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb230) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb232) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb234) if ((CF||ZF)) goto L_b220; /* jcc 0xb220 */
 L_b236:
    KG_T(0xb236) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xb239) WW(SB[3]+0x3838UL,(R[6]&0xffffUL)); /* mov wds:[0x3838], si */
    KG_T(0xb23d) WW(SB[3]+0x383aUL,(R[0]&0xffffUL)); /* mov wds:[0x383a], ax */
    KG_T(0xb240) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb243) WW(SB[3]+0x383cUL,(R[7]&0xffffUL)); /* mov wds:[0x383c], di */
    KG_T(0xb247) WW(SB[3]+0x383eUL,(R[0]&0xffffUL)); /* mov wds:[0x383e], ax */
 L_b24a:
    KG_T(0xb24a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb24b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb24d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xb24f) if ((!CF&&!ZF)) goto L_b254; /* jcc 0xb254 */
    KG_T(0xb251) goto L_b196; /* jmp 0xb196 */
 L_b254:
    KG_T(0xb254) t=RB(SB[3]+0x5999UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5999], 0x0 */
    KG_T(0xb259) if (ZF) goto L_b275; /* jcc 0xb275 */
    KG_T(0xb25b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb25e) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb261) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xb264) if (CF) goto L_b272; /* jcc 0xb272 */
    KG_T(0xb266) ; /* nop  */
    KG_T(0xb267) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb268) PUSH16(0xb26bUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0xb26b:
    KG_T(0xb26b) goto L_b275; /* jmp 0xb275 */
 L_b26d:
    KG_T(0xb26d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xb270) goto L_b236; /* jmp 0xb236 */
 L_b272:
    KG_T(0xb272) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_b275:
    KG_T(0xb275) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb279) if (!ZF) goto L_b296; /* jcc 0xb296 */
    KG_T(0xb27b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0xb27e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xb281) ; /* nop  */
    KG_T(0xb282) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb283) PUSH16(0xb286UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0xb286:
    KG_T(0xb286) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xb289) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xb28c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xb28f) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb292) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_b296:
    KG_T(0xb296) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb299) { IP=0xb29d; return 1; } /* jmp 0xb29d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

