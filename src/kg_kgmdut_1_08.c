/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 96-98 */

int kg_c02c8_96(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcb4b:
    KG_T(0xcb4b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcb4c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcb4d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xcb4f) PUSH16(0xcb52UL); goto L_cc5c; /* call 0xcc5c */
  case 0xcb52:
    KG_T(0xcb52) WW(SB[3]+0x2900UL,(R[0]&0xffffUL)); /* mov wds:[0x2900], ax */
    KG_T(0xcb55) WW(SB[3]+0x2902UL,(R[2]&0xffffUL)); /* mov wds:[0x2902], dx */
    KG_T(0xcb59) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xcb5c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcb5d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb5e) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xcb60) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcb62) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcb64) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcb65) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcb66) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcb67) if ((R[1]&0xffffUL)==0) goto L_cb7f; /* jcxz 0xcb7f */
 L_cb69:
    KG_T(0xcb69) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcb6c) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xcb6e) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xcb71) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xcb74) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_cb77:
    KG_T(0xcb77) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcb78) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xcb79) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcb7b) if (!ZF) goto L_cb77; /* jcc 0xcb77 */
    KG_T(0xcb7d) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cb69; /* loop 0xcb69 */
 L_cb7f:
    KG_T(0xcb7f) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcb82) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xcb84) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xcb87) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb88) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcb8b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcb8d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcb8e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcb8f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcb90) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcb92:
    KG_T(0xcb92) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcb93) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcb95) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcb96) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcb97) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcb98) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xcb9b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcb9d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcb9e) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_cba0:
    KG_T(0xcba0) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcba1) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xcba3) if (ZF) goto L_cba0; /* jcc 0xcba0 */
    KG_T(0xcba5) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xcba7) if (ZF) goto L_cba0; /* jcc 0xcba0 */
    KG_T(0xcba9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcbaa) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xcbac) if (ZF) goto L_cbb2; /* jcc 0xcbb2 */
    KG_T(0xcbae) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xcbb0) if (!ZF) goto L_cbb3; /* jcc 0xcbb3 */
 L_cbb2:
    KG_T(0xcbb2) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_cbb3:
    KG_T(0xcbb3) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xcbb5) if ((!CF&&!ZF)) goto L_cbd6; /* jcc 0xcbd6 */
    KG_T(0xcbb7) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xcbb9) if (CF) goto L_cbd6; /* jcc 0xcbd6 */
    KG_T(0xcbbb) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcbbd) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcbbf) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xcbc1) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xcbc3) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcbc5) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcbc7) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcbc9) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcbcb) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xcbcd) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xcbcf) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcbd1) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcbd4) goto L_cbb2; /* jmp 0xcbb2 */
 L_cbd6:
    KG_T(0xcbd6) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xcbd7) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xcbd9) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xcbda) if (!ZF) goto L_cbe3; /* jcc 0xcbe3 */
    KG_T(0xcbdc) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcbde) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcbe1) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_cbe3:
    KG_T(0xcbe3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcbe4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcbe5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcbe6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcbe7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcbe8:
    KG_T(0xcbe8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcbe9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcbeb) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcbec) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcbed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcbf0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcbf3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xcbf6) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xcbf9) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xcbfb) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xcbfd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xcc00) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xcc02) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcc03) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcc04) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc05) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcc08: L_cc08:
    KG_T(0xcc08) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcc0a) ; /* nop  */
    KG_T(0xcc0b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcc0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcc0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcc0f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcc10) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcc12) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcc13) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcc14) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcc15) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcc16) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xcc19) R[6]=(R[6]&0xffff0000UL)|((0x2964UL)&0xffffUL); /* mov si, 0x2964 */
 L_cc1c:
    KG_T(0xcc1c) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcc1d) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xcc1f) if (ZF) goto L_cc31; /* jcc 0xcc31 */
    KG_T(0xcc21) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcc22) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xcc23) if (ZF) goto L_cc31; /* jcc 0xcc31 */
    KG_T(0xcc25) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xcc26) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcc28) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcc2b) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcc2d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcc2f) goto L_cc1c; /* jmp 0xcc1c */
 L_cc31:
    KG_T(0xcc31) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xcc32) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcc33) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcc34) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcc37) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcc39) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcc3a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc3b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcc3c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xcc3f: L_cc3f:
    KG_T(0xcc3f) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcc41) ; /* nop  */
    KG_T(0xcc42) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcc43) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcc44) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcc46) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcc47) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcc49) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcc4a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcc4b) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcc4e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcc50) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcc51) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc52) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcc53) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xcc56:
    KG_T(0xcc56) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xcc59) goto L_cca6; /* jmp 0xcca6 */
  case 0xcc5c: L_cc5c:
    KG_T(0xcc5c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcc5d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcc5f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcc60) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcc61) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcc62) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xcc65) t=RW(SB[3]+0x2910UL); v=(R[1]&0xffffUL); WW(SB[3]+0x2910UL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x2910], cx */
    KG_T(0xcc69) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcc6a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcc6b) ; /* nop  */
    KG_T(0xcc6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcc6d) PUSH16(0xcc70UL); { IP=0xce35; return 1; } /* call 0xce35 */
  case 0xcc70:
    KG_T(0xcc70) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcc71) POP16(t); WW(SB[3]+0x2910UL,t); /* pop wds:[0x2910] */
    KG_T(0xcc75) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcc76) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xcc78) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xcc7a) if (ZF) goto L_cc80; /* jcc 0xcc80 */
    KG_T(0xcc7c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcc7d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcc7e) goto L_cc85; /* jmp 0xcc85 */
 L_cc80:
    KG_T(0xcc80) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xcc82) goto L_cca6; /* jmp 0xcca6 */
 L_cc85:
    KG_T(0xcc85) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcc87) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcc88) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcc8a:
    KG_T(0xcc8a) t=RB(SB[1]+0xce00UL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xce00], 0xb8 */
    KG_T(0xcc90) if (ZF) goto L_cc95; /* jcc 0xcc95 */
    KG_T(0xcc92) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xcc94) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_cc95:
    KG_T(0xcc95) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xce01UL))&0xffffUL); /* mov ax, wcs:[0xce01] */
    KG_T(0xcc99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcca6: L_cca6:
    KG_T(0xcca6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcca7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcca8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcca9) PUSH16(0xccacUL); { IP=0xcad6; return 1; } /* call 0xcad6 */
  case 0xccac:
    KG_T(0xccac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xccad) PUSH16(0xccb0UL); goto L_cc3f; /* call 0xcc3f */
  case 0xccb0:
    KG_T(0xccb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xccb1) PUSH16(0xccb4UL); goto L_cc08; /* call 0xcc08 */
  case 0xccb4:
    KG_T(0xccb4) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xccb6) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xccb8) if (ZF) goto L_ccd7; /* jcc 0xccd7 */
    KG_T(0xccba) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xccbc) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xccbf) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xccc2) if (!ZF) goto L_ccc7; /* jcc 0xccc7 */
    KG_T(0xccc4) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_ccc7:
    KG_T(0xccc7) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xccc9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xccca) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcccb) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcccc) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xccce) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xccd1) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xccd3) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xccd6) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_ccd7:
    KG_T(0xccd7) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xccd8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xccd9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xccda) PUSH16(SR[1]); PUSH16(0xccdfUL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_97(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xccdf:
    KG_T(0xccdf) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xcce2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcce3) PUSH16(SR[1]); PUSH16(0xcce8UL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xcce8:
    KG_T(0xcce8) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcce9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xccea) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xccee) if (ZF) goto L_cd58; /* jcc 0xcd58 */
    KG_T(0xccf0) PUSH16(0xccf3UL); goto L_cddf; /* call 0xcddf */
  case 0xccf3:
    KG_T(0xccf3) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xccf5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xccf7) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xccf9) if (ZF) goto L_ccfe; /* jcc 0xccfe */
    KG_T(0xccfb) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xccfd) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_ccfe:
    KG_T(0xccfe) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xccff) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcd00) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xcd03) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xcd05) if (ZF) goto L_cd58; /* jcc 0xcd58 */
    KG_T(0xcd07) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xcd09) if (!CF) goto L_cd14; /* jcc 0xcd14 */
    KG_T(0xcd0b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcd0d) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xcd10) if ((R[1]&0xffffUL)==0) goto L_cd47; /* jcxz 0xcd47 */
    KG_T(0xcd12) goto L_cd58; /* jmp 0xcd58 */
 L_cd14:
    KG_T(0xcd14) ; /* nop  */
    KG_T(0xcd15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcd16) PUSH16(0xcd19UL); { IP=0xcc8a; return 1; } /* call 0xcc8a */
  case 0xcd19:
    KG_T(0xcd19) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcd1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x2910UL))&0xffffUL); /* mov ax, wes:[0x2910] */
    KG_T(0xcd1f) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xcd22) if (ZF) goto L_cd3a; /* jcc 0xcd3a */
    KG_T(0xcd24) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_cd27:
    KG_T(0xcd27) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xcd29) if (CF) goto L_cd31; /* jcc 0xcd31 */
    KG_T(0xcd2b) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xcd2d) if (!ZF) goto L_cd27; /* jcc 0xcd27 */
    KG_T(0xcd2f) goto L_cd53; /* jmp 0xcd53 */
 L_cd31:
    KG_T(0xcd31) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xcd34) if (CF) goto L_cd53; /* jcc 0xcd53 */
    KG_T(0xcd36) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xcd38) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_cd3a:
    KG_T(0xcd3a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcd3b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcd3d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcd3f) if (!CF) goto L_cd43; /* jcc 0xcd43 */
    KG_T(0xcd41) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_cd43:
    KG_T(0xcd43) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xcd45) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_cd47:
    KG_T(0xcd47) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcd48) PUSH16(0xcd4bUL); goto L_cd79; /* call 0xcd79 */
  case 0xcd4b:
    KG_T(0xcd4b) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcd4c) if (!CF) goto L_cd5b; /* jcc 0xcd5b */
    KG_T(0xcd4e) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xcd51) if (ZF) goto L_cd58; /* jcc 0xcd58 */
 L_cd53:
    KG_T(0xcd53) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xcd56) goto L_cd3a; /* jmp 0xcd3a */
 L_cd58:
    KG_T(0xcd58) CF=1; /* stc  */
    KG_T(0xcd59) goto L_cd76; /* jmp 0xcd76 */
 L_cd5b:
    KG_T(0xcd5b) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcd5d) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xcd60) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xcd63) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xcd66) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xcd69) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xcd6a) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xcd6c) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xcd6d) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xcd6f) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xcd73) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_cd76:
    KG_T(0xcd76) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcd77) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcd78) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcd79: L_cd79:
    KG_T(0xcd79) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcd7b) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xcd7f) if (ZF) goto L_cd83; /* jcc 0xcd83 */
    KG_T(0xcd81) goto L_cdd4; /* jmp 0xcdd4 */
 L_cd83:
    KG_T(0xcd83) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcd84) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcd85) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcd86) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xcd89) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc602UL))&0xffffUL); /* mov bx, wcs:[0xc602] */
    KG_T(0xcd8e) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xcd90) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xcd92) if (!ZF) goto L_cd9b; /* jcc 0xcd9b */
    KG_T(0xcd94) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xcd98) if (!ZF) goto L_cdda; /* jcc 0xcdda */
    KG_T(0xcd9a) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_cd9b:
    KG_T(0xcd9b) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xcd9e) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xcda2) if (!ZF) goto L_cda7; /* jcc 0xcda7 */
    KG_T(0xcda4) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_cda7:
    KG_T(0xcda7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcda8) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcda9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcdaa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcdab) PUSH16(SR[1]); PUSH16(0xcdb0UL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xcdb0:
    KG_T(0xcdb0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcdb2) if (ZF) goto L_cdda; /* jcc 0xcdda */
    KG_T(0xcdb4) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xcdb6) if (!ZF) goto L_cdd4; /* jcc 0xcdd4 */
    KG_T(0xcdb8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcdb9) PUSH16(SR[1]); PUSH16(0xcdbeUL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xcdbe:
    KG_T(0xcdbe) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xcdc0) if (ZF) goto L_cdd4; /* jcc 0xcdd4 */
    KG_T(0xcdc2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcdc3) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcdc4) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcdc5) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xcdc7) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xcdcb) if (ZF) goto L_cdd1; /* jcc 0xcdd1 */
    KG_T(0xcdcd) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xcdce) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_cdd1:
    KG_T(0xcdd1) CF=0; /* clc  */
    KG_T(0xcdd2) goto L_cdde; /* jmp 0xcdde */
 L_cdd4:
    KG_T(0xcdd4) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xcdd7) { IP=0xcca6; return 1; } /* jmp 0xcca6 */
 L_cdda:
    KG_T(0xcdda) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcddb) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcddc) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xcddd) CF=1; /* stc  */
 L_cdde:
    KG_T(0xcdde) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcddf: L_cddf:
    KG_T(0xcddf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcde0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xcde3) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xcde6) if (!ZF) goto L_cdeb; /* jcc 0xcdeb */
    KG_T(0xcde8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_cdeb:
    KG_T(0xcdeb) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcdec) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xcdef) if (ZF) goto L_cdf9; /* jcc 0xcdf9 */
    KG_T(0xcdf1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcdf3) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xcdf5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xcdf7) goto L_cdeb; /* jmp 0xcdeb */
 L_cdf9:
    KG_T(0xcdf9) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xcdfa) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xcdfb) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcdfd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcdfe) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xce00:
    KG_T(0xce00) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xce02) ; /* nop  */
    KG_T(0xce03) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xce04) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce05) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce07) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce08) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xce0a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xce0c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xce0f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce10) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce11) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xce12) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xce35:
    KG_T(0xce35) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xce37) ; /* nop  */
    KG_T(0xce38) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xce39) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce3a) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce3c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce3d) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xce3f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xce40) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
  case 0xce41:
    KG_T(0xce41) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xce44) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xce47) if ((!CF&&!ZF)) { IP=0xceb2; return 1; } /* jcc 0xceb2 */
    KG_T(0xce49) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce4a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2918UL))&0xffffUL); /* mov ax, wds:[0x2918] */
    KG_T(0xce4d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xce4f) if (ZF) { IP=0xce99; return 1; } /* jcc 0xce99 */
    KG_T(0xce51) R[7]=(R[7]&0xffff0000UL)|((0xcf6cUL)&0xffffUL); /* mov di, 0xcf6c */
 L_ce54:
    KG_T(0xce54) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x2920UL))&0xffffUL); /* mov si, wds:[0x2920] */
    KG_T(0xce58) t=RW(SB[3]+0x291aUL); v=RW(SB[3]+((0x291aUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x291a] */
 L_ce5c:
    KG_T(0xce5c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_ce5d:
    KG_T(0xce5d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xce5e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xce5f) t=(R[7]&0xffffUL); PUSH16(0xce61UL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xce61:
    KG_T(0xce61) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xce62) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xce63) if (!CF) goto L_ce90; /* jcc 0xce90 */
    KG_T(0xce65) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xce67) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xce6a) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xce6c) if (!ZF) goto L_ce5d; /* jcc 0xce5d */
    KG_T(0xce6e) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xce6f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce70) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce71) t=RW(SB[3]+0x291aUL); v=RW(SB[3]+((0x291aUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x291a] */
    KG_T(0xce75) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xce79) t=RW(SB[3]+0x2916UL); v=RW(SB[3]+((0x2916UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x2916] */
    KG_T(0xce7d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xce7f) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xce81) if (!ZF) goto L_ce5c; /* jcc 0xce5c */
    KG_T(0xce83) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce84) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xce85) t=(R[7]&0xffffUL); v=0xcce8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xcce8 */
    KG_T(0xce89) if (ZF) { IP=0xce99; return 1; } /* jcc 0xce99 */
    KG_T(0xce8b) R[7]=(R[7]&0xffff0000UL)|((0xcce8UL)&0xffffUL); /* mov di, 0xcce8 */
    KG_T(0xce8e) goto L_ce54; /* jmp 0xce54 */
 L_ce90:
    KG_T(0xce90) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xce91) t=(R[7]&0xffffUL); v=0xcf6cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xcf6c */
    KG_T(0xce95) if (ZF) { IP=0xcea6; return 1; } /* jcc 0xcea6 */
    KG_T(0xce97) { IP=0xcea3; return 1; } /* jmp 0xcea3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_98(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xce99:
    KG_T(0xce99) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xce9a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xce9b) R[7]=(R[7]&0xffff0000UL)|((0x2916UL)&0xffffUL); /* mov di, 0x2916 */
    KG_T(0xce9e) PUSH16(0xcea1UL); goto L_cedc; /* call 0xcedc */
  case 0xcea1:
    KG_T(0xcea1) if (CF) goto L_ceb1; /* jcc 0xceb1 */
  case 0xcea3:
    KG_T(0xcea3) PUSH16(0xcea6UL); goto L_cf6c; /* call 0xcf6c */
  case 0xcea6:
    KG_T(0xcea6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcea7) WW(SB[3]+0x291cUL,(R[2]&0xffffUL)); /* mov wds:[0x291c], dx */
    KG_T(0xceab) WW(SB[3]+0x291aUL,(R[3]&0xffffUL)); /* mov wds:[0x291a], bx */
    KG_T(0xceaf) goto L_ced1; /* jmp 0xced1 */
 L_ceb1:
    KG_T(0xceb1) POP16(t); LSEG(3,t); /* pop ds */
  case 0xceb2:
    KG_T(0xceb2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xceb4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xceb5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2914UL))&0xffffUL); /* mov cx, wds:[0x2914] */
    KG_T(0xceb9) u=((R[1]&0xffffUL))|(RW(SB[3]+0x2912UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x2912] */
    KG_T(0xcebd) if (ZF) goto L_ced1; /* jcc 0xced1 */
    KG_T(0xcebf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xcec2) t=RW(SB[3]+0x2912UL); v=RW(SB[3]+((0x2912UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcec6UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2912] */
  case 0xcec6:
    KG_T(0xcec6) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xcec9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xceca) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcecc) if (ZF) goto L_ced1; /* jcc 0xced1 */
    KG_T(0xcece) { IP=0xce41; return 1; } /* jmp 0xce41 */
 L_ced1:
    KG_T(0xced1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xced2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xced3) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xced6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xced8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xced9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xceda) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcedb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcedc: L_cedc:
    KG_T(0xcedc) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xcede) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xcee2) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xcee6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcee7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcee8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc602UL))&0xffffUL); /* mov bx, wcs:[0xc602] */
    KG_T(0xceed) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xceef) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xcef1) if (!ZF) goto L_cefa; /* jcc 0xcefa */
    KG_T(0xcef3) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xcef7) if (!ZF) goto L_cf59; /* jcc 0xcf59 */
    KG_T(0xcef9) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_cefa:
    KG_T(0xcefa) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcefb) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xcefe) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xcf02) if (!ZF) goto L_cf07; /* jcc 0xcf07 */
    KG_T(0xcf04) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_cf07:
    KG_T(0xcf07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf08) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcf09) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcf0a) PUSH16(SR[1]); PUSH16(0xcf0fUL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xcf0f:
    KG_T(0xcf0f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcf10) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcf12) if (ZF) goto L_cf59; /* jcc 0xcf59 */
    KG_T(0xcf14) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf15) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xcf19) if (ZF) goto L_cf2b; /* jcc 0xcf2b */
    KG_T(0xcf1b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf1c) PUSH16(SR[1]); PUSH16(0xcf21UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xcf21:
    KG_T(0xcf21) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcf23) if (!ZF) goto L_cf53; /* jcc 0xcf53 */
    KG_T(0xcf25) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xcf27) if (ZF) goto L_cf53; /* jcc 0xcf53 */
    KG_T(0xcf29) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_cf2b:
    KG_T(0xcf2b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcf2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf2e) PUSH16(SR[1]); PUSH16(0xcf33UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xcf33:
    KG_T(0xcf33) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xcf35) if (ZF) goto L_cf53; /* jcc 0xcf53 */
    KG_T(0xcf37) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcf39) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xcf3a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcf3b) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcf3c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xcf3e) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xcf41) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xcf45) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xcf48) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xcf4a) PUSH16(0xcf4dUL); goto L_d012; /* call 0xd012 */
  case 0xcf4d:
    KG_T(0xcf4d) PUSH16(0xcf50UL); goto L_d046; /* call 0xd046 */
  case 0xcf50:
    KG_T(0xcf50) CF=0; /* clc  */
    KG_T(0xcf51) goto L_cf5c; /* jmp 0xcf5c */
 L_cf53:
    KG_T(0xcf53) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xcf56) { IP=0xcca6; return 1; } /* jmp 0xcca6 */
 L_cf59:
    KG_T(0xcf59) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcf5a) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcf5b) CF=1; /* stc  */
 L_cf5c:
    KG_T(0xcf5c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcf6c: L_cf6c:
    KG_T(0xcf6c) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcf6d) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xcf70) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcf71) DF=0; /* cld  */
    KG_T(0xcf72) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xcf75) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xcf78) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcf7a) goto L_cf9f; /* jmp 0xcf9f */
 L_cf7c:
    KG_T(0xcf7c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xcf7e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcf7f) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xcf81) if (!ZF) goto L_cfc5; /* jcc 0xcfc5 */
    KG_T(0xcf83) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcf84) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xcf87) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xcf8a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xcf8c) if (ZF) goto L_cfc4; /* jcc 0xcfc4 */
    KG_T(0xcf8e) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xcf8f) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcf91) goto L_cf9f; /* jmp 0xcf9f */
 L_cf94:
    KG_T(0xcf94) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xcf97) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xcf99) if (!CF) goto L_cf7c; /* jcc 0xcf7c */
    KG_T(0xcf9b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xcf9d) if (CF) goto L_cfc2; /* jcc 0xcfc2 */
 L_cf9f:
    KG_T(0xcf9f) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcfa0) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xcfa2) if (ZF) goto L_cf94; /* jcc 0xcf94 */
    KG_T(0xcfa4) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_cfa6:
    KG_T(0xcfa6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcfa7) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xcfa9) if (!CF) goto L_cfce; /* jcc 0xcfce */
    KG_T(0xcfab) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xcfad) if (CF) goto L_cfc2; /* jcc 0xcfc2 */
    KG_T(0xcfaf) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xcfb1) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcfb2) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xcfb4) if (ZF) goto L_cf94; /* jcc 0xcf94 */
    KG_T(0xcfb6) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xcfb8) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xcfbb) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcfbd) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xcfc0) goto L_cfa6; /* jmp 0xcfa6 */
 L_cfc2:
    KG_T(0xcfc2) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
 L_cfc4:
    KG_T(0xcfc4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_cfc5:
    KG_T(0xcfc5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xcfc8) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xcfcb) CF=1; /* stc  */
    KG_T(0xcfcc) goto L_cfe7; /* jmp 0xcfe7 */
 L_cfce:
    KG_T(0xcfce) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcfcf) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xcfd2) if (ZF) goto L_cfdd; /* jcc 0xcfdd */
    KG_T(0xcfd4) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xcfd6) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xcfd8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcfd9) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xcfdb) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_cfdd:
    KG_T(0xcfdd) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xcfdf) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xcfe2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xcfe4) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xcfe6) CF=0; /* clc  */
 L_cfe7:
    KG_T(0xcfe7) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd012: L_d012:
    KG_T(0xd012) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd013) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd014) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd016) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xd018) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xd01b) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd01c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd01d) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xd020) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xd023) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xd027) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xd02a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd02b) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xd02d) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xd02f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd031) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd033) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd035) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xd038) DF=0; /* cld  */
    KG_T(0xd039) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd03a) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd03b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd03c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd03d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd03f) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd040) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd041) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd042) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd043) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd044) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd045) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd046: L_d046:
    KG_T(0xd046) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xd04a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd04c) if (!ZF) goto L_d057; /* jcc 0xd057 */
    KG_T(0xd04e) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xd052) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xd055) goto L_d06b; /* jmp 0xd06b */
 L_d057:
    KG_T(0xd057) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd058) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xd05c) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xd060) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xd064) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xd067) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xd06a) POP16(t); LSEG(0,t); /* pop es */
 L_d06b:
    KG_T(0xd06b) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xd06f) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xd073) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xd077) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xd07b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

