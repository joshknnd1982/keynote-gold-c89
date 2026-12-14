/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 96-99 */

int kg_c0270_96(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcb17:
    KG_T(0xcb17) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcb19) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xcb1c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcb1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
 L_cb22:
    KG_T(0xcb22) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr bx, 0x1 */
    KG_T(0xcb24) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* rcr cx, 0x1 */
    KG_T(0xcb26) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr dx, 0x1 */
    KG_T(0xcb28) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* rcr ax, 0x1 */
    KG_T(0xcb2a) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xcb2c) if (!ZF) goto L_cb22; /* jcc 0xcb22 */
    KG_T(0xcb2e) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xcb2e; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xcb30) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xcb32) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xcb35) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xcb36) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xcb39) MUL1(16,(R[6]&0xffffUL)); /* mul si */
    KG_T(0xcb3b) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xcb3d) if (CF) goto L_cb4b; /* jcc 0xcb4b */
    KG_T(0xcb3f) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wss:[bp+0x8] */
    KG_T(0xcb42) if ((!CF&&!ZF)) goto L_cb4b; /* jcc 0xcb4b */
    KG_T(0xcb44) if (CF) goto L_cb4c; /* jcc 0xcb4c */
    KG_T(0xcb46) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xcb49) if ((CF||ZF)) goto L_cb4c; /* jcc 0xcb4c */
 L_cb4b:
    KG_T(0xcb4b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_cb4c:
    KG_T(0xcb4c) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xcb4e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
  case 0xcb4f:
    KG_T(0xcb4f) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xcb50) if (!ZF) goto L_cb59; /* jcc 0xcb59 */
    KG_T(0xcb52) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xcb54) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcb56) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
 L_cb59:
    KG_T(0xcb59) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcb5a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcb5b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcb5c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb5d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcb60:
    KG_T(0xcb60) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcb61) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcb63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcb66) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xcb69) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0xcb6b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xcb6e) if (!ZF) goto L_cb79; /* jcc 0xcb79 */
    KG_T(0xcb70) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcb73) MUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul cx */
    KG_T(0xcb75) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb76) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_cb79:
    KG_T(0xcb79) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcb7a) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xcb7c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcb7e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcb81) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xcb84) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcb86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcb89) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xcb8b) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, bx */
    KG_T(0xcb8d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcb8e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb8f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcb92:
    KG_T(0xcb92) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcb94) if ((R[1]&0xffffUL)==0) goto L_cb9c; /* jcxz 0xcb9c */
 L_cb96:
    KG_T(0xcb96) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shl ax, 0x1 */
    KG_T(0xcb98) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcl dx, 0x1 */
    KG_T(0xcb9a) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cb96; /* loop 0xcb96 */
 L_cb9c:
    KG_T(0xcb9c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcb9e:
    KG_T(0xcb9e) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcba0) if ((R[1]&0xffffUL)==0) goto L_cba8; /* jcxz 0xcba8 */
 L_cba2:
    KG_T(0xcba2) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* sar dx, 0x1 */
    KG_T(0xcba4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xcba6) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cba2; /* loop 0xcba2 */
 L_cba8:
    KG_T(0xcba8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcbaa:
    KG_T(0xcbaa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcbab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcbad) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcbae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xcbb1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0xcbb3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x2] */
    KG_T(0xcbb6) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0xcbb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcbba) PUSH16(0xcbbdUL); goto L_cbc8; /* call 0xcbc8 */
  case 0xcbbd:
    KG_T(0xcbbd) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xcbbf) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
    KG_T(0xcbc2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcbc3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcbc4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xcbc8: L_cbc8:
    KG_T(0xcbc8) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcbca) if ((R[1]&0xffffUL)==0) goto L_cbd2; /* jcxz 0xcbd2 */
 L_cbcc:
    KG_T(0xcbcc) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shr dx, 0x1 */
    KG_T(0xcbce) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xcbd0) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cbcc; /* loop 0xcbcc */
 L_cbd2:
    KG_T(0xcbd2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcbd4:
    KG_T(0xcbd4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcbd6) ; /* nop  */
    KG_T(0xcbd7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcbd8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcbd9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcbdb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcbdc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcbde) t=RW(SB[3]+0x26f2UL); PUSH16(t); /* push wds:[0x26f2] */
    KG_T(0xcbe2) t=RW(SB[3]+0x26f4UL); PUSH16(t); /* push wds:[0x26f4] */
    KG_T(0xcbe6) t=RW(SB[3]+0x26f6UL); PUSH16(t); /* push wds:[0x26f6] */
    KG_T(0xcbea) t=RW(SB[3]+0x26faUL); PUSH16(t); /* push wds:[0x26fa] */
    KG_T(0xcbee) t=RW(SB[3]+0x26f8UL); PUSH16(t); /* push wds:[0x26f8] */
    KG_T(0xcbf2) ; /* nop  */
    KG_T(0xcbf3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcbf4) PUSH16(0xcbf7UL); { IP=0xc7d4; return 1; } /* call 0xc7d4 */
  case 0xcbf7:
    KG_T(0xcbf7) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcbfa) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcbfc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcbfd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcbfe) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcbff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcc00:
    KG_T(0xcc00) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcc02) ; /* nop  */
    KG_T(0xcc03) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcc04) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcc05) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcc07) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcc08) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcc0a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2868UL))&0xffffUL); /* mov cx, wds:[0x2868] */
    KG_T(0xcc0e) if ((R[1]&0xffffUL)==0) goto L_cc24; /* jcxz 0xcc24 */
    KG_T(0xcc10) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcc12) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x286aUL))&0xffffUL); /* mov ax, wds:[0x286a] */
    KG_T(0xcc15) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x286cUL))&0xffffUL); /* mov dx, wds:[0x286c] */
    KG_T(0xcc19) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xcc1b) t=RW(SB[3]+0x2866UL); v=RW(SB[3]+((0x2866UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcc1fUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2866] */
  case 0xcc1f:
    KG_T(0xcc1f) if (!CF) goto L_cc24; /* jcc 0xcc24 */
    KG_T(0xcc21) { IP=0xce64; return 1; } /* jmp 0xce64 */
 L_cc24:
    KG_T(0xcc24) R[6]=(R[6]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov si, 0x2872 */
    KG_T(0xcc27) R[7]=(R[7]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov di, 0x2872 */
    KG_T(0xcc2a) PUSH16(0xcc2dUL); goto L_ccd0; /* call 0xccd0 */
  case 0xcc2d:
    KG_T(0xcc2d) R[6]=(R[6]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov si, 0x2872 */
    KG_T(0xcc30) R[7]=(R[7]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov di, 0x2872 */
    KG_T(0xcc33) PUSH16(0xcc36UL); goto L_ccd0; /* call 0xccd0 */
  case 0xcc36:
    KG_T(0xcc36) R[6]=(R[6]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov si, 0x2872 */
    KG_T(0xcc39) R[7]=(R[7]&0xffff0000UL)|((0x2872UL)&0xffffUL); /* mov di, 0x2872 */
    KG_T(0xcc3c) PUSH16(0xcc3fUL); goto L_ccd0; /* call 0xccd0 */
  case 0xcc3f:
    KG_T(0xcc3f) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcc42) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcc44) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcc45) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc46) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcc47) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xccd0: L_ccd0:
    KG_T(0xccd0) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xccd2) if (!CF) goto L_cce2; /* jcc 0xcce2 */
    KG_T(0xccd4) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xccd7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xccd9) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xccdc) if (ZF) goto L_ccd0; /* jcc 0xccd0 */
    KG_T(0xccde) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcce0UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xcce0:
    KG_T(0xcce0) goto L_ccd0; /* jmp 0xccd0 */
 L_cce2:
    KG_T(0xcce2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcce4:
    KG_T(0xcce4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcce6) ; /* nop  */
    KG_T(0xcce7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcce8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcce9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcceb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xccec) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xccee) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xccf1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xccf2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xccf3) PUSH16(0xccf6UL); { IP=0xce4d; return 1; } /* call 0xce4d */
  case 0xccf6:
    KG_T(0xccf6) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xccf9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xccfa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xccfb) PUSH16(0xccfeUL); { IP=0xce4d; return 1; } /* call 0xce4d */
  case 0xccfe:
    KG_T(0xccfe) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcd01) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcd03) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcd04) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd05) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcd06) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcd08:
    KG_T(0xcd08) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcd0a) ; /* nop  */
    KG_T(0xcd0b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcd0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcd0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcd0f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcd10) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcd12) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xcd15) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcd16) PUSH16(SR[1]); PUSH16(0xcd1bUL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xcd1b:
    KG_T(0xcd1b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcd1d) if (ZF) goto L_cd22; /* jcc 0xcd22 */
    KG_T(0xcd1f) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_cd22:
    KG_T(0xcd22) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xcd24) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xcd26) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xcd29) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xcd2c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcd2e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcd30) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcd32) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcd35) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xcd37) if (ZF) goto L_cd47; /* jcc 0xcd47 */
    KG_T(0xcd39) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xcd3f) if (ZF) goto L_cd47; /* jcc 0xcd47 */
 L_cd41:
    KG_T(0xcd41) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcd43) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcd44) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xcd45) if (!ZF) goto L_cd41; /* jcc 0xcd41 */
 L_cd47:
    KG_T(0xcd47) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcd49) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcd4a) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xcd4c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcd4d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcd4f) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xcd51) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xcd53) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xcd56) PUSH16(0xcd59UL); { IP=0xce6a; return 1; } /* call 0xce6a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_97(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcd59:
    KG_T(0xcd59) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcd5a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcd5b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xcd5d) PUSH16(0xcd60UL); goto L_ce6a; /* call 0xce6a */
  case 0xcd60:
    KG_T(0xcd60) WW(SB[3]+0x2840UL,(R[0]&0xffffUL)); /* mov wds:[0x2840], ax */
    KG_T(0xcd63) WW(SB[3]+0x2842UL,(R[2]&0xffffUL)); /* mov wds:[0x2842], dx */
    KG_T(0xcd67) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xcd6a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcd6b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcd6c) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xcd6e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcd70) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcd72) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcd73) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcd74) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcd75) if ((R[1]&0xffffUL)==0) goto L_cd8d; /* jcxz 0xcd8d */
 L_cd77:
    KG_T(0xcd77) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcd7a) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xcd7c) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xcd7f) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xcd82) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_cd85:
    KG_T(0xcd85) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcd86) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xcd87) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcd89) if (!ZF) goto L_cd85; /* jcc 0xcd85 */
    KG_T(0xcd8b) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cd77; /* loop 0xcd77 */
 L_cd8d:
    KG_T(0xcd8d) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcd90) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xcd92) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xcd95) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcd96) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcd99) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcd9b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcd9c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd9d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcd9e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcda0:
    KG_T(0xcda0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcda1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcda3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcda4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcda5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcda6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xcda9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcdab) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcdac) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_cdae:
    KG_T(0xcdae) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcdaf) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xcdb1) if (ZF) goto L_cdae; /* jcc 0xcdae */
    KG_T(0xcdb3) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xcdb5) if (ZF) goto L_cdae; /* jcc 0xcdae */
    KG_T(0xcdb7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcdb8) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xcdba) if (ZF) goto L_cdc0; /* jcc 0xcdc0 */
    KG_T(0xcdbc) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xcdbe) if (!ZF) goto L_cdc1; /* jcc 0xcdc1 */
 L_cdc0:
    KG_T(0xcdc0) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_cdc1:
    KG_T(0xcdc1) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xcdc3) if ((!CF&&!ZF)) goto L_cde4; /* jcc 0xcde4 */
    KG_T(0xcdc5) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xcdc7) if (CF) goto L_cde4; /* jcc 0xcde4 */
    KG_T(0xcdc9) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcdcb) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcdcd) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xcdcf) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xcdd1) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcdd3) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcdd5) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcdd7) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcdd9) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xcddb) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xcddd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcddf) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcde2) goto L_cdc0; /* jmp 0xcdc0 */
 L_cde4:
    KG_T(0xcde4) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xcde5) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xcde7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xcde8) if (!ZF) goto L_cdf1; /* jcc 0xcdf1 */
    KG_T(0xcdea) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcdec) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcdef) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_cdf1:
    KG_T(0xcdf1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcdf2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcdf3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcdf4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcdf5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcdf6:
    KG_T(0xcdf6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcdf7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcdf9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcdfa) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcdfb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcdfe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xce01) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xce04) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xce07) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xce09) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xce0b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xce0e) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xce10) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xce11) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xce12) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce13) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xce16: L_ce16:
    KG_T(0xce16) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xce18) ; /* nop  */
    KG_T(0xce19) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xce1a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce1b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce1d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce1e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xce20) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xce21) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xce22) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce23) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xce24) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xce27) R[6]=(R[6]&0xffff0000UL)|((0x28a4UL)&0xffffUL); /* mov si, 0x28a4 */
 L_ce2a:
    KG_T(0xce2a) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xce2b) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xce2d) if (ZF) goto L_ce3f; /* jcc 0xce3f */
    KG_T(0xce2f) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xce30) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xce31) if (ZF) goto L_ce3f; /* jcc 0xce3f */
    KG_T(0xce33) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xce34) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xce36) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xce39) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xce3b) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xce3d) goto L_ce2a; /* jmp 0xce2a */
 L_ce3f:
    KG_T(0xce3f) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xce40) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xce41) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xce42) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xce45) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce47) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce48) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce49) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xce4a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xce4d: L_ce4d:
    KG_T(0xce4d) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xce4f) ; /* nop  */
    KG_T(0xce50) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xce51) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce52) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce54) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce55) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xce57) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xce58) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xce59) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xce5c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce5e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce5f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce60) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xce61) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xce64:
    KG_T(0xce64) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xce67) goto L_ceb4; /* jmp 0xceb4 */
  case 0xce6a: L_ce6a:
    KG_T(0xce6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce6d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xce6e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xce6f) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xce70) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xce73) t=RW(SB[3]+0x2850UL); v=(R[1]&0xffffUL); WW(SB[3]+0x2850UL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x2850], cx */
    KG_T(0xce77) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xce78) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xce79) ; /* nop  */
    KG_T(0xce7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xce7b) PUSH16(0xce7eUL); { IP=0xd043; return 1; } /* call 0xd043 */
  case 0xce7e:
    KG_T(0xce7e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xce7f) POP16(t); WW(SB[3]+0x2850UL,t); /* pop wds:[0x2850] */
    KG_T(0xce83) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xce84) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xce86) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xce88) if (ZF) goto L_ce8e; /* jcc 0xce8e */
    KG_T(0xce8a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xce8b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xce8c) goto L_ce93; /* jmp 0xce93 */
 L_ce8e:
    KG_T(0xce8e) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xce90) goto L_ceb4; /* jmp 0xceb4 */
 L_ce93:
    KG_T(0xce93) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce95) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce96) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xce98:
    KG_T(0xce98) t=RB(SB[1]+0xd00eUL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xd00e], 0xb8 */
    KG_T(0xce9e) if (ZF) goto L_cea3; /* jcc 0xcea3 */
    KG_T(0xcea0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xcea2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_cea3:
    KG_T(0xcea3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xd00fUL))&0xffffUL); /* mov ax, wcs:[0xd00f] */
    KG_T(0xcea7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xceb4: L_ceb4:
    KG_T(0xceb4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xceb5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xceb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xceb7) PUSH16(0xcebaUL); { IP=0xcce4; return 1; } /* call 0xcce4 */
  case 0xceba:
    KG_T(0xceba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcebb) PUSH16(0xcebeUL); goto L_ce4d; /* call 0xce4d */
  case 0xcebe:
    KG_T(0xcebe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcebf) PUSH16(0xcec2UL); goto L_ce16; /* call 0xce16 */
  case 0xcec2:
    KG_T(0xcec2) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xcec4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcec6) if (ZF) goto L_cee5; /* jcc 0xcee5 */
    KG_T(0xcec8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xceca) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xcecd) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xced0) if (!ZF) goto L_ced5; /* jcc 0xced5 */
    KG_T(0xced2) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_ced5:
    KG_T(0xced5) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xced7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xced8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xced9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xceda) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xcedc) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xcedf) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcee1) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xcee4) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_cee5:
    KG_T(0xcee5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcee6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcee7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcee8) PUSH16(SR[1]); PUSH16(0xceedUL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_98(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xceed:
    KG_T(0xceed) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xcef0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcef1) PUSH16(SR[1]); PUSH16(0xcef6UL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xcef6:
    KG_T(0xcef6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcef7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcef8) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xcefc) if (ZF) goto L_cf66; /* jcc 0xcf66 */
    KG_T(0xcefe) PUSH16(0xcf01UL); goto L_cfed; /* call 0xcfed */
  case 0xcf01:
    KG_T(0xcf01) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcf03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xcf05) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xcf07) if (ZF) goto L_cf0c; /* jcc 0xcf0c */
    KG_T(0xcf09) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xcf0b) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_cf0c:
    KG_T(0xcf0c) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcf0d) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcf0e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xcf11) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xcf13) if (ZF) goto L_cf66; /* jcc 0xcf66 */
    KG_T(0xcf15) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xcf17) if (!CF) goto L_cf22; /* jcc 0xcf22 */
    KG_T(0xcf19) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcf1b) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xcf1e) if ((R[1]&0xffffUL)==0) goto L_cf55; /* jcxz 0xcf55 */
    KG_T(0xcf20) goto L_cf66; /* jmp 0xcf66 */
 L_cf22:
    KG_T(0xcf22) ; /* nop  */
    KG_T(0xcf23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcf24) PUSH16(0xcf27UL); { IP=0xce98; return 1; } /* call 0xce98 */
  case 0xcf27:
    KG_T(0xcf27) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcf29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x2850UL))&0xffffUL); /* mov ax, wes:[0x2850] */
    KG_T(0xcf2d) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xcf30) if (ZF) goto L_cf48; /* jcc 0xcf48 */
    KG_T(0xcf32) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_cf35:
    KG_T(0xcf35) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xcf37) if (CF) goto L_cf3f; /* jcc 0xcf3f */
    KG_T(0xcf39) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xcf3b) if (!ZF) goto L_cf35; /* jcc 0xcf35 */
    KG_T(0xcf3d) goto L_cf61; /* jmp 0xcf61 */
 L_cf3f:
    KG_T(0xcf3f) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xcf42) if (CF) goto L_cf61; /* jcc 0xcf61 */
    KG_T(0xcf44) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xcf46) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_cf48:
    KG_T(0xcf48) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcf49) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcf4b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcf4d) if (!CF) goto L_cf51; /* jcc 0xcf51 */
    KG_T(0xcf4f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_cf51:
    KG_T(0xcf51) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xcf53) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_cf55:
    KG_T(0xcf55) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcf56) PUSH16(0xcf59UL); goto L_cf87; /* call 0xcf87 */
  case 0xcf59:
    KG_T(0xcf59) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcf5a) if (!CF) goto L_cf69; /* jcc 0xcf69 */
    KG_T(0xcf5c) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xcf5f) if (ZF) goto L_cf66; /* jcc 0xcf66 */
 L_cf61:
    KG_T(0xcf61) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xcf64) goto L_cf48; /* jmp 0xcf48 */
 L_cf66:
    KG_T(0xcf66) CF=1; /* stc  */
    KG_T(0xcf67) goto L_cf84; /* jmp 0xcf84 */
 L_cf69:
    KG_T(0xcf69) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcf6b) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xcf6e) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xcf71) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xcf74) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xcf77) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xcf78) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xcf7a) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xcf7b) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xcf7d) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xcf81) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_cf84:
    KG_T(0xcf84) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcf85) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcf86) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcf87: L_cf87:
    KG_T(0xcf87) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcf89) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xcf8d) if (ZF) goto L_cf91; /* jcc 0xcf91 */
    KG_T(0xcf8f) goto L_cfe2; /* jmp 0xcfe2 */
 L_cf91:
    KG_T(0xcf91) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcf92) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcf93) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcf94) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xcf97) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc80aUL))&0xffffUL); /* mov bx, wcs:[0xc80a] */
    KG_T(0xcf9c) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xcf9e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xcfa0) if (!ZF) goto L_cfa9; /* jcc 0xcfa9 */
    KG_T(0xcfa2) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xcfa6) if (!ZF) goto L_cfe8; /* jcc 0xcfe8 */
    KG_T(0xcfa8) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_cfa9:
    KG_T(0xcfa9) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xcfac) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xcfb0) if (!ZF) goto L_cfb5; /* jcc 0xcfb5 */
    KG_T(0xcfb2) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_cfb5:
    KG_T(0xcfb5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcfb6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcfb7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcfb8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcfb9) PUSH16(SR[1]); PUSH16(0xcfbeUL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xcfbe:
    KG_T(0xcfbe) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcfc0) if (ZF) goto L_cfe8; /* jcc 0xcfe8 */
    KG_T(0xcfc2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xcfc4) if (!ZF) goto L_cfe2; /* jcc 0xcfe2 */
    KG_T(0xcfc6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcfc7) PUSH16(SR[1]); PUSH16(0xcfccUL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xcfcc:
    KG_T(0xcfcc) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xcfce) if (ZF) goto L_cfe2; /* jcc 0xcfe2 */
    KG_T(0xcfd0) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcfd1) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcfd2) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcfd3) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xcfd5) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xcfd9) if (ZF) goto L_cfdf; /* jcc 0xcfdf */
    KG_T(0xcfdb) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xcfdc) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_cfdf:
    KG_T(0xcfdf) CF=0; /* clc  */
    KG_T(0xcfe0) goto L_cfec; /* jmp 0xcfec */
 L_cfe2:
    KG_T(0xcfe2) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xcfe5) { IP=0xceb4; return 1; } /* jmp 0xceb4 */
 L_cfe8:
    KG_T(0xcfe8) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcfe9) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcfea) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcfeb) CF=1; /* stc  */
 L_cfec:
    KG_T(0xcfec) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcfed: L_cfed:
    KG_T(0xcfed) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcfee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xcff1) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xcff4) if (!ZF) goto L_cff9; /* jcc 0xcff9 */
    KG_T(0xcff6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_cff9:
    KG_T(0xcff9) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcffa) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xcffd) if (ZF) goto L_d007; /* jcc 0xd007 */
    KG_T(0xcfff) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xd001) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xd003) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd005) goto L_cff9; /* jmp 0xcff9 */
 L_d007:
    KG_T(0xd007) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd008) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd009) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd00b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd00c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd00e:
    KG_T(0xd00e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd010) ; /* nop  */
    KG_T(0xd011) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd012) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd013) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd015) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd016) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd018) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd01a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd01d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd01e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd01f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd020) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd043:
    KG_T(0xd043) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd045) ; /* nop  */
    KG_T(0xd046) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd047) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd048) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd04a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd04b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd04d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd04e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
  case 0xd04f:
    KG_T(0xd04f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xd052) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xd055) if ((!CF&&!ZF)) { IP=0xd0c0; return 1; } /* jcc 0xd0c0 */
    KG_T(0xd057) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd058) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2858UL))&0xffffUL); /* mov ax, wds:[0x2858] */
    KG_T(0xd05b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd05d) if (ZF) { IP=0xd0a7; return 1; } /* jcc 0xd0a7 */
    KG_T(0xd05f) R[7]=(R[7]&0xffff0000UL)|((0xd17aUL)&0xffffUL); /* mov di, 0xd17a */
 L_d062:
    KG_T(0xd062) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x2860UL))&0xffffUL); /* mov si, wds:[0x2860] */
    KG_T(0xd066) t=RW(SB[3]+0x285aUL); v=RW(SB[3]+((0x285aUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x285a] */
 L_d06a:
    KG_T(0xd06a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_d06b:
    KG_T(0xd06b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd06c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd06d) t=(R[7]&0xffffUL); PUSH16(0xd06fUL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xd06f:
    KG_T(0xd06f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd070) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd071) if (!CF) goto L_d09e; /* jcc 0xd09e */
    KG_T(0xd073) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd075) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xd078) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xd07a) if (!ZF) goto L_d06b; /* jcc 0xd06b */
    KG_T(0xd07c) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xd07d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd07e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd07f) t=RW(SB[3]+0x285aUL); v=RW(SB[3]+((0x285aUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x285a] */
    KG_T(0xd083) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xd087) t=RW(SB[3]+0x2856UL); v=RW(SB[3]+((0x2856UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x2856] */
    KG_T(0xd08b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd08d) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xd08f) if (!ZF) goto L_d06a; /* jcc 0xd06a */
    KG_T(0xd091) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd092) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd093) t=(R[7]&0xffffUL); v=0xcef6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xcef6 */
    KG_T(0xd097) if (ZF) { IP=0xd0a7; return 1; } /* jcc 0xd0a7 */
    KG_T(0xd099) R[7]=(R[7]&0xffff0000UL)|((0xcef6UL)&0xffffUL); /* mov di, 0xcef6 */
    KG_T(0xd09c) goto L_d062; /* jmp 0xd062 */
 L_d09e:
    KG_T(0xd09e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd09f) t=(R[7]&0xffffUL); v=0xd17aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xd17a */
    KG_T(0xd0a3) if (ZF) { IP=0xd0b4; return 1; } /* jcc 0xd0b4 */
    KG_T(0xd0a5) { IP=0xd0b1; return 1; } /* jmp 0xd0b1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_99(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd0a7:
    KG_T(0xd0a7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd0a8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd0a9) R[7]=(R[7]&0xffff0000UL)|((0x2856UL)&0xffffUL); /* mov di, 0x2856 */
    KG_T(0xd0ac) PUSH16(0xd0afUL); goto L_d0ea; /* call 0xd0ea */
  case 0xd0af:
    KG_T(0xd0af) if (CF) goto L_d0bf; /* jcc 0xd0bf */
  case 0xd0b1:
    KG_T(0xd0b1) PUSH16(0xd0b4UL); goto L_d17a; /* call 0xd17a */
  case 0xd0b4:
    KG_T(0xd0b4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd0b5) WW(SB[3]+0x285cUL,(R[2]&0xffffUL)); /* mov wds:[0x285c], dx */
    KG_T(0xd0b9) WW(SB[3]+0x285aUL,(R[3]&0xffffUL)); /* mov wds:[0x285a], bx */
    KG_T(0xd0bd) goto L_d0df; /* jmp 0xd0df */
 L_d0bf:
    KG_T(0xd0bf) POP16(t); LSEG(3,t); /* pop ds */
  case 0xd0c0:
    KG_T(0xd0c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd0c2) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd0c3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2854UL))&0xffffUL); /* mov cx, wds:[0x2854] */
    KG_T(0xd0c7) u=((R[1]&0xffffUL))|(RW(SB[3]+0x2852UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x2852] */
    KG_T(0xd0cb) if (ZF) goto L_d0df; /* jcc 0xd0df */
    KG_T(0xd0cd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd0d0) t=RW(SB[3]+0x2852UL); v=RW(SB[3]+((0x2852UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd0d4UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2852] */
  case 0xd0d4:
    KG_T(0xd0d4) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xd0d7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd0d8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd0da) if (ZF) goto L_d0df; /* jcc 0xd0df */
    KG_T(0xd0dc) { IP=0xd04f; return 1; } /* jmp 0xd04f */
 L_d0df:
    KG_T(0xd0df) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd0e0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd0e1) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd0e4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd0e6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd0e7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd0e8) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd0e9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd0ea: L_d0ea:
    KG_T(0xd0ea) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xd0ec) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xd0f0) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xd0f4) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd0f5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd0f6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc80aUL))&0xffffUL); /* mov bx, wcs:[0xc80a] */
    KG_T(0xd0fb) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xd0fd) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xd0ff) if (!ZF) goto L_d108; /* jcc 0xd108 */
    KG_T(0xd101) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xd105) if (!ZF) goto L_d167; /* jcc 0xd167 */
    KG_T(0xd107) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_d108:
    KG_T(0xd108) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd109) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xd10c) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xd110) if (!ZF) goto L_d115; /* jcc 0xd115 */
    KG_T(0xd112) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_d115:
    KG_T(0xd115) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd116) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd117) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd118) PUSH16(SR[1]); PUSH16(0xd11dUL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xd11d:
    KG_T(0xd11d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd11e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd120) if (ZF) goto L_d167; /* jcc 0xd167 */
    KG_T(0xd122) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd123) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xd127) if (ZF) goto L_d139; /* jcc 0xd139 */
    KG_T(0xd129) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd12a) PUSH16(SR[1]); PUSH16(0xd12fUL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xd12f:
    KG_T(0xd12f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd131) if (!ZF) goto L_d161; /* jcc 0xd161 */
    KG_T(0xd133) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xd135) if (ZF) goto L_d161; /* jcc 0xd161 */
    KG_T(0xd137) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_d139:
    KG_T(0xd139) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd13b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd13c) PUSH16(SR[1]); PUSH16(0xd141UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xd141:
    KG_T(0xd141) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xd143) if (ZF) goto L_d161; /* jcc 0xd161 */
    KG_T(0xd145) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd147) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xd148) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd149) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd14a) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xd14c) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xd14f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xd153) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xd156) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xd158) PUSH16(0xd15bUL); goto L_d220; /* call 0xd220 */
  case 0xd15b:
    KG_T(0xd15b) PUSH16(0xd15eUL); goto L_d254; /* call 0xd254 */
  case 0xd15e:
    KG_T(0xd15e) CF=0; /* clc  */
    KG_T(0xd15f) goto L_d16a; /* jmp 0xd16a */
 L_d161:
    KG_T(0xd161) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xd164) { IP=0xceb4; return 1; } /* jmp 0xceb4 */
 L_d167:
    KG_T(0xd167) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd168) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd169) CF=1; /* stc  */
 L_d16a:
    KG_T(0xd16a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd17a: L_d17a:
    KG_T(0xd17a) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd17b) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xd17e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd17f) DF=0; /* cld  */
    KG_T(0xd180) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xd183) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xd186) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd188) goto L_d1ad; /* jmp 0xd1ad */
 L_d18a:
    KG_T(0xd18a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xd18c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd18d) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xd18f) if (!ZF) goto L_d1d3; /* jcc 0xd1d3 */
    KG_T(0xd191) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd192) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xd195) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xd198) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xd19a) if (ZF) goto L_d1d2; /* jcc 0xd1d2 */
    KG_T(0xd19c) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xd19d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd19f) goto L_d1ad; /* jmp 0xd1ad */
 L_d1a2:
    KG_T(0xd1a2) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xd1a5) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xd1a7) if (!CF) goto L_d18a; /* jcc 0xd18a */
    KG_T(0xd1a9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd1ab) if (CF) goto L_d1d0; /* jcc 0xd1d0 */
 L_d1ad:
    KG_T(0xd1ad) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xd1ae) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xd1b0) if (ZF) goto L_d1a2; /* jcc 0xd1a2 */
    KG_T(0xd1b2) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_d1b4:
    KG_T(0xd1b4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd1b5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xd1b7) if (!CF) goto L_d1dc; /* jcc 0xd1dc */
    KG_T(0xd1b9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd1bb) if (CF) goto L_d1d0; /* jcc 0xd1d0 */
    KG_T(0xd1bd) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd1bf) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xd1c0) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xd1c2) if (ZF) goto L_d1a2; /* jcc 0xd1a2 */
    KG_T(0xd1c4) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xd1c6) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xd1c9) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd1cb) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xd1ce) goto L_d1b4; /* jmp 0xd1b4 */
 L_d1d0:
    KG_T(0xd1d0) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
 L_d1d2:
    KG_T(0xd1d2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_d1d3:
    KG_T(0xd1d3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xd1d6) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xd1d9) CF=1; /* stc  */
    KG_T(0xd1da) goto L_d1f5; /* jmp 0xd1f5 */
 L_d1dc:
    KG_T(0xd1dc) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd1dd) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xd1e0) if (ZF) goto L_d1eb; /* jcc 0xd1eb */
    KG_T(0xd1e2) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xd1e4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd1e6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd1e7) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xd1e9) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_d1eb:
    KG_T(0xd1eb) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xd1ed) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xd1f0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd1f2) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd1f4) CF=0; /* clc  */
 L_d1f5:
    KG_T(0xd1f5) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd220: L_d220:
    KG_T(0xd220) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd221) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd222) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd224) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xd226) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xd229) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd22a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd22b) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xd22e) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xd231) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xd235) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xd238) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd239) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xd23b) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xd23d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd23f) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd241) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd243) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xd246) DF=0; /* cld  */
    KG_T(0xd247) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd248) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd249) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd24a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd24b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd24d) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd24e) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd24f) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd250) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd251) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd252) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd253) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd254: L_d254:
    KG_T(0xd254) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xd258) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd25a) if (!ZF) goto L_d265; /* jcc 0xd265 */
    KG_T(0xd25c) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xd260) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xd263) goto L_d279; /* jmp 0xd279 */
 L_d265:
    KG_T(0xd265) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd266) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xd26a) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xd26e) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xd272) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xd275) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xd278) POP16(t); LSEG(0,t); /* pop es */
 L_d279:
    KG_T(0xd279) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xd27d) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xd281) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xd285) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xd289) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

