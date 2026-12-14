/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 48-59 */

int kg_c0168_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6abb:
    KG_T(0x6abb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6abe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x6ac0:
    KG_T(0x6ac0) t=RW(SB[3]+0x5514UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5514UL,u); /* add wds:[0x5514], ax */
    KG_T(0x6ac4) goto L_6b3c; /* jmp 0x6b3c */
  case 0x6ac6:
    KG_T(0x6ac6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47aeUL))&0xffUL); /* mov al, bds:[0x47ae] */
    KG_T(0x6ac9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6acb) t=(R[0]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5b */
    KG_T(0x6ace) if (ZF) goto L_6af9; /* jcc 0x6af9 */
    KG_T(0x6ad0) if ((!CF&&!ZF)) goto L_6b05; /* jcc 0x6b05 */
    KG_T(0x6ad2) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x6ad4) if (ZF) goto L_6af2; /* jcc 0x6af2 */
    KG_T(0x6ad6) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x6ad8) if (ZF) goto L_6af9; /* jcc 0x6af9 */
    KG_T(0x6ada) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6adc) if (ZF) goto L_6b00; /* jcc 0x6b00 */
    KG_T(0x6ade) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x6ae0) if (ZF) goto L_6af9; /* jcc 0x6af9 */
    KG_T(0x6ae2) t=(R[0]&0xffUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xd */
    KG_T(0x6ae4) if (ZF) goto L_6af9; /* jcc 0x6af9 */
    KG_T(0x6ae6) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6ae8) if (ZF) goto L_6af2; /* jcc 0x6af2 */
    KG_T(0x6aea) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x6aec) if (SF!=OF) goto L_6b05; /* jcc 0x6b05 */
    KG_T(0x6aee) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6af0) if ((!ZF&&(SF==OF))) goto L_6b05; /* jcc 0x6b05 */
 L_6af2:
    KG_T(0x6af2) WB(SB[3]+0x47aeUL,0x2eUL); /* mov bds:[0x47ae], 0x2e */
    KG_T(0x6af7) goto L_6b05; /* jmp 0x6b05 */
 L_6af9:
    KG_T(0x6af9) WB(SB[3]+0x47aeUL,0x2cUL); /* mov bds:[0x47ae], 0x2c */
    KG_T(0x6afe) goto L_6b05; /* jmp 0x6b05 */
 L_6b00:
    KG_T(0x6b00) WB(SB[3]+0x47aeUL,0x7dUL); /* mov bds:[0x47ae], 0x7d */
 L_6b05:
    KG_T(0x6b05) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6b07) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x6b0a) goto L_6b2c; /* jmp 0x6b2c */
  case 0x6b0c:
    KG_T(0x6b0c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x6b10) t=RB(SB[3]+0x47aeUL); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x47ae], 0x3f */
    KG_T(0x6b15) if ((CF||ZF)) goto L_6b3c; /* jcc 0x6b3c */
    KG_T(0x6b17) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6b1a) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6b1f) u=(RB(SB[3]+0x5510UL))|(0x1UL); WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], 0x1 */
    KG_T(0x6b24) goto L_6b3c; /* jmp 0x6b3c */
  case 0x6b26:
    KG_T(0x6b26) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0x6b2a:
    KG_T(0x6b2a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_6b2c:
    KG_T(0x6b2c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6b2f) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x6b33) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6b38) u=(RB(SB[3]+0x5510UL))|((R[0]&0xffUL)); WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], al */
  case 0x6b3c: L_6b3c:
    KG_T(0x6b3c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6b3f) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6b42) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x6b46) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6b49) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x6b4c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x6b4f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6b51) goto L_6b5f; /* jmp 0x6b5f */
 L_6b53:
    KG_T(0x6b53) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6b56) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6b58) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6b59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6b5c) PUSH16(0x6b5fUL); { IP=0x6830; return 1; } /* call 0x6830 */
  case 0x6b5f: L_6b5f:
    KG_T(0x6b5f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6b62) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x6b65) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6b67) if (!ZF) goto L_6b53; /* jcc 0x6b53 */
    KG_T(0x6b69) t=RB(SB[3]+0x4d70UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d70], al */
    KG_T(0x6b6d) if (!ZF) goto L_6b72; /* jcc 0x6b72 */
    KG_T(0x6b6f) goto L_6c79; /* jmp 0x6c79 */
 L_6b72:
    KG_T(0x6b72) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6b76) if (!ZF) goto L_6b87; /* jcc 0x6b87 */
    KG_T(0x6b78) t=RB(SB[3]+0x550dUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x550d], 0x14 */
    KG_T(0x6b7d) if (!CF) goto L_6b87; /* jcc 0x6b87 */
    KG_T(0x6b7f) t=RW(SB[3]+0x5507UL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5507], 0x12b */
    KG_T(0x6b85) if (CF) goto L_6b8a; /* jcc 0x6b8a */
 L_6b87:
    KG_T(0x6b87) goto L_6c2f; /* jmp 0x6c2f */
 L_6b8a:
    KG_T(0x6b8a) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6b8c) MUL1(8,RB(SB[3]+0x550fUL)); /* mul bds:[0x550f] */
    KG_T(0x6b90) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6b93) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6b95) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6b97) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6b99) u=(RB(SB[3]+0x550dUL)+1)&0xffUL; WB(SB[3]+0x550dUL,u); /* inc bds:[0x550d] */
    KG_T(0x6b9d) u=(RB(SB[3]+0x550fUL)+1)&0xffUL; WB(SB[3]+0x550fUL,u); /* inc bds:[0x550f] */
    KG_T(0x6ba1) t=RB(SB[3]+0x550fUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x550f], 0x14 */
    KG_T(0x6ba6) if (CF) goto L_6bad; /* jcc 0x6bad */
    KG_T(0x6ba8) WB(SB[3]+0x550fUL,0x0UL); /* mov bds:[0x550f], 0x0 */
 L_6bad:
    KG_T(0x6bad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d70UL))&0xffUL); /* mov al, bds:[0x4d70] */
    KG_T(0x6bb0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6bb2) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6bb3) if (ZF) goto L_6bc7; /* jcc 0x6bc7 */
    KG_T(0x6bb5) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6bb6) if (ZF) goto L_6bcd; /* jcc 0x6bcd */
    KG_T(0x6bb8) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6bb9) if (ZF) goto L_6bd3; /* jcc 0x6bd3 */
    KG_T(0x6bbb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6bbc) if (ZF) goto L_6bd9; /* jcc 0x6bd9 */
    KG_T(0x6bbe) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6bbf) if (ZF) goto L_6bdf; /* jcc 0x6bdf */
    KG_T(0x6bc1) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffa], 0x40 */
    KG_T(0x6bc5) goto L_6be3; /* jmp 0x6be3 */
 L_6bc7:
    KG_T(0x6bc7) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffa], 0x2a */
    KG_T(0x6bcb) goto L_6be3; /* jmp 0x6be3 */
 L_6bcd:
    KG_T(0x6bcd) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffa], 0x7c */
    KG_T(0x6bd1) goto L_6be3; /* jmp 0x6be3 */
 L_6bd3:
    KG_T(0x6bd3) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffa], 0x5d */
    KG_T(0x6bd7) goto L_6be3; /* jmp 0x6be3 */
 L_6bd9:
    KG_T(0x6bd9) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffa], 0x2c */
    KG_T(0x6bdd) goto L_6be3; /* jmp 0x6be3 */
 L_6bdf:
    KG_T(0x6bdf) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffa], 0x2e */
 L_6be3:
    KG_T(0x6be3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6be6) WB(SB[3]+0x47aeUL,(R[0]&0xffUL)); /* mov bds:[0x47ae], al */
    KG_T(0x6be9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6beb) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x6bee) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x6bf2) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x6bf6) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6bfa) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6bfd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6bff) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x6c02) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x6c05) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x6c08) goto L_6c16; /* jmp 0x6c16 */
 L_6c0a:
    KG_T(0x6c0a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6c0d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6c0f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6c10) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6c13) PUSH16(0x6c16UL); { IP=0x6830; return 1; } /* call 0x6830 */
  case 0x6c16: L_6c16:
    KG_T(0x6c16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6c19) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x6c1c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6c1e) if (!ZF) goto L_6c0a; /* jcc 0x6c0a */
    KG_T(0x6c20) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6c23) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x6c28) u=(RB(SB[3]+0x5510UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], 0x1 */
    KG_T(0x6c2d) goto L_6c92; /* jmp 0x6c92 */
 L_6c2f:
    KG_T(0x6c2f) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x4 */
    KG_T(0x6c33) if (!ZF) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c35) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47aeUL))&0xffUL); /* mov al, bds:[0x47ae] */
    KG_T(0x6c38) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6c3a) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x6c3d) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c3f) if ((!CF&&!ZF)) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c41) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x6c43) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c45) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x6c47) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c49) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x6c4b) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c4d) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6c4f) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c51) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6c53) if (!ZF) goto L_6c92; /* jcc 0x6c92 */
 L_6c55:
    KG_T(0x6c55) t=RB(SB[3]+0x4d70UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d70], 0x5 */
    KG_T(0x6c5a) if (CF) goto L_6c66; /* jcc 0x6c66 */
    KG_T(0x6c5c) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6c5f) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[bx+0x3], 0x40 */
    KG_T(0x6c64) goto L_6c92; /* jmp 0x6c92 */
 L_6c66:
    KG_T(0x6c66) t=RB(SB[3]+0x4d70UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d70], 0x2 */
    KG_T(0x6c6b) if ((CF||ZF)) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47aeUL))&0xffUL); /* mov al, bds:[0x47ae] */
    KG_T(0x6c70) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6c73) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x6c77) goto L_6c92; /* jmp 0x6c92 */
 L_6c79:
    KG_T(0x6c79) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6c7d) if (!ZF) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x56a8UL))&0xffffUL); /* mov ax, wds:[0x56a8] */
    KG_T(0x6c82) t=RW(SB[3]+0x5514UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5514], ax */
    KG_T(0x6c86) if ((CF||ZF)) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c88) u=(RB(SB[3]+0x4ad4UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4ad4], 0x1 */
    KG_T(0x6c8d) if (!ZF) goto L_6c92; /* jcc 0x6c92 */
    KG_T(0x6c8f) PUSH16(0x6c92UL); goto L_6c9a; /* call 0x6c9a */
  case 0x6c92: L_6c92:
    KG_T(0x6c92) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6c93) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6c94) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6c96) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6c97) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6c9a: L_6c9a:
    KG_T(0x6c9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6c9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6c9d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6ca0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ca1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6ca2) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6ca4) MUL1(8,RB(SB[3]+0x550eUL)); /* mul bds:[0x550e] */
    KG_T(0x6ca8) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6cab) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6cad) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6caf) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6cb1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c0UL))&0xffUL); /* mov al, bds:[0x26c0] */
    KG_T(0x6cb4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6cb6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5514UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5514] */
    KG_T(0x6cba) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x6cbc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6cbf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5512UL))&0xffffUL); /* mov si, wds:[0x5512] */
    KG_T(0x6cc3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5511UL))&0xffUL); /* mov al, bds:[0x5511] */
    KG_T(0x6cc6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6cc9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x550dUL))&0xffUL); /* mov al, bds:[0x550d] */
    KG_T(0x6ccc) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x6ccf) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x550eUL))&0xffUL); /* mov cl, bds:[0x550e] */
    KG_T(0x6cd3) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x6cd6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6cd8) if (!ZF) { IP=0x6cdd; return 1; } /* jcc 0x6cdd */
    KG_T(0x6cda) { IP=0x6dc0; return 1; } /* jmp 0x6dc0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6cdd: L_6cdd:
    KG_T(0x6cdd) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x6ce1) if (ZF) goto L_6ce6; /* jcc 0x6ce6 */
    KG_T(0x6ce3) goto L_6d8c; /* jmp 0x6d8c */
 L_6ce6:
    KG_T(0x6ce6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c0UL))&0xffUL); /* mov al, bds:[0x26c0] */
    KG_T(0x6ce9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6ceb) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6ced) if (SF==OF) goto L_6d6e; /* jcc 0x6d6e */
    KG_T(0x6cef) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x6cf3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x6cf6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6cf8) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x40 */
    KG_T(0x6cfd) if (ZF) goto L_6d6e; /* jcc 0x6d6e */
    KG_T(0x6cff) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6d02) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x80 */
    KG_T(0x6d07) if (!ZF) goto L_6d6e; /* jcc 0x6d6e */
    KG_T(0x6d09) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x6d0c) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6d0e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6d11) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6d13) if ((!ZF&&(SF==OF))) goto L_6d19; /* jcc 0x6d19 */
    KG_T(0x6d15) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_6d19:
    KG_T(0x6d19) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6d1b) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x6d1e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6d20) t=RB(SB[3]+((R[3]+0x5643UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5643], 0x18 */
    KG_T(0x6d25) if (!ZF) goto L_6d2a; /* jcc 0x6d2a */
    KG_T(0x6d27) goto L_6dc0; /* jmp 0x6dc0 */
 L_6d2a:
    KG_T(0x6d2a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x46 */
    KG_T(0x6d2e) if (!ZF) goto L_6d33; /* jcc 0x6d33 */
    KG_T(0x6d30) goto L_6db6; /* jmp 0x6db6 */
 L_6d33:
    KG_T(0x6d33) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4a */
    KG_T(0x6d37) if (ZF) goto L_6db6; /* jcc 0x6db6 */
    KG_T(0x6d39) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x47UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x47 */
    KG_T(0x6d3d) if (!ZF) goto L_6d46; /* jcc 0x6d46 */
    KG_T(0x6d3f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c0UL))&0xffUL); /* mov al, bds:[0x26c0] */
    KG_T(0x6d42) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d44) goto L_6d53; /* jmp 0x6d53 */
 L_6d46:
    KG_T(0x6d46) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x6d4a) if (!ZF) goto L_6d5b; /* jcc 0x6d5b */
    KG_T(0x6d4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c0UL))&0xffUL); /* mov al, bds:[0x26c0] */
    KG_T(0x6d4f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d51) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
 L_6d53:
    KG_T(0x6d53) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6d55) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6d57) if (SF==OF) goto L_6d6e; /* jcc 0x6d6e */
    KG_T(0x6d59) goto L_6db6; /* jmp 0x6db6 */
 L_6d5b:
    KG_T(0x6d5b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x44 */
    KG_T(0x6d5f) if (!ZF) goto L_6d6e; /* jcc 0x6d6e */
    KG_T(0x6d61) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x26c0UL))&0xffUL); /* mov al, bds:[0x26c0] */
    KG_T(0x6d64) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d66) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6d68) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6d6a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6d6c) if (SF!=OF) goto L_6db6; /* jcc 0x6db6 */
 L_6d6e:
    KG_T(0x6d6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6d72) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6d75) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6d77) if (ZF) goto L_6d84; /* jcc 0x6d84 */
    KG_T(0x6d79) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6d7d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d7f) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6d82) goto L_6d8a; /* jmp 0x6d8a */
 L_6d84:
    KG_T(0x6d84) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6d88) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6d8a:
    KG_T(0x6d8a) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_6d8c:
    KG_T(0x6d8c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x6d8f) if (SF!=OF) goto L_6dc0; /* jcc 0x6dc0 */
    KG_T(0x6d91) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x6d94) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x6d98) if (CF) goto L_6d9e; /* jcc 0x6d9e */
    KG_T(0x6d9a) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_6d9e:
    KG_T(0x6d9e) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6da0) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x6da3) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6da6) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6da8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6daa) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6dac) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x6daf) if (ZF) goto L_6db4; /* jcc 0x6db4 */
    KG_T(0x6db1) goto L_6cdd; /* jmp 0x6cdd */
 L_6db4:
    KG_T(0x6db4) goto L_6dc0; /* jmp 0x6dc0 */
 L_6db6:
    KG_T(0x6db6) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x6dbb) u=(RB(SB[3]+0x5510UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], 0x1 */
  case 0x6dc0: L_6dc0:
    KG_T(0x6dc0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6dc1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6dc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6dc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6dc5) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6dc8:
    KG_T(0x6dc8) ; /* nop  */
    KG_T(0x6dc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dca) PUSH16(0x6dcdUL); { IP=0x7480; return 1; } /* call 0x7480 */
  case 0x6dcd:
    KG_T(0x6dcd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6dce:
    KG_T(0x6dce) ; /* nop  */
    KG_T(0x6dcf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dd0) PUSH16(0x6dd3UL); { IP=0x74f0; return 1; } /* call 0x74f0 */
  case 0x6dd3:
    KG_T(0x6dd3) WB(SB[3]+0x26d9UL,0x0UL); /* mov bds:[0x26d9], 0x0 */
    KG_T(0x6dd8) WW(SB[3]+0x4a60UL,0xffUL); /* mov wds:[0x4a60], 0xff */
    KG_T(0x6dde) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6de0) WW(SB[3]+0x4a38UL,(R[0]&0xffffUL)); /* mov wds:[0x4a38], ax */
    KG_T(0x6de3) WW(SB[3]+0x4a98UL,(R[0]&0xffffUL)); /* mov wds:[0x4a98], ax */
    KG_T(0x6de6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6de8:
    KG_T(0x6de8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6de9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6deb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6dee) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6def) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6df0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6df4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_6df7:
    KG_T(0x6df7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6dfa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6dfb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6dfc) ; /* nop  */
    KG_T(0x6dfd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dfe) PUSH16(0x6e01UL); { IP=0x7072; return 1; } /* call 0x7072 */
  case 0x6e01:
    KG_T(0x6e01) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6e03) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x6e06) if (ZF) goto L_6e0e; /* jcc 0x6e0e */
    KG_T(0x6e08) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x6e0c) if (ZF) goto L_6df7; /* jcc 0x6df7 */
 L_6e0e:
    KG_T(0x6e0e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6e11) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x6e14) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x6e17) if (ZF) goto L_6e3c; /* jcc 0x6e3c */
    KG_T(0x6e19) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x6e1c) if (ZF) goto L_6e42; /* jcc 0x6e42 */
    KG_T(0x6e1e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e1f) if (ZF) goto L_6e54; /* jcc 0x6e54 */
    KG_T(0x6e21) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x6e24) if (ZF) goto L_6e63; /* jcc 0x6e63 */
    KG_T(0x6e26) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x6e29) if (ZF) goto L_6e75; /* jcc 0x6e75 */
    KG_T(0x6e2b) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x6e2e) if (ZF) goto L_6e87; /* jcc 0x6e87 */
    KG_T(0x6e30) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x6e33) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e34) ; /* nop  */
    KG_T(0x6e35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e36) PUSH16(0x6e39UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x6e39:
    KG_T(0x6e39) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6e3a) goto L_6e94; /* jmp 0x6e94 */
 L_6e3c:
    KG_T(0x6e3c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6e40) goto L_6e94; /* jmp 0x6e94 */
 L_6e42:
    KG_T(0x6e42) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6e45) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6e49) ; /* nop  */
    KG_T(0x6e4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e4b) PUSH16(0x6e4eUL); goto L_6ea8; /* call 0x6ea8 */
  case 0x6e4e:
    KG_T(0x6e4e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x6e52) goto L_6e94; /* jmp 0x6e94 */
 L_6e54:
    KG_T(0x6e54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6e57) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e5a) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6e5d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x6e61) goto L_6e94; /* jmp 0x6e94 */
 L_6e63:
    KG_T(0x6e63) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6e66) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6e6a) ; /* nop  */
    KG_T(0x6e6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e6c) PUSH16(0x6e6fUL); { IP=0x6ef4; return 1; } /* call 0x6ef4 */
  case 0x6e6f:
    KG_T(0x6e6f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x6e73) goto L_6e94; /* jmp 0x6e94 */
 L_6e75:
    KG_T(0x6e75) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6e78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e79) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6e7c) ; /* nop  */
    KG_T(0x6e7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e7e) PUSH16(0x6e81UL); { IP=0x6f84; return 1; } /* call 0x6f84 */
  case 0x6e81:
    KG_T(0x6e81) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x6e85) goto L_6e94; /* jmp 0x6e94 */
 L_6e87:
    KG_T(0x6e87) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6e8a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e8b) ; /* nop  */
    KG_T(0x6e8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e8d) PUSH16(0x6e90UL); { IP=0x6fd8; return 1; } /* call 0x6fd8 */
  case 0x6e90:
    KG_T(0x6e90) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_6e94:
    KG_T(0x6e94) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6e98) if (!ZF) goto L_6e9d; /* jcc 0x6e9d */
    KG_T(0x6e9a) goto L_6df7; /* jmp 0x6df7 */
 L_6e9d:
    KG_T(0x6e9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6ea0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6ea1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6ea2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ea4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ea5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6ea8: L_6ea8:
    KG_T(0x6ea8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ea9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6eab) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6eae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6eaf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6eb0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6eb1) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
  case 0x6eb3:
    KG_T(0x6eb3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6eb6) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x6eb9) if (SF==OF) goto L_6ec3; /* jcc 0x6ec3 */
    KG_T(0x6ebb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ebe) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6ec2) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6ec3:
    KG_T(0x6ec3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6ec6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ec7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ec8) ; /* nop  */
    KG_T(0x6ec9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6eca) PUSH16(0x6ecdUL); { IP=0x7072; return 1; } /* call 0x7072 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6ecd:
    KG_T(0x6ecd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6ecf) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x6ed2) if (ZF) goto L_6edb; /* jcc 0x6edb */
    KG_T(0x6ed4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x6ed9) if (ZF) { IP=0x6eb3; return 1; } /* jcc 0x6eb3 */
 L_6edb:
    KG_T(0x6edb) ; /* nop  */
    KG_T(0x6edc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6edd) PUSH16(0x6ee0UL); { IP=0x71f0; return 1; } /* call 0x71f0 */
  case 0x6ee0:
    KG_T(0x6ee0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6ee2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ee5) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6ee9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6eec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6eed) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6eee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ef0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ef1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6ef4:
    KG_T(0x6ef4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ef5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6ef7) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6efa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6efb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6efc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6efd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x6f02) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6f05) WB(SB[3]+0x4a5aUL,0x0UL); /* mov bds:[0x4a5a], 0x0 */
    KG_T(0x6f0a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6f0d) goto L_6f18; /* jmp 0x6f18 */
 L_6f0f:
    KG_T(0x6f0f) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x6f13) if (ZF) goto L_6f3a; /* jcc 0x6f3a */
    KG_T(0x6f15) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6f18:
    KG_T(0x6f18) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6f1b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6f1c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f1d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6f20) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6f24) ; /* nop  */
    KG_T(0x6f25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f26) PUSH16(0x6f29UL); { IP=0x4abe; return 1; } /* call 0x4abe */
  case 0x6f29:
    KG_T(0x6f29) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6f2c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6f2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f2e) ; /* nop  */
    KG_T(0x6f2f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f30) PUSH16(0x6f33UL); goto L_7072; /* call 0x7072 */
  case 0x6f33:
    KG_T(0x6f33) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6f35) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6f38) if (!ZF) goto L_6f0f; /* jcc 0x6f0f */
 L_6f3a:
    KG_T(0x6f3a) ; /* nop  */
    KG_T(0x6f3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f3c) PUSH16(0x6f3fUL); { IP=0x71f0; return 1; } /* call 0x71f0 */
  case 0x6f3f:
    KG_T(0x6f3f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6f42) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f45) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6f48) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x2] */
    KG_T(0x6f4c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6f4e) u=(RB(SB[3]+((R[3]+0xe02UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe02], 0x10 */
    KG_T(0x6f53) if (ZF) goto L_6f62; /* jcc 0x6f62 */
    KG_T(0x6f55) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f58) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x2] */
    KG_T(0x6f5c) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6f60) goto L_6f6a; /* jmp 0x6f6a */
 L_6f62:
    KG_T(0x6f62) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f65) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[di+0x1], 0x0 */
 L_6f6a:
    KG_T(0x6f6a) t=RB(SB[3]+0x4a5aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a5a], 0x0 */
    KG_T(0x6f6f) if (ZF) goto L_6f7b; /* jcc 0x6f7b */
    KG_T(0x6f71) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x6f74) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f75) ; /* nop  */
    KG_T(0x6f76) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f77) PUSH16(0x6f7aUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x6f7a:
    KG_T(0x6f7a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6f7b:
    KG_T(0x6f7b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f7c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6f7d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f7f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f80) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6f84:
    KG_T(0x6f84) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f85) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f87) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6f8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f8b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f8c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6f8d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6f90) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6f93) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f94) ; /* nop  */
    KG_T(0x6f95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f96) PUSH16(0x6f99UL); { IP=0x4a0e; return 1; } /* call 0x4a0e */
  case 0x6f99:
    KG_T(0x6f99) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6f9b) if (!ZF) goto L_6fcf; /* jcc 0x6fcf */
 L_6f9d:
    KG_T(0x6f9d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x6fa0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6fa1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6fa2) ; /* nop  */
    KG_T(0x6fa3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fa4) PUSH16(0x6fa7UL); goto L_7072; /* call 0x7072 */
  case 0x6fa7:
    KG_T(0x6fa7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6fa9) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6fac) if (ZF) goto L_6fca; /* jcc 0x6fca */
    KG_T(0x6fae) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x6fb3) if (ZF) goto L_6fca; /* jcc 0x6fca */
    KG_T(0x6fb5) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x6fb9) if (ZF) goto L_6fca; /* jcc 0x6fca */
    KG_T(0x6fbb) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6fbe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6fbf) ; /* nop  */
    KG_T(0x6fc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fc1) PUSH16(0x6fc4UL); { IP=0x4a0e; return 1; } /* call 0x4a0e */
  case 0x6fc4:
    KG_T(0x6fc4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6fc6) if (ZF) goto L_6f9d; /* jcc 0x6f9d */
    KG_T(0x6fc8) goto L_6fcf; /* jmp 0x6fcf */
 L_6fca:
    KG_T(0x6fca) ; /* nop  */
    KG_T(0x6fcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fcc) PUSH16(0x6fcfUL); { IP=0x71f0; return 1; } /* call 0x71f0 */
  case 0x6fcf: L_6fcf:
    KG_T(0x6fcf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6fd0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6fd1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6fd3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6fd4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6fd8:
    KG_T(0x6fd8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6fd9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6fdb) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6fde) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6fdf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6fe0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6fe3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fe6) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x6feb) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_6fee:
    KG_T(0x6fee) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6ff1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ff2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ff3) ; /* nop  */
    KG_T(0x6ff4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ff5) PUSH16(0x6ff8UL); goto L_7072; /* call 0x7072 */
  case 0x6ff8:
    KG_T(0x6ff8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x6ffb) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6ffc) if (ZF) goto L_7060; /* jcc 0x7060 */
    KG_T(0x6ffe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x7001) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7004) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7006) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7007) if (ZF) goto L_7017; /* jcc 0x7017 */
    KG_T(0x7009) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x700a) if (ZF) goto L_7022; /* jcc 0x7022 */
    KG_T(0x700c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x700d) if (ZF) goto L_7030; /* jcc 0x7030 */
    KG_T(0x700f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7010) if (ZF) goto L_703e; /* jcc 0x703e */
    KG_T(0x7012) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7013) if (ZF) goto L_704c; /* jcc 0x704c */
    KG_T(0x7015) goto L_7058; /* jmp 0x7058 */
 L_7017:
    KG_T(0x7017) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x701a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x701d) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x7020) goto L_7058; /* jmp 0x7058 */
 L_7022:
    KG_T(0x7022) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x7025) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x7027) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x702a) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x702e) goto L_7058; /* jmp 0x7058 */
 L_7030:
    KG_T(0x7030) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7033) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7035) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7038) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x703c) goto L_7058; /* jmp 0x7058 */
 L_703e:
    KG_T(0x703e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x7041) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x7043) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7046) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x704a) goto L_7058; /* jmp 0x7058 */
 L_704c:
    KG_T(0x704c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x704f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7051) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7054) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_7058:
    KG_T(0x7058) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7059) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x705c) if (SF!=OF) goto L_6fee; /* jcc 0x6fee */
    KG_T(0x705e) goto L_706a; /* jmp 0x706a */
 L_7060:
    KG_T(0x7060) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x7063) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7064) ; /* nop  */
    KG_T(0x7065) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7066) PUSH16(0x7069UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x7069:
    KG_T(0x7069) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_706a:
    KG_T(0x706a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x706b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x706c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x706e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x706f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7072: L_7072:
    KG_T(0x7072) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7073) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7075) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x7078:
    KG_T(0x7078) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov ax, wds:[0x570c] */
    KG_T(0x707b) t=RW(SB[3]+0x4a38UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4a38], ax */
    KG_T(0x707f) if (SF!=OF) goto L_7084; /* jcc 0x7084 */
    KG_T(0x7081) { IP=0x711e; return 1; } /* jmp 0x711e */
  case 0x7084: L_7084:
    KG_T(0x7084) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4a38UL))&0xffffUL); /* mov bx, wds:[0x4a38] */
    KG_T(0x7088) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5716UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5716] */
    KG_T(0x708c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x708f) u=(RW(SB[3]+0x4a38UL)+1)&0xffffUL; WW(SB[3]+0x4a38UL,u); /* inc wds:[0x4a38] */
    KG_T(0x7093) t=RW(SB[3]+0x4a98UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a98], 0x0 */
    KG_T(0x7098) if (ZF) { IP=0x709d; return 1; } /* jcc 0x709d */
    KG_T(0x709a) { IP=0x7144; return 1; } /* jmp 0x7144 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x709d:
    KG_T(0x709d) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x709f) if (!ZF) goto L_70a9; /* jcc 0x70a9 */
    KG_T(0x70a1) WW(SB[3]+0x4a60UL,0xfeUL); /* mov wds:[0x4a60], 0xfe */
    KG_T(0x70a7) goto L_7112; /* jmp 0x7112 */
 L_70a9:
    KG_T(0x70a9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x70ad) if (!ZF) goto L_70b2; /* jcc 0x70b2 */
    KG_T(0x70af) goto L_7158; /* jmp 0x7158 */
 L_70b2:
    KG_T(0x70b2) t=RW(SB[3]+0x4a60UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4a60], 0xff */
    KG_T(0x70b8) if (!ZF) goto L_70bd; /* jcc 0x70bd */
    KG_T(0x70ba) goto L_716b; /* jmp 0x716b */
 L_70bd:
    KG_T(0x70bd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x70c1) if (CF) goto L_70cc; /* jcc 0x70cc */
    KG_T(0x70c3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x70c7) if (!CF) goto L_70cc; /* jcc 0x70cc */
    KG_T(0x70c9) goto L_719b; /* jmp 0x719b */
 L_70cc:
    KG_T(0x70cc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x42 */
    KG_T(0x70d0) if (CF) goto L_70db; /* jcc 0x70db */
    KG_T(0x70d2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x4e */
    KG_T(0x70d6) if ((!CF&&!ZF)) goto L_70db; /* jcc 0x70db */
    KG_T(0x70d8) goto L_719b; /* jmp 0x719b */
 L_70db:
    KG_T(0x70db) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x70df) if ((!CF&&!ZF)) goto L_70e4; /* jcc 0x70e4 */
    KG_T(0x70e1) goto L_71a5; /* jmp 0x71a5 */
 L_70e4:
    KG_T(0x70e4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x70e8) if ((!CF&&!ZF)) goto L_70ed; /* jcc 0x70ed */
    KG_T(0x70ea) goto L_71af; /* jmp 0x71af */
 L_70ed:
    KG_T(0x70ed) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x41 */
    KG_T(0x70f1) if ((!CF&&!ZF)) goto L_70f6; /* jcc 0x70f6 */
    KG_T(0x70f3) goto L_71b9; /* jmp 0x71b9 */
 L_70f6:
    KG_T(0x70f6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4f */
    KG_T(0x70fa) if (!ZF) goto L_70ff; /* jcc 0x70ff */
    KG_T(0x70fc) goto L_71c3; /* jmp 0x71c3 */
 L_70ff:
    KG_T(0x70ff) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x6f */
    KG_T(0x7103) if (!ZF) goto L_7108; /* jcc 0x7108 */
    KG_T(0x7105) goto L_71cd; /* jmp 0x71cd */
 L_7108:
    KG_T(0x7108) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x710b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x710c) ; /* nop  */
    KG_T(0x710d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x710e) PUSH16(0x7111UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x7111:
    KG_T(0x7111) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7112:
    KG_T(0x7112) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov ax, wds:[0x570c] */
    KG_T(0x7115) t=RW(SB[3]+0x4a38UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4a38], ax */
    KG_T(0x7119) if (SF==OF) goto L_711e; /* jcc 0x711e */
    KG_T(0x711b) { IP=0x7084; return 1; } /* jmp 0x7084 */
  case 0x711e: L_711e:
    KG_T(0x711e) t=RB(SB[3]+0x26d9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x26d9], 0x0 */
    KG_T(0x7123) if (ZF) goto L_7128; /* jcc 0x7128 */
    KG_T(0x7125) goto L_71de; /* jmp 0x71de */
 L_7128:
    KG_T(0x7128) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x712a) WW(SB[3]+0x4a38UL,(R[0]&0xffffUL)); /* mov wds:[0x4a38], ax */
    KG_T(0x712d) WW(SB[3]+0x570cUL,(R[0]&0xffffUL)); /* mov wds:[0x570c], ax */
    KG_T(0x7130) ; /* nop  */
    KG_T(0x7131) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7132) PUSH16(0x7135UL); { IP=0x75b2; return 1; } /* call 0x75b2 */
  case 0x7135:
    KG_T(0x7135) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7136) if (!ZF) goto L_713c; /* jcc 0x713c */
    KG_T(0x7138) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x713a) goto L_713e; /* jmp 0x713e */
 L_713c:
    KG_T(0x713c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_713e:
    KG_T(0x713e) WB(SB[3]+0x26d9UL,(R[0]&0xffUL)); /* mov bds:[0x26d9], al */
    KG_T(0x7141) { IP=0x7078; return 1; } /* jmp 0x7078 */
  case 0x7144:
    KG_T(0x7144) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7147) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x714c) u=(RW(SB[3]+0x4a98UL)-1)&0xffffUL; WW(SB[3]+0x4a98UL,u); /* dec wds:[0x4a98] */
 L_7150:
    KG_T(0x7150) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7153) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7155) goto L_71e9; /* jmp 0x71e9 */
 L_7158:
    KG_T(0x7158) WW(SB[3]+0x4a60UL,0xffUL); /* mov wds:[0x4a60], 0xff */
    KG_T(0x715e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7161) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7164) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x7169) goto L_71e9; /* jmp 0x71e9 */
 L_716b:
    KG_T(0x716b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x716e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7170) u=(RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x12fa], 0x8 */
    KG_T(0x7175) if (!ZF) goto L_7191; /* jcc 0x7191 */
    KG_T(0x7177) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x717a) if (ZF) goto L_7191; /* jcc 0x7191 */
    KG_T(0x717c) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x717f) if (!ZF) goto L_7186; /* jcc 0x7186 */
    KG_T(0x7181) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x7184) goto L_7189; /* jmp 0x7189 */
 L_7186:
    KG_T(0x7186) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_7189:
    KG_T(0x7189) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x718c) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x718f) goto L_7150; /* jmp 0x7150 */
 L_7191:
    KG_T(0x7191) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7194) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x7199) goto L_7150; /* jmp 0x7150 */
 L_719b:
    KG_T(0x719b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x719e) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x71a3) goto L_7150; /* jmp 0x7150 */
 L_71a5:
    KG_T(0x71a5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71a8) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x71ad) goto L_7150; /* jmp 0x7150 */
 L_71af:
    KG_T(0x71af) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71b2) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x71b7) goto L_7150; /* jmp 0x7150 */
 L_71b9:
    KG_T(0x71b9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71bc) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x71c1) goto L_7150; /* jmp 0x7150 */
 L_71c3:
    KG_T(0x71c3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71c6) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x71cb) goto L_7150; /* jmp 0x7150 */
 L_71cd:
    KG_T(0x71cd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71d0) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x71d5) WW(SB[3]+0x4a98UL,0x5UL); /* mov wds:[0x4a98], 0x5 */
    KG_T(0x71db) goto L_7150; /* jmp 0x7150 */
 L_71de:
    KG_T(0x71de) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x71e1) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x71e4) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_71e9:
    KG_T(0x71e9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x71eb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x71ec) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x71f0:
    KG_T(0x71f0) t=RW(SB[3]+0x4a38UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a38], 0x0 */
    KG_T(0x71f5) if ((ZF||(SF!=OF))) goto L_71fb; /* jcc 0x71fb */
    KG_T(0x71f7) u=(RW(SB[3]+0x4a38UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4a38UL,u); /* dec wds:[0x4a38] */
 L_71fb:
    KG_T(0x71fb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x71fc:
    KG_T(0x71fc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x71fd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x71ff) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7202) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7203) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7204) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7208) t=RW(SB[3]+0x26c2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x26c2], 0x0 */
    KG_T(0x720d) if (ZF) goto L_7212; /* jcc 0x7212 */
    KG_T(0x720f) { IP=0x731e; return 1; } /* jmp 0x731e */
 L_7212:
    KG_T(0x7212) ; /* nop  */
    KG_T(0x7213) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7214) PUSH16(0x7217UL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x7217:
    KG_T(0x7217) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4acaUL))&0xffffUL); /* mov ax, wds:[0x4aca] */
    KG_T(0x721a) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x721d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0x7221) if ((!CF&&!ZF)) goto L_726c; /* jcc 0x726c */
    KG_T(0x7223) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4acaUL))&0xffffUL); /* mov ax, wds:[0x4aca] */
    KG_T(0x7226) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4794] */
    KG_T(0x722a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x722b) if (ZF) goto L_725a; /* jcc 0x725a */
    KG_T(0x722d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x722e) if (ZF) goto L_723c; /* jcc 0x723c */
    KG_T(0x7230) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7231) if (ZF) goto L_723c; /* jcc 0x723c */
    KG_T(0x7233) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7234) if (ZF) goto L_724d; /* jcc 0x724d */
    KG_T(0x7236) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7237) if (ZF) goto L_725a; /* jcc 0x725a */
    KG_T(0x7239) { IP=0x7342; return 1; } /* jmp 0x7342 */
 L_723c:
    KG_T(0x723c) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x7240) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x7244) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
  case 0x7247: L_7247:
    KG_T(0x7247) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x724a) { IP=0x7345; return 1; } /* jmp 0x7345 */
 L_724d:
    KG_T(0x724d) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x7251) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x7255) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x7258) goto L_7247; /* jmp 0x7247 */
 L_725a:
    KG_T(0x725a) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x725e) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x7262) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x7266:
    KG_T(0x7266) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7269) { IP=0x7345; return 1; } /* jmp 0x7345 */
 L_726c:
    KG_T(0x726c) ; /* nop  */
    KG_T(0x726d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x726e) PUSH16(0x7271UL); { IP=0xc662; return 1; } /* call 0xc662 */
  case 0x7271:
    KG_T(0x7271) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7273) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7276) if (!ZF) goto L_7286; /* jcc 0x7286 */
    KG_T(0x7278) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x727c) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x7280) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7284) goto L_7291; /* jmp 0x7291 */
 L_7286:
    KG_T(0x7286) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x728a) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x728e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_7291:
    KG_T(0x7291) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7293) t=(R[0]&0xffUL); v=RB(SB[3]+0x4793UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x4793] */
    KG_T(0x7297) if (!ZF) goto L_72a1; /* jcc 0x72a1 */
    KG_T(0x7299) ; /* nop  */
    KG_T(0x729a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x729b) PUSH16(0x729eUL); { IP=0xa9da; return 1; } /* call 0xa9da */
  case 0x729e:
    KG_T(0x729e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_72a1:
    KG_T(0x72a1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x72a3) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x72a5) if (!ZF) goto L_72b5; /* jcc 0x72b5 */
    KG_T(0x72a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x72ab) if (!ZF) goto L_72b5; /* jcc 0x72b5 */
    KG_T(0x72ad) ; /* nop  */
    KG_T(0x72ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72af) PUSH16(0x72b2UL); { IP=0xabf6; return 1; } /* call 0xabf6 */
  case 0x72b2:
    KG_T(0x72b2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_72b5:
    KG_T(0x72b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x72b8) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x72b9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72ba) if (ZF) { IP=0x72c6; return 1; } /* jcc 0x72c6 */
    KG_T(0x72bc) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72bd) if (ZF) { IP=0x72da; return 1; } /* jcc 0x72da */
    KG_T(0x72bf) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72c0) if (ZF) { IP=0x72e9; return 1; } /* jcc 0x72e9 */
    KG_T(0x72c2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x72c4) { IP=0x7345; return 1; } /* jmp 0x7345 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x72c6:
    KG_T(0x72c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f1aUL))&0xffUL); /* mov al, bds:[0x5f1a] */
    KG_T(0x72c9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72cb) ; /* nop  */
    KG_T(0x72cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72cd) PUSH16(0x72d0UL); goto L_7438; /* call 0x7438 */
  case 0x72d0:
    KG_T(0x72d0) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x72d4) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x72d7) { IP=0x7247; return 1; } /* jmp 0x7247 */
  case 0x72da:
    KG_T(0x72da) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x72dd) ; /* nop  */
    KG_T(0x72de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72df) PUSH16(0x72e2UL); goto L_7438; /* call 0x7438 */
  case 0x72e2:
    KG_T(0x72e2) ; /* nop  */
    KG_T(0x72e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72e4) PUSH16(0x72e7UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x72e7:
    KG_T(0x72e7) goto L_7345; /* jmp 0x7345 */
  case 0x72e9:
    KG_T(0x72e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5f1aUL))&0xffUL); /* mov al, bds:[0x5f1a] */
    KG_T(0x72ec) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72ee) ; /* nop  */
    KG_T(0x72ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72f0) PUSH16(0x72f3UL); goto L_7438; /* call 0x7438 */
  case 0x72f3:
    KG_T(0x72f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov ax, wds:[0x4a90] */
    KG_T(0x72f6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4794] */
    KG_T(0x72fa) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x72fd) WW(SB[3]+0x26c2UL,(R[0]&0xffffUL)); /* mov wds:[0x26c2], ax */
    KG_T(0x7300) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7302) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x7305) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov bx, wds:[0x4794] */
    KG_T(0x7309) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x730d) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x730f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x7311) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x7313) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7315) if (CF) goto L_731a; /* jcc 0x731a */
    KG_T(0x7317) { IP=0x7266; return 1; } /* jmp 0x7266 */
 L_731a:
    KG_T(0x731a) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x731b) { IP=0x7266; return 1; } /* jmp 0x7266 */
  case 0x731e:
    KG_T(0x731e) u=(RW(SB[3]+0x26c2UL)-1)&0xffffUL; WW(SB[3]+0x26c2UL,u); /* dec wds:[0x26c2] */
    KG_T(0x7322) u=(RW(SB[3]+0x4794UL)+1)&0xffffUL; WW(SB[3]+0x4794UL,u); /* inc wds:[0x4794] */
    KG_T(0x7326) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x732a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x732e) if (!ZF) goto L_7335; /* jcc 0x7335 */
    KG_T(0x7330) t=RW(SB[3]+0x4a84UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4a84UL,u); /* sub wds:[0x4a84], 0x5 */
 L_7335:
    KG_T(0x7335) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x7339) if (ZF) goto L_7342; /* jcc 0x7342 */
    KG_T(0x733b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x733d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7340) goto L_7345; /* jmp 0x7345 */
  case 0x7342: L_7342:
    KG_T(0x7342) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x7345: L_7345:
    KG_T(0x7345) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7346) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7347) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7349) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x734a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x734c:
    KG_T(0x734c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x734d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x734f) t=RW(SB[3]+0x26c2UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x26c2UL,u); /* add wds:[0x26c2], bx */
    KG_T(0x7353) goto L_7368; /* jmp 0x7368 */
 L_7355:
    KG_T(0x7355) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x4794] */
    KG_T(0x7359) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x735d) if (!ZF) goto L_7364; /* jcc 0x7364 */
    KG_T(0x735f) t=RW(SB[3]+0x4a84UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x4a84UL,u); /* add wds:[0x4a84], 0x5 */
 L_7364:
    KG_T(0x7364) u=(RW(SB[3]+0x4794UL)-1)&0xffffUL; WW(SB[3]+0x4794UL,u); /* dec wds:[0x4794] */
 L_7368:
    KG_T(0x7368) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x736a) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x736b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x736d) if (!ZF) goto L_7355; /* jcc 0x7355 */
    KG_T(0x736f) t=RW(SB[3]+0x4794UL); v=0x6054UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], 0x6054 */
    KG_T(0x7375) if (CF) goto L_7380; /* jcc 0x7380 */
    KG_T(0x7377) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov ax, wds:[0x4a90] */
    KG_T(0x737a) t=RW(SB[3]+0x4794UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], ax */
    KG_T(0x737e) if ((CF||ZF)) goto L_739f; /* jcc 0x739f */
 L_7380:
    KG_T(0x7380) WW(SB[3]+0x4794UL,0x6054UL); /* mov wds:[0x4794], 0x6054 */
    KG_T(0x7386) WW(SB[3]+0x4796UL,(unsigned long)SR[3]); /* mov wds:[0x4796], ds */
    KG_T(0x738a) WW(SB[3]+0x26c2UL,0x0UL); /* mov wds:[0x26c2], 0x0 */
    KG_T(0x7390) ; /* nop  */
    KG_T(0x7391) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7392) PUSH16(0x7395UL); goto L_73a2; /* call 0x73a2 */
  case 0x7395:
    KG_T(0x7395) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x7398) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7399) ; /* nop  */
    KG_T(0x739a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x739b) PUSH16(0x739eUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x739e:
    KG_T(0x739e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_739f:
    KG_T(0x739f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x73a0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x73a2: L_73a2:
    KG_T(0x73a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x73a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x73a5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x73a8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x73a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5703UL))&0xffUL); /* mov al, bds:[0x5703] */
    KG_T(0x73ac) WB(SB[3]+0x3052UL,(R[0]&0xffUL)); /* mov bds:[0x3052], al */
    KG_T(0x73af) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x73b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x73b6) WB(SB[3]+0x5703UL,(R[0]&0xffUL)); /* mov bds:[0x5703], al */
    KG_T(0x73b9) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x73bc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x73bf) WW(SB[3]+0x4aa4UL,0x6055UL); /* mov wds:[0x4aa4], 0x6055 */
    KG_T(0x73c5) WW(SB[3]+0x4aa6UL,(unsigned long)SR[3]); /* mov wds:[0x4aa6], ds */
    KG_T(0x73c9) WW(SB[3]+0x4794UL,0x6054UL); /* mov wds:[0x4794], 0x6054 */
    KG_T(0x73cf) WW(SB[3]+0x4796UL,(unsigned long)SR[3]); /* mov wds:[0x4796], ds */
    KG_T(0x73d3) WB(SB[3]+0x6054UL,0x0UL); /* mov bds:[0x6054], 0x0 */
    KG_T(0x73d8) t=RW(SB[3]+0x26c2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x26c2], 0x0 */
    KG_T(0x73dd) if (ZF) goto L_73f2; /* jcc 0x73f2 */
    KG_T(0x73df) t=RW(SB[3]+0x26c2UL); PUSH16(t); /* push wds:[0x26c2] */
    KG_T(0x73e3) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x73e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73e5) R[0]=(R[0]&0xffff0000UL)|((0x6055UL)&0xffffUL); /* mov ax, 0x6055 */
    KG_T(0x73e8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x73e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73ea) ; /* nop  */
    KG_T(0x73eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73ec) PUSH16(0x73efUL); { IP=0xcafa; return 1; } /* call 0xcafa */
  case 0x73ef:
    KG_T(0x73ef) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_73f2:
    KG_T(0x73f2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a84UL))&0xffffUL); /* mov ax, wds:[0x4a84] */
    KG_T(0x73f5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4acaUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4aca] */
    KG_T(0x73f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73fa) t=RW(SB[3]+0x4accUL); PUSH16(t); /* push wds:[0x4acc] */
    KG_T(0x73fe) t=RW(SB[3]+0x4acaUL); PUSH16(t); /* push wds:[0x4aca] */
    KG_T(0x7402) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a90UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4a90] */
    KG_T(0x7406) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7408) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a92UL))&0xffffUL); /* mov dx, wds:[0x4a92] */
    KG_T(0x740c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x740e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7411) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7412) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7413) ; /* nop  */
    KG_T(0x7414) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7415) PUSH16(0x7418UL); { IP=0xcbbc; return 1; } /* call 0xcbbc */
  case 0x7418:
    KG_T(0x7418) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x741b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x741e) WW(SB[3]+0x4acaUL,(R[6]&0xffffUL)); /* mov wds:[0x4aca], si */
    KG_T(0x7422) WW(SB[3]+0x4accUL,(R[0]&0xffffUL)); /* mov wds:[0x4acc], ax */
    KG_T(0x7425) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov ax, wds:[0x4a90] */
    KG_T(0x7428) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a92UL))&0xffffUL); /* mov dx, wds:[0x4a92] */
    KG_T(0x742c) WW(SB[3]+0x4a84UL,(R[0]&0xffffUL)); /* mov wds:[0x4a84], ax */
    KG_T(0x742f) WW(SB[3]+0x4a86UL,(R[2]&0xffffUL)); /* mov wds:[0x4a86], dx */
    KG_T(0x7433) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7434) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7436) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7437) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7438: L_7438:
    KG_T(0x7438) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7439) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x743b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x743e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x743f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7440) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7442) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x4794] */
    KG_T(0x7446) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x7448) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov ax, wds:[0x4796] */
    KG_T(0x744b) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x744c) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x744e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7451) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x26c2UL))&0xffffUL); /* mov si, wds:[0x26c2] */
    KG_T(0x7455) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7457) if (ZF) goto L_746f; /* jcc 0x746f */
 L_7459:
    KG_T(0x7459) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x745d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x7460) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7463) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x7465) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x7467) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x7468) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x746b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x746d) if (!ZF) goto L_7459; /* jcc 0x7459 */
 L_746f:
    KG_T(0x746f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7472) WW(SB[3]+0x4794UL,(R[7]&0xffffUL)); /* mov wds:[0x4794], di */
    KG_T(0x7476) WW(SB[3]+0x4796UL,(R[0]&0xffffUL)); /* mov wds:[0x4796], ax */
    KG_T(0x7479) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x747a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x747b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x747d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x747e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7480:
    KG_T(0x7480) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7481) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7483) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7486) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7487) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7488) ; /* nop  */
    KG_T(0x7489) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x748a) PUSH16(0x748dUL); { IP=0x7566; return 1; } /* call 0x7566 */
  case 0x748d:
    KG_T(0x748d) ; /* nop  */
    KG_T(0x748e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x748f) PUSH16(0x7492UL); { IP=0x922a; return 1; } /* call 0x922a */
  case 0x7492:
    KG_T(0x7492) WW(SB[3]+0x4a90UL,0x6253UL); /* mov wds:[0x4a90], 0x6253 */
    KG_T(0x7498) WW(SB[3]+0x4a92UL,(unsigned long)SR[3]); /* mov wds:[0x4a92], ds */
    KG_T(0x749c) ; /* nop  */
    KG_T(0x749d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x749e) PUSH16(0x74a1UL); { IP=0xc65a; return 1; } /* call 0xc65a */
  case 0x74a1:
    KG_T(0x74a1) R[3]=(R[3]&0xffff0000UL)|((0x105aUL)&0xffffUL); /* mov bx, 0x105a */
    KG_T(0x74a4) LSEG(0,RW(SB[3]+0x25b6UL)); /* mov es, wds:[0x25b6] */
    KG_T(0x74a8) WW(SB[3]+0x4d78UL,(R[3]&0xffffUL)); /* mov wds:[0x4d78], bx */
    KG_T(0x74ac) WW(SB[3]+0x4d7aUL,(unsigned long)SR[0]); /* mov wds:[0x4d7a], es */
    KG_T(0x74b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x74b3) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x74b6) WB(SB[3]+0x4793UL,0x5bUL); /* mov bds:[0x4793], 0x5b */
    KG_T(0x74bb) R[7]=(R[7]&0xffff0000UL)|((0x4d7cUL)&0xffffUL); /* mov di, 0x4d7c */
    KG_T(0x74be) R[6]=(R[6]&0xffff0000UL)|((0x1060UL)&0xffffUL); /* mov si, 0x1060 */
 L_74c1:
    KG_T(0x74c1) LSEG(0,RW(SB[3]+0x25b6UL)); /* mov es, wds:[0x25b6] */
    KG_T(0x74c5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x74c8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x74cb) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x74ce) if (ZF) goto L_74e1; /* jcc 0x74e1 */
    KG_T(0x74d0) R[0]=(R[0]&0xffff0000UL)|((0x1b0UL)&0xffffUL); /* mov ax, 0x1b0 */
    KG_T(0x74d3) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x74d5) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x74d8) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x74db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x74de) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_74e1:
    KG_T(0x74e1) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x74e4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x74e8) if (!ZF) goto L_74c1; /* jcc 0x74c1 */
    KG_T(0x74ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x74eb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x74ec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x74ee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x74ef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x74f0:
    KG_T(0x74f0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x74f1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x74f3) WB(SB[3]+0x5f1cUL,(R[0]&0xffUL)); /* mov bds:[0x5f1c], al */
    KG_T(0x74f6) WB(SB[3]+0x4aa8UL,(R[0]&0xffUL)); /* mov bds:[0x4aa8], al */
    KG_T(0x74f9) WB(SB[3]+0x4a80UL,(R[0]&0xffUL)); /* mov bds:[0x4a80], al */
    KG_T(0x74fc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x74fe) R[3]=(R[3]&0xffff0000UL)|((0x6054UL)&0xffffUL); /* mov bx, 0x6054 */
    KG_T(0x7501) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x7504) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x7506) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7507) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7508) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x750a) WW(SB[3]+0x4aa4UL,0x6055UL); /* mov wds:[0x4aa4], 0x6055 */
    KG_T(0x7510) WW(SB[3]+0x4aa6UL,(unsigned long)SR[3]); /* mov wds:[0x4aa6], ds */
    KG_T(0x7514) WW(SB[3]+0x4794UL,(R[3]&0xffffUL)); /* mov wds:[0x4794], bx */
    KG_T(0x7518) WW(SB[3]+0x4796UL,(unsigned long)SR[3]); /* mov wds:[0x4796], ds */
    KG_T(0x751c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov cx, wds:[0x4a90] */
    KG_T(0x7520) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a92UL))&0xffffUL); /* mov dx, wds:[0x4a92] */
    KG_T(0x7524) WW(SB[3]+0x4acaUL,(R[1]&0xffffUL)); /* mov wds:[0x4aca], cx */
    KG_T(0x7528) WW(SB[3]+0x4accUL,(R[2]&0xffffUL)); /* mov wds:[0x4acc], dx */
    KG_T(0x752c) WW(SB[3]+0x4a84UL,(R[1]&0xffffUL)); /* mov wds:[0x4a84], cx */
    KG_T(0x7530) WW(SB[3]+0x4a86UL,(R[2]&0xffffUL)); /* mov wds:[0x4a86], dx */
    KG_T(0x7534) WW(SB[3]+0x62bcUL,(R[0]&0xffffUL)); /* mov wds:[0x62bc], ax */
    KG_T(0x7537) WW(SB[3]+0x26c2UL,(R[0]&0xffffUL)); /* mov wds:[0x26c2], ax */
    KG_T(0x753a) ; /* nop  */
    KG_T(0x753b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x753c) PUSH16(0x753fUL); { IP=0xc65a; return 1; } /* call 0xc65a */
  case 0x753f:
    KG_T(0x753f) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7541) WB(SB[3]+0x5703UL,(R[0]&0xffUL)); /* mov bds:[0x5703], al */
    KG_T(0x7544) WB(SB[3]+0x3052UL,(R[0]&0xffUL)); /* mov bds:[0x3052], al */
    KG_T(0x7547) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7549) WB(SB[3]+0x544bUL,(R[0]&0xffUL)); /* mov bds:[0x544b], al */
    KG_T(0x754c) WB(SB[3]+0x481eUL,(R[0]&0xffUL)); /* mov bds:[0x481e], al */
    KG_T(0x754f) WB(SB[3]+0x478cUL,(R[0]&0xffUL)); /* mov bds:[0x478c], al */
    KG_T(0x7552) ; /* nop  */
    KG_T(0x7553) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7554) PUSH16(0x7557UL); goto L_755a; /* call 0x755a */
  case 0x7557:
    KG_T(0x7557) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7558) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x755a: L_755a:
    KG_T(0x755a) WB(SB[3]+0x47a9UL,0x0UL); /* mov bds:[0x47a9], 0x0 */
    KG_T(0x755f) WW(SB[3]+0x570cUL,0x0UL); /* mov wds:[0x570c], 0x0 */
    KG_T(0x7565) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7566:
    KG_T(0x7566) WB(SB[3]+0x3784UL,0x5UL); /* mov bds:[0x3784], 0x5 */
    KG_T(0x756b) WB(SB[3]+0x478dUL,0x2UL); /* mov bds:[0x478d], 0x2 */
    KG_T(0x7570) WB(SB[3]+0x47aaUL,0x3UL); /* mov bds:[0x47aa], 0x3 */
    KG_T(0x7575) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7577) WB(SB[3]+0x5704UL,(R[0]&0xffUL)); /* mov bds:[0x5704], al */
    KG_T(0x757a) WB(SB[3]+0x547eUL,(R[0]&0xffUL)); /* mov bds:[0x547e], al */
    KG_T(0x757d) WB(SB[3]+0x4ad5UL,(R[0]&0xffUL)); /* mov bds:[0x4ad5], al */
    KG_T(0x7580) WB(SB[3]+0x26ddUL,(R[0]&0xffUL)); /* mov bds:[0x26dd], al */
    KG_T(0x7583) WB(SB[3]+0x62c8UL,(R[0]&0xffUL)); /* mov bds:[0x62c8], al */
    KG_T(0x7586) WB(SB[3]+0x26c4UL,(R[0]&0xffUL)); /* mov bds:[0x26c4], al */
    KG_T(0x7589) WB(SB[3]+0x5715UL,(R[0]&0xffUL)); /* mov bds:[0x5715], al */
    KG_T(0x758c) WB(SB[3]+0x5f16UL,(R[0]&0xffUL)); /* mov bds:[0x5f16], al */
    KG_T(0x758f) WB(SB[3]+0x4a89UL,(R[0]&0xffUL)); /* mov bds:[0x4a89], al */
    KG_T(0x7592) WB(SB[3]+0x5440UL,(R[0]&0xffUL)); /* mov bds:[0x5440], al */
    KG_T(0x7595) WB(SB[3]+0x547fUL,(R[0]&0xffUL)); /* mov bds:[0x547f], al */
    KG_T(0x7598) WB(SB[3]+0x4792UL,(R[0]&0xffUL)); /* mov bds:[0x4792], al */
    KG_T(0x759b) WB(SB[3]+0x544dUL,(R[0]&0xffUL)); /* mov bds:[0x544d], al */
    KG_T(0x759e) WB(SB[3]+0x3700UL,(R[0]&0xffUL)); /* mov bds:[0x3700], al */
    KG_T(0x75a1) WB(SB[3]+0x5702UL,(R[0]&0xffUL)); /* mov bds:[0x5702], al */
    KG_T(0x75a4) WB(SB[3]+0x478eUL,(R[0]&0xffUL)); /* mov bds:[0x478e], al */
    KG_T(0x75a7) WB(SB[3]+0x5446UL,(R[0]&0xffUL)); /* mov bds:[0x5446], al */
    KG_T(0x75aa) WB(SB[3]+0x544aUL,(R[0]&0xffUL)); /* mov bds:[0x544a], al */
    KG_T(0x75ad) WB(SB[3]+0x378aUL,(R[0]&0xffUL)); /* mov bds:[0x378a], al */
    KG_T(0x75b0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75b2:
    KG_T(0x75b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x75b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x75b5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x75b8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x75b9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x75ba) WB(SB[3]+0x4a5eUL,0x0UL); /* mov bds:[0x4a5e], 0x0 */
    KG_T(0x75bf) WB(SB[3]+0x6052UL,0x0UL); /* mov bds:[0x6052], 0x0 */
    KG_T(0x75c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x75c7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x75cb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x75cd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_75d0:
    KG_T(0x75d0) ; /* nop  */
    KG_T(0x75d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75d2) PUSH16(0x75d5UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x75d5:
    KG_T(0x75d5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x75d7) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x75da) if (ZF) goto L_7640; /* jcc 0x7640 */
    KG_T(0x75dc) t=RB(SB[3]+0x5704UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5704], 0x0 */
    KG_T(0x75e1) if (!ZF) goto L_75ff; /* jcc 0x75ff */
    KG_T(0x75e3) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x75e6) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x77e6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x77e6 */
    KG_T(0x75ec) if (!ZF) goto L_75f6; /* jcc 0x75f6 */
    KG_T(0x75ee) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x168UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0x168 */
    KG_T(0x75f4) if (ZF) goto L_75ff; /* jcc 0x75ff */
 L_75f6:
    KG_T(0x75f6) ; /* nop  */
    KG_T(0x75f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75f8) PUSH16(0x75fbUL); goto L_7654; /* call 0x7654 */
  case 0x75fb:
    KG_T(0x75fb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x75fd) if (!ZF) goto L_7637; /* jcc 0x7637 */
 L_75ff:
    KG_T(0x75ff) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6052UL))&0xffUL); /* mov bl, bds:[0x6052] */
    KG_T(0x7603) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7605) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7607) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7609) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d78UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4d78] */
    KG_T(0x760d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d7aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x4d7a] */
    KG_T(0x7611) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7613) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_7616:
    KG_T(0x7616) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7618) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x761b) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x761e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7620) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7622) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7626UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7626:
    KG_T(0x7626) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7628) if (ZF) goto L_7616; /* jcc 0x7616 */
    KG_T(0x762a) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x762d) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7630) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x7634) WB(SB[3]+0x6052UL,(R[0]&0xffUL)); /* mov bds:[0x6052], al */
 L_7637:
    KG_T(0x7637) t=RB(SB[3]+0x6052UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6052], 0x0 */
    KG_T(0x763c) if (!ZF) goto L_75d0; /* jcc 0x75d0 */
    KG_T(0x763e) goto L_7645; /* jmp 0x7645 */
 L_7640:
    KG_T(0x7640) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x7643) goto L_764d; /* jmp 0x764d */
 L_7645:
    KG_T(0x7645) ; /* nop  */
    KG_T(0x7646) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7647) PUSH16(0x764aUL); { IP=0x73a2; return 1; } /* call 0x73a2 */
  case 0x764a:
    KG_T(0x764a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_764d:
    KG_T(0x764d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x764e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x764f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7651) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7652) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7654: L_7654:
    KG_T(0x7654) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7655) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7657) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x765a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x765b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x765c) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x7660) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x7663) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x7667) t=RW(SB[3]+0x26ebUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x26eb], 0x0 */
    KG_T(0x766c) if (ZF) goto L_7685; /* jcc 0x7685 */
    KG_T(0x766e) t=RB(SB[3]+0x5f1cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x0 */
    KG_T(0x7673) if (!ZF) goto L_7685; /* jcc 0x7685 */
    KG_T(0x7675) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7677) ; /* nop  */
    KG_T(0x7678) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7679) PUSH16(0x767cUL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x767c:
    KG_T(0x767c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x767e) if (!ZF) goto L_7685; /* jcc 0x7685 */
    KG_T(0x7680) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x7683) if (!ZF) goto L_7688; /* jcc 0x7688 */
 L_7685:
    KG_T(0x7685) { IP=0x77cb; return 1; } /* jmp 0x77cb */
 L_7688:
    KG_T(0x7688) t=RB(SB[3]+0x6052UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6052], al */
    goto L_768c;
  case 0x768b:
    KG_T(0x768b) t=R[4]&0xffff; PUSH16(R[0]); PUSH16(R[1]); PUSH16(R[2]); PUSH16(R[3]); PUSH16(t); PUSH16(R[5]); PUSH16(R[6]); PUSH16(R[7]); /* pusha  */
 L_768c:
    KG_T(0x768c) if (!ZF) goto L_76b0; /* jcc 0x76b0 */
    KG_T(0x768e) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0x7693) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x7695) t=RB(SB[3]+0x4aa8UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], al */
    KG_T(0x7699) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x769b) t=RB(SB[3]+0x4aa8UL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x3 */
    KG_T(0x76a0) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x76a2) t=RB(SB[3]+0x4aa8UL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x8 */
    KG_T(0x76a7) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x76a9) t=RB(SB[3]+0x4aa8UL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0xe */
    KG_T(0x76ae) if (ZF) goto L_76d1; /* jcc 0x76d1 */
 L_76b0:
    KG_T(0x76b0) u=(RB(SB[3]+((R[6]+0x12faUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x12fa], 0xc */
    KG_T(0x76b5) if (!ZF) goto L_76bc; /* jcc 0x76bc */
    KG_T(0x76b7) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x76ba) if (!ZF) goto L_76d1; /* jcc 0x76d1 */
 L_76bc:
    KG_T(0x76bc) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x76c0) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x76c5) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x76c7) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x76cc) if (ZF) goto L_76d1; /* jcc 0x76d1 */
    KG_T(0x76ce) { IP=0x77cb; return 1; } /* jmp 0x77cb */
 L_76d1:
    KG_T(0x76d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x76d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x76d8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x76db) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x76de) R[0]=(R[0]&0xffff0000UL)|((0x4794UL)&0xffffUL); /* mov ax, 0x4794 */
    KG_T(0x76e1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x76e3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x76e5) R[0]=(R[0]&0xffff0000UL)|((0x4ad0UL)&0xffffUL); /* mov ax, 0x4ad0 */
    KG_T(0x76e8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x76ea) R[0]=(R[0]&0xffff0000UL)|((0x54c3UL)&0xffffUL); /* mov ax, 0x54c3 */
    KG_T(0x76ed) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x76ef) ; /* nop  */
    KG_T(0x76f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76f1) PUSH16(0x76f4UL); { IP=0xb2a6; return 1; } /* call 0xb2a6 */
  case 0x76f4:
    KG_T(0x76f4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x76f6) if (!ZF) goto L_76fb; /* jcc 0x76fb */
    KG_T(0x76f8) { IP=0x77cb; return 1; } /* jmp 0x77cb */
 L_76fb:
    KG_T(0x76fb) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x7700) if (ZF) { IP=0x770d; return 1; } /* jcc 0x770d */
    KG_T(0x7702) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x481eUL))&0xffUL); /* mov al, bds:[0x481e] */
    KG_T(0x7705) ; /* nop  */
    KG_T(0x7706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7707) PUSH16(0x770aUL); { IP=0xa528; return 1; } /* call 0xa528 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x770a:
    KG_T(0x770a) goto L_77bd; /* jmp 0x77bd */
  case 0x770d:
    KG_T(0x770d) t=RB(SB[3]+0x6052UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6052], 0x0 */
    KG_T(0x7712) if (!ZF) goto L_7717; /* jcc 0x7717 */
    KG_T(0x7714) goto L_77bd; /* jmp 0x77bd */
 L_7717:
    KG_T(0x7717) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x771a) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x771e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26c2UL))&0xffffUL); /* mov ax, wds:[0x26c2] */
    KG_T(0x7721) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x7724) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7725) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x7728) R[6]=(R[6]&0xffff0000UL)|((0x3556UL)&0xffffUL); /* mov si, 0x3556 */
    KG_T(0x772b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x772c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x772d) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x7730) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x7732) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7733) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x7736) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x7738) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7739) ; /* nop  */
    KG_T(0x773a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x773b) PUSH16(0x773eUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x773e:
    KG_T(0x773e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26c2UL))&0xffffUL); /* mov ax, wds:[0x26c2] */
    KG_T(0x7741) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_7744:
    KG_T(0x7744) ; /* nop  */
    KG_T(0x7745) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7746) PUSH16(0x7749UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7749:
    KG_T(0x7749) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x774b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6052UL))&0xffUL); /* mov bl, bds:[0x6052] */
    KG_T(0x774f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7751) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7753) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7755) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d78UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4d78] */
    KG_T(0x7759) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4d7aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x4d7a] */
    KG_T(0x775d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x775f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x7762) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_7765:
    KG_T(0x7765) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7767) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x776a) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x776d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x776f) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7773UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7773:
    KG_T(0x7773) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7775) if (ZF) goto L_7765; /* jcc 0x7765 */
    KG_T(0x7777) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x777a) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x777d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7780) WB(SB[3]+0x6052UL,(R[0]&0xffUL)); /* mov bds:[0x6052], al */
    KG_T(0x7783) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7785) if (!ZF) goto L_7744; /* jcc 0x7744 */
    KG_T(0x7787) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x778a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4796UL))&0xffffUL); /* mov dx, wds:[0x4796] */
    KG_T(0x778e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x778f) WW(SB[3]+0x4aa4UL,(R[0]&0xffffUL)); /* mov wds:[0x4aa4], ax */
    KG_T(0x7792) WW(SB[3]+0x4aa6UL,(R[2]&0xffffUL)); /* mov wds:[0x4aa6], dx */
    KG_T(0x7796) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x26c2UL))&0xffffUL); /* mov ax, wds:[0x26c2] */
    KG_T(0x7799) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x779c) if (SF!=OF) goto L_7744; /* jcc 0x7744 */
    KG_T(0x779e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x77a1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x77a3) if ((ZF||(SF!=OF))) goto L_77b0; /* jcc 0x77b0 */
 L_77a5:
    KG_T(0x77a5) ; /* nop  */
    KG_T(0x77a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77a7) PUSH16(0x77aaUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x77aa:
    KG_T(0x77aa) t=RW(SB[3]+0x26c2UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x26c2], di */
    KG_T(0x77ae) if ((!ZF&&(SF==OF))) goto L_77a5; /* jcc 0x77a5 */
 L_77b0:
    KG_T(0x77b0) R[7]=(R[7]&0xffff0000UL)|((0x3556UL)&0xffffUL); /* mov di, 0x3556 */
    KG_T(0x77b3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x77b6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x77b7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x77b8) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x77bb) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_77bd:
    KG_T(0x77bd) ; /* nop  */
    KG_T(0x77be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77bf) PUSH16(0x77c2UL); { IP=0x9630; return 1; } /* call 0x9630 */
  case 0x77c2:
    KG_T(0x77c2) WB(SB[3]+0x6052UL,0x0UL); /* mov bds:[0x6052], 0x0 */
    KG_T(0x77c7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x77c9) goto L_77cd; /* jmp 0x77cd */
  case 0x77cb:
    KG_T(0x77cb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_77cd:
    KG_T(0x77cd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x77ce) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x77cf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x77d1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x77d2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77d4:
    KG_T(0x77d4) ; /* nop  */
    KG_T(0x77d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77d6) PUSH16(0x77d9UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x77d9:
    KG_T(0x77d9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77da:
    KG_T(0x77da) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x77dc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x77de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2433] */
    KG_T(0x77e2) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x77e4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77e6:
    KG_T(0x77e6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x77e9) ; /* nop  */
    KG_T(0x77ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77eb) PUSH16(0x77eeUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x77ee:
    KG_T(0x77ee) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x77f0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77f2:
    KG_T(0x77f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x77f4) ; /* nop  */
    KG_T(0x77f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77f6) PUSH16(0x77f9UL); { IP=0x7b16; return 1; } /* call 0x7b16 */
  case 0x77f9:
    KG_T(0x77f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77fa:
    KG_T(0x77fa) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x77fc) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x77ff) if (!ZF) goto L_7805; /* jcc 0x7805 */
    KG_T(0x7801) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7803) goto L_7807; /* jmp 0x7807 */
 L_7805:
    KG_T(0x7805) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7807:
    KG_T(0x7807) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7808:
    KG_T(0x7808) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x780b) if (ZF) goto L_781b; /* jcc 0x781b */
    KG_T(0x780d) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x7810) if (ZF) goto L_781b; /* jcc 0x781b */
    KG_T(0x7812) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x7815) if (ZF) goto L_781b; /* jcc 0x781b */
    KG_T(0x7817) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7819) goto L_781d; /* jmp 0x781d */
 L_781b:
    KG_T(0x781b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_781d:
    KG_T(0x781d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x781e:
    KG_T(0x781e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x781f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7821) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x12fa] */
    KG_T(0x7825) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x7827) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7829) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x782b) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x782d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x782e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7830:
    KG_T(0x7830) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7832) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x7835) if (!ZF) goto L_783b; /* jcc 0x783b */
    KG_T(0x7837) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7839) goto L_783d; /* jmp 0x783d */
 L_783b:
    KG_T(0x783b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_783d:
    KG_T(0x783d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x783e:
    KG_T(0x783e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7840) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7842) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2433] */
    KG_T(0x7846) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x7848) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x784a:
    KG_T(0x784a) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x784c) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x784f) if ((ZF||(SF!=OF))) goto L_7855; /* jcc 0x7855 */
    KG_T(0x7851) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7853) goto L_7857; /* jmp 0x7857 */
 L_7855:
    KG_T(0x7855) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7857:
    KG_T(0x7857) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7858:
    KG_T(0x7858) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x785a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x785c:
    KG_T(0x785c) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x785f) if (ZF) goto L_7866; /* jcc 0x7866 */
    KG_T(0x7861) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x7864) if (!ZF) goto L_787a; /* jcc 0x787a */
 L_7866:
    KG_T(0x7866) t=RB(SB[3]+0x62c8UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62c8], 0x1 */
    KG_T(0x786b) if (!ZF) goto L_787a; /* jcc 0x787a */
    KG_T(0x786d) ; /* nop  */
    KG_T(0x786e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x786f) PUSH16(0x7872UL); { IP=0x8870; return 1; } /* call 0x8870 */
  case 0x7872:
    KG_T(0x7872) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7874) if (ZF) goto L_787a; /* jcc 0x787a */
    KG_T(0x7876) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7878) goto L_787c; /* jmp 0x787c */
 L_787a:
    KG_T(0x787a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_787c:
    KG_T(0x787c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x787e:
    KG_T(0x787e) t=RB(SB[3]+0x5f1cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x1 */
    KG_T(0x7883) if (!ZF) goto L_7889; /* jcc 0x7889 */
    KG_T(0x7885) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7887) goto L_788b; /* jmp 0x788b */
 L_7889:
    KG_T(0x7889) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_788b:
    KG_T(0x788b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x788c:
    KG_T(0x788c) t=RB(SB[3]+0x5f1cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f1c], 0x2 */
    KG_T(0x7891) if (!ZF) goto L_7897; /* jcc 0x7897 */
    KG_T(0x7893) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7895) goto L_7899; /* jmp 0x7899 */
 L_7897:
    KG_T(0x7897) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7899:
    KG_T(0x7899) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x789a:
    KG_T(0x789a) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x789d) if (!ZF) goto L_78ab; /* jcc 0x78ab */
    KG_T(0x789f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x78a2) ; /* nop  */
    KG_T(0x78a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78a4) PUSH16(0x78a7UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x78a7:
    KG_T(0x78a7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x78a9) goto L_78ad; /* jmp 0x78ad */
 L_78ab:
    KG_T(0x78ab) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_78ad:
    KG_T(0x78ad) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x78ae:
    KG_T(0x78ae) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x78b0) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0x78b5) if (ZF) goto L_78c5; /* jcc 0x78c5 */
    KG_T(0x78b7) t=RB(SB[3]+0x4aa8UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x0 */
    KG_T(0x78bc) if (ZF) goto L_78c5; /* jcc 0x78c5 */
    KG_T(0x78be) t=RB(SB[3]+0x4aa8UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0xd */
    KG_T(0x78c3) if (!ZF) { IP=0x78f7; return 1; } /* jcc 0x78f7 */
 L_78c5:
    KG_T(0x78c5) t=RB(SB[3]+0x547eUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x547e], 0x1 */
    KG_T(0x78ca) if (ZF) { IP=0x78f7; return 1; } /* jcc 0x78f7 */
    KG_T(0x78cc) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x78cf) if (ZF) goto L_78ea; /* jcc 0x78ea */
    KG_T(0x78d1) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x78d4) if (ZF) goto L_78ea; /* jcc 0x78ea */
    KG_T(0x78d6) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x78d9) if (ZF) goto L_78ea; /* jcc 0x78ea */
    KG_T(0x78db) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x78de) if (ZF) goto L_78ea; /* jcc 0x78ea */
    KG_T(0x78e0) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x78e3) if (ZF) goto L_78ea; /* jcc 0x78ea */
    KG_T(0x78e5) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x78e8) if (!ZF) { IP=0x78f7; return 1; } /* jcc 0x78f7 */
 L_78ea:
    KG_T(0x78ea) ; /* nop  */
    KG_T(0x78eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78ec) PUSH16(0x78efUL); { IP=0x9bee; return 1; } /* call 0x9bee */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x78ef:
    KG_T(0x78ef) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x78f1) if (ZF) goto L_78f7; /* jcc 0x78f7 */
    KG_T(0x78f3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x78f5) goto L_78f9; /* jmp 0x78f9 */
  case 0x78f7: L_78f7:
    KG_T(0x78f7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_78f9:
    KG_T(0x78f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x78fa:
    KG_T(0x78fa) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x78fc) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x78ff) if (!ZF) goto L_7905; /* jcc 0x7905 */
    KG_T(0x7901) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7903) goto L_7907; /* jmp 0x7907 */
 L_7905:
    KG_T(0x7905) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7907:
    KG_T(0x7907) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7908:
    KG_T(0x7908) ; /* nop  */
    KG_T(0x7909) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x790a) PUSH16(0x790dUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x790d:
    KG_T(0x790d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x790f) if (ZF) goto L_7938; /* jcc 0x7938 */
    KG_T(0x7911) t=RB(SB[3]+0x4aa8UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x2 */
    KG_T(0x7916) if (ZF) goto L_7934; /* jcc 0x7934 */
    KG_T(0x7918) t=RB(SB[3]+0x4aa8UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0x0 */
    KG_T(0x791d) if (ZF) goto L_7934; /* jcc 0x7934 */
    KG_T(0x791f) t=RB(SB[3]+0x4aa8UL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4aa8], 0x3 */
    KG_T(0x7924) if (!ZF) goto L_792d; /* jcc 0x792d */
    KG_T(0x7926) t=RB(SB[3]+0x544bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544b], 0x0 */
    KG_T(0x792b) if (!ZF) goto L_7934; /* jcc 0x7934 */
 L_792d:
    KG_T(0x792d) t=RB(SB[3]+0x4aa8UL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4aa8], 0xf */
    KG_T(0x7932) if (!ZF) goto L_7938; /* jcc 0x7938 */
 L_7934:
    KG_T(0x7934) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7936) goto L_793a; /* jmp 0x793a */
 L_7938:
    KG_T(0x7938) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_793a:
    KG_T(0x793a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x793c:
    KG_T(0x793c) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x793f) if (ZF) goto L_794f; /* jcc 0x794f */
    KG_T(0x7941) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x7944) if (ZF) goto L_794f; /* jcc 0x794f */
    KG_T(0x7946) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x7949) if (ZF) goto L_794f; /* jcc 0x794f */
    KG_T(0x794b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x794d) goto L_7951; /* jmp 0x7951 */
 L_794f:
    KG_T(0x794f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7951:
    KG_T(0x7951) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7952:
    KG_T(0x7952) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7954) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7957) if (!ZF) goto L_795d; /* jcc 0x795d */
    KG_T(0x7959) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x795b) goto L_795f; /* jmp 0x795f */
 L_795d:
    KG_T(0x795d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_795f:
    KG_T(0x795f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7960:
    KG_T(0x7960) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7961) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7963) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7966) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7967) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7969) t=RW(SB[3]+0x4794UL); v=RW(SB[3]+((0x4794UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4794] */
    KG_T(0x796d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x7971) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7974) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x7977) if (ZF) goto L_7986; /* jcc 0x7986 */
    KG_T(0x7979) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x797c) if (ZF) goto L_7986; /* jcc 0x7986 */
    KG_T(0x797e) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x7981) if (ZF) goto L_7986; /* jcc 0x7986 */
    KG_T(0x7983) goto L_7aa1; /* jmp 0x7aa1 */
 L_7986:
    KG_T(0x7986) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x7989) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x798b) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7990) if (!ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x7992) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x7994) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7996) ; /* nop  */
    KG_T(0x7997) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7998) PUSH16(0x799bUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x799b:
    KG_T(0x799b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x799d) if (!ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x799f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x79a3) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79a5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x79a9) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79ab) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x79af) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79b1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x79b5) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79b7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x79bb) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79bd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x79c1) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79c3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x79c7) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79c9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x79cd) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79cf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x79d3) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79d5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x79d9) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79db) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x79df) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79e1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x79e5) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79e7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x79eb) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79ed) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x79f1) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79f3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x79f7) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79f9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x79fd) if (ZF) goto L_7a02; /* jcc 0x7a02 */
    KG_T(0x79ff) goto L_7aa1; /* jmp 0x7aa1 */
 L_7a02:
    KG_T(0x7a02) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x7a05) if (!ZF) goto L_7a38; /* jcc 0x7a38 */
    KG_T(0x7a07) ; /* nop  */
    KG_T(0x7a08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a09) PUSH16(0x7a0cUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7a0c:
    KG_T(0x7a0c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7a0e) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x7a11) if (ZF) goto L_7a18; /* jcc 0x7a18 */
    KG_T(0x7a13) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x7a16) if (!ZF) goto L_7a76; /* jcc 0x7a76 */
 L_7a18:
    KG_T(0x7a18) ; /* nop  */
    KG_T(0x7a19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a1a) PUSH16(0x7a1dUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7a1d:
    KG_T(0x7a1d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7a1f) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_7a22:
    KG_T(0x7a22) ; /* nop  */
    KG_T(0x7a23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a24) PUSH16(0x7a27UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x7a27:
    KG_T(0x7a27) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7a29) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7a2b) ; /* nop  */
    KG_T(0x7a2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a2d) PUSH16(0x7a30UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x7a30:
    KG_T(0x7a30) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7a32) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7a34) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x7a36) goto L_7aa3; /* jmp 0x7aa3 */
 L_7a38:
    KG_T(0x7a38) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7a3b) if (!ZF) goto L_7a4f; /* jcc 0x7a4f */
    KG_T(0x7a3d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x7a41) if (ZF) goto L_7a4f; /* jcc 0x7a4f */
    KG_T(0x7a43) ; /* nop  */
    KG_T(0x7a44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a45) PUSH16(0x7a48UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7a48:
    KG_T(0x7a48) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7a4a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7a4d) goto L_7a22; /* jmp 0x7a22 */
 L_7a4f:
    KG_T(0x7a4f) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x7a52) if (!ZF) goto L_7aa1; /* jcc 0x7aa1 */
    KG_T(0x7a54) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x7a58) if (ZF) goto L_7a6c; /* jcc 0x7a6c */
    KG_T(0x7a5a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x7a5e) if (ZF) goto L_7a6c; /* jcc 0x7a6c */
    KG_T(0x7a60) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x7a64) if (ZF) goto L_7a6c; /* jcc 0x7a6c */
    KG_T(0x7a66) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x7a6a) if (!ZF) goto L_7aa1; /* jcc 0x7aa1 */
 L_7a6c:
    KG_T(0x7a6c) ; /* nop  */
    KG_T(0x7a6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a6e) PUSH16(0x7a71UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7a71:
    KG_T(0x7a71) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x7a74) if (ZF) goto L_7a7b; /* jcc 0x7a7b */
 L_7a76:
    KG_T(0x7a76) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7a79) goto L_7a8e; /* jmp 0x7a8e */
 L_7a7b:
    KG_T(0x7a7b) ; /* nop  */
    KG_T(0x7a7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a7d) PUSH16(0x7a80UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7a80:
    KG_T(0x7a80) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7a82) ; /* nop  */
    KG_T(0x7a83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a84) PUSH16(0x7a87UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x7a87:
    KG_T(0x7a87) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7a89) if (ZF) goto L_7a95; /* jcc 0x7a95 */
    KG_T(0x7a8b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_7a8e:
    KG_T(0x7a8e) ; /* nop  */
    KG_T(0x7a8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a90) PUSH16(0x7a93UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x7a93:
    KG_T(0x7a93) goto L_7aa1; /* jmp 0x7aa1 */
 L_7a95:
    KG_T(0x7a95) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x7a98) ; /* nop  */
    KG_T(0x7a99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a9a) PUSH16(0x7a9dUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x7a9d:
    KG_T(0x7a9d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7a9f) goto L_7aa3; /* jmp 0x7aa3 */
 L_7aa1:
    KG_T(0x7aa1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7aa3:
    KG_T(0x7aa3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7aa4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7aa6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7aa7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7aa8:
    KG_T(0x7aa8) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7aaa) t=RB(SB[3]+0x478dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x478d], 0x1 */
    KG_T(0x7aaf) if (!ZF) { IP=0x7ad3; return 1; } /* jcc 0x7ad3 */
    KG_T(0x7ab1) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x7ab4) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
    KG_T(0x7ab6) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7ab9) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
    KG_T(0x7abb) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7abe) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
    KG_T(0x7ac0) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x7ac3) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
    KG_T(0x7ac5) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x7ac8) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
    KG_T(0x7aca) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x7acd) if (ZF) { IP=0x7b07; return 1; } /* jcc 0x7b07 */
  case 0x7acf:
    KG_T(0x7acf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7ad1) { IP=0x7b09; return 1; } /* jmp 0x7b09 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7ad3:
    KG_T(0x7ad3) t=RB(SB[3]+0x478dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x478d], 0x2 */
    KG_T(0x7ad8) if (!ZF) goto L_7ae9; /* jcc 0x7ae9 */
    KG_T(0x7ada) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7add) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7adf) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x7ae2) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7ae4) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7ae7) goto L_7af6; /* jmp 0x7af6 */
 L_7ae9:
    KG_T(0x7ae9) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x7aec) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7aee) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7af1) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7af3) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
 L_7af6:
    KG_T(0x7af6) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7af8) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x7afb) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7afd) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x7b00) if (ZF) goto L_7b07; /* jcc 0x7b07 */
    KG_T(0x7b02) t=(R[2]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x20 */
    KG_T(0x7b05) if (!ZF) { IP=0x7acf; return 1; } /* jcc 0x7acf */
  case 0x7b07: L_7b07:
    KG_T(0x7b07) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x7b09:
    KG_T(0x7b09) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b0a:
    KG_T(0x7b0a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7b0c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7b0e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x14faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x14fa] */
    KG_T(0x7b12) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7b14) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b16:
    KG_T(0x7b16) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7b18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2433] */
    KG_T(0x7b1c) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7b1e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b20:
    KG_T(0x7b20) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7b22) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7b24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x12faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x12fa] */
    KG_T(0x7b28) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7b2a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b2c:
    KG_T(0x7b2c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b2d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b2f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b30) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7b33) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7b35) ; /* nop  */
    KG_T(0x7b36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b37) PUSH16(0x7b3aUL); goto L_7be8; /* call 0x7be8 */
  case 0x7b3a:
    KG_T(0x7b3a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b3d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x7b41) if (ZF) goto L_7b57; /* jcc 0x7b57 */
 L_7b43:
    KG_T(0x7b43) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7b45) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7b46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7b49) ; /* nop  */
    KG_T(0x7b4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b4b) PUSH16(0x7b4eUL); goto L_7be8; /* call 0x7be8 */
  case 0x7b4e:
    KG_T(0x7b4e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b51) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x7b55) if (!ZF) goto L_7b43; /* jcc 0x7b43 */
 L_7b57:
    KG_T(0x7b57) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7b59) ; /* nop  */
    KG_T(0x7b5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b5b) PUSH16(0x7b5eUL); goto L_7be8; /* call 0x7be8 */
  case 0x7b5e:
    KG_T(0x7b5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7b5f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7b61) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7b62) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7b66:
    KG_T(0x7b66) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b67) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b69) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7b6c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b6d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b6e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7b71) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7b75) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b78) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7b7c) if (!ZF) goto L_7b82; /* jcc 0x7b82 */
    KG_T(0x7b7e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_7b82:
    KG_T(0x7b82) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7b86) if (!ZF) goto L_7b94; /* jcc 0x7b94 */
    KG_T(0x7b88) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7b8a) ; /* nop  */
    KG_T(0x7b8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b8c) PUSH16(0x7b8fUL); goto L_7be8; /* call 0x7be8 */
  case 0x7b8f:
    KG_T(0x7b8f) ; /* nop  */
    KG_T(0x7b90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b91) PUSH16(0x7b94UL); goto L_7c3e; /* call 0x7c3e */
  case 0x7b94: L_7b94:
    KG_T(0x7b94) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b97) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7b9b) if (ZF) goto L_7bcd; /* jcc 0x7bcd */
 L_7b9d:
    KG_T(0x7b9d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x6f */
    KG_T(0x7ba1) if (!ZF) goto L_7bb9; /* jcc 0x7bb9 */
    KG_T(0x7ba3) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_7ba6:
    KG_T(0x7ba6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7ba9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7bab) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7bac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7baf) ; /* nop  */
    KG_T(0x7bb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bb1) PUSH16(0x7bb4UL); goto L_7be8; /* call 0x7be8 */
  case 0x7bb4:
    KG_T(0x7bb4) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x7bb5) if (!ZF) goto L_7ba6; /* jcc 0x7ba6 */
    KG_T(0x7bb7) goto L_7bc4; /* jmp 0x7bc4 */
 L_7bb9:
    KG_T(0x7bb9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7bbb) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7bbc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7bbf) ; /* nop  */
    KG_T(0x7bc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bc1) PUSH16(0x7bc4UL); goto L_7be8; /* call 0x7be8 */
  case 0x7bc4: L_7bc4:
    KG_T(0x7bc4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bc7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7bcb) if (!ZF) goto L_7b9d; /* jcc 0x7b9d */
 L_7bcd:
    KG_T(0x7bcd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7bd1) if (!ZF) goto L_7bdf; /* jcc 0x7bdf */
    KG_T(0x7bd3) ; /* nop  */
    KG_T(0x7bd4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bd5) PUSH16(0x7bd8UL); goto L_7c46; /* call 0x7c46 */
  case 0x7bd8:
    KG_T(0x7bd8) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7bda) ; /* nop  */
    KG_T(0x7bdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bdc) PUSH16(0x7bdfUL); goto L_7be8; /* call 0x7be8 */
  case 0x7bdf: L_7bdf:
    KG_T(0x7bdf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7be0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7be1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7be3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7be4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7be8: L_7be8:
    KG_T(0x7be8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7be9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7beb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7bec) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x7bee) if (!ZF) goto L_7bfd; /* jcc 0x7bfd */
    KG_T(0x7bf0) t=RB(SB[3]+0x5f1cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f1c], 0x0 */
    KG_T(0x7bf5) if (!ZF) goto L_7bfd; /* jcc 0x7bfd */
    KG_T(0x7bf7) t=RB(SB[3]+0x47a9UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x47a9], al */
    KG_T(0x7bfb) if (ZF) goto L_7c32; /* jcc 0x7c32 */
 L_7bfd:
    KG_T(0x7bfd) t=RB(SB[3]+0x4a5eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a5e], 0x0 */
    KG_T(0x7c02) if (!ZF) goto L_7c32; /* jcc 0x7c32 */
    KG_T(0x7c04) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7c07) WB(SB[3]+0x47a9UL,(R[0]&0xffUL)); /* mov bds:[0x47a9], al */
    KG_T(0x7c0a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x570cUL))&0xffffUL); /* mov bx, wds:[0x570c] */
    KG_T(0x7c0e) WB(SB[3]+((R[3]+0x5716UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5716], al */
    KG_T(0x7c12) u=(RW(SB[3]+0x570cUL)+1)&0xffffUL; WW(SB[3]+0x570cUL,u); /* inc wds:[0x570c] */
    KG_T(0x7c16) t=RW(SB[3]+0x570cUL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x570c], 0x7ff */
    KG_T(0x7c1c) if ((ZF||(SF!=OF))) goto L_7c32; /* jcc 0x7c32 */
    KG_T(0x7c1e) WB(SB[3]+0x4a5eUL,0x1UL); /* mov bds:[0x4a5e], 0x1 */
    KG_T(0x7c23) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x7c26) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7c27) ; /* nop  */
    KG_T(0x7c28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c29) PUSH16(0x7c2cUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x7c2c:
    KG_T(0x7c2c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7c2d) ; /* nop  */
    KG_T(0x7c2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c2f) PUSH16(0x7c32UL); goto L_7c36; /* call 0x7c36 */
  case 0x7c32: L_7c32:
    KG_T(0x7c32) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7c34) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7c35) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c36: L_7c36:
    KG_T(0x7c36) WW(SB[3]+0x570cUL,0x0UL); /* mov wds:[0x570c], 0x0 */
    KG_T(0x7c3c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c3e: L_7c3e:
    KG_T(0x7c3e) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x7c40) ; /* nop  */
    KG_T(0x7c41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c42) PUSH16(0x7c45UL); goto L_7be8; /* call 0x7be8 */
  case 0x7c45:
    KG_T(0x7c45) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c46: L_7c46:
    KG_T(0x7c46) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x7c48) ; /* nop  */
    KG_T(0x7c49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c4a) PUSH16(0x7c4dUL); goto L_7be8; /* call 0x7be8 */
  case 0x7c4d:
    KG_T(0x7c4d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c9c:
    KG_T(0x7c9c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7c9e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x2433] */
    KG_T(0x7ca2) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x7ca5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7cd2:
    KG_T(0x7cd2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7cd4) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7cd9) if (!ZF) goto L_7d03; /* jcc 0x7d03 */
    KG_T(0x7cdb) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x7cdd) if (!ZF) goto L_7cff; /* jcc 0x7cff */
    KG_T(0x7cdf) ; /* nop  */
    KG_T(0x7ce0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ce1) PUSH16(0x7ce4UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x7ce4:
    KG_T(0x7ce4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ce6) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7ceb) if (ZF) goto L_7cf7; /* jcc 0x7cf7 */
    KG_T(0x7ced) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7cf0) ; /* nop  */
    KG_T(0x7cf1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cf2) PUSH16(0x7cf5UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x7cf5:
    KG_T(0x7cf5) goto L_7d03; /* jmp 0x7d03 */
 L_7cf7:
    KG_T(0x7cf7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7cfa) ; /* nop  */
    KG_T(0x7cfb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cfc) PUSH16(0x7cffUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x7cff: L_7cff:
    KG_T(0x7cff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7d01) goto L_7d05; /* jmp 0x7d05 */
 L_7d03:
    KG_T(0x7d03) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7d05:
    KG_T(0x7d05) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7d06:
    KG_T(0x7d06) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7d07) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7d09) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x7d0c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7d0d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7d0e) t=RB(SB[3]+0x5f16UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f16], 0x0 */
    KG_T(0x7d13) if (!ZF) goto L_7d23; /* jcc 0x7d23 */
    KG_T(0x7d15) t=RB(SB[3]+0x4ad5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ad5], 0x0 */
    KG_T(0x7d1a) if (!ZF) goto L_7d23; /* jcc 0x7d23 */
    KG_T(0x7d1c) t=RB(SB[3]+0x481eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x481e], 0x0 */
    KG_T(0x7d21) if (ZF) { IP=0x7d26; return 1; } /* jcc 0x7d26 */
 L_7d23:
    KG_T(0x7d23) { IP=0x7f5a; return 1; } /* jmp 0x7f5a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7d26:
    KG_T(0x7d26) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x7d2a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x7d2c) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7d2f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x7d33) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7d35) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7d3a) if (ZF) goto L_7d67; /* jcc 0x7d67 */
    KG_T(0x7d3c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x7d41) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7d45) if (ZF) goto L_7d64; /* jcc 0x7d64 */
    KG_T(0x7d47) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x7d4b) if (ZF) goto L_7d64; /* jcc 0x7d64 */
    KG_T(0x7d4d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x7d51) if (ZF) goto L_7d56; /* jcc 0x7d56 */
    KG_T(0x7d53) { IP=0x7f5a; return 1; } /* jmp 0x7f5a */
 L_7d56:
    KG_T(0x7d56) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7d5b) if (CF) goto L_7d88; /* jcc 0x7d88 */
    KG_T(0x7d5d) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x7d62) if ((!CF&&!ZF)) goto L_7d88; /* jcc 0x7d88 */
 L_7d64:
    KG_T(0x7d64) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7d65) goto L_7d6c; /* jmp 0x7d6c */
 L_7d67:
    KG_T(0x7d67) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_7d6c:
    KG_T(0x7d6c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7d6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7d70) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x7d72) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7d75) R[1]=(R[1]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[si+0x1] */
    KG_T(0x7d78) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x7d7a) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x7d7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x7d7f) ; /* nop  */
    KG_T(0x7d80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d81) PUSH16(0x7d84UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x7d84:
    KG_T(0x7d84) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7d86) if (!ZF) goto L_7d8b; /* jcc 0x7d8b */
 L_7d88:
    KG_T(0x7d88) { IP=0x7f5a; return 1; } /* jmp 0x7f5a */
 L_7d8b:
    KG_T(0x7d8b) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7d8d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
    KG_T(0x7d90) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x7d93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7d96) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x7d99) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_7d9c:
    KG_T(0x7d9c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7d9d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7d9f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7da0) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x7da3) if ((!CF&&!ZF)) goto L_7dbb; /* jcc 0x7dbb */
    KG_T(0x7da5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7da7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x7da8) IP=(unsigned)RW(SB[1]+((R[3]+0x7dadUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x7dad] */
 L_7dbb:
    KG_T(0x7dbb) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7dbe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7dc1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7dc3) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7dc8) if (!ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7dca) goto L_7e5a; /* jmp 0x7e5a */
 L_7dcd:
    KG_T(0x7dcd) goto L_7e4e; /* jmp 0x7e4e */
  case 0x7dcf:
    KG_T(0x7dcf) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7dd2) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7dd6) if (!CF) goto L_7ddb; /* jcc 0x7ddb */
    KG_T(0x7dd8) { IP=0x7f5a; return 1; } /* jmp 0x7f5a */
 L_7ddb:
    KG_T(0x7ddb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7ddf) if ((!CF&&!ZF)) goto L_7e1f; /* jcc 0x7e1f */
    KG_T(0x7de1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7de5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7de7) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7dec) if (ZF) goto L_7e1f; /* jcc 0x7e1f */
    KG_T(0x7dee) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7def) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7df0) goto L_7e4e; /* jmp 0x7e4e */
  case 0x7df2:
    KG_T(0x7df2) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7df5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7df8) ; /* nop  */
    KG_T(0x7df9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7dfa) PUSH16(0x7dfdUL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x7dfd: L_7dfd:
    KG_T(0x7dfd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7dff) if (ZF) goto L_7e1f; /* jcc 0x7e1f */
    KG_T(0x7e01) goto L_7e4e; /* jmp 0x7e4e */
  case 0x7e03:
    KG_T(0x7e03) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7e06) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7e0a) if (CF) goto L_7e1f; /* jcc 0x7e1f */
    KG_T(0x7e0c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7e10) if ((!CF&&!ZF)) goto L_7e1f; /* jcc 0x7e1f */
    KG_T(0x7e12) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7e16) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7e18) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7e1d) if (!ZF) goto L_7e22; /* jcc 0x7e22 */
 L_7e1f:
    KG_T(0x7e1f) { IP=0x7f5a; return 1; } /* jmp 0x7f5a */
 L_7e22:
    KG_T(0x7e22) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e23) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7e24) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x7e29) goto L_7e4e; /* jmp 0x7e4e */
  case 0x7e2b:
    KG_T(0x7e2b) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7e2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7e31) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7e33) ; /* nop  */
    KG_T(0x7e34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e35) PUSH16(0x7e38UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x7e38:
    KG_T(0x7e38) goto L_7dfd; /* jmp 0x7dfd */
  case 0x7e3a:
    KG_T(0x7e3a) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7e3d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7e40) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7e42) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7e47) if (ZF) goto L_7e5a; /* jcc 0x7e5a */
    KG_T(0x7e49) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_7e4e:
    KG_T(0x7e4e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e4f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e51) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0x7e55) if ((!CF&&!ZF)) goto L_7e5a; /* jcc 0x7e5a */
    KG_T(0x7e57) goto L_7d9c; /* jmp 0x7d9c */
  case 0x7e5a: L_7e5a:
    KG_T(0x7e5a) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7e5c) ; /* nop  */
    KG_T(0x7e5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e5e) PUSH16(0x7e61UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x7e61:
    KG_T(0x7e61) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7e65) if (ZF) goto L_7e76; /* jcc 0x7e76 */
    KG_T(0x7e67) t=RW(SB[3]+0x4aa6UL); PUSH16(t); /* push wds:[0x4aa6] */
    KG_T(0x7e6b) t=RW(SB[3]+0x4aa4UL); PUSH16(t); /* push wds:[0x4aa4] */
    KG_T(0x7e6f) ; /* nop  */
    KG_T(0x7e70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e71) PUSH16(0x7e74UL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x7e74:
    KG_T(0x7e74) goto L_7e82; /* jmp 0x7e82 */
 L_7e76:
    KG_T(0x7e76) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x7e7a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7e7d) ; /* nop  */
    KG_T(0x7e7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e7f) PUSH16(0x7e82UL); { IP=0x8764; return 1; } /* call 0x8764 */
  case 0x7e82: L_7e82:
    KG_T(0x7e82) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x7e85) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7e88) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7e8c) if (!ZF) goto L_7eaa; /* jcc 0x7eaa */
    KG_T(0x7e8e) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7e93) if (!ZF) goto L_7eaa; /* jcc 0x7eaa */
    KG_T(0x7e95) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x7e99) t=RW(SB[0]+0x231aUL); PUSH16(t); /* push wes:[0x231a] */
    KG_T(0x7e9e) t=RW(SB[0]+0x2318UL); PUSH16(t); /* push wes:[0x2318] */
    KG_T(0x7ea3) ; /* nop  */
    KG_T(0x7ea4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ea5) PUSH16(0x7ea8UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x7ea8:
    KG_T(0x7ea8) goto L_7eb1; /* jmp 0x7eb1 */
 L_7eaa:
    KG_T(0x7eaa) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7eab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7eac) ; /* nop  */
    KG_T(0x7ead) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7eae) PUSH16(0x7eb1UL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x7eb1: L_7eb1:
    KG_T(0x7eb1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7eb5) if (!ZF) goto L_7eba; /* jcc 0x7eba */
    KG_T(0x7eb7) { IP=0x7f56; return 1; } /* jmp 0x7f56 */
 L_7eba:
    KG_T(0x7eba) WB(SB[3]+0x56aaUL,0x0UL); /* mov bds:[0x56aa], 0x0 */
    KG_T(0x7ebf) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x7ec3) t=RW(SB[0]+0x22a6UL); PUSH16(t); /* push wes:[0x22a6] */
    KG_T(0x7ec8) t=RW(SB[0]+0x22a4UL); PUSH16(t); /* push wes:[0x22a4] */
    KG_T(0x7ecd) ; /* nop  */
    KG_T(0x7ece) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ecf) PUSH16(0x7ed2UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x7ed2:
    KG_T(0x7ed2) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7ed5) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x7ed8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7edc) if (!ZF) goto L_7f14; /* jcc 0x7f14 */
    KG_T(0x7ede) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7edf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7ee3) if (!ZF) goto L_7f0a; /* jcc 0x7f0a */
    KG_T(0x7ee5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7ee9) if (ZF) goto L_7efa; /* jcc 0x7efa */
    KG_T(0x7eeb) t=RW(SB[3]+0x1ec8UL); PUSH16(t); /* push wds:[0x1ec8] */
    KG_T(0x7eef) t=RW(SB[3]+0x1ec6UL); PUSH16(t); /* push wds:[0x1ec6] */
 L_7ef3:
    KG_T(0x7ef3) ; /* nop  */
    KG_T(0x7ef4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ef5) PUSH16(0x7ef8UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x7ef8:
    KG_T(0x7ef8) goto L_7f1b; /* jmp 0x7f1b */
 L_7efa:
    KG_T(0x7efa) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x7efe) t=RW(SB[0]+0x2312UL); PUSH16(t); /* push wes:[0x2312] */
    KG_T(0x7f03) t=RW(SB[0]+0x2310UL); PUSH16(t); /* push wes:[0x2310] */
    KG_T(0x7f08) goto L_7ef3; /* jmp 0x7ef3 */
 L_7f0a:
    KG_T(0x7f0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7f0d) ; /* nop  */
    KG_T(0x7f0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f0f) PUSH16(0x7f12UL); { IP=0x8764; return 1; } /* call 0x8764 */
  case 0x7f12:
    KG_T(0x7f12) goto L_7f1b; /* jmp 0x7f1b */
 L_7f14:
    KG_T(0x7f14) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7f15) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7f16) ; /* nop  */
    KG_T(0x7f17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f18) PUSH16(0x7f1bUL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x7f1b: L_7f1b:
    KG_T(0x7f1b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7f1f) if (ZF) goto L_7f26; /* jcc 0x7f26 */
    KG_T(0x7f21) ; /* nop  */
    KG_T(0x7f22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f23) PUSH16(0x7f26UL); { IP=0x878c; return 1; } /* call 0x878c */
  case 0x7f26: L_7f26:
    KG_T(0x7f26) t=RB(SB[3]+0x56aaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x56aa], 0x0 */
    KG_T(0x7f2b) if (ZF) goto L_7f43; /* jcc 0x7f43 */
    KG_T(0x7f2d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7f31) if (!ZF) goto L_7f43; /* jcc 0x7f43 */
    KG_T(0x7f33) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x7f37) t=RW(SB[0]+0x22f2UL); PUSH16(t); /* push wes:[0x22f2] */
    KG_T(0x7f3c) t=RW(SB[0]+0x22f0UL); PUSH16(t); /* push wes:[0x22f0] */
    KG_T(0x7f41) goto L_7f51; /* jmp 0x7f51 */
 L_7f43:
    KG_T(0x7f43) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x7f47) t=RW(SB[0]+0x2316UL); PUSH16(t); /* push wes:[0x2316] */
    KG_T(0x7f4c) t=RW(SB[0]+0x2314UL); PUSH16(t); /* push wes:[0x2314] */
 L_7f51:
    KG_T(0x7f51) ; /* nop  */
    KG_T(0x7f52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f53) PUSH16(0x7f56UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7f56:
    KG_T(0x7f56) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f58) goto L_7f5c; /* jmp 0x7f5c */
  case 0x7f5a:
    KG_T(0x7f5a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f5c:
    KG_T(0x7f5c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7f5d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7f5e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7f60) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7f61) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f64:
    KG_T(0x7f64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7f65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7f67) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x7f6a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7f6b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7f6c) t=RW(SB[3]+0x4aa4UL); v=RW(SB[3]+((0x4aa4UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4aa4] */
    KG_T(0x7f70) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7f73) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7f75) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x7f7a) if (ZF) goto L_7f8e; /* jcc 0x7f8e */
    KG_T(0x7f7c) t=RB(SB[3]+0x4ad5UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ad5], bh */
    KG_T(0x7f80) if (!ZF) goto L_7f8e; /* jcc 0x7f8e */
    KG_T(0x7f82) t=RB(SB[3]+0x481eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x481e], bh */
    KG_T(0x7f86) if (!ZF) goto L_7f8e; /* jcc 0x7f8e */
    KG_T(0x7f88) t=RB(SB[3]+0x62c8UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62c8], bh */
    KG_T(0x7f8c) if (ZF) goto L_7f91; /* jcc 0x7f91 */
 L_7f8e:
    KG_T(0x7f8e) goto L_80db; /* jmp 0x80db */
 L_7f91:
    KG_T(0x7f91) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x7f94) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x7f97) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7f9a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7f9d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7f9f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x7fa2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x7fa5) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7fa6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7fa8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7fab) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x4794] */
    KG_T(0x7faf) if ((!CF&&!ZF)) goto L_7ff2; /* jcc 0x7ff2 */
    KG_T(0x7fb1) goto L_7fb4; /* jmp 0x7fb4 */
 L_7fb3:
    KG_T(0x7fb3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7fb4:
    KG_T(0x7fb4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7fb5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7fb8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7fbb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7fbd) ; /* nop  */
    KG_T(0x7fbe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fbf) PUSH16(0x7fc2UL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x7fc2:
    KG_T(0x7fc2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7fc4) if (!ZF) goto L_7fb3; /* jcc 0x7fb3 */
    KG_T(0x7fc6) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7fc9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7fcd) if (!ZF) goto L_7ff2; /* jcc 0x7ff2 */
    KG_T(0x7fcf) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7fd1) if (ZF) goto L_7ff2; /* jcc 0x7ff2 */
    KG_T(0x7fd3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x7fd6) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x7fd8) if (SF==OF) goto L_7fdc; /* jcc 0x7fdc */
    KG_T(0x7fda) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_7fdc:
    KG_T(0x7fdc) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7fdf) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x7fe2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x7fe4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7fe7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7fea) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7fec) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4794UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x4794] */
    KG_T(0x7ff0) if ((CF||ZF)) goto L_7fb4; /* jcc 0x7fb4 */
 L_7ff2:
    KG_T(0x7ff2) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x7ff6) if (!ZF) goto L_7ffb; /* jcc 0x7ffb */
    KG_T(0x7ff8) goto L_80db; /* jmp 0x80db */
 L_7ffb:
    KG_T(0x7ffb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x7ffe) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8002) if (CF) goto L_800f; /* jcc 0x800f */
    KG_T(0x8004) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4794UL))&0xffffUL); /* mov ax, wds:[0x4794] */
    KG_T(0x8007) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x800a) ; /* nop  */
    KG_T(0x800b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x800c) PUSH16(0x800fUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x800f: L_800f:
    KG_T(0x800f) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8011) ; /* nop  */
    KG_T(0x8012) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8013) PUSH16(0x8016UL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x8016:
    KG_T(0x8016) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x8019) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x801d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8020) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8023) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x8026) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x8029) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x802c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x8030) if (!ZF) goto L_8045; /* jcc 0x8045 */
    KG_T(0x8032) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x8035) if (!ZF) goto L_8045; /* jcc 0x8045 */
    KG_T(0x8037) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x803a) if (ZF) goto L_8058; /* jcc 0x8058 */
    KG_T(0x803c) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x803f) if (ZF) goto L_8058; /* jcc 0x8058 */
    KG_T(0x8041) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x8043) if (ZF) goto L_8058; /* jcc 0x8058 */
 L_8045:
    KG_T(0x8045) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8047) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x8049) if (SF==OF) goto L_804d; /* jcc 0x804d */
    KG_T(0x804b) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_804d:
    KG_T(0x804d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x804f) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x8052) if (SF!=OF) goto L_8058; /* jcc 0x8058 */
    KG_T(0x8054) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_8058:
    KG_T(0x8058) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_805b:
    KG_T(0x805b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x805e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8062) if (ZF) goto L_8071; /* jcc 0x8071 */
 L_8064:
    KG_T(0x8064) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x8068) if (CF) goto L_8071; /* jcc 0x8071 */
    KG_T(0x806a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x806b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x806f) if (!ZF) goto L_8064; /* jcc 0x8064 */
 L_8071:
    KG_T(0x8071) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8073) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x8076) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x8079) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x807d) if (!ZF) goto L_808c; /* jcc 0x808c */
    KG_T(0x807f) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x8082) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x8085) ; /* nop  */
    KG_T(0x8086) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8087) PUSH16(0x808aUL); { IP=0x83c4; return 1; } /* call 0x83c4 */
  case 0x808a:
    KG_T(0x808a) goto L_80b8; /* jmp 0x80b8 */
 L_808c:
    KG_T(0x808c) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x808f) if (ZF) goto L_8096; /* jcc 0x8096 */
    KG_T(0x8091) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x8094) if (!ZF) goto L_80aa; /* jcc 0x80aa */
 L_8096:
    KG_T(0x8096) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x8099) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x809d) if (ZF) goto L_80aa; /* jcc 0x80aa */
    KG_T(0x809f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80a0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x80a1) ; /* nop  */
    KG_T(0x80a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80a3) PUSH16(0x80a6UL); { IP=0x81bc; return 1; } /* call 0x81bc */
  case 0x80a6:
    KG_T(0x80a6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x80a8) if (!ZF) goto L_80b8; /* jcc 0x80b8 */
 L_80aa:
    KG_T(0x80aa) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x80ad) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x80b0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x80b3) ; /* nop  */
    KG_T(0x80b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80b5) PUSH16(0x80b8UL); { IP=0x87d2; return 1; } /* call 0x87d2 */
  case 0x80b8: L_80b8:
    KG_T(0x80b8) t=RW(SB[3]+0x4794UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4794], si */
    KG_T(0x80bc) if ((CF||ZF)) goto L_80d7; /* jcc 0x80d7 */
    KG_T(0x80be) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x80c2) if (ZF) goto L_80cb; /* jcc 0x80cb */
    KG_T(0x80c4) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x80c6) ; /* nop  */
    KG_T(0x80c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80c8) PUSH16(0x80cbUL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x80cb: L_80cb:
    KG_T(0x80cb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x80cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x80cf) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x80d2) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x80d5) goto L_805b; /* jmp 0x805b */
 L_80d7:
    KG_T(0x80d7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x80d9) goto L_80dd; /* jmp 0x80dd */
 L_80db:
    KG_T(0x80db) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_80dd:
    KG_T(0x80dd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x80de) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x80df) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x80e1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x80e2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x80e4:
    KG_T(0x80e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x80e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x80e7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x80ea) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x80eb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x80ec) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x80ef) if (!ZF) goto L_80f8; /* jcc 0x80f8 */
    KG_T(0x80f1) t=RB(SB[3]+0x4ad5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ad5], 0x0 */
    KG_T(0x80f6) if (ZF) goto L_80fb; /* jcc 0x80fb */
 L_80f8:
    KG_T(0x80f8) { IP=0x81b3; return 1; } /* jmp 0x81b3 */
 L_80fb:
    KG_T(0x80fb) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x80fe) ; /* nop  */
    KG_T(0x80ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8100) PUSH16(0x8103UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8103:
    KG_T(0x8103) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8105) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x8108) if (SF!=OF) { IP=0x813e; return 1; } /* jcc 0x813e */
    KG_T(0x810a) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x810d) if ((!ZF&&(SF==OF))) { IP=0x813e; return 1; } /* jcc 0x813e */
    KG_T(0x810f) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x8112) ; /* nop  */
    KG_T(0x8113) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8114) PUSH16(0x8117UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8117:
    KG_T(0x8117) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8119) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x811c) if (ZF) goto L_8123; /* jcc 0x8123 */
    KG_T(0x811e) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x8121) if (!ZF) { IP=0x813e; return 1; } /* jcc 0x813e */
 L_8123:
    KG_T(0x8123) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8124) ; /* nop  */
    KG_T(0x8125) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8126) PUSH16(0x8129UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x8129:
    KG_T(0x8129) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x812b) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x8130) if (ZF) { IP=0x813e; return 1; } /* jcc 0x813e */
    KG_T(0x8132) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8133) ; /* nop  */
    KG_T(0x8134) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8135) PUSH16(0x8138UL); { IP=0x71fc; return 1; } /* call 0x71fc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8138:
    KG_T(0x8138) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x813b) if (!ZF) goto L_813e; /* jcc 0x813e */
    KG_T(0x813d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x813e: L_813e:
    KG_T(0x813e) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x8141) if (ZF) goto L_814c; /* jcc 0x814c */
    KG_T(0x8143) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8145) ; /* nop  */
    KG_T(0x8146) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8147) PUSH16(0x814aUL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x814a:
    KG_T(0x814a) goto L_81b3; /* jmp 0x81b3 */
 L_814c:
    KG_T(0x814c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4aa4UL))&0xffffUL); /* mov ax, wds:[0x4aa4] */
    KG_T(0x814f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4aa6UL))&0xffffUL); /* mov dx, wds:[0x4aa6] */
    KG_T(0x8153) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8154) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8156) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8159) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x815a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x815b) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x815e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8160) ; /* nop  */
    KG_T(0x8161) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8162) PUSH16(0x8165UL); goto L_81bc; /* call 0x81bc */
  case 0x8165:
    KG_T(0x8165) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8167) if (!ZF) goto L_8188; /* jcc 0x8188 */
 L_8169:
    KG_T(0x8169) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x816c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x816f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8171) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8173) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8175) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x8179) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0x817d) ; /* nop  */
    KG_T(0x817e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x817f) PUSH16(0x8182UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8182:
    KG_T(0x8182) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8183) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8184) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8186) if ((!ZF&&(SF==OF))) goto L_8169; /* jcc 0x8169 */
 L_8188:
    KG_T(0x8188) ; /* nop  */
    KG_T(0x8189) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x818a) PUSH16(0x818dUL); { IP=0x71fc; return 1; } /* call 0x71fc */
  case 0x818d:
    KG_T(0x818d) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x8190) ; /* nop  */
    KG_T(0x8191) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8192) PUSH16(0x8195UL); { IP=0x7cd2; return 1; } /* call 0x7cd2 */
  case 0x8195:
    KG_T(0x8195) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8197) if (ZF) goto L_81a0; /* jcc 0x81a0 */
    KG_T(0x8199) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x819b) ; /* nop  */
    KG_T(0x819c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x819d) PUSH16(0x81a0UL); { IP=0x7be8; return 1; } /* call 0x7be8 */
  case 0x81a0: L_81a0:
    KG_T(0x81a0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x81a3) ; /* nop  */
    KG_T(0x81a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81a5) PUSH16(0x81a8UL); { IP=0x734c; return 1; } /* call 0x734c */
  case 0x81a8:
    KG_T(0x81a8) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x81aa) ; /* nop  */
    KG_T(0x81ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81ac) PUSH16(0x81afUL); { IP=0xa846; return 1; } /* call 0xa846 */
  case 0x81af:
    KG_T(0x81af) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x81b1) goto L_81b5; /* jmp 0x81b5 */
  case 0x81b3: L_81b3:
    KG_T(0x81b3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_81b5:
    KG_T(0x81b5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x81b6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x81b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x81b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x81ba) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x81bc: L_81bc:
    KG_T(0x81bc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x81bd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x81bf) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x81c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x81c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x81c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x81c7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x81ca) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x81cd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x81cf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x81d2) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x81d4) goto L_81d7; /* jmp 0x81d7 */
 L_81d6:
    KG_T(0x81d6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_81d7:
    KG_T(0x81d7) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x81da) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x81db) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x81df) if (ZF) goto L_81d6; /* jcc 0x81d6 */
    KG_T(0x81e1) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x81e4) if ((ZF||(SF!=OF))) goto L_8243; /* jcc 0x8243 */
    KG_T(0x81e6) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x81ea) if (!ZF) goto L_81fe; /* jcc 0x81fe */
    KG_T(0x81ec) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x81ef) if (!ZF) goto L_81fe; /* jcc 0x81fe */
    KG_T(0x81f1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x81f4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x81f7) ; /* nop  */
    KG_T(0x81f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81f9) PUSH16(0x81fcUL); { IP=0x86c0; return 1; } /* call 0x86c0 */
  case 0x81fc:
    KG_T(0x81fc) goto L_8217; /* jmp 0x8217 */
 L_81fe:
    KG_T(0x81fe) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8201) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8204) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8206) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8208) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x820a) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x820e) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0x8212) ; /* nop  */
    KG_T(0x8213) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8214) PUSH16(0x8217UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x8217: L_8217:
    KG_T(0x8217) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x821a) if (!ZF) goto L_822c; /* jcc 0x822c */
    KG_T(0x821c) LSEG(0,RW(SB[3]+0x25b8UL)); /* mov es, wds:[0x25b8] */
    KG_T(0x8220) t=RW(SB[0]+0x22b6UL); PUSH16(t); /* push wes:[0x22b6] */
    KG_T(0x8225) t=RW(SB[0]+0x22b4UL); PUSH16(t); /* push wes:[0x22b4] */
    KG_T(0x822a) goto L_823a; /* jmp 0x823a */
 L_822c:
    KG_T(0x822c) LSEG(0,RW(SB[3]+0x25baUL)); /* mov es, wds:[0x25ba] */
    KG_T(0x8230) t=RW(SB[0]+0x20acUL); PUSH16(t); /* push wes:[0x20ac] */
    KG_T(0x8235) t=RW(SB[0]+0x20aaUL); PUSH16(t); /* push wes:[0x20aa] */
 L_823a:
    KG_T(0x823a) ; /* nop  */
    KG_T(0x823b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x823c) PUSH16(0x823fUL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x823f:
    KG_T(0x823f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8241) goto L_8245; /* jmp 0x8245 */
 L_8243:
    KG_T(0x8243) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8245:
    KG_T(0x8245) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8246) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8248) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8249) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8318:
    KG_T(0x8318) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8319) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x831b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x831e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x831f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8320) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8322) t=RB(SB[3]+0x4ad5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ad5], 0x0 */
    KG_T(0x8327) if (!ZF) goto L_8382; /* jcc 0x8382 */
    KG_T(0x8329) t=(R[7]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x13 */
    KG_T(0x832c) if ((!ZF&&(SF==OF))) goto L_8382; /* jcc 0x8382 */
    KG_T(0x832e) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8330) WB(SB[3]+0x545fUL,(R[0]&0xffUL)); /* mov bds:[0x545f], al */
    KG_T(0x8333) WB(SB[3]+0x545eUL,(R[0]&0xffUL)); /* mov bds:[0x545e], al */
    KG_T(0x8336) R[0]=(R[0]&0xffff0000UL)|((0x5460UL)&0xffffUL); /* mov ax, 0x5460 */
    KG_T(0x8339) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x833b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x833e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8341) goto L_8355; /* jmp 0x8355 */
 L_8343:
    KG_T(0x8343) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8346) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8348) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8349) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x834c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x834f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x8351) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x8352) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_8355:
    KG_T(0x8355) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8357) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8358) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x835a) if (!ZF) goto L_8343; /* jcc 0x8343 */
    KG_T(0x835c) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x835e) t=(R[0]&0xffffUL); v=0x5460UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5460 */
    KG_T(0x8361) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x8364) if (ZF) goto L_836b; /* jcc 0x836b */
    KG_T(0x8366) t=(R[0]&0xffffUL); v=0x545dUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x545d */
    KG_T(0x8369) goto L_836e; /* jmp 0x836e */
 L_836b:
    KG_T(0x836b) R[0]=(R[0]&0xffff0000UL)|((0x5460UL)&0xffffUL); /* mov ax, 0x5460 */
 L_836e:
    KG_T(0x836e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8370) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8371) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8372) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8374) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8376) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x8378) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x837a) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x837b) ; /* nop  */
    KG_T(0x837c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x837d) PUSH16(0x8380UL); { IP=0x8488; return 1; } /* call 0x8488 */
  case 0x8380:
    KG_T(0x8380) goto L_83bb; /* jmp 0x83bb */
 L_8382:
    KG_T(0x8382) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
 L_8385:
    KG_T(0x8385) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8387) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8388) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x838a) if (ZF) goto L_83bb; /* jcc 0x83bb */
    KG_T(0x838c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x838f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8392) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8394) u=(RB(SB[3]+((R[3]+0x2433UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2433], 0x4 */
    KG_T(0x8399) if (!ZF) goto L_83a2; /* jcc 0x83a2 */
    KG_T(0x839b) ; /* nop  */
    KG_T(0x839c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x839d) PUSH16(0x83a0UL); { IP=0x99a6; return 1; } /* call 0x99a6 */
  case 0x83a0:
    KG_T(0x83a0) goto L_83b8; /* jmp 0x83b8 */
 L_83a2:
    KG_T(0x83a2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x83a5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83a7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83a9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83ab) t=RW(SB[3]+((R[3]+0x1e08UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e08] */
    KG_T(0x83af) t=RW(SB[3]+((R[3]+0x1e06UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e06] */
    KG_T(0x83b3) ; /* nop  */
    KG_T(0x83b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83b5) PUSH16(0x83b8UL); { IP=0x7b66; return 1; } /* call 0x7b66 */
  case 0x83b8: L_83b8:
    KG_T(0x83b8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x83b9) goto L_8385; /* jmp 0x8385 */
 L_83bb:
    KG_T(0x83bb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x83bc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x83bd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x83bf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x83c0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

