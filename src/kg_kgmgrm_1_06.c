/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 72-83 */

int kg_c0218_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9baf:
    KG_T(0x9baf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9bb1) ; /* nop  */
    KG_T(0x9bb2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bb3) PUSH16(0x9bb6UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x9bb6:
    KG_T(0x9bb6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9bb8) if (ZF) goto L_9bbf; /* jcc 0x9bbf */
    KG_T(0x9bba) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x9bbd) if (!ZF) { IP=0x9baa; return 1; } /* jcc 0x9baa */
 L_9bbf:
    KG_T(0x9bbf) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x9bc2) if (!ZF) goto L_9bc7; /* jcc 0x9bc7 */
    KG_T(0x9bc4) goto L_9c9a; /* jmp 0x9c9a */
 L_9bc7:
    KG_T(0x9bc7) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9bca) if (!ZF) goto L_9bcf; /* jcc 0x9bcf */
    KG_T(0x9bcc) goto L_9c9a; /* jmp 0x9c9a */
 L_9bcf:
    KG_T(0x9bcf) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9bd2) if (!ZF) goto L_9c30; /* jcc 0x9c30 */
    KG_T(0x9bd4) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0x9bd8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9bdc) if (ZF) goto L_9be4; /* jcc 0x9be4 */
    KG_T(0x9bde) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9be2) if (!ZF) goto L_9be7; /* jcc 0x9be7 */
 L_9be4:
    KG_T(0x9be4) goto L_9c9a; /* jmp 0x9c9a */
 L_9be7:
    KG_T(0x9be7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x9bea) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9bed) if ((CF||ZF)) goto L_9bf2; /* jcc 0x9bf2 */
    KG_T(0x9bef) goto L_9cea; /* jmp 0x9cea */
 L_9bf2:
    KG_T(0x9bf2) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9bf5) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9bf8) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9bfc) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9bff) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9c02) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9c06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f8UL))&0xffffUL); /* mov ax, wds:[0x59f8] */
    KG_T(0x9c09) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x59faUL))&0xffffUL); /* mov dx, wds:[0x59fa] */
    KG_T(0x9c0d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9c0e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9c10) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x9c12) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0x9c15) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9c16) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9c17) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x9c18) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9c19) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0x9c1d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0x9c20) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0x9c24) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x9c27) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9c2a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x9c2d) { IP=0x9baa; return 1; } /* jmp 0x9baa */
 L_9c30:
    KG_T(0x9c30) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9c32) ; /* nop  */
    KG_T(0x9c33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c34) PUSH16(0x9c37UL); { IP=0xb8e0; return 1; } /* call 0xb8e0 */
  case 0x9c37:
    KG_T(0x9c37) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9c3a) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x85 */
    KG_T(0x9c3c) if (ZF) goto L_9c46; /* jcc 0x9c46 */
    KG_T(0x9c3e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9c41) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9c44) if ((CF||ZF)) goto L_9c49; /* jcc 0x9c49 */
 L_9c46:
    KG_T(0x9c46) goto L_9cea; /* jmp 0x9cea */
 L_9c49:
    KG_T(0x9c49) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x9c4d) if (CF) goto L_9c57; /* jcc 0x9c57 */
    KG_T(0x9c4f) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9c52) if (CF) goto L_9c57; /* jcc 0x9c57 */
    KG_T(0x9c54) goto L_9cea; /* jmp 0x9cea */
 L_9c57:
    KG_T(0x9c57) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x9c5b) if (CF) goto L_9c6e; /* jcc 0x9c6e */
    KG_T(0x9c5d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9c60) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9c63) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9c67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9c6a) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0x9c6c) goto L_9c71; /* jmp 0x9c71 */
 L_9c6e:
    KG_T(0x9c6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_9c71:
    KG_T(0x9c71) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9c74) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9c77) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x9c7a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x65 */
    KG_T(0x9c7e) if (ZF) goto L_9c8f; /* jcc 0x9c8f */
    KG_T(0x9c80) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x6b */
    KG_T(0x9c84) if (ZF) goto L_9c8f; /* jcc 0x9c8f */
    KG_T(0x9c86) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x6d */
    KG_T(0x9c8a) if (ZF) goto L_9c8f; /* jcc 0x9c8f */
    KG_T(0x9c8c) { IP=0x9baa; return 1; } /* jmp 0x9baa */
 L_9c8f:
    KG_T(0x9c8f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9c91) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9c94) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x9c97) { IP=0x9baa; return 1; } /* jmp 0x9baa */
 L_9c9a:
    KG_T(0x9c9a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x9c9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9ca0) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0x9ca3) if (!ZF) goto L_9cb3; /* jcc 0x9cb3 */
    KG_T(0x9ca5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0x9ca8) if (!ZF) goto L_9cb3; /* jcc 0x9cb3 */
    KG_T(0x9caa) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9cac) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9cae) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9caf) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_9cb3:
    KG_T(0x9cb3) WB(SB[3]+0x6e90UL,0x0UL); /* mov bds:[0x6e90], 0x0 */
    KG_T(0x9cb8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9cbb) ; /* nop  */
    KG_T(0x9cbc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cbd) PUSH16(0x9cc0UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9cc0:
    KG_T(0x9cc0) t=RB(SB[3]+0x4704UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4704], 0x1 */
    KG_T(0x9cc5) if (ZF) goto L_9d24; /* jcc 0x9d24 */
    KG_T(0x9cc7) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9ccb) if (!ZF) goto L_9cd3; /* jcc 0x9cd3 */
    KG_T(0x9ccd) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6dUL); /* mov bss:[bp+0xfff8], 0x6d */
    KG_T(0x9cd1) goto L_9cdd; /* jmp 0x9cdd */
 L_9cd3:
    KG_T(0x9cd3) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9cd7) if (ZF) goto L_9cdd; /* jcc 0x9cdd */
    KG_T(0x9cd9) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6bUL); /* mov bss:[bp+0xfff8], 0x6b */
 L_9cdd:
    KG_T(0x9cdd) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x9ce1) if (ZF) goto L_9d24; /* jcc 0x9d24 */
    KG_T(0x9ce3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9ce6) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9ce8) if ((CF||ZF)) goto L_9d18; /* jcc 0x9d18 */
 L_9cea:
    KG_T(0x9cea) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0x9ced) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cee) ; /* nop  */
    KG_T(0x9cef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cf0) PUSH16(0x9cf3UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x9cf3:
    KG_T(0x9cf3) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_9cf4:
    KG_T(0x9cf4) ; /* nop  */
    KG_T(0x9cf5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cf6) PUSH16(0x9cf9UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x9cf9:
    KG_T(0x9cf9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9cfb) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9cfe) if (ZF) goto L_9d08; /* jcc 0x9d08 */
    KG_T(0x9d00) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x9d03) if (ZF) goto L_9d08; /* jcc 0x9d08 */
    KG_T(0x9d05) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9d06) if (!ZF) goto L_9cf4; /* jcc 0x9cf4 */
 L_9d08:
    KG_T(0x9d08) WB(SB[3]+0x6e90UL,0x0UL); /* mov bds:[0x6e90], 0x0 */
    KG_T(0x9d0d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9d10) ; /* nop  */
    KG_T(0x9d11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d12) PUSH16(0x9d15UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9d15:
    KG_T(0x9d15) { IP=0x9b71; return 1; } /* jmp 0x9b71 */
 L_9d18:
    KG_T(0x9d18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x9d1b) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9d1e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9d20) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9d21) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x9d24: L_9d24:
    KG_T(0x9d24) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9d27) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0x9d2c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9d30) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9d31) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d32) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x9d35) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x9d38) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9d39) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9d3a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9d3b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9d3c) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x9d3f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9d41) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x9d44) ; /* nop  */
    KG_T(0x9d45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d46) PUSH16(0x9d49UL); { IP=0xc744; return 1; } /* call 0xc744 */
  case 0x9d49:
    KG_T(0x9d49) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x9d4b:
    KG_T(0x9d4b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d4c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9d4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d50) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d52:
    KG_T(0x9d52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d55) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x9d58) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9d59) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f8UL))&0xffffUL); /* mov ax, wds:[0x59f8] */
    KG_T(0x9d5d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x59faUL))&0xffffUL); /* mov dx, wds:[0x59fa] */
    KG_T(0x9d61) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9d64) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x9d67) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a04UL))&0xffffUL); /* mov ax, wds:[0x5a04] */
    KG_T(0x9d6a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a06UL))&0xffffUL); /* mov dx, wds:[0x5a06] */
    KG_T(0x9d6e) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x9d71) WW(SB[3]+0x59f8UL,(R[0]&0xffffUL)); /* mov wds:[0x59f8], ax */
    KG_T(0x9d74) WW(SB[3]+0x59faUL,(R[2]&0xffffUL)); /* mov wds:[0x59fa], dx */
    KG_T(0x9d78) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x44d8UL))&0xffffUL); /* mov ax, wds:[0x44d8] */
    KG_T(0x9d7b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x44daUL))&0xffffUL); /* mov dx, wds:[0x44da] */
    KG_T(0x9d7f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9d81) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9d84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x44dcUL))&0xffffUL); /* mov ax, wds:[0x44dc] */
    KG_T(0x9d87) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9d89) ; /* nop  */
    KG_T(0x9d8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d8b) PUSH16(0x9d8eUL); { IP=0x833a; return 1; } /* call 0x833a */
  case 0x9d8e:
    KG_T(0x9d8e) WB(SB[3]+0x6e90UL,0x1UL); /* mov bds:[0x6e90], 0x1 */
    KG_T(0x9d93) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0x9d95) if (CF) { IP=0x9df5; return 1; } /* jcc 0x9df5 */
    KG_T(0x9d97) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
  case 0x9d9a:
    KG_T(0x9d9a) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0x9d9d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x84 */
    KG_T(0x9da1) if (!ZF) { IP=0x9db2; return 1; } /* jcc 0x9db2 */
    KG_T(0x9da3) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9da6) ; /* nop  */
    KG_T(0x9da7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9da8) PUSH16(0x9dabUL); { IP=0xb506; return 1; } /* call 0xb506 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9dab:
    KG_T(0x9dab) t=RW(SB[3]+0x59f8UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x59f8UL,u); /* sub wds:[0x59f8], 0x5 */
    KG_T(0x9db0) goto L_9ded; /* jmp 0x9ded */
  case 0x9db2:
    KG_T(0x9db2) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0x9db6) if (!ZF) goto L_9de5; /* jcc 0x9de5 */
    KG_T(0x9db8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f8UL))&0xffffUL); /* mov ax, wds:[0x59f8] */
    KG_T(0x9dbb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x59faUL))&0xffffUL); /* mov dx, wds:[0x59fa] */
    KG_T(0x9dbf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9dc1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9dc4) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9dc7) WW(SB[3]+0x59f8UL,(R[0]&0xffffUL)); /* mov wds:[0x59f8], ax */
    KG_T(0x9dca) WW(SB[3]+0x59faUL,(unsigned long)SR[0]); /* mov wds:[0x59fa], es */
    KG_T(0x9dce) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x9dd1) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9dd4) ; /* nop  */
    KG_T(0x9dd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dd6) PUSH16(0x9dd9UL); { IP=0xb506; return 1; } /* call 0xb506 */
  case 0x9dd9:
    KG_T(0x9dd9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9ddc) WW(SB[3]+0x59f8UL,(R[7]&0xffffUL)); /* mov wds:[0x59f8], di */
    KG_T(0x9de0) WW(SB[3]+0x59faUL,(R[0]&0xffffUL)); /* mov wds:[0x59fa], ax */
    KG_T(0x9de3) goto L_9ded; /* jmp 0x9ded */
 L_9de5:
    KG_T(0x9de5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9de8) ; /* nop  */
    KG_T(0x9de9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dea) PUSH16(0x9dedUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x9ded: L_9ded:
    KG_T(0x9ded) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9dee) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9df0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x9df3) if ((CF||ZF)) { IP=0x9d9a; return 1; } /* jcc 0x9d9a */
  case 0x9df5:
    KG_T(0x9df5) ; /* nop  */
    KG_T(0x9df6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9df7) PUSH16(0x9dfaUL); { IP=0x8342; return 1; } /* call 0x8342 */
  case 0x9dfa:
    KG_T(0x9dfa) WB(SB[3]+0x6e90UL,0x0UL); /* mov bds:[0x6e90], 0x0 */
    KG_T(0x9dff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x9e02) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0x9e05) WW(SB[3]+0x59f8UL,(R[0]&0xffffUL)); /* mov wds:[0x59f8], ax */
    KG_T(0x9e08) WW(SB[3]+0x59faUL,(R[2]&0xffffUL)); /* mov wds:[0x59fa], dx */
    KG_T(0x9e0c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9e0d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9e0e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e10) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9e11) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9e12:
    KG_T(0x9e12) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x65 */
    KG_T(0x9e14) if (CF) goto L_9e1e; /* jcc 0x9e1e */
    KG_T(0x9e16) t=(R[0]&0xffUL); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7a */
    KG_T(0x9e18) if ((!CF&&!ZF)) goto L_9e1e; /* jcc 0x9e1e */
    KG_T(0x9e1a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9e1c) goto L_9e20; /* jmp 0x9e20 */
 L_9e1e:
    KG_T(0x9e1e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9e20:
    KG_T(0x9e20) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9e22:
    KG_T(0x9e22) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e23) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9e25) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9e28) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e29) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9e2b) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x9e2f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9e32) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9e35) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9e37) ; /* nop  */
    KG_T(0x9e38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e39) PUSH16(0x9e3cUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x9e3c:
    KG_T(0x9e3c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9e3f) ; /* nop  */
    KG_T(0x9e40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e41) PUSH16(0x9e44UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9e44:
    KG_T(0x9e44) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9e48) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e4a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x9e4e) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e50) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9e54) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e56) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x9e5a) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e5c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9e60) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e62) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x9e66) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e68) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9e6c) if (ZF) goto L_9e75; /* jcc 0x9e75 */
    KG_T(0x9e6e) WB(SB[3]+0x63bfUL,0x0UL); /* mov bds:[0x63bf], 0x0 */
    KG_T(0x9e73) goto L_9e7a; /* jmp 0x9e7a */
 L_9e75:
    KG_T(0x9e75) WB(SB[3]+0x63bfUL,0x1UL); /* mov bds:[0x63bf], 0x1 */
 L_9e7a:
    KG_T(0x9e7a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9e7e) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e80) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x9e84) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e86) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9e8a) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e8c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x9e90) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e92) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9e96) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e98) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x9e9c) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9e9e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9ea2) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ea4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x9ea8) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9eaa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x9eae) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9eb0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9eb4) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9eb6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0x9eba) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ebc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x9ec0) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ec2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0x9ec6) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ec8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9ecc) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ece) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0x9ed2) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ed4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9ed8) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9eda) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0x9ede) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ee0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x9ee4) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ee6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x9eea) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9eec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9ef0) if (ZF) goto L_9ef9; /* jcc 0x9ef9 */
    KG_T(0x9ef2) WB(SB[3]+0x570cUL,0x1UL); /* mov bds:[0x570c], 0x1 */
    KG_T(0x9ef7) goto L_9efe; /* jmp 0x9efe */
 L_9ef9:
    KG_T(0x9ef9) WB(SB[3]+0x570cUL,0x0UL); /* mov bds:[0x570c], 0x0 */
 L_9efe:
    KG_T(0x9efe) t=RB(SB[3]+0x723cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723c], 0x1 */
    KG_T(0x9f03) if (ZF) goto L_9f08; /* jcc 0x9f08 */
    KG_T(0x9f05) goto L_9f9d; /* jmp 0x9f9d */
 L_9f08:
    KG_T(0x9f08) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9f0c) if (ZF) goto L_9f26; /* jcc 0x9f26 */
    KG_T(0x9f0e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x9f12) if (ZF) goto L_9f26; /* jcc 0x9f26 */
    KG_T(0x9f14) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x9f18) if (ZF) goto L_9f26; /* jcc 0x9f26 */
    KG_T(0x9f1a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x9f1e) if (ZF) goto L_9f26; /* jcc 0x9f26 */
    KG_T(0x9f20) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x9f24) if (!ZF) goto L_9f9d; /* jcc 0x9f9d */
 L_9f26:
    KG_T(0x9f26) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9f29) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9f2b) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x9f2e) if (ZF) goto L_9f88; /* jcc 0x9f88 */
    KG_T(0x9f30) if ((CF||ZF)) goto L_9f35; /* jcc 0x9f35 */
    KG_T(0x9f32) { IP=0xa004; return 1; } /* jmp 0xa004 */
 L_9f35:
    KG_T(0x9f35) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x9f37) if (ZF) goto L_9f48; /* jcc 0x9f48 */
    KG_T(0x9f39) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0x9f3b) if (ZF) goto L_9f58; /* jcc 0x9f58 */
    KG_T(0x9f3d) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x9f3f) if (ZF) goto L_9f68; /* jcc 0x9f68 */
    KG_T(0x9f41) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x9f43) if (ZF) goto L_9f78; /* jcc 0x9f78 */
    KG_T(0x9f45) { IP=0xa004; return 1; } /* jmp 0xa004 */
 L_9f48:
    KG_T(0x9f48) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0x9f4c) t=RW(SB[0]+0x26beUL); PUSH16(t); /* push wes:[0x26be] */
    KG_T(0x9f51) t=RW(SB[0]+0x26bcUL); PUSH16(t); /* push wes:[0x26bc] */
    KG_T(0x9f56) goto L_9f96; /* jmp 0x9f96 */
 L_9f58:
    KG_T(0x9f58) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0x9f5c) t=RW(SB[0]+0x26aeUL); PUSH16(t); /* push wes:[0x26ae] */
    KG_T(0x9f61) t=RW(SB[0]+0x26acUL); PUSH16(t); /* push wes:[0x26ac] */
    KG_T(0x9f66) goto L_9f96; /* jmp 0x9f96 */
 L_9f68:
    KG_T(0x9f68) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0x9f6c) t=RW(SB[0]+0x26b2UL); PUSH16(t); /* push wes:[0x26b2] */
    KG_T(0x9f71) t=RW(SB[0]+0x26b0UL); PUSH16(t); /* push wes:[0x26b0] */
    KG_T(0x9f76) goto L_9f96; /* jmp 0x9f96 */
 L_9f78:
    KG_T(0x9f78) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0x9f7c) t=RW(SB[0]+0x26baUL); PUSH16(t); /* push wes:[0x26ba] */
    KG_T(0x9f81) t=RW(SB[0]+0x26b8UL); PUSH16(t); /* push wes:[0x26b8] */
    KG_T(0x9f86) goto L_9f96; /* jmp 0x9f96 */
 L_9f88:
    KG_T(0x9f88) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0x9f8c) t=RW(SB[0]+0x26b6UL); PUSH16(t); /* push wes:[0x26b6] */
    KG_T(0x9f91) t=RW(SB[0]+0x26b4UL); PUSH16(t); /* push wes:[0x26b4] */
 L_9f96:
    KG_T(0x9f96) ; /* nop  */
    KG_T(0x9f97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f98) PUSH16(0x9f9bUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x9f9b:
    KG_T(0x9f9b) { IP=0xa004; return 1; } /* jmp 0xa004 */
 L_9f9d:
    KG_T(0x9f9d) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0x9fa2) if (ZF) { IP=0x9ffc; return 1; } /* jcc 0x9ffc */
    KG_T(0x9fa4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9fa8) if (!ZF) goto L_9fc2; /* jcc 0x9fc2 */
    KG_T(0x9faa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6677UL))&0xffUL); /* mov bl, bds:[0x6677] */
    KG_T(0x9fae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9fb0) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x9fb5) if (ZF) goto L_9fc2; /* jcc 0x9fc2 */
    KG_T(0x9fb7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9fb9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9fbb) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x9fc0) if (!ZF) goto L_9fe0; /* jcc 0x9fe0 */
 L_9fc2:
    KG_T(0x9fc2) t=RB(SB[3]+0x570cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x570c], 0x0 */
    KG_T(0x9fc7) if (!ZF) goto L_9fda; /* jcc 0x9fda */
    KG_T(0x9fc9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9fcd) if (ZF) goto L_9fda; /* jcc 0x9fda */
    KG_T(0x9fcf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9fd3) if (ZF) goto L_9fda; /* jcc 0x9fda */
    KG_T(0x9fd5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9fd8) goto L_9fe2; /* jmp 0x9fe2 */
 L_9fda:
    KG_T(0x9fda) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9fde) if (!ZF) { IP=0x9fe9; return 1; } /* jcc 0x9fe9 */
 L_9fe0:
    KG_T(0x9fe0) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_9fe2:
    KG_T(0x9fe2) ; /* nop  */
    KG_T(0x9fe3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fe4) PUSH16(0x9fe7UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9fe7:
    KG_T(0x9fe7) goto L_a004; /* jmp 0xa004 */
  case 0x9fe9:
    KG_T(0x9fe9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0x9fed) if (ZF) goto L_a004; /* jcc 0xa004 */
    KG_T(0x9fef) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0x9ff3) if (ZF) goto L_a004; /* jcc 0xa004 */
    KG_T(0x9ff5) t=RB(SB[3]+0x63f2UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f2], 0x0 */
    KG_T(0x9ffa) if (!ZF) goto L_a004; /* jcc 0xa004 */
  case 0x9ffc:
    KG_T(0x9ffc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9fff) ; /* nop  */
    KG_T(0xa000) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa001) PUSH16(0xa004UL); goto L_a00e; /* call 0xa00e */
  case 0xa004: L_a004:
    KG_T(0xa004) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa006) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa007) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa009) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa00a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa00e: L_a00e:
    KG_T(0xa00e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa00f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa011) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa014) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa015) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa019) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa01c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa01f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa023) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa026) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa028) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0xa02b) if (ZF) goto L_a08b; /* jcc 0xa08b */
    KG_T(0xa02d) if ((!CF&&!ZF)) goto L_a063; /* jcc 0xa063 */
    KG_T(0xa02f) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xa031) if (ZF) goto L_a06d; /* jcc 0xa06d */
    KG_T(0xa033) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa035) if (ZF) goto L_a08b; /* jcc 0xa08b */
    KG_T(0xa037) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa039) if (ZF) goto L_a0a2; /* jcc 0xa0a2 */
    KG_T(0xa03b) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa03d) if (SF!=OF) goto L_a063; /* jcc 0xa063 */
    KG_T(0xa03f) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa041) if ((ZF||(SF!=OF))) goto L_a08b; /* jcc 0xa08b */
    KG_T(0xa043) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa045) if (ZF) goto L_a0ab; /* jcc 0xa0ab */
    KG_T(0xa047) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xa049) if (SF!=OF) goto L_a063; /* jcc 0xa063 */
    KG_T(0xa04b) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa04d) if ((ZF||(SF!=OF))) goto L_a0ab; /* jcc 0xa0ab */
    KG_T(0xa04f) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xa051) if (ZF) goto L_a06d; /* jcc 0xa06d */
    KG_T(0xa053) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0xa055) if (ZF) goto L_a08b; /* jcc 0xa08b */
    KG_T(0xa057) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa059) if (ZF) goto L_a08b; /* jcc 0xa08b */
    KG_T(0xa05b) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa05d) if (ZF) goto L_a0a2; /* jcc 0xa0a2 */
    KG_T(0xa05f) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0xa061) if (ZF) goto L_a08b; /* jcc 0xa08b */
 L_a063:
    KG_T(0xa063) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa066) ; /* nop  */
    KG_T(0xa067) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa068) PUSH16(0xa06bUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa06b:
    KG_T(0xa06b) goto L_a0c2; /* jmp 0xa0c2 */
 L_a06d:
    KG_T(0xa06d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0xa070) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa071) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa072) ; /* nop  */
    KG_T(0xa073) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa074) PUSH16(0xa077UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xa077:
    KG_T(0xa077) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa07a) ; /* nop  */
    KG_T(0xa07b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa07c) PUSH16(0xa07fUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa07f:
    KG_T(0xa07f) R[0]=(R[0]&0xffff0000UL)|((0x271cUL)&0xffffUL); /* mov ax, 0x271c */
 L_a082:
    KG_T(0xa082) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa083) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa084) ; /* nop  */
    KG_T(0xa085) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa086) PUSH16(0xa089UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xa089:
    KG_T(0xa089) goto L_a0c2; /* jmp 0xa0c2 */
 L_a08b:
    KG_T(0xa08b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0xa08e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa08f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa090) ; /* nop  */
    KG_T(0xa091) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa092) PUSH16(0xa095UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xa095:
    KG_T(0xa095) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa098) ; /* nop  */
    KG_T(0xa099) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa09a) PUSH16(0xa09dUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa09d:
    KG_T(0xa09d) R[0]=(R[0]&0xffff0000UL)|((0x271eUL)&0xffffUL); /* mov ax, 0x271e */
    KG_T(0xa0a0) goto L_a082; /* jmp 0xa082 */
 L_a0a2:
    KG_T(0xa0a2) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0xa0a7) if (!ZF) goto L_a0c2; /* jcc 0xa0c2 */
    KG_T(0xa0a9) goto L_a063; /* jmp 0xa063 */
 L_a0ab:
    KG_T(0xa0ab) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa0ad) ; /* nop  */
    KG_T(0xa0ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0af) PUSH16(0xa0b2UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa0b2:
    KG_T(0xa0b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa0b5) ; /* nop  */
    KG_T(0xa0b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0b7) PUSH16(0xa0baUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa0ba:
    KG_T(0xa0ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa0bd) ; /* nop  */
    KG_T(0xa0be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0bf) PUSH16(0xa0c2UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa0c2: L_a0c2:
    KG_T(0xa0c2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa0c4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa0c5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa0c8:
    KG_T(0xa0c8) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa0ca) ; /* nop  */
    KG_T(0xa0cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0cc) PUSH16(0xa0cfUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa0cf:
    KG_T(0xa0cf) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0xa0d4) if (!ZF) goto L_a0ed; /* jcc 0xa0ed */
    KG_T(0xa0d6) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa0d8) ; /* nop  */
    KG_T(0xa0d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0da) PUSH16(0xa0ddUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa0dd:
    KG_T(0xa0dd) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa0df) ; /* nop  */
    KG_T(0xa0e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0e1) PUSH16(0xa0e4UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa0e4:
    KG_T(0xa0e4) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa0e6) ; /* nop  */
    KG_T(0xa0e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0e8) PUSH16(0xa0ebUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa0eb:
    KG_T(0xa0eb) goto L_a0f7; /* jmp 0xa0f7 */
 L_a0ed:
    KG_T(0xa0ed) R[0]=(R[0]&0xffff0000UL)|((0x2720UL)&0xffffUL); /* mov ax, 0x2720 */
    KG_T(0xa0f0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa0f1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa0f2) ; /* nop  */
    KG_T(0xa0f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0f4) PUSH16(0xa0f7UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xa0f7: L_a0f7:
    KG_T(0xa0f7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa0f8:
    KG_T(0xa0f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa0f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa0fb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa0fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa0ff) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa100) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa101) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa103) WB(SB[3]+0x570cUL,0x0UL); /* mov bds:[0x570c], 0x0 */
    KG_T(0xa108) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa10a) ; /* nop  */
    KG_T(0xa10b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa10c) PUSH16(0xa10fUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa10f:
    KG_T(0xa10f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa112) ; /* nop  */
    KG_T(0xa113) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa114) PUSH16(0xa117UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa117:
    KG_T(0xa117) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0xa11c) if (!ZF) goto L_a12f; /* jcc 0xa12f */
    KG_T(0xa11e) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa120) ; /* nop  */
    KG_T(0xa121) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa122) PUSH16(0xa125UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa125:
    KG_T(0xa125) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa127) ; /* nop  */
    KG_T(0xa128) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa129) PUSH16(0xa12cUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa12c:
    KG_T(0xa12c) { IP=0xa1f8; return 1; } /* jmp 0xa1f8 */
 L_a12f:
    KG_T(0xa12f) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0xa132) if (ZF) goto L_a14a; /* jcc 0xa14a */
    KG_T(0xa134) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xa137) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0xa13a) if (!ZF) goto L_a14f; /* jcc 0xa14f */
 L_a13c:
    KG_T(0xa13c) ; /* nop  */
    KG_T(0xa13d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa13e) PUSH16(0xa141UL); { IP=0xa480; return 1; } /* call 0xa480 */
  case 0xa141:
    KG_T(0xa141) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa143) if (ZF) goto L_a14f; /* jcc 0xa14f */
    KG_T(0xa145) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0xa147) { IP=0xa1fa; return 1; } /* jmp 0xa1fa */
 L_a14a:
    KG_T(0xa14a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xa14d) goto L_a13c; /* jmp 0xa13c */
 L_a14f:
    KG_T(0xa14f) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_a151:
    KG_T(0xa151) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa152) ; /* nop  */
    KG_T(0xa153) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa154) PUSH16(0xa157UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa157:
    KG_T(0xa157) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa159) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0xa15c) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa15e) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0xa162) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa164) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0xa167) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa169) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0xa16c) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa16e) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0xa171) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa173) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xa176) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa178) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xa17b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa17d) ; /* nop  */
    KG_T(0xa17e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa17f) PUSH16(0xa182UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa182:
    KG_T(0xa182) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xa185) ; /* nop  */
    KG_T(0xa186) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa187) PUSH16(0xa18aUL); { IP=0x8212; return 1; } /* call 0x8212 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa18a:
    KG_T(0xa18a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa18c) if (!ZF) goto L_a1f8; /* jcc 0xa1f8 */
    KG_T(0xa18e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0xa192) if (ZF) goto L_a19a; /* jcc 0xa19a */
    KG_T(0xa194) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0xa198) if (!ZF) goto L_a19c; /* jcc 0xa19c */
 L_a19a:
    KG_T(0xa19a) goto L_a1f8; /* jmp 0xa1f8 */
 L_a19c:
    KG_T(0xa19c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xa19f) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0xa1a2) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1a4) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0xa1a7) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1a9) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0xa1ac) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1ae) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0xa1b1) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1b3) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0xa1b6) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1b8) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xa1bb) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1bd) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0xa1c0) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1c2) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0xa1c5) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1c7) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0xa1ca) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1cc) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0xa1cf) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1d1) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0xa1d4) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1d6) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0xa1d9) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1db) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0xa1de) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1e0) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0xa1e3) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1e5) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0xa1e8) if (ZF) goto L_a1ef; /* jcc 0xa1ef */
    KG_T(0xa1ea) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0xa1ed) if (!ZF) goto L_a1ff; /* jcc 0xa1ff */
 L_a1ef:
    KG_T(0xa1ef) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa1f1) ; /* nop  */
    KG_T(0xa1f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1f3) PUSH16(0xa1f6UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa1f6:
    KG_T(0xa1f6) goto L_a1ff; /* jmp 0xa1ff */
  case 0xa1f8: L_a1f8:
    KG_T(0xa1f8) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
  case 0xa1fa:
    KG_T(0xa1fa) ; /* nop  */
    KG_T(0xa1fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1fc) PUSH16(0xa1ffUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa1ff: L_a1ff:
    KG_T(0xa1ff) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa201) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa202) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa203) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa205) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa206) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa208:
    KG_T(0xa208) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa209) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa20b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa20e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa20f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa210) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa211) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa213) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov si, wds:[0x5714] */
    KG_T(0xa217) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a18] */
    KG_T(0xa21b) t=RB(SB[3]+0x5a1cUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x4 */
    KG_T(0xa220) if (ZF) goto L_a229; /* jcc 0xa229 */
    KG_T(0xa222) t=RB(SB[3]+0x5a1cUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x5 */
    KG_T(0xa227) if (!ZF) goto L_a232; /* jcc 0xa232 */
 L_a229:
    KG_T(0xa229) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa22c) if (!ZF) goto L_a232; /* jcc 0xa232 */
    KG_T(0xa22e) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0xa230) goto L_a234; /* jmp 0xa234 */
 L_a232:
    KG_T(0xa232) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_a234:
    KG_T(0xa234) ; /* nop  */
    KG_T(0xa235) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa236) PUSH16(0xa239UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa239:
    KG_T(0xa239) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa23c) ; /* nop  */
    KG_T(0xa23d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa23e) PUSH16(0xa241UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa241:
    KG_T(0xa241) t=RB(SB[3]+0x723cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723c], 0x1 */
    KG_T(0xa246) if (!ZF) goto L_a250; /* jcc 0xa250 */
    KG_T(0xa248) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa24b) if (!ZF) goto L_a250; /* jcc 0xa250 */
    KG_T(0xa24d) goto L_a2f3; /* jmp 0xa2f3 */
 L_a250:
    KG_T(0xa250) u=(RB(SB[3]+((R[7]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x33b3], 0x4 */
    KG_T(0xa255) if (!ZF) goto L_a25c; /* jcc 0xa25c */
    KG_T(0xa257) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0xa25a) if (!ZF) goto L_a270; /* jcc 0xa270 */
 L_a25c:
    KG_T(0xa25c) t=RB(SB[3]+0x59f4UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59f4], 0x2 */
    KG_T(0xa261) if (!ZF) goto L_a266; /* jcc 0xa266 */
    KG_T(0xa263) goto L_a2f3; /* jmp 0xa2f3 */
 L_a266:
    KG_T(0xa266) t=RB(SB[3]+0x59f4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59f4], 0x0 */
    KG_T(0xa26b) if (!ZF) goto L_a270; /* jcc 0xa270 */
    KG_T(0xa26d) goto L_a2f3; /* jmp 0xa2f3 */
 L_a270:
    KG_T(0xa270) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0xa275) if (!ZF) goto L_a28c; /* jcc 0xa28c */
    KG_T(0xa277) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa279) if ((!ZF&&(SF==OF))) goto L_a27e; /* jcc 0xa27e */
    KG_T(0xa27b) goto L_a306; /* jmp 0xa306 */
 L_a27e:
    KG_T(0xa27e) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0xa280) ; /* nop  */
    KG_T(0xa281) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa282) PUSH16(0xa285UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa285:
    KG_T(0xa285) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xa286) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa288) if ((!ZF&&(SF==OF))) goto L_a27e; /* jcc 0xa27e */
    KG_T(0xa28a) goto L_a306; /* jmp 0xa306 */
 L_a28c:
    KG_T(0xa28c) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa28f) if ((!ZF&&(SF==OF))) goto L_a2ea; /* jcc 0xa2ea */
    KG_T(0xa291) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0xa296) if (!ZF) goto L_a2a3; /* jcc 0xa2a3 */
    KG_T(0xa298) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa29a) ; /* nop  */
    KG_T(0xa29b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa29c) PUSH16(0xa29fUL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xa29f:
    KG_T(0xa29f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa2a1) if (!ZF) goto L_a2ea; /* jcc 0xa2ea */
 L_a2a3:
    KG_T(0xa2a3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6677UL))&0xffUL); /* mov bl, bds:[0x6677] */
    KG_T(0xa2a7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa2a9) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0xa2ae) if (ZF) goto L_a2cb; /* jcc 0xa2cb */
    KG_T(0xa2b0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xa2b2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa2b4) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0xa2b9) if (ZF) goto L_a2cb; /* jcc 0xa2cb */
    KG_T(0xa2bb) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0xa2bf) t=RW(SB[0]+0x26f6UL); PUSH16(t); /* push wes:[0x26f6] */
    KG_T(0xa2c4) t=RW(SB[0]+0x26f4UL); PUSH16(t); /* push wes:[0x26f4] */
    KG_T(0xa2c9) goto L_a301; /* jmp 0xa301 */
 L_a2cb:
    KG_T(0xa2cb) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0xa2cf) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0xa2d3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa2d5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xa2d8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa2db) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xa2de) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xa2e1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa2e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa2e3) ; /* nop  */
    KG_T(0xa2e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2e5) PUSH16(0xa2e8UL); { IP=0xb830; return 1; } /* call 0xb830 */
  case 0xa2e8:
    KG_T(0xa2e8) goto L_a306; /* jmp 0xa306 */
 L_a2ea:
    KG_T(0xa2ea) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0xa2ec) ; /* nop  */
    KG_T(0xa2ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2ee) PUSH16(0xa2f1UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa2f1:
    KG_T(0xa2f1) goto L_a306; /* jmp 0xa306 */
 L_a2f3:
    KG_T(0xa2f3) LSEG(0,RW(SB[3]+0x3536UL)); /* mov es, wds:[0x3536] */
    KG_T(0xa2f7) t=RW(SB[0]+0x26b2UL); PUSH16(t); /* push wes:[0x26b2] */
    KG_T(0xa2fc) t=RW(SB[0]+0x26b0UL); PUSH16(t); /* push wes:[0x26b0] */
 L_a301:
    KG_T(0xa301) ; /* nop  */
    KG_T(0xa302) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa303) PUSH16(0xa306UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xa306: L_a306:
    KG_T(0xa306) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa308) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa309) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa30a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa30c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa30d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa310:
    KG_T(0xa310) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa311) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa313) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa316) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa317) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa318) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa319) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0xa31d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0xa322) ; /* nop  */
    KG_T(0xa323) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa324) PUSH16(0xa327UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa327:
    KG_T(0xa327) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa329) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0xa32e) ; /* nop  */
    KG_T(0xa32f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa330) PUSH16(0xa333UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa333:
    KG_T(0xa333) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa335) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0xa338) if (ZF) goto L_a353; /* jcc 0xa353 */
    KG_T(0xa33a) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0xa33d) if (ZF) goto L_a353; /* jcc 0xa353 */
    KG_T(0xa33f) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0xa342) if (ZF) goto L_a353; /* jcc 0xa353 */
    KG_T(0xa344) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0xa347) if (ZF) goto L_a353; /* jcc 0xa353 */
    KG_T(0xa349) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0xa34c) if (ZF) goto L_a353; /* jcc 0xa353 */
    KG_T(0xa34e) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0xa351) if (!ZF) { IP=0xa37a; return 1; } /* jcc 0xa37a */
 L_a353:
    KG_T(0xa353) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0xa357) if (ZF) { IP=0xa376; return 1; } /* jcc 0xa376 */
    KG_T(0xa359) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0xa35d) if (ZF) { IP=0xa376; return 1; } /* jcc 0xa376 */
    KG_T(0xa35f) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0xa363) if (ZF) { IP=0xa376; return 1; } /* jcc 0xa376 */
    KG_T(0xa365) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xa368) ; /* nop  */
    KG_T(0xa369) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa36a) PUSH16(0xa36dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa36d:
    KG_T(0xa36d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa36f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0xa374) { IP=0xa37a; return 1; } /* jmp 0xa37a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa376:
    KG_T(0xa376) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0xa37a:
    KG_T(0xa37a) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0xa37d) if (ZF) goto L_a3bd; /* jcc 0xa3bd */
    KG_T(0xa37f) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0xa382) if (ZF) goto L_a3bd; /* jcc 0xa3bd */
    KG_T(0xa384) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xa387) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0xa38a) if (ZF) goto L_a3b8; /* jcc 0xa3b8 */
    KG_T(0xa38c) if ((!CF&&!ZF)) goto L_a3bd; /* jcc 0xa3bd */
    KG_T(0xa38e) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0xa390) if (ZF) goto L_a3a4; /* jcc 0xa3a4 */
    KG_T(0xa392) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa394) if (ZF) goto L_a3a9; /* jcc 0xa3a9 */
    KG_T(0xa396) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa398) if (ZF) goto L_a3ae; /* jcc 0xa3ae */
    KG_T(0xa39a) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0xa39c) if (ZF) goto L_a3b3; /* jcc 0xa3b3 */
    KG_T(0xa39e) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa3a0) if (ZF) goto L_a3a9; /* jcc 0xa3a9 */
    KG_T(0xa3a2) goto L_a3bd; /* jmp 0xa3bd */
 L_a3a4:
    KG_T(0xa3a4) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0xa3a7) goto L_a3bb; /* jmp 0xa3bb */
 L_a3a9:
    KG_T(0xa3a9) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0xa3ac) goto L_a3bb; /* jmp 0xa3bb */
 L_a3ae:
    KG_T(0xa3ae) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0xa3b1) goto L_a3bb; /* jmp 0xa3bb */
 L_a3b3:
    KG_T(0xa3b3) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0xa3b6) goto L_a3bb; /* jmp 0xa3bb */
 L_a3b8:
    KG_T(0xa3b8) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_a3bb:
    KG_T(0xa3bb) if (ZF) goto L_a3c1; /* jcc 0xa3c1 */
 L_a3bd:
    KG_T(0xa3bd) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_a3c1:
    KG_T(0xa3c1) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa3c5) if (ZF) goto L_a3d9; /* jcc 0xa3d9 */
    KG_T(0xa3c7) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0xa3ca) if (ZF) goto L_a3d5; /* jcc 0xa3d5 */
    KG_T(0xa3cc) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0xa3ce) if (ZF) goto L_a3d5; /* jcc 0xa3d5 */
    KG_T(0xa3d0) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0xa3d3) if (!ZF) goto L_a3d9; /* jcc 0xa3d9 */
 L_a3d5:
    KG_T(0xa3d5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_a3d9:
    KG_T(0xa3d9) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa3dd) if (!ZF) goto L_a3e7; /* jcc 0xa3e7 */
    KG_T(0xa3df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa3e2) ; /* nop  */
    KG_T(0xa3e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3e4) PUSH16(0xa3e7UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa3e7: L_a3e7:
    KG_T(0xa3e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0xa3ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa3eb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa3ec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa3ee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa3ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa3f0:
    KG_T(0xa3f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa3f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa3f3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa3f6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa3f7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa3f9) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa3fd) u=(RW(SB[3]+0x5a18UL)+1)&0xffffUL; WW(SB[3]+0x5a18UL,u); /* inc wds:[0x5a18] */
    KG_T(0xa401) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa404) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa407) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0xa409) if (ZF) goto L_a413; /* jcc 0xa413 */
    KG_T(0xa40b) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0xa40d) if (ZF) goto L_a413; /* jcc 0xa413 */
    KG_T(0xa40f) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0xa411) if (!ZF) goto L_a41b; /* jcc 0xa41b */
 L_a413:
    KG_T(0xa413) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa416) ; /* nop  */
    KG_T(0xa417) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa418) PUSH16(0xa41bUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa41b: L_a41b:
    KG_T(0xa41b) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa41f) u=(RW(SB[3]+0x5a18UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a18UL,u); /* inc wds:[0x5a18] */
    KG_T(0xa423) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa426) ; /* nop  */
    KG_T(0xa427) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa428) PUSH16(0xa42bUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa42b:
    KG_T(0xa42b) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa42f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa432) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa435) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0xa437) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa439) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0xa43b) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa43d) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0xa43f) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa441) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa443) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa445) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0xa447) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa449) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0xa44b) if (ZF) goto L_a46b; /* jcc 0xa46b */
    KG_T(0xa44d) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0xa44f) if (ZF) goto L_a459; /* jcc 0xa459 */
    KG_T(0xa451) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa453) if (ZF) goto L_a459; /* jcc 0xa459 */
    KG_T(0xa455) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0xa457) if (!ZF) goto L_a461; /* jcc 0xa461 */
 L_a459:
    KG_T(0xa459) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa45c) ; /* nop  */
    KG_T(0xa45d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa45e) PUSH16(0xa461UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xa461: L_a461:
    KG_T(0xa461) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa464) ; /* nop  */
    KG_T(0xa465) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa466) PUSH16(0xa469UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa469:
    KG_T(0xa469) goto L_a472; /* jmp 0xa472 */
 L_a46b:
    KG_T(0xa46b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa46d) ; /* nop  */
    KG_T(0xa46e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa46f) PUSH16(0xa472UL); { IP=0x9e22; return 1; } /* call 0x9e22 */
  case 0xa472: L_a472:
    KG_T(0xa472) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa474) ; /* nop  */
    KG_T(0xa475) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa476) PUSH16(0xa479UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa479:
    KG_T(0xa479) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa47b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa47c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa47e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa47f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa480:
    KG_T(0xa480) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa481) ; /* nop  */
    KG_T(0xa482) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa483) PUSH16(0xa486UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa486:
    KG_T(0xa486) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa488) if (!ZF) goto L_a4ad; /* jcc 0xa4ad */
    KG_T(0xa48a) ; /* nop  */
    KG_T(0xa48b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa48c) PUSH16(0xa48fUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa48f:
    KG_T(0xa48f) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa491) if (ZF) goto L_a498; /* jcc 0xa498 */
    KG_T(0xa493) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa496) goto L_a4d4; /* jmp 0xa4d4 */
 L_a498:
    KG_T(0xa498) ; /* nop  */
    KG_T(0xa499) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa49a) PUSH16(0xa49dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa49d:
    KG_T(0xa49d) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa49f) if (ZF) goto L_a498; /* jcc 0xa498 */
    KG_T(0xa4a1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa4a4) ; /* nop  */
    KG_T(0xa4a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4a6) PUSH16(0xa4a9UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa4a9: L_a4a9:
    KG_T(0xa4a9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa4ab) goto L_a4db; /* jmp 0xa4db */
 L_a4ad:
    KG_T(0xa4ad) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_a4b0:
    KG_T(0xa4b0) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa4b1) ; /* nop  */
    KG_T(0xa4b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4b3) PUSH16(0xa4b6UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa4b6:
    KG_T(0xa4b6) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa4b8) if (!ZF) goto L_a4c4; /* jcc 0xa4c4 */
    KG_T(0xa4ba) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa4bb) ; /* nop  */
    KG_T(0xa4bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4bd) PUSH16(0xa4c0UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa4c0:
    KG_T(0xa4c0) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0xa4c2) if (ZF) goto L_a4b0; /* jcc 0xa4b0 */
 L_a4c4:
    KG_T(0xa4c4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa4c7) ; /* nop  */
    KG_T(0xa4c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4c9) PUSH16(0xa4ccUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa4cc:
    KG_T(0xa4cc) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xa4cd) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0xa4d0) if ((!ZF&&(SF==OF))) goto L_a4a9; /* jcc 0xa4a9 */
    KG_T(0xa4d2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_a4d4:
    KG_T(0xa4d4) ; /* nop  */
    KG_T(0xa4d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4d6) PUSH16(0xa4d9UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa4d9:
    KG_T(0xa4d9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a4db:
    KG_T(0xa4db) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa4dc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa4de:
    KG_T(0xa4de) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa4e1) ; /* nop  */
    KG_T(0xa4e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4e3) PUSH16(0xa4e6UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa4e6:
    KG_T(0xa4e6) t=RB(SB[3]+0x6689UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6689], 0x1 */
    KG_T(0xa4eb) if (!ZF) goto L_a4f9; /* jcc 0xa4f9 */
    KG_T(0xa4ed) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa4f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa4f4) ; /* nop  */
    KG_T(0xa4f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4f6) PUSH16(0xa4f9UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa4f9: L_a4f9:
    KG_T(0xa4f9) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0xa4fb) ; /* nop  */
    KG_T(0xa4fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4fd) PUSH16(0xa500UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa500:
    KG_T(0xa500) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa502) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa504:
    KG_T(0xa504) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa507) ; /* nop  */
    KG_T(0xa508) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa509) PUSH16(0xa50cUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa50c:
    KG_T(0xa50c) WW(SB[3]+0x7236UL,0x0UL); /* mov wds:[0x7236], 0x0 */
    KG_T(0xa512) t=RB(SB[3]+0x6678UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6678], 0x0 */
    KG_T(0xa517) if (ZF) { IP=0xa565; return 1; } /* jcc 0xa565 */
    KG_T(0xa519) t=RB(SB[3]+0x6678UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6678], 0x2 */
    KG_T(0xa51e) if (!ZF) { IP=0xa537; return 1; } /* jcc 0xa537 */
    KG_T(0xa520) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0xa524) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0xa528) t=RW(SB[3]+0x5716UL); PUSH16(t); /* push wds:[0x5716] */
    KG_T(0xa52c) t=RW(SB[3]+0x5714UL); PUSH16(t); /* push wds:[0x5714] */
    KG_T(0xa530) ; /* nop  */
    KG_T(0xa531) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa532) PUSH16(0xa535UL); { IP=0xadc6; return 1; } /* call 0xadc6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa535:
    KG_T(0xa535) goto L_a57a; /* jmp 0xa57a */
  case 0xa537:
    KG_T(0xa537) R[0]=(R[0]&0xffff0000UL)|((0x2722UL)&0xffffUL); /* mov ax, 0x2722 */
    KG_T(0xa53a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa53b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa53c) ; /* nop  */
    KG_T(0xa53d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa53e) PUSH16(0xa541UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xa541:
    KG_T(0xa541) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa544) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0xa548) if (CF) goto L_a57a; /* jcc 0xa57a */
 L_a54a:
    KG_T(0xa54a) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa54e) u=(RW(SB[3]+0x5a18UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a18UL,u); /* inc wds:[0x5a18] */
    KG_T(0xa552) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa555) ; /* nop  */
    KG_T(0xa556) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa557) PUSH16(0xa55aUL); { IP=0xa7b6; return 1; } /* call 0xa7b6 */
  case 0xa55a:
    KG_T(0xa55a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa55d) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0xa561) if (!CF) goto L_a54a; /* jcc 0xa54a */
    KG_T(0xa563) goto L_a57a; /* jmp 0xa57a */
  case 0xa565:
    KG_T(0xa565) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0xa569) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0xa56d) t=RW(SB[3]+0x5716UL); PUSH16(t); /* push wds:[0x5716] */
    KG_T(0xa571) t=RW(SB[3]+0x5714UL); PUSH16(t); /* push wds:[0x5714] */
    KG_T(0xa575) ; /* nop  */
    KG_T(0xa576) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa577) PUSH16(0xa57aUL); { IP=0xa88c; return 1; } /* call 0xa88c */
  case 0xa57a: L_a57a:
    KG_T(0xa57a) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa57e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa581) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa583) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0xa587) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xa589) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xa58b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xa58d) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xa58f) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xa591) ; /* nop  */
    KG_T(0xa592) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa593) PUSH16(0xa596UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa596:
    KG_T(0xa596) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa598) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa59a: L_a59a:
    KG_T(0xa59a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa59b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa59d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa59e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xa5a1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_a5a4:
    KG_T(0xa5a4) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0xa5a6) if (CF) goto L_a5bb; /* jcc 0xa5bb */
    KG_T(0xa5a8) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa5ab) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xa5ad) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xa5ae) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xa5b2) if (!ZF) goto L_a5a4; /* jcc 0xa5a4 */
    KG_T(0xa5b4) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xa5b7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xa5b9) goto L_a5be; /* jmp 0xa5be */
 L_a5bb:
    KG_T(0xa5bb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa5bd) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_a5be:
    KG_T(0xa5be) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa5bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa5c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa5c2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa5c6:
    KG_T(0xa5c6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa5c7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa5c9) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0xa5cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5cd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa5ce) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa5d1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa5d4) ; /* nop  */
    KG_T(0xa5d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5d6) PUSH16(0xa5d9UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa5d9:
    KG_T(0xa5d9) t=RB(SB[3]+0x6678UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6678], 0x0 */
    KG_T(0xa5de) if (ZF) goto L_a5e3; /* jcc 0xa5e3 */
    KG_T(0xa5e0) { IP=0xa76a; return 1; } /* jmp 0xa76a */
 L_a5e3:
    KG_T(0xa5e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa5e6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0xa5ea) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xa5ed) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xa5f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa5f3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xa5f7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xa5fa) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xa5fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xa600) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa601) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa602) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xa605) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa606) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa607) ; /* nop  */
    KG_T(0xa608) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa609) PUSH16(0xa60cUL); { IP=0xa7b0; return 1; } /* call 0xa7b0 */
  case 0xa60c:
    KG_T(0xa60c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa60f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa611) if (ZF) goto L_a657; /* jcc 0xa657 */
    KG_T(0xa613) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0xa616) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xa61a) if (!ZF) goto L_a64c; /* jcc 0xa64c */
    KG_T(0xa61c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xa61f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xa622) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0xa624) if (!ZF) goto L_a631; /* jcc 0xa631 */
    KG_T(0xa626) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0xa629) if (!ZF) goto L_a631; /* jcc 0xa631 */
    KG_T(0xa62b) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0xa62f) goto L_a64c; /* jmp 0xa64c */
 L_a631:
    KG_T(0xa631) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa632) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa633) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0xa636) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa637) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0xa63a) ; /* nop  */
    KG_T(0xa63b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa63c) PUSH16(0xa63fUL); goto L_a59a; /* call 0xa59a */
  case 0xa63f:
    KG_T(0xa63f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xa641) if (ZF) goto L_a647; /* jcc 0xa647 */
    KG_T(0xa643) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa645) goto L_a649; /* jmp 0xa649 */
 L_a647:
    KG_T(0xa647) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a649:
    KG_T(0xa649) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_a64c:
    KG_T(0xa64c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa64f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0xa652) ; /* nop  */
    KG_T(0xa653) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa654) PUSH16(0xa657UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa657: L_a657:
    KG_T(0xa657) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa65b) if (ZF) goto L_a680; /* jcc 0xa680 */
    KG_T(0xa65d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xa660) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa661) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa662) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xa665) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa666) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa667) R[0]=(R[0]&0xffff0000UL)|((0x5ce6UL)&0xffffUL); /* mov ax, 0x5ce6 */
    KG_T(0xa66a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa66b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa66c) R[0]=(R[0]&0xffff0000UL)|((0x63f6UL)&0xffffUL); /* mov ax, 0x63f6 */
    KG_T(0xa66f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa670) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa671) ; /* nop  */
    KG_T(0xa672) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa673) PUSH16(0xa676UL); { IP=0xb974; return 1; } /* call 0xb974 */
  case 0xa676:
    KG_T(0xa676) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa678) if (ZF) goto L_a680; /* jcc 0xa680 */
    KG_T(0xa67a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xa67e) goto L_a684; /* jmp 0xa684 */
 L_a680:
    KG_T(0xa680) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_a684:
    KG_T(0xa684) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa688) if (ZF) goto L_a69d; /* jcc 0xa69d */
 L_a68a:
    KG_T(0xa68a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa68d) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xa690) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0xa694) if (!CF) goto L_a69d; /* jcc 0xa69d */
    KG_T(0xa696) ; /* nop  */
    KG_T(0xa697) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa698) PUSH16(0xa69bUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa69b:
    KG_T(0xa69b) goto L_a68a; /* jmp 0xa68a */
 L_a69d:
    KG_T(0xa69d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa6a1) if (ZF) goto L_a6bc; /* jcc 0xa6bc */
    KG_T(0xa6a3) ; /* nop  */
    KG_T(0xa6a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6a5) PUSH16(0xa6a8UL); { IP=0x9d52; return 1; } /* call 0x9d52 */
  case 0xa6a8: L_a6a8:
    KG_T(0xa6a8) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa6ac) if (!ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa6ae) { IP=0xa78c; return 1; } /* jmp 0xa78c */
 L_a6b1:
    KG_T(0xa6b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa6b4) ; /* nop  */
    KG_T(0xa6b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6b6) PUSH16(0xa6b9UL); { IP=0xabc0; return 1; } /* call 0xabc0 */
  case 0xa6b9:
    KG_T(0xa6b9) { IP=0xa78c; return 1; } /* jmp 0xa78c */
 L_a6bc:
    KG_T(0xa6bc) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xa6bf) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0xa6c2) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0xa6c5) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0xa6c8) ; /* nop  */
    KG_T(0xa6c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6ca) PUSH16(0xa6cdUL); { IP=0xa7e0; return 1; } /* call 0xa7e0 */
  case 0xa6cd:
    KG_T(0xa6cd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa6cf) if (!ZF) goto L_a6a8; /* jcc 0xa6a8 */
    KG_T(0xa6d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa6d4) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0xa6d7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xa6da) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xa6dc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xa6df) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xa6e1) ; /* nop  */
    KG_T(0xa6e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6e3) PUSH16(0xa6e6UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa6e6:
    KG_T(0xa6e6) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xa6e9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xa6ed) if (!ZF) { IP=0xa711; return 1; } /* jcc 0xa711 */
  case 0xa6ef:
    KG_T(0xa6ef) LSEG(0,RW(SB[3]+0x3538UL)); /* mov es, wds:[0x3538] */
    KG_T(0xa6f3) t=RW(SB[0]+0x267aUL); PUSH16(t); /* push wes:[0x267a] */
    KG_T(0xa6f8) t=RW(SB[0]+0x2678UL); PUSH16(t); /* push wes:[0x2678] */
    KG_T(0xa6fd) ; /* nop  */
    KG_T(0xa6fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6ff) PUSH16(0xa702UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xa702:
    KG_T(0xa702) ; /* nop  */
    KG_T(0xa703) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa704) PUSH16(0xa707UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa707:
    KG_T(0xa707) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xa70a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa70b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xa70f) if (ZF) { IP=0xa6ef; return 1; } /* jcc 0xa6ef */
  case 0xa711:
    KG_T(0xa711) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xa715) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0xa719) if (ZF) goto L_a732; /* jcc 0xa732 */
    KG_T(0xa71b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_a71e:
    KG_T(0xa71e) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0xa721) if (CF) goto L_a732; /* jcc 0xa732 */
    KG_T(0xa723) ; /* nop  */
    KG_T(0xa724) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa725) PUSH16(0xa728UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa728:
    KG_T(0xa728) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xa72c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0xa730) if (!ZF) goto L_a71e; /* jcc 0xa71e */
 L_a732:
    KG_T(0xa732) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa735) ; /* nop  */
    KG_T(0xa736) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa737) PUSH16(0xa73aUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa73a:
    KG_T(0xa73a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xa73d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa73e) t=RW(SB[3]+0x5716UL); PUSH16(t); /* push wds:[0x5716] */
    KG_T(0xa742) t=RW(SB[3]+0x5714UL); PUSH16(t); /* push wds:[0x5714] */
    KG_T(0xa746) ; /* nop  */
    KG_T(0xa747) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa748) PUSH16(0xa74bUL); goto L_a88c; /* call 0xa88c */
  case 0xa74b:
    KG_T(0xa74b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa74e) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0xa751) if ((!CF&&!ZF)) goto L_a756; /* jcc 0xa756 */
    KG_T(0xa753) { IP=0xa6a8; return 1; } /* jmp 0xa6a8 */
 L_a756:
    KG_T(0xa756) ; /* nop  */
    KG_T(0xa757) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa758) PUSH16(0xa75bUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa75b:
    KG_T(0xa75b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa75e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xa762) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa764) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xa767) { IP=0xa6e6; return 1; } /* jmp 0xa6e6 */
  case 0xa76a:
    KG_T(0xa76a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa76d) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0xa771) if (CF) goto L_a78c; /* jcc 0xa78c */
 L_a773:
    KG_T(0xa773) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa777) u=(RW(SB[3]+0x5a18UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a18UL,u); /* inc wds:[0x5a18] */
    KG_T(0xa77b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa77e) ; /* nop  */
    KG_T(0xa77f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa780) PUSH16(0xa783UL); goto L_a7b6; /* call 0xa7b6 */
  case 0xa783:
    KG_T(0xa783) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa786) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0xa78a) if (!CF) goto L_a773; /* jcc 0xa773 */
  case 0xa78c: L_a78c:
    KG_T(0xa78c) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0xa790) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa793) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa795) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0xa799) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xa79b) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xa79d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xa79f) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xa7a1) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xa7a3) ; /* nop  */
    KG_T(0xa7a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7a5) PUSH16(0xa7a8UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xa7a8:
    KG_T(0xa7a8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa7aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa7ab) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa7ad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa7ae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa7b0: L_a7b0:
    KG_T(0xa7b0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa7b2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa7b6: L_a7b6:
    KG_T(0xa7b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa7b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa7b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7ba) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa7bc) if (!ZF) goto L_a7d3; /* jcc 0xa7d3 */
    KG_T(0xa7be) LSEG(0,RW(SB[3]+0x3538UL)); /* mov es, wds:[0x3538] */
    KG_T(0xa7c2) t=RW(SB[0]+0x267aUL); PUSH16(t); /* push wes:[0x267a] */
    KG_T(0xa7c7) t=RW(SB[0]+0x2678UL); PUSH16(t); /* push wes:[0x2678] */
    KG_T(0xa7cc) ; /* nop  */
    KG_T(0xa7cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7ce) PUSH16(0xa7d1UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xa7d1:
    KG_T(0xa7d1) goto L_a7db; /* jmp 0xa7db */
 L_a7d3:
    KG_T(0xa7d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa7d6) ; /* nop  */
    KG_T(0xa7d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7d8) PUSH16(0xa7dbUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xa7db: L_a7db:
    KG_T(0xa7db) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa7dd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa7de) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa7e0:
    KG_T(0xa7e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa7e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa7e3) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa7e6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa7e7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa7e8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa7eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa7ee) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa7f1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa7f3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa7f6) WB(SB[3]+0x6639UL,0x0UL); /* mov bds:[0x6639], 0x0 */
    KG_T(0xa7fb) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa7fd) if ((!CF&&!ZF)) goto L_a831; /* jcc 0xa831 */
    KG_T(0xa7ff) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_a802:
    KG_T(0xa802) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa805) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa808) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa80a) ; /* nop  */
    KG_T(0xa80b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa80c) PUSH16(0xa80fUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0xa80f:
    KG_T(0xa80f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa811) if (!ZF) goto L_a81c; /* jcc 0xa81c */
    KG_T(0xa813) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa816) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa81a) if ((CF||ZF)) goto L_a85c; /* jcc 0xa85c */
 L_a81c:
    KG_T(0xa81c) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa81f) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0xa824) if (!ZF) goto L_a85c; /* jcc 0xa85c */
    KG_T(0xa826) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa827) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa828) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa82a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa82c) if ((CF||ZF)) goto L_a802; /* jcc 0xa802 */
    KG_T(0xa82e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_a831:
    KG_T(0xa831) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa834) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa835) ; /* nop  */
    KG_T(0xa836) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa837) PUSH16(0xa83aUL); { IP=0xbd12; return 1; } /* call 0xbd12 */
  case 0xa83a:
    KG_T(0xa83a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7236UL))&0xffffUL); /* mov ax, wds:[0x7236] */
    KG_T(0xa83d) ; /* nop  */
    KG_T(0xa83e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa83f) PUSH16(0xa842UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa842:
    KG_T(0xa842) WW(SB[3]+0x7236UL,0x0UL); /* mov wds:[0x7236], 0x0 */
    KG_T(0xa848) t=RB(SB[3]+0x6639UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6639], 0x0 */
    KG_T(0xa84d) if (ZF) goto L_a861; /* jcc 0xa861 */
    KG_T(0xa84f) t=RW(SB[3]+0x5714UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], di */
    KG_T(0xa853) if ((!CF&&!ZF)) goto L_a860; /* jcc 0xa860 */
    KG_T(0xa855) ; /* nop  */
    KG_T(0xa856) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa857) PUSH16(0xa85aUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa85a:
    KG_T(0xa85a) goto L_a861; /* jmp 0xa861 */
 L_a85c:
    KG_T(0xa85c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa85e) goto L_a884; /* jmp 0xa884 */
 L_a860:
    KG_T(0xa860) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_a861:
    KG_T(0xa861) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xa863) if ((!CF&&!ZF)) goto L_a882; /* jcc 0xa882 */
    KG_T(0xa865) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_a868:
    KG_T(0xa868) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa86b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa86e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa870) ; /* nop  */
    KG_T(0xa871) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa872) PUSH16(0xa875UL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xa875:
    KG_T(0xa875) ; /* nop  */
    KG_T(0xa876) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa877) PUSH16(0xa87aUL); goto L_a7b6; /* call 0xa7b6 */
  case 0xa87a:
    KG_T(0xa87a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa87b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa87c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa87e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa880) if ((CF||ZF)) goto L_a868; /* jcc 0xa868 */
 L_a882:
    KG_T(0xa882) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a884:
    KG_T(0xa884) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa885) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa886) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa888) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa889) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa88c: L_a88c:
    KG_T(0xa88c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa88d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa88f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa892) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa893) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa894) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0xa897) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa898) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa899) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0xa89c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa89d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa89e) ; /* nop  */
    KG_T(0xa89f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8a0) PUSH16(0xa8a3UL); goto L_a7b0; /* call 0xa7b0 */
  case 0xa8a3:
    KG_T(0xa8a3) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa8a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xa8a9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xa8ad) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa8af) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa8b2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0xa8b5) ; /* nop  */
    KG_T(0xa8b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8b7) PUSH16(0xa8baUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xa8ba:
    KG_T(0xa8ba) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xa8bd) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8be) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xa8c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8c4) R[0]=(R[0]&0xffff0000UL)|((0x5ce6UL)&0xffffUL); /* mov ax, 0x5ce6 */
    KG_T(0xa8c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa8c8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8c9) R[0]=(R[0]&0xffff0000UL)|((0x63f6UL)&0xffffUL); /* mov ax, 0x63f6 */
    KG_T(0xa8cc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa8cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8ce) ; /* nop  */
    KG_T(0xa8cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8d0) PUSH16(0xa8d3UL); { IP=0xb974; return 1; } /* call 0xb974 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa8d3:
    KG_T(0xa8d3) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xa8d6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa8d9) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0xa8dd) if (CF) goto L_a8f0; /* jcc 0xa8f0 */
    KG_T(0xa8df) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0xa8e3) if (!CF) goto L_a8f0; /* jcc 0xa8f0 */
 L_a8e5:
    KG_T(0xa8e5) ; /* nop  */
    KG_T(0xa8e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8e7) PUSH16(0xa8eaUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xa8ea:
    KG_T(0xa8ea) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0xa8ee) if (CF) goto L_a8e5; /* jcc 0xa8e5 */
 L_a8f0:
    KG_T(0xa8f0) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa8f4) if (ZF) goto L_a8fe; /* jcc 0xa8fe */
    KG_T(0xa8f6) ; /* nop  */
    KG_T(0xa8f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8f8) PUSH16(0xa8fbUL); { IP=0x9d52; return 1; } /* call 0x9d52 */
  case 0xa8fb:
    KG_T(0xa8fb) goto L_aa71; /* jmp 0xaa71 */
 L_a8fe:
    KG_T(0xa8fe) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa901) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa904) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa907) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa90a) ; /* nop  */
    KG_T(0xa90b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa90c) PUSH16(0xa90fUL); { IP=0xa7e0; return 1; } /* call 0xa7e0 */
  case 0xa90f:
    KG_T(0xa90f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa911) if (ZF) goto L_a916; /* jcc 0xa916 */
    KG_T(0xa913) goto L_aa7f; /* jmp 0xaa7f */
 L_a916:
    KG_T(0xa916) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa919) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xa91d) if (!ZF) goto L_a922; /* jcc 0xa922 */
    KG_T(0xa91f) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_a922:
    KG_T(0xa922) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa925) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0xa928) if (!ZF) goto L_a977; /* jcc 0xa977 */
    KG_T(0xa92a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xa92d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0xa931) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0xa934) if (!ZF) goto L_a977; /* jcc 0xa977 */
    KG_T(0xa936) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0xa939) if (!ZF) goto L_a977; /* jcc 0xa977 */
    KG_T(0xa93b) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa93f) if (!ZF) goto L_a962; /* jcc 0xa962 */
    KG_T(0xa941) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa942) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa945) ; /* nop  */
    KG_T(0xa946) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa947) PUSH16(0xa94aUL); { IP=0xabfa; return 1; } /* call 0xabfa */
  case 0xa94a:
    KG_T(0xa94a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa94c) if (!ZF) goto L_a962; /* jcc 0xa962 */
    KG_T(0xa94e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa951) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa954) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa957) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa95a) ; /* nop  */
    KG_T(0xa95b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa95c) PUSH16(0xa95fUL); goto L_abc2; /* call 0xabc2 */
  case 0xa95f:
    KG_T(0xa95f) goto L_aa71; /* jmp 0xaa71 */
 L_a962:
    KG_T(0xa962) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xa965) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa967) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa96a) ; /* nop  */
    KG_T(0xa96b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa96c) PUSH16(0xa96fUL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xa96f:
    KG_T(0xa96f) ; /* nop  */
    KG_T(0xa970) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa971) PUSH16(0xa974UL); { IP=0xa7b6; return 1; } /* call 0xa7b6 */
  case 0xa974:
    KG_T(0xa974) goto L_aa71; /* jmp 0xaa71 */
 L_a977:
    KG_T(0xa977) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xa97a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xa97c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xa97f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xa982) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa984) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xa989) if (ZF) goto L_a99d; /* jcc 0xa99d */
 L_a98b:
    KG_T(0xa98b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xa98e) if (CF) goto L_a99d; /* jcc 0xa99d */
    KG_T(0xa990) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa991) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa993) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa996) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xa99b) if (!ZF) goto L_a98b; /* jcc 0xa98b */
 L_a99d:
    KG_T(0xa99d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa99f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa9a2) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x4704UL))&0xffUL); /* mov cl, bds:[0x4704] */
    KG_T(0xa9a6) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xa9a8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa9aa) if (!CF) goto L_aa1f; /* jcc 0xaa1f */
    KG_T(0xa9ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa9af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa9b2) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa9b3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0xa9b6) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0xa9b8) if (!ZF) goto L_a9c8; /* jcc 0xa9c8 */
    KG_T(0xa9ba) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0xa9bc) if (!ZF) goto L_a9c8; /* jcc 0xa9c8 */
    KG_T(0xa9be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa9c1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa9c4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa9c6) if ((!ZF&&(SF==OF))) goto L_a9e5; /* jcc 0xa9e5 */
 L_a9c8:
    KG_T(0xa9c8) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xa9ca) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wss:[bp+0x6] */
    KG_T(0xa9cd) if (!ZF) goto L_aa1f; /* jcc 0xaa1f */
    KG_T(0xa9cf) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0xa9d1) if (!ZF) goto L_aa1f; /* jcc 0xaa1f */
    KG_T(0xa9d3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0xa9d5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa9d9) if (!ZF) goto L_aa1f; /* jcc 0xaa1f */
    KG_T(0xa9db) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa9dd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xa9e0) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xa9e3) if ((ZF||(SF!=OF))) goto L_aa1f; /* jcc 0xaa1f */
 L_a9e5:
    KG_T(0xa9e5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa9e8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa9eb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9ed) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xa9f0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa9f2) if (!CF) goto L_aa0d; /* jcc 0xaa0d */
 L_a9f4:
    KG_T(0xa9f4) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xa9f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xa9fa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa9fc) ; /* nop  */
    KG_T(0xa9fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9fe) PUSH16(0xaa01UL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xaa01:
    KG_T(0xaa01) ; /* nop  */
    KG_T(0xaa02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa03) PUSH16(0xaa06UL); { IP=0xa7b6; return 1; } /* call 0xa7b6 */
  case 0xaa06:
    KG_T(0xaa06) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xaa07) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaa09) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xaa0b) if (CF) goto L_a9f4; /* jcc 0xa9f4 */
 L_aa0d:
    KG_T(0xaa0d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xaa10) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xaa14) if (!ZF) goto L_aa71; /* jcc 0xaa71 */
    KG_T(0xaa16) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xaa18) ; /* nop  */
    KG_T(0xaa19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa1a) PUSH16(0xaa1dUL); goto L_abc0; /* call 0xabc0 */
  case 0xaa1d:
    KG_T(0xaa1d) goto L_aa71; /* jmp 0xaa71 */
 L_aa1f:
    KG_T(0xaa1f) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xaa22) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xaa25) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xaa28) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xaa2b) ; /* nop  */
    KG_T(0xaa2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa2d) PUSH16(0xaa30UL); { IP=0xac00; return 1; } /* call 0xac00 */
  case 0xaa30:
    KG_T(0xaa30) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaa32) if (ZF) goto L_aa60; /* jcc 0xaa60 */
    KG_T(0xaa34) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xaa37) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xaa3a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xaa3c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xaa3f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xaa42) if ((!CF&&!ZF)) goto L_aa71; /* jcc 0xaa71 */
 L_aa44:
    KG_T(0xaa44) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xaa47) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xaa4a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa4c) ; /* nop  */
    KG_T(0xaa4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa4e) PUSH16(0xaa51UL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xaa51:
    KG_T(0xaa51) ; /* nop  */
    KG_T(0xaa52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa53) PUSH16(0xaa56UL); { IP=0xa7b6; return 1; } /* call 0xa7b6 */
  case 0xaa56:
    KG_T(0xaa56) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaa57) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa59) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xaa5c) if ((CF||ZF)) goto L_aa44; /* jcc 0xaa44 */
    KG_T(0xaa5e) goto L_aa71; /* jmp 0xaa71 */
 L_aa60:
    KG_T(0xaa60) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xaa63) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xaa66) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xaa69) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xaa6c) ; /* nop  */
    KG_T(0xaa6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa6e) PUSH16(0xaa71UL); { IP=0xce7e; return 1; } /* call 0xce7e */
  case 0xaa71: L_aa71:
    KG_T(0xaa71) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xaa75) if (ZF) goto L_aa7f; /* jcc 0xaa7f */
    KG_T(0xaa77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff7] */
    KG_T(0xaa7a) ; /* nop  */
    KG_T(0xaa7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa7c) PUSH16(0xaa7fUL); goto L_abc0; /* call 0xabc0 */
  case 0xaa7f: L_aa7f:
    KG_T(0xaa7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa80) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaa81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa84) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xabc0: L_abc0:
    KG_T(0xabc0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xabc2: L_abc2:
    KG_T(0xabc2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xabc3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xabc5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xabc6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xabc7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xabca) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xabcd) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xabcf) if (CF) { IP=0xabea; return 1; } /* jcc 0xabea */
  case 0xabd1:
    KG_T(0xabd1) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xabd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xabd7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xabd9) ; /* nop  */
    KG_T(0xabda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabdb) PUSH16(0xabdeUL); { IP=0x8206; return 1; } /* call 0x8206 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xabde:
    KG_T(0xabde) ; /* nop  */
    KG_T(0xabdf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabe0) PUSH16(0xabe3UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xabe3:
    KG_T(0xabe3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xabe4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xabe6) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xabe8) if ((CF||ZF)) { IP=0xabd1; return 1; } /* jcc 0xabd1 */
  case 0xabea:
    KG_T(0xabea) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xabec) ; /* nop  */
    KG_T(0xabed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabee) PUSH16(0xabf1UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0xabf1:
    KG_T(0xabf1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xabf2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xabf3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xabf5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xabf6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xabfa:
    KG_T(0xabfa) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xabfc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xac00:
    KG_T(0xac00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac03) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac04) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xac07) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xac0a) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xac0c) if (CF) goto L_ac2a; /* jcc 0xac2a */
 L_ac0e:
    KG_T(0xac0e) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xac11) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xac14) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xac16) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xac1b) if (!ZF) goto L_ac26; /* jcc 0xac26 */
    KG_T(0xac1d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xac1e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xac20) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xac22) if ((CF||ZF)) goto L_ac0e; /* jcc 0xac0e */
    KG_T(0xac24) goto L_ac2a; /* jmp 0xac2a */
 L_ac26:
    KG_T(0xac26) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xac28) goto L_ac2c; /* jmp 0xac2c */
 L_ac2a:
    KG_T(0xac2a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_ac2c:
    KG_T(0xac2c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xac2d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xac2f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xac30) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xac34:
    KG_T(0xac34) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac35) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac37) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xac3a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xac3b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac3c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xac40) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac42) ; /* nop  */
    KG_T(0xac43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac44) PUSH16(0xac47UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xac47:
    KG_T(0xac47) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xac49) if (ZF) goto L_ac56; /* jcc 0xac56 */
    KG_T(0xac4b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xac4e) ; /* nop  */
    KG_T(0xac4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac50) PUSH16(0xac53UL); { IP=0xb04c; return 1; } /* call 0xb04c */
  case 0xac53:
    KG_T(0xac53) goto L_adc1; /* jmp 0xadc1 */
 L_ac56:
    KG_T(0xac56) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xac59) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xac5b) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0xac60) if (ZF) goto L_ac71; /* jcc 0xac71 */
    KG_T(0xac62) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xac64) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xac66) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0xac6a) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0xac6e) goto L_adbc; /* jmp 0xadbc */
 L_ac71:
    KG_T(0xac71) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xac75) if (!CF) goto L_ac9a; /* jcc 0xac9a */
    KG_T(0xac77) LSEG(0,RW(SB[3]+0x353aUL)); /* mov es, wds:[0x353a] */
    KG_T(0xac7b) t=RW(SB[0]+0x2682UL); PUSH16(t); /* push wes:[0x2682] */
    KG_T(0xac80) t=RW(SB[0]+0x2680UL); PUSH16(t); /* push wes:[0x2680] */
    KG_T(0xac85) ; /* nop  */
    KG_T(0xac86) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac87) PUSH16(0xac8aUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xac8a:
    KG_T(0xac8a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xac8e) if (CF) goto L_ac95; /* jcc 0xac95 */
    KG_T(0xac90) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xac93) goto L_accf; /* jmp 0xaccf */
 L_ac95:
    KG_T(0xac95) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xac98) goto L_accf; /* jmp 0xaccf */
 L_ac9a:
    KG_T(0xac9a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xac9e) if ((!CF&&!ZF)) goto L_aca5; /* jcc 0xaca5 */
    KG_T(0xaca0) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xaca3) goto L_accf; /* jmp 0xaccf */
 L_aca5:
    KG_T(0xaca5) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xaca9) if ((!CF&&!ZF)) goto L_acb0; /* jcc 0xacb0 */
    KG_T(0xacab) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xacae) goto L_accf; /* jmp 0xaccf */
 L_acb0:
    KG_T(0xacb0) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xacb3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xacb6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xacb8) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xacbd) if (ZF) goto L_accf; /* jcc 0xaccf */
    KG_T(0xacbf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xacc3) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xacc5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xacc7) ; /* nop  */
    KG_T(0xacc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xacc9) PUSH16(0xacccUL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xaccc:
    KG_T(0xaccc) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_accf:
    KG_T(0xaccf) t=RB(SB[3]+0x6689UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6689], 0x1 */
    KG_T(0xacd4) if (ZF) goto L_acd9; /* jcc 0xacd9 */
    KG_T(0xacd6) goto L_ad65; /* jmp 0xad65 */
 L_acd9:
    KG_T(0xacd9) LSEG(0,RW(SB[3]+0x353cUL)); /* mov es, wds:[0x353c] */
    KG_T(0xacdd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xace0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xace2) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xace4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xace6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xace8) t=RW(SB[0]+((R[3]+0x1ff8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1ff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1ff8] */
    KG_T(0xaced) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xacf1) if (!ZF) goto L_ad65; /* jcc 0xad65 */
    KG_T(0xacf3) LSEG(0,RW(SB[3]+0x353aUL)); /* mov es, wds:[0x353a] */
    KG_T(0xacf7) t=RW(SB[0]+0x2682UL); PUSH16(t); /* push wes:[0x2682] */
    KG_T(0xacfc) t=RW(SB[0]+0x2680UL); PUSH16(t); /* push wes:[0x2680] */
    KG_T(0xad01) ; /* nop  */
    KG_T(0xad02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad03) PUSH16(0xad06UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xad06:
    KG_T(0xad06) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xad09) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xad0b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad0d) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xad0d; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xad0f) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xad11) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xad13) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xad15) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xad17) t=RW(SB[3]+((R[3]+0x231aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x231a] */
    KG_T(0xad1b) t=RW(SB[3]+((R[3]+0x2318UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2318] */
    KG_T(0xad1f) ; /* nop  */
    KG_T(0xad20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad21) PUSH16(0xad24UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xad24:
    KG_T(0xad24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xad27) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xad29) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad2b) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xad2b; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xad2d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad2f) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xad2f; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xad31) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xad33) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad35) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xad37) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xad39) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xad3b) t=RW(SB[3]+((R[3]+0x231aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x231a] */
    KG_T(0xad3f) t=RW(SB[3]+((R[3]+0x2318UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2318] */
    KG_T(0xad43) ; /* nop  */
    KG_T(0xad44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad45) PUSH16(0xad48UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xad48:
    KG_T(0xad48) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xad4b) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xad4d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad4f) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xad4f; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xad51) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xad53) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad55) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xad57) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xad59) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xad5b) t=RW(SB[3]+((R[3]+0x231aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x231a] */
    KG_T(0xad5f) t=RW(SB[3]+((R[3]+0x2318UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2318] */
    KG_T(0xad63) goto L_adbc; /* jmp 0xadbc */
 L_ad65:
    KG_T(0xad65) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xad69) if (ZF) goto L_ada3; /* jcc 0xada3 */
    KG_T(0xad6b) t=RB(SB[3]+0x63f3UL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x63f3], 0x2 */
    KG_T(0xad70) if (!CF) goto L_ada3; /* jcc 0xada3 */
    KG_T(0xad72) t=RB(SB[3]+0x63b4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63b4], 0x0 */
    KG_T(0xad77) if (!ZF) goto L_ada3; /* jcc 0xada3 */
    KG_T(0xad79) t=RB(SB[3]+0x63f3UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63f3], 0x0 */
    KG_T(0xad7e) if (!ZF) goto L_ad90; /* jcc 0xad90 */
    KG_T(0xad80) LSEG(0,RW(SB[3]+0x353aUL)); /* mov es, wds:[0x353a] */
    KG_T(0xad84) t=RW(SB[0]+0x267eUL); PUSH16(t); /* push wes:[0x267e] */
    KG_T(0xad89) t=RW(SB[0]+0x267cUL); PUSH16(t); /* push wes:[0x267c] */
    KG_T(0xad8e) goto L_ad9e; /* jmp 0xad9e */
 L_ad90:
    KG_T(0xad90) LSEG(0,RW(SB[3]+0x353aUL)); /* mov es, wds:[0x353a] */
    KG_T(0xad94) t=RW(SB[0]+0x2706UL); PUSH16(t); /* push wes:[0x2706] */
    KG_T(0xad99) t=RW(SB[0]+0x2704UL); PUSH16(t); /* push wes:[0x2704] */
 L_ad9e:
    KG_T(0xad9e) ; /* nop  */
    KG_T(0xad9f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xada0) PUSH16(0xada3UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xada3: L_ada3:
    KG_T(0xada3) LSEG(0,RW(SB[3]+0x353cUL)); /* mov es, wds:[0x353c] */
    KG_T(0xada7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xadaa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xadac) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xadae) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xadb0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xadb2) t=RW(SB[0]+((R[3]+0x1ffaUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1ffa] */
    KG_T(0xadb7) t=RW(SB[0]+((R[3]+0x1ff8UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1ff8] */
 L_adbc:
    KG_T(0xadbc) ; /* nop  */
    KG_T(0xadbd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadbe) PUSH16(0xadc1UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xadc1: L_adc1:
    KG_T(0xadc1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xadc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xadc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xadc5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xadc6:
    KG_T(0xadc6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xadc7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xadc9) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xadcc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xadcd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xadce) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xadd1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xadd4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0xadd8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xadda) if ((CF||ZF)) goto L_ade0; /* jcc 0xade0 */
    KG_T(0xaddc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_ade0:
    KG_T(0xade0) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xade2) if ((CF||ZF)) { IP=0xae61; return 1; } /* jcc 0xae61 */
  case 0xade4:
    KG_T(0xade4) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xade7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xadea) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0xaded) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xadef) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xadf4) if (ZF) { IP=0xae02; return 1; } /* jcc 0xae02 */
    KG_T(0xadf6) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xadf8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xadfa) ; /* nop  */
    KG_T(0xadfb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadfc) PUSH16(0xadffUL); { IP=0x8206; return 1; } /* call 0x8206 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xadff:
    KG_T(0xadff) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
  case 0xae02:
    KG_T(0xae02) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae05) ; /* nop  */
    KG_T(0xae06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae07) PUSH16(0xae0aUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xae0a:
    KG_T(0xae0a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xae0e) if (CF) goto L_ae4f; /* jcc 0xae4f */
    KG_T(0xae10) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xae14) if ((!CF&&!ZF)) goto L_ae4f; /* jcc 0xae4f */
    KG_T(0xae16) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xae19) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xae1b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xae1d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xae1f) LSEG(0,RW(SB[3]+0x353eUL)); /* mov es, wds:[0x353e] */
    KG_T(0xae23) t=RW(SB[0]+((R[3]+0x237cUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x237cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x237c] */
    KG_T(0xae28) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xae2a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xae2d) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xae31) if (ZF) goto L_ae4f; /* jcc 0xae4f */
    KG_T(0xae33) LSEG(0,RW(SB[3]+0x353eUL)); /* mov es, wds:[0x353e] */
    KG_T(0xae37) t=RW(SB[0]+0x256aUL); PUSH16(t); /* push wes:[0x256a] */
    KG_T(0xae3c) t=RW(SB[0]+0x2568UL); PUSH16(t); /* push wes:[0x2568] */
    KG_T(0xae41) ; /* nop  */
    KG_T(0xae42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae43) PUSH16(0xae46UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xae46:
    KG_T(0xae46) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xae49) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xae4a) ; /* nop  */
    KG_T(0xae4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae4c) PUSH16(0xae4fUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xae4f: L_ae4f:
    KG_T(0xae4f) R[0]=(R[0]&0xffff0000UL)|((0x2724UL)&0xffffUL); /* mov ax, 0x2724 */
    KG_T(0xae52) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xae53) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae54) ; /* nop  */
    KG_T(0xae55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae56) PUSH16(0xae59UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xae59:
    KG_T(0xae59) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xae5a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xae5c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xae5f) if (CF) { IP=0xade4; return 1; } /* jcc 0xade4 */
  case 0xae61:
    KG_T(0xae61) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xae64) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xae68) if (ZF) goto L_ae8c; /* jcc 0xae8c */
    KG_T(0xae6a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xae6d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xae70) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xae72) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x16ea], 0x20 */
    KG_T(0xae77) if (!ZF) goto L_ae8c; /* jcc 0xae8c */
    KG_T(0xae79) LSEG(0,RW(SB[3]+0x353eUL)); /* mov es, wds:[0x353e] */
    KG_T(0xae7d) t=RW(SB[0]+0x256eUL); PUSH16(t); /* push wes:[0x256e] */
    KG_T(0xae82) t=RW(SB[0]+0x256cUL); PUSH16(t); /* push wes:[0x256c] */
    KG_T(0xae87) ; /* nop  */
    KG_T(0xae88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae89) PUSH16(0xae8cUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xae8c: L_ae8c:
    KG_T(0xae8c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xae8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xae92) ; /* nop  */
    KG_T(0xae93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae94) PUSH16(0xae97UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0xae97:
    KG_T(0xae97) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xae9a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xae9e) if (CF) goto L_aee8; /* jcc 0xaee8 */
    KG_T(0xaea0) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xaea4) if ((!CF&&!ZF)) goto L_aee8; /* jcc 0xaee8 */
    KG_T(0xaea6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xaea9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaeab) ; /* nop  */
    KG_T(0xaeac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaead) PUSH16(0xaeb0UL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xaeb0:
    KG_T(0xaeb0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xaeb2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xaeb4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xaeb6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xaeb8) LSEG(0,RW(SB[3]+0x353eUL)); /* mov es, wds:[0x353e] */
    KG_T(0xaebc) t=RW(SB[0]+((R[3]+0x237cUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x237cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x237c] */
    KG_T(0xaec1) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xaec3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xaec6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xaeca) if (ZF) goto L_aee8; /* jcc 0xaee8 */
    KG_T(0xaecc) LSEG(0,RW(SB[3]+0x353eUL)); /* mov es, wds:[0x353e] */
    KG_T(0xaed0) t=RW(SB[0]+0x256aUL); PUSH16(t); /* push wes:[0x256a] */
    KG_T(0xaed5) t=RW(SB[0]+0x2568UL); PUSH16(t); /* push wes:[0x2568] */
    KG_T(0xaeda) ; /* nop  */
    KG_T(0xaedb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaedc) PUSH16(0xaedfUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xaedf:
    KG_T(0xaedf) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xaee2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaee3) ; /* nop  */
    KG_T(0xaee4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaee5) PUSH16(0xaee8UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xaee8: L_aee8:
    KG_T(0xaee8) R[0]=(R[0]&0xffff0000UL)|((0x2727UL)&0xffffUL); /* mov ax, 0x2727 */
    KG_T(0xaeeb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaeec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaeed) ; /* nop  */
    KG_T(0xaeee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaeef) PUSH16(0xaef2UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xaef2:
    KG_T(0xaef2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaef3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaef4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaef6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaef7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xaefc:
    KG_T(0xaefc) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xaeff) ; /* nop  */
    KG_T(0xaf00) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf01) PUSH16(0xaf04UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xaf04:
    KG_T(0xaf04) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaf06) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf08:
    KG_T(0xaf08) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xaf0b) ; /* nop  */
    KG_T(0xaf0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf0d) PUSH16(0xaf10UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xaf10:
    KG_T(0xaf10) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaf12) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf14:
    KG_T(0xaf14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaf15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaf17) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaf18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a1cUL))&0xffUL); /* mov al, bds:[0x5a1c] */
    KG_T(0xaf1b) WB(SB[3]+0x59f4UL,(R[0]&0xffUL)); /* mov bds:[0x59f4], al */
    KG_T(0xaf1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xaf21) WB(SB[3]+0x5a1cUL,(R[0]&0xffUL)); /* mov bds:[0x5a1c], al */
    KG_T(0xaf24) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaf26) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaf27) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf28:
    KG_T(0xaf28) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xaf2b) if (ZF) goto L_af3a; /* jcc 0xaf3a */
    KG_T(0xaf2d) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xaf30) if (ZF) goto L_af3a; /* jcc 0xaf3a */
    KG_T(0xaf32) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaf35) ; /* nop  */
    KG_T(0xaf36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf37) PUSH16(0xaf3aUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xaf3a: L_af3a:
    KG_T(0xaf3a) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xaf3c) ; /* nop  */
    KG_T(0xaf3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf3e) PUSH16(0xaf41UL); { IP=0xabc0; return 1; } /* call 0xabc0 */
  case 0xaf41:
    KG_T(0xaf41) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaf43) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf44:
    KG_T(0xaf44) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaf45) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaf47) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xaf4a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaf4b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaf4c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaf4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xaf50) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_af53:
    KG_T(0xaf53) ; /* nop  */
    KG_T(0xaf54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf55) PUSH16(0xaf58UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xaf58:
    KG_T(0xaf58) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0xaf5c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaf5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xaf61) ; /* nop  */
    KG_T(0xaf62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf63) PUSH16(0xaf66UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0xaf66:
    KG_T(0xaf66) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaf68) if (!ZF) goto L_af53; /* jcc 0xaf53 */
    KG_T(0xaf6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xaf6d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0xaf71) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xaf74) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_af77:
    KG_T(0xaf77) ; /* nop  */
    KG_T(0xaf78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf79) PUSH16(0xaf7cUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xaf7c:
    KG_T(0xaf7c) ; /* nop  */
    KG_T(0xaf7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf7e) PUSH16(0xaf81UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0xaf81:
    KG_T(0xaf81) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaf83) if (!ZF) goto L_af77; /* jcc 0xaf77 */
    KG_T(0xaf85) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xaf88) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaf8b) ; /* nop  */
    KG_T(0xaf8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf8d) PUSH16(0xaf90UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xaf90:
    KG_T(0xaf90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xaf93) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xaf95) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xaf97) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xaf99) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xaf9c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaf9e) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xafa0) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0xafa2) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xafa3) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xafa4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xafa7) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xafaa) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xafab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xafac) ; /* nop  */
    KG_T(0xafad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafae) PUSH16(0xafb1UL); { IP=0xd40e; return 1; } /* call 0xd40e */
  case 0xafb1:
    KG_T(0xafb1) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xafb4) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xafb7) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xafb9) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0xafbb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xafbe) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0xafc2) if (!ZF) { IP=0xafcf; return 1; } /* jcc 0xafcf */
    KG_T(0xafc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0xafc7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0xafca) ; /* nop  */
    KG_T(0xafcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafcc) PUSH16(0xafcfUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xafcf:
    KG_T(0xafcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafd2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xafd3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xafd4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xafd6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xafd7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xafda:
    KG_T(0xafda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xafdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xafdd) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xafe0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xafe1) t=RB(SB[3]+0x365dUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x365d], 0x1 */
    KG_T(0xafe6) if (!ZF) goto L_b02b; /* jcc 0xb02b */
    KG_T(0xafe8) t=RB(SB[3]+0x5a1cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x0 */
    KG_T(0xafed) if (ZF) goto L_aff9; /* jcc 0xaff9 */
    KG_T(0xafef) R[0]=(R[0]&0xffff0000UL)|((0x272cUL)&0xffffUL); /* mov ax, 0x272c */
    KG_T(0xaff2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaff3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaff4) ; /* nop  */
    KG_T(0xaff5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaff6) PUSH16(0xaff9UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xaff9: L_aff9:
    KG_T(0xaff9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0xaffc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0xb000) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb002) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xb005) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0xb009) if (!CF) goto L_b035; /* jcc 0xb035 */
 L_b00b:
    KG_T(0xb00b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xb00e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb011) ; /* nop  */
    KG_T(0xb012) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb013) PUSH16(0xb016UL); goto L_b04c; /* call 0xb04c */
  case 0xb016:
    KG_T(0xb016) R[0]=(R[0]&0xffff0000UL)|((0x272eUL)&0xffffUL); /* mov ax, 0x272e */
    KG_T(0xb019) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb01a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb01b) ; /* nop  */
    KG_T(0xb01c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb01d) PUSH16(0xb020UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xb020:
    KG_T(0xb020) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb021) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb023) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0xb027) if (CF) goto L_b00b; /* jcc 0xb00b */
    KG_T(0xb029) goto L_b035; /* jmp 0xb035 */
 L_b02b:
    KG_T(0xb02b) R[0]=(R[0]&0xffff0000UL)|((0x2730UL)&0xffffUL); /* mov ax, 0x2730 */
    KG_T(0xb02e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb02f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb030) ; /* nop  */
    KG_T(0xb031) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb032) PUSH16(0xb035UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0xb035: L_b035:
    KG_T(0xb035) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xb037) ; /* nop  */
    KG_T(0xb038) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb039) PUSH16(0xb03cUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0xb03c:
    KG_T(0xb03c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb03f) ; /* nop  */
    KG_T(0xb040) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb041) PUSH16(0xb044UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb044:
    KG_T(0xb044) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb046) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb047) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb049) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb04a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb04c: L_b04c:
    KG_T(0xb04c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb04e) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb051) if (ZF) goto L_b093; /* jcc 0xb093 */
    KG_T(0xb053) if ((!CF&&!ZF)) goto L_b0a6; /* jcc 0xb0a6 */
    KG_T(0xb055) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xb057) if (ZF) goto L_b063; /* jcc 0xb063 */
    KG_T(0xb059) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb05b) if (ZF) goto L_b073; /* jcc 0xb073 */
    KG_T(0xb05d) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xb05f) if (ZF) goto L_b083; /* jcc 0xb083 */
    KG_T(0xb061) goto L_b0a6; /* jmp 0xb0a6 */
 L_b063:
    KG_T(0xb063) LSEG(0,RW(SB[3]+0x3540UL)); /* mov es, wds:[0x3540] */
    KG_T(0xb067) t=RW(SB[0]+0x26ceUL); PUSH16(t); /* push wes:[0x26ce] */
    KG_T(0xb06c) t=RW(SB[0]+0x26ccUL); PUSH16(t); /* push wes:[0x26cc] */
    KG_T(0xb071) goto L_b0a1; /* jmp 0xb0a1 */
 L_b073:
    KG_T(0xb073) LSEG(0,RW(SB[3]+0x3540UL)); /* mov es, wds:[0x3540] */
    KG_T(0xb077) t=RW(SB[0]+0x26caUL); PUSH16(t); /* push wes:[0x26ca] */
    KG_T(0xb07c) t=RW(SB[0]+0x26c8UL); PUSH16(t); /* push wes:[0x26c8] */
    KG_T(0xb081) goto L_b0a1; /* jmp 0xb0a1 */
 L_b083:
    KG_T(0xb083) LSEG(0,RW(SB[3]+0x3540UL)); /* mov es, wds:[0x3540] */
    KG_T(0xb087) t=RW(SB[0]+0x26c6UL); PUSH16(t); /* push wes:[0x26c6] */
    KG_T(0xb08c) t=RW(SB[0]+0x26c4UL); PUSH16(t); /* push wes:[0x26c4] */
    KG_T(0xb091) goto L_b0a1; /* jmp 0xb0a1 */
 L_b093:
    KG_T(0xb093) LSEG(0,RW(SB[3]+0x3540UL)); /* mov es, wds:[0x3540] */
    KG_T(0xb097) t=RW(SB[0]+0x26d2UL); PUSH16(t); /* push wes:[0x26d2] */
    KG_T(0xb09c) t=RW(SB[0]+0x26d0UL); PUSH16(t); /* push wes:[0x26d0] */
 L_b0a1:
    KG_T(0xb0a1) ; /* nop  */
    KG_T(0xb0a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0a3) PUSH16(0xb0a6UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0xb0a6: L_b0a6:
    KG_T(0xb0a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb0a8:
    KG_T(0xb0a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb0a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb0ab) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb0ae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb0af) t=RW(SB[3]+0x7230UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x7230], 0x0 */
    KG_T(0xb0b4) if (ZF) goto L_b0c1; /* jcc 0xb0c1 */
 L_b0b6:
    KG_T(0xb0b6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb0b8) WW(SB[3]+0x7230UL,0x0UL); /* mov wds:[0x7230], 0x0 */
    KG_T(0xb0be) { IP=0xb208; return 1; } /* jmp 0xb208 */
 L_b0c1:
    KG_T(0xb0c1) WW(SB[3]+0x7230UL,0x1UL); /* mov wds:[0x7230], 0x1 */
    KG_T(0xb0c7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb0c9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xb0cc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xb0cf) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xb0d2) ; /* nop  */
    KG_T(0xb0d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0d4) PUSH16(0xb0d7UL); { IP=0xd248; return 1; } /* call 0xd248 */
  case 0xb0d7:
    KG_T(0xb0d7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb0da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5713UL))&0xffUL); /* mov al, bds:[0x5713] */
    KG_T(0xb0dd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xb0e0) if (ZF) goto L_b0b6; /* jcc 0xb0b6 */
    KG_T(0xb0e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb0e5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb0e7) ; /* nop  */
    KG_T(0xb0e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0e9) PUSH16(0xb0ecUL); { IP=0xd23c; return 1; } /* call 0xd23c */
  case 0xb0ec:
    KG_T(0xb0ec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xb0f0) if (!ZF) goto L_b139; /* jcc 0xb139 */
    KG_T(0xb0f2) ; /* nop  */
    KG_T(0xb0f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0f4) PUSH16(0xb0f7UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb0f7:
    KG_T(0xb0f7) ; /* nop  */
    KG_T(0xb0f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0f9) PUSH16(0xb0fcUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb0fc:
    KG_T(0xb0fc) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xb0ff) if (!ZF) goto L_b134; /* jcc 0xb134 */
    KG_T(0xb101) ; /* nop  */
    KG_T(0xb102) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb103) PUSH16(0xb106UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb106:
    KG_T(0xb106) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xb109) if (ZF) goto L_b115; /* jcc 0xb115 */
    KG_T(0xb10b) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
  case 0xb10e: L_b10e:
    KG_T(0xb10e) ; /* nop  */
    KG_T(0xb10f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb110) PUSH16(0xb113UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb113:
    KG_T(0xb113) goto L_b0b6; /* jmp 0xb0b6 */
 L_b115:
    KG_T(0xb115) ; /* nop  */
    KG_T(0xb116) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb117) PUSH16(0xb11aUL); { IP=0xd248; return 1; } /* call 0xd248 */
  case 0xb11a:
    KG_T(0xb11a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb11d) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb11f) if (ZF) goto L_b129; /* jcc 0xb129 */
    KG_T(0xb121) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xb123) if (ZF) goto L_b129; /* jcc 0xb129 */
    KG_T(0xb125) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xb127) if (!ZF) goto L_b115; /* jcc 0xb115 */
 L_b129:
    KG_T(0xb129) WW(SB[3]+0x7230UL,0x0UL); /* mov wds:[0x7230], 0x0 */
    KG_T(0xb12f) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xb131) { IP=0xb208; return 1; } /* jmp 0xb208 */
 L_b134:
    KG_T(0xb134) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xb137) goto L_b10e; /* jmp 0xb10e */
 L_b139:
    KG_T(0xb139) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb13c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb13d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb13e) ; /* nop  */
    KG_T(0xb13f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb140) PUSH16(0xb143UL); { IP=0xb20e; return 1; } /* call 0xb20e */
  case 0xb143:
    KG_T(0xb143) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xb146) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb149) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xb14c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb14f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb150) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb151) ; /* nop  */
    KG_T(0xb152) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb153) PUSH16(0xb156UL); { IP=0xb20e; return 1; } /* call 0xb20e */
  case 0xb156:
    KG_T(0xb156) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb159) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb15d) if (!ZF) goto L_b165; /* jcc 0xb165 */
    KG_T(0xb15f) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xb163) goto L_b18a; /* jmp 0xb18a */
 L_b165:
    KG_T(0xb165) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb168) ; /* nop  */
    KG_T(0xb169) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb16a) PUSH16(0xb16dUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb16d:
    KG_T(0xb16d) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xb170) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xb173) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb174) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb175) ; /* nop  */
    KG_T(0xb176) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb177) PUSH16(0xb17aUL); { IP=0xb226; return 1; } /* call 0xb226 */
  case 0xb17a:
    KG_T(0xb17a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb17c) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xb17e) if ((!ZF&&(SF==OF))) goto L_b187; /* jcc 0xb187 */
  case 0xb180:
    KG_T(0xb180) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb183) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xb185) goto L_b10e; /* jmp 0xb10e */
 L_b187:
    KG_T(0xb187) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_b18a:
    KG_T(0xb18a) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xb18e) if (!ZF) { IP=0xb1ec; return 1; } /* jcc 0xb1ec */
    KG_T(0xb190) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb193) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb194) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb195) ; /* nop  */
    KG_T(0xb196) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb197) PUSH16(0xb19aUL); { IP=0xb20e; return 1; } /* call 0xb20e */
  case 0xb19a:
    KG_T(0xb19a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb19d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb1a1) if (ZF) { IP=0xb1ec; return 1; } /* jcc 0xb1ec */
    KG_T(0xb1a3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xb1a7) if (!ZF) { IP=0xb1b6; return 1; } /* jcc 0xb1b6 */
    KG_T(0xb1a9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb1ac) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb1ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb1ae) ; /* nop  */
    KG_T(0xb1af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1b0) PUSH16(0xb1b3UL); { IP=0xb20e; return 1; } /* call 0xb20e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb1b3:
    KG_T(0xb1b3) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
  case 0xb1b6:
    KG_T(0xb1b6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb1b9) ; /* nop  */
    KG_T(0xb1ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1bb) PUSH16(0xb1beUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb1be:
    KG_T(0xb1be) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xb1c1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xb1c4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb1c5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb1c6) ; /* nop  */
    KG_T(0xb1c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1c8) PUSH16(0xb1cbUL); goto L_b226; /* call 0xb226 */
  case 0xb1cb:
    KG_T(0xb1cb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb1cd) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xb1cf) if ((ZF||(SF!=OF))) { IP=0xb180; return 1; } /* jcc 0xb180 */
    KG_T(0xb1d1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb1d4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb1d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb1d6) ; /* nop  */
    KG_T(0xb1d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1d8) PUSH16(0xb1dbUL); goto L_b20e; /* call 0xb20e */
  case 0xb1db:
    KG_T(0xb1db) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xb1dd) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb1e0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb1e4) if (ZF) goto L_b1ec; /* jcc 0xb1ec */
    KG_T(0xb1e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb1e9) { IP=0xb10e; return 1; } /* jmp 0xb10e */
  case 0xb1ec: L_b1ec:
    KG_T(0xb1ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb1ef) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb1f1) WB(SB[3]+0x6e8eUL,(R[0]&0xffUL)); /* mov bds:[0x6e8e], al */
    KG_T(0xb1f4) WW(SB[3]+0x7230UL,0x0UL); /* mov wds:[0x7230], 0x0 */
    KG_T(0xb1fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xb1fd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xb200) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xb203) ; /* nop  */
    KG_T(0xb204) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb205) PUSH16(0xb208UL); { IP=0xb498; return 1; } /* call 0xb498 */
  case 0xb208:
    KG_T(0xb208) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb209) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb20b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb20c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb20e: L_b20e:
    KG_T(0xb20e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb20f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb211) ; /* nop  */
    KG_T(0xb212) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb213) PUSH16(0xb216UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb216:
    KG_T(0xb216) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb219) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xb21c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb21f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb221) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb222) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb226: L_b226:
    KG_T(0xb226) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb227) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb229) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xb22c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb22d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb22e) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xb232) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xb235) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xb238) ; /* nop  */
    KG_T(0xb239) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb23a) PUSH16(0xb23dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb23d:
    KG_T(0xb23d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb23f) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xb242) if (ZF) goto L_b249; /* jcc 0xb249 */
    KG_T(0xb244) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xb247) if (!ZF) goto L_b256; /* jcc 0xb256 */
 L_b249:
    KG_T(0xb249) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xb24c) ; /* nop  */
    KG_T(0xb24d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb24e) PUSH16(0xb251UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb251:
    KG_T(0xb251) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb253) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_b256:
    KG_T(0xb256) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xb259) if (SF!=OF) goto L_b284; /* jcc 0xb284 */
    KG_T(0xb25b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xb25e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_b261:
    KG_T(0xb261) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xb264) if ((!ZF&&(SF==OF))) goto L_b27e; /* jcc 0xb27e */
    KG_T(0xb266) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xb269) if (SF==OF) goto L_b27e; /* jcc 0xb27e */
    KG_T(0xb26b) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xb26e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb26f) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xb272) ; /* nop  */
    KG_T(0xb273) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb274) PUSH16(0xb277UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb277:
    KG_T(0xb277) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb279) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xb27c) if (SF==OF) goto L_b261; /* jcc 0xb261 */
 L_b27e:
    KG_T(0xb27e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xb281) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_b284:
    KG_T(0xb284) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb287) ; /* nop  */
    KG_T(0xb288) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb289) PUSH16(0xb28cUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0xb28c:
    KG_T(0xb28c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xb28d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xb291) if (SF==OF) goto L_b2b7; /* jcc 0xb2b7 */
    KG_T(0xb293) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xb297) if (ZF) goto L_b2b7; /* jcc 0xb2b7 */
    KG_T(0xb299) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xb29c) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xb2a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xb2a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb2a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2a5) ; /* nop  */
    KG_T(0xb2a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2a7) PUSH16(0xb2aaUL); { IP=0xd746; return 1; } /* call 0xd746 */
  case 0xb2aa:
    KG_T(0xb2aa) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xb2ad) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb2b0) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb2b3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb2b5) goto L_b2bb; /* jmp 0xb2bb */
 L_b2b7:
    KG_T(0xb2b7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb2b9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_b2bb:
    KG_T(0xb2bb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb2bc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb2bd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb2bf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb2c0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb2c4:
    KG_T(0xb2c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb2c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb2c7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb2ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb2cb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb2cc) ; /* nop  */
    KG_T(0xb2cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2ce) PUSH16(0xb2d1UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb2d1:
    KG_T(0xb2d1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb2d4) WB(SB[3]+0x6e8eUL,0x2UL); /* mov bds:[0x6e8e], 0x2 */
    KG_T(0xb2d9) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xb2db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb2dd) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xb2e0) if (!ZF) goto L_b2e5; /* jcc 0xb2e5 */
    KG_T(0xb2e2) { IP=0xb46e; return 1; } /* jmp 0xb46e */
 L_b2e5:
    KG_T(0xb2e5) if ((CF||ZF)) goto L_b2ea; /* jcc 0xb2ea */
    KG_T(0xb2e7) { IP=0xb484; return 1; } /* jmp 0xb484 */
 L_b2ea:
    KG_T(0xb2ea) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xb2ec) if (ZF) goto L_b33b; /* jcc 0xb33b */
    KG_T(0xb2ee) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xb2f0) if (ZF) goto L_b341; /* jcc 0xb341 */
    KG_T(0xb2f2) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xb2f4) if (!ZF) goto L_b2f9; /* jcc 0xb2f9 */
    KG_T(0xb2f6) { IP=0xb408; return 1; } /* jmp 0xb408 */
 L_b2f9:
    KG_T(0xb2f9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xb2fb) if (!ZF) goto L_b300; /* jcc 0xb300 */
    KG_T(0xb2fd) { IP=0xb40d; return 1; } /* jmp 0xb40d */
 L_b300:
    KG_T(0xb300) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb302) if (!ZF) goto L_b307; /* jcc 0xb307 */
    KG_T(0xb304) { IP=0xb43a; return 1; } /* jmp 0xb43a */
 L_b307:
    KG_T(0xb307) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xb309) if (!ZF) goto L_b30e; /* jcc 0xb30e */
    KG_T(0xb30b) { IP=0xb43f; return 1; } /* jmp 0xb43f */
 L_b30e:
    KG_T(0xb30e) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xb310) if (!ZF) goto L_b315; /* jcc 0xb315 */
    KG_T(0xb312) { IP=0xb444; return 1; } /* jmp 0xb444 */
 L_b315:
    KG_T(0xb315) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xb317) if (!ZF) goto L_b31c; /* jcc 0xb31c */
    KG_T(0xb319) { IP=0xb449; return 1; } /* jmp 0xb449 */
 L_b31c:
    KG_T(0xb31c) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb31e) if (!ZF) goto L_b323; /* jcc 0xb323 */
    KG_T(0xb320) { IP=0xb45a; return 1; } /* jmp 0xb45a */
 L_b323:
    KG_T(0xb323) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xb325) if (!ZF) goto L_b32a; /* jcc 0xb32a */
    KG_T(0xb327) { IP=0xb45f; return 1; } /* jmp 0xb45f */
 L_b32a:
    KG_T(0xb32a) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb32c) if (!ZF) goto L_b331; /* jcc 0xb331 */
    KG_T(0xb32e) { IP=0xb464; return 1; } /* jmp 0xb464 */
 L_b331:
    KG_T(0xb331) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb333) if (!ZF) goto L_b338; /* jcc 0xb338 */
    KG_T(0xb335) { IP=0xb469; return 1; } /* jmp 0xb469 */
 L_b338:
    KG_T(0xb338) { IP=0xb484; return 1; } /* jmp 0xb484 */
 L_b33b:
    KG_T(0xb33b) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xb33e) { IP=0xb471; return 1; } /* jmp 0xb471 */
 L_b341:
    KG_T(0xb341) WB(SB[3]+0x6e8eUL,0x3UL); /* mov bds:[0x6e8e], 0x3 */
    KG_T(0xb346) ; /* nop  */
    KG_T(0xb347) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb348) PUSH16(0xb34bUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb34b:
    KG_T(0xb34b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb34e) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xb350) if (!ZF) { IP=0xb382; return 1; } /* jcc 0xb382 */
    KG_T(0xb352) WB(SB[3]+0x6e8eUL,0x4UL); /* mov bds:[0x6e8e], 0x4 */
    KG_T(0xb357) ; /* nop  */
    KG_T(0xb358) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb359) PUSH16(0xb35cUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0xb35c:
    KG_T(0xb35c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb35f) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xb361) if (!ZF) goto L_b369; /* jcc 0xb369 */
    KG_T(0xb363) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xb366) { IP=0xb3ed; return 1; } /* jmp 0xb3ed */
 L_b369:
    KG_T(0xb369) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xb36d) if (!ZF) goto L_b374; /* jcc 0xb374 */
    KG_T(0xb36f) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xb372) { IP=0xb3ed; return 1; } /* jmp 0xb3ed */
 L_b374:
    KG_T(0xb374) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xb378) if (ZF) goto L_b37d; /* jcc 0xb37d */
    KG_T(0xb37a) { IP=0xb484; return 1; } /* jmp 0xb484 */
 L_b37d:
    KG_T(0xb37d) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xb380) { IP=0xb3ed; return 1; } /* jmp 0xb3ed */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

