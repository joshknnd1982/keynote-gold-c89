/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 48-59 */

int kg_c0218_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6b7a:
    KG_T(0x6b7a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6b7b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6b7d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b7e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6b7f) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x6b82) if (ZF) goto L_6ba0; /* jcc 0x6ba0 */
    KG_T(0x6b84) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x6b87) if (ZF) goto L_6bbc; /* jcc 0x6bbc */
    KG_T(0x6b89) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6b8c) if (ZF) goto L_6be9; /* jcc 0x6be9 */
    KG_T(0x6b8e) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6b91) if (ZF) goto L_6bf8; /* jcc 0x6bf8 */
    KG_T(0x6b93) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6b96) if (ZF) goto L_6c07; /* jcc 0x6c07 */
    KG_T(0x6b98) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6b9b) if (ZF) goto L_6c16; /* jcc 0x6c16 */
    KG_T(0x6b9d) goto L_6c4f; /* jmp 0x6c4f */
 L_6ba0:
    KG_T(0x6ba0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ba3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ba6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ba9) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6bad) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bb0) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6bb3) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6bb6) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6bba) goto L_6bda; /* jmp 0x6bda */
 L_6bbc:
    KG_T(0x6bbc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6bbf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bc2) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6bc5) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x6bc9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6bcc) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x6bce) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bd1) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6bd4) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6bd7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6bda:
    KG_T(0x6bda) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bdd) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6be0) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6be3) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6be7) goto L_6c49; /* jmp 0x6c49 */
 L_6be9:
    KG_T(0x6be9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6bec) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bef) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6bf2) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x6bf6) goto L_6c23; /* jmp 0x6c23 */
 L_6bf8:
    KG_T(0x6bf8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6bfb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6bfe) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6c01) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x6c05) goto L_6c23; /* jmp 0x6c23 */
 L_6c07:
    KG_T(0x6c07) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6c0a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c0d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6c10) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6c14) goto L_6c23; /* jmp 0x6c23 */
 L_6c16:
    KG_T(0x6c16) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6c19) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c1c) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6c1f) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_6c23:
    KG_T(0x6c23) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c26) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6c28) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c2b) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6c2e) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6c31) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6c34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6c37) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x6c39) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x6c3b) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x6c3d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c40) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6c43) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6c46) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6c49:
    KG_T(0x6c49) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c4c) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6c4f:
    KG_T(0x6c4f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6c50) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6c52) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6c53) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6c56:
    KG_T(0x6c56) LSEG(0,RW(SB[3]+0x352aUL)); /* mov es, wds:[0x352a] */
    KG_T(0x6c5a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6c5c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6c5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6c63) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6c64:
    KG_T(0x6c64) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6c65) LSEG(0,RW(SB[3]+0x352cUL)); /* mov es, wds:[0x352c] */
    KG_T(0x6c69) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6c6b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6c6d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6c6f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6c71) t=RW(SB[0]+((R[3]+0x22UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x22UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x22] */
    KG_T(0x6c76) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x6c78) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6c7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6c7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6c80) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6c82:
    KG_T(0x6c82) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6c83) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6c85) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x6c88) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x6c8b) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6c8e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x6c91) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c94) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6c97) ; /* nop  */
    KG_T(0x6c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c99) PUSH16(0x6c9cUL); { IP=0x64ee; return 1; } /* call 0x64ee */
  case 0x6c9c:
    KG_T(0x6c9c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6c9e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6c9f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6ca2:
    KG_T(0x6ca2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ca3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6ca5) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x6ca8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ca9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6caa) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x6caf) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x6cb2) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x6cb5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6cb7) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6cb9) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x6cbb) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x6cbc) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x6cbe) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x6cc1) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x6e */
    KG_T(0x6cc6) if (!ZF) goto L_6ccf; /* jcc 0x6ccf */
    KG_T(0x6cc8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6cc9) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x6ccd) goto L_6cd3; /* jmp 0x6cd3 */
 L_6ccf:
    KG_T(0x6ccf) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_6cd3:
    KG_T(0x6cd3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x6cd6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x6cd9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_6cdc:
    KG_T(0x6cdc) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6cde) if ((ZF||(SF!=OF))) goto L_6d41; /* jcc 0x6d41 */
    KG_T(0x6ce0) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x6ce3) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x6ce4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x6ce7) ; /* nop  */
    KG_T(0x6ce8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ce9) PUSH16(0x6cecUL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0x6cec:
    KG_T(0x6cec) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6cee) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6cef) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6cf2) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x6cf5) if ((!CF&&!ZF)) goto L_6cfb; /* jcc 0x6cfb */
    KG_T(0x6cf7) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x6cf9) goto L_6cfe; /* jmp 0x6cfe */
 L_6cfb:
    KG_T(0x6cfb) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_6cfe:
    KG_T(0x6cfe) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6d00) if (!ZF) goto L_6d0c; /* jcc 0x6d0c */
    KG_T(0x6d02) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6d04) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x6d06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x260UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x260] */
    KG_T(0x6d0a) goto L_6d14; /* jmp 0x6d14 */
 L_6d0c:
    KG_T(0x6d0c) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6d0e) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x6d10) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x1f6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x1f6] */
 L_6d14:
    KG_T(0x6d14) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x6d16) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6d18) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6d1b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6d1c) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x6d1f) if ((CF||ZF)) goto L_6d3c; /* jcc 0x6d3c */
    KG_T(0x6d21) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6d23) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6d25) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6d27) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6d29) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6d2c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6d2d) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x6d31) if ((CF||ZF)) goto L_6d3c; /* jcc 0x6d3c */
    KG_T(0x6d33) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x6d35) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x6d38) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x6d3b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6d3c:
    KG_T(0x6d3c) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x6d3f) if (SF!=OF) goto L_6cdc; /* jcc 0x6cdc */
 L_6d41:
    KG_T(0x6d41) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x6d44) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6d46) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6d48) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d4b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6d4e) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x6d51) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6d53) if ((ZF||(SF!=OF))) goto L_6d68; /* jcc 0x6d68 */
    KG_T(0x6d55) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_6d58:
    KG_T(0x6d58) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6d59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x6d5c) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6d5e) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6d60) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6d61) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6d64) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6d66) if (!ZF) goto L_6d58; /* jcc 0x6d58 */
 L_6d68:
    KG_T(0x6d68) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d6b) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6d6d) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x6d72) if (!ZF) goto L_6d80; /* jcc 0x6d80 */
    KG_T(0x6d74) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x6d79) if (!CF) goto L_6d80; /* jcc 0x6d80 */
    KG_T(0x6d7b) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_6d80:
    KG_T(0x6d80) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6d81) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6d82) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6d84) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6d85) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6d88:
    KG_T(0x6d88) ; /* nop  */
    KG_T(0x6d89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d8a) PUSH16(0x6d8dUL); { IP=0x74c4; return 1; } /* call 0x74c4 */
  case 0x6d8d:
    KG_T(0x6d8d) ; /* nop  */
    KG_T(0x6d8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d8f) PUSH16(0x6d92UL); { IP=0x37e6; return 1; } /* call 0x37e6 */
  case 0x6d92:
    KG_T(0x6d92) WB(SB[3]+0x572bUL,0x0UL); /* mov bds:[0x572b], 0x0 */
    KG_T(0x6d97) WB(SB[3]+0x5ce4UL,0x0UL); /* mov bds:[0x5ce4], 0x0 */
    KG_T(0x6d9c) WB(SB[3]+0x3640UL,0x1eUL); /* mov bds:[0x3640], 0x1e */
    KG_T(0x6da1) WW(SB[3]+0x661cUL,0x5aUL); /* mov wds:[0x661c], 0x5a */
    KG_T(0x6da7) PUSH16(0x6daaUL); goto L_6e8c; /* call 0x6e8c */
  case 0x6daa:
    KG_T(0x6daa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6dac:
    KG_T(0x6dac) ; /* nop  */
    KG_T(0x6dad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dae) PUSH16(0x6db1UL); { IP=0x74ca; return 1; } /* call 0x74ca */
  case 0x6db1:
    KG_T(0x6db1) ; /* nop  */
    KG_T(0x6db2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6db3) PUSH16(0x6db6UL); { IP=0x37f2; return 1; } /* call 0x37f2 */
  case 0x6db6:
    KG_T(0x6db6) WB(SB[3]+0x572bUL,0x0UL); /* mov bds:[0x572b], 0x0 */
    KG_T(0x6dbb) PUSH16(0x6dbeUL); goto L_6e8c; /* call 0x6e8c */
  case 0x6dbe:
    KG_T(0x6dbe) WW(SB[3]+0x664eUL,0x0UL); /* mov wds:[0x664e], 0x0 */
    KG_T(0x6dc4) WB(SB[3]+0x6684UL,0x0UL); /* mov bds:[0x6684], 0x0 */
    KG_T(0x6dc9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6dca:
    KG_T(0x6dca) ; /* nop  */
    KG_T(0x6dcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dcc) PUSH16(0x6dcfUL); { IP=0x3812; return 1; } /* call 0x3812 */
  case 0x6dcf:
    KG_T(0x6dcf) PUSH16(0x6dd2UL); goto L_6e9c; /* call 0x6e9c */
  case 0x6dd2: L_6dd2:
    KG_T(0x6dd2) t=RB(SB[3]+0x572bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x572b], 0x0 */
    KG_T(0x6dd7) if (!ZF) goto L_6e01; /* jcc 0x6e01 */
    KG_T(0x6dd9) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x6dde) if (!ZF) goto L_6df6; /* jcc 0x6df6 */
 L_6de0:
    KG_T(0x6de0) PUSH16(0x6de3UL); { IP=0x6f7a; return 1; } /* call 0x6f7a */
  case 0x6de3:
    KG_T(0x6de3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6de5) if (ZF) goto L_6df6; /* jcc 0x6df6 */
    KG_T(0x6de7) ; /* nop  */
    KG_T(0x6de8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6de9) PUSH16(0x6decUL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x6dec:
    KG_T(0x6dec) PUSH16(0x6defUL); { IP=0x7054; return 1; } /* call 0x7054 */
  case 0x6def:
    KG_T(0x6def) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x6df4) if (ZF) goto L_6de0; /* jcc 0x6de0 */
 L_6df6:
    KG_T(0x6df6) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x6df9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6dfa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6dfb) PUSH16(0x6dfeUL); { IP=0x6f98; return 1; } /* call 0x6f98 */
  case 0x6dfe:
    KG_T(0x6dfe) WB(SB[3]+0x7262UL,(R[0]&0xffUL)); /* mov bds:[0x7262], al */
 L_6e01:
    KG_T(0x6e01) ; /* nop  */
    KG_T(0x6e02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e03) PUSH16(0x6e06UL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x6e06:
    KG_T(0x6e06) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0x6e0b) if (!ZF) goto L_6e88; /* jcc 0x6e88 */
    KG_T(0x6e0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x7262UL))&0xffUL); /* mov al, bds:[0x7262] */
    KG_T(0x6e10) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6e12) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e13) if (ZF) goto L_6e2e; /* jcc 0x6e2e */
    KG_T(0x6e15) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e16) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e17) if (ZF) goto L_6e43; /* jcc 0x6e43 */
    KG_T(0x6e19) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e1a) if (ZF) goto L_6e5d; /* jcc 0x6e5d */
    KG_T(0x6e1c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e1d) if (ZF) goto L_6e6e; /* jcc 0x6e6e */
    KG_T(0x6e1f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6e20) if (ZF) goto L_6e88; /* jcc 0x6e88 */
    KG_T(0x6e22) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x6e25) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e26) ; /* nop  */
    KG_T(0x6e27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e28) PUSH16(0x6e2bUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x6e2b:
    KG_T(0x6e2b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6e2c) goto L_6e78; /* jmp 0x6e78 */
 L_6e2e:
    KG_T(0x6e2e) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x6e31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6e32) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e33) ; /* nop  */
    KG_T(0x6e34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e35) PUSH16(0x6e38UL); { IP=0x386c; return 1; } /* call 0x386c */
  case 0x6e38:
    KG_T(0x6e38) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6e3a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6e3c) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6e3e) WB(SB[3]+0x572bUL,(R[0]&0xffUL)); /* mov bds:[0x572b], al */
    KG_T(0x6e41) goto L_6e78; /* jmp 0x6e78 */
 L_6e43:
    KG_T(0x6e43) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x6e46) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6e47) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e48) ; /* nop  */
    KG_T(0x6e49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e4a) PUSH16(0x6e4dUL); { IP=0x3aaa; return 1; } /* call 0x3aaa */
  case 0x6e4d:
    KG_T(0x6e4d) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6e4f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6e51) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6e53) WB(SB[3]+0x572bUL,(R[0]&0xffUL)); /* mov bds:[0x572b], al */
    KG_T(0x6e56) ; /* nop  */
    KG_T(0x6e57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e58) PUSH16(0x6e5bUL); { IP=0xd2d4; return 1; } /* call 0xd2d4 */
  case 0x6e5b:
    KG_T(0x6e5b) goto L_6e78; /* jmp 0x6e78 */
 L_6e5d:
    KG_T(0x6e5d) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x6e60) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6e61) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e62) ; /* nop  */
    KG_T(0x6e63) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e64) PUSH16(0x6e67UL); { IP=0x3b9a; return 1; } /* call 0x3b9a */
  case 0x6e67:
    KG_T(0x6e67) WB(SB[3]+0x572bUL,0x0UL); /* mov bds:[0x572b], 0x0 */
    KG_T(0x6e6c) goto L_6e78; /* jmp 0x6e78 */
 L_6e6e:
    KG_T(0x6e6e) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x6e71) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6e72) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e73) ; /* nop  */
    KG_T(0x6e74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e75) PUSH16(0x6e78UL); { IP=0x3c8c; return 1; } /* call 0x3c8c */
  case 0x6e78: L_6e78:
    KG_T(0x6e78) ; /* nop  */
    KG_T(0x6e79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e7a) PUSH16(0x6e7dUL); { IP=0x384c; return 1; } /* call 0x384c */
  case 0x6e7d:
    KG_T(0x6e7d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6e7f) if (!ZF) goto L_6e84; /* jcc 0x6e84 */
    KG_T(0x6e81) goto L_6dd2; /* jmp 0x6dd2 */
 L_6e84:
    KG_T(0x6e84) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6e86) goto L_6e8a; /* jmp 0x6e8a */
 L_6e88:
    KG_T(0x6e88) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6e8a:
    KG_T(0x6e8a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6e8c: L_6e8c:
    KG_T(0x6e8c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e8d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6e8f) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x6e92) R[7]=(R[7]&0xffff0000UL)|((0x647bUL)&0xffffUL); /* mov di, 0x647b */
    KG_T(0x6e95) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6e96) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6e97) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6e99) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6e9a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6e9b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6e9c: L_6e9c:
    KG_T(0x6e9c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6e9d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6e9f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6ea2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ea3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6ea4) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6ea6) MUL1(8,RB(SB[3]+0x6482UL)); /* mul bds:[0x6482] */
    KG_T(0x6eaa) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x6ead) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6eaf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6eb1) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6eb3) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x6eb5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6481UL))&0xffUL); /* mov al, bds:[0x6481] */
    KG_T(0x6eb8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6ebb) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x6482UL))&0xffUL); /* mov cl, bds:[0x6482] */
    KG_T(0x6ebf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x6ec2) u=(RB(SB[3]+0x6484UL))&(0xfeUL); WB(SB[3]+0x6484UL,u); /* and bds:[0x6484], 0xfe */
    KG_T(0x6ec7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6ec9) if (ZF) goto L_6f17; /* jcc 0x6f17 */
 L_6ecb:
    KG_T(0x6ecb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x6ecf) if (!ZF) goto L_6eeb; /* jcc 0x6eeb */
    KG_T(0x6ed1) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x6ed6) if (ZF) goto L_6ee3; /* jcc 0x6ee3 */
    KG_T(0x6ed8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x6edc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6ede) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6ee1) goto L_6ee9; /* jmp 0x6ee9 */
 L_6ee3:
    KG_T(0x6ee3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x6ee7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6ee9:
    KG_T(0x6ee9) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_6eeb:
    KG_T(0x6eeb) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x3], 0x0 */
    KG_T(0x6ef0) if (ZF) goto L_6ef7; /* jcc 0x6ef7 */
    KG_T(0x6ef2) u=(RB(SB[3]+0x6484UL))|(0x1UL); WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], 0x1 */
 L_6ef7:
    KG_T(0x6ef7) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x6efa) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x6efe) if (CF) goto L_6f04; /* jcc 0x6f04 */
    KG_T(0x6f00) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_6f04:
    KG_T(0x6f04) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6f06) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x6f09) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x6f0c) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6f0e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6f10) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6f12) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x6f15) if (!ZF) goto L_6ecb; /* jcc 0x6ecb */
 L_6f17:
    KG_T(0x6f17) WB(SB[3]+0x6485UL,0x0UL); /* mov bds:[0x6485], 0x0 */
    KG_T(0x6f1c) WW(SB[3]+0x6486UL,0x0UL); /* mov wds:[0x6486], 0x0 */
    KG_T(0x6f22) WW(SB[3]+0x6488UL,(R[7]&0xffffUL)); /* mov wds:[0x6488], di */
    KG_T(0x6f26) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f27) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6f28) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f2a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f2b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6f2c:
    KG_T(0x6f2c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x647fUL))&0xffffUL); /* mov bx, wds:[0x647f] */
    KG_T(0x6f30) WB(SB[3]+((R[3]+0x648aUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x648a], al */
    KG_T(0x6f34) u=(RW(SB[3]+0x647bUL)+1)&0xffffUL; WW(SB[3]+0x647bUL,u); /* inc wds:[0x647b] */
    KG_T(0x6f38) u=(RW(SB[3]+0x647fUL)+1)&0xffffUL; WW(SB[3]+0x647fUL,u); /* inc wds:[0x647f] */
    KG_T(0x6f3c) t=RW(SB[3]+0x647fUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x647f], 0x12c */
    KG_T(0x6f42) if (SF!=OF) goto L_6f4a; /* jcc 0x6f4a */
    KG_T(0x6f44) WW(SB[3]+0x647fUL,0x0UL); /* mov wds:[0x647f], 0x0 */
 L_6f4a:
    KG_T(0x6f4a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6f4c:
    KG_T(0x6f4c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f4d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f4f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x647dUL))&0xffffUL); /* mov bx, wds:[0x647d] */
    KG_T(0x6f53) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6f56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x648aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x648a] */
    KG_T(0x6f5a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6f5d) u=(RW(SB[3]+0x647bUL)-1)&0xffffUL; WW(SB[3]+0x647bUL,u); /* dec wds:[0x647b] */
    KG_T(0x6f61) u=(RW(SB[3]+0x647dUL)+1)&0xffffUL; WW(SB[3]+0x647dUL,u); /* inc wds:[0x647d] */
    KG_T(0x6f65) t=RW(SB[3]+0x647dUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x647d], 0x12c */
    KG_T(0x6f6b) if (SF!=OF) goto L_6f73; /* jcc 0x6f73 */
    KG_T(0x6f6d) WW(SB[3]+0x647dUL,0x0UL); /* mov wds:[0x647d], 0x0 */
 L_6f73:
    KG_T(0x6f73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6f76) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f78) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f79) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6f7a:
    KG_T(0x6f7a) u=(RB(SB[3]+0x6484UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x6484], 0x1 */
    KG_T(0x6f7f) if (!ZF) goto L_6f94; /* jcc 0x6f94 */
    KG_T(0x6f81) t=RB(SB[3]+0x6481UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6481], 0x14 */
    KG_T(0x6f86) if (!CF) goto L_6f94; /* jcc 0x6f94 */
    KG_T(0x6f88) t=RW(SB[3]+0x647bUL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x647b], 0xc8 */
    KG_T(0x6f8e) if (SF==OF) goto L_6f94; /* jcc 0x6f94 */
    KG_T(0x6f90) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6f92) goto L_6f96; /* jmp 0x6f96 */
 L_6f94:
    KG_T(0x6f94) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6f96:
    KG_T(0x6f96) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6f98:
    KG_T(0x6f98) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f99) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f9b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x6f9e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f9f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6fa0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x6fa3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x6fa6) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x6fa9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x6fac) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6fae) MUL1(8,RB(SB[2]+0x6482UL)); /* mul bss:[0x6482] */
    KG_T(0x6fb3) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x6fb6) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x6fb8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6fba) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6fbc) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x6fbe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x6fc2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6fc5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6fc7) if (ZF) goto L_6fe8; /* jcc 0x6fe8 */
    KG_T(0x6fc9) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x6fcd) u=(RB(SB[2]+0x6484UL))&(0xfeUL); WB(SB[2]+0x6484UL,u); /* and bss:[0x6484], 0xfe */
    KG_T(0x6fd3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x6fd7) if (ZF) goto L_6fe8; /* jcc 0x6fe8 */
    KG_T(0x6fd9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6fdb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6fde) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x6fe1) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6fe4) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x6fe6) goto L_704c; /* jmp 0x704c */
 L_6fe8:
    KG_T(0x6fe8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x6feb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6fee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x6ff1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x6ff4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ff5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6ff6) goto L_7004; /* jmp 0x7004 */
 L_6ff8:
    KG_T(0x6ff8) PUSH16(0x6ffbUL); { IP=0x6f4c; return 1; } /* call 0x6f4c */
  case 0x6ffb:
    KG_T(0x6ffb) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6ffe) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7000) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7001) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_7004:
    KG_T(0x7004) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7007) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x700a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x700c) if (!ZF) goto L_6ff8; /* jcc 0x6ff8 */
    KG_T(0x700e) u=(RB(SB[3]+0x6481UL)-1)&0xffUL; WB(SB[3]+0x6481UL,u); /* dec bds:[0x6481] */
    KG_T(0x7012) u=(RB(SB[3]+0x6482UL)+1)&0xffUL; WB(SB[3]+0x6482UL,u); /* inc bds:[0x6482] */
    KG_T(0x7016) t=RB(SB[3]+0x6482UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6482], 0x14 */
    KG_T(0x701b) if (CF) goto L_7020; /* jcc 0x7020 */
    KG_T(0x701d) WB(SB[3]+0x6482UL,(R[0]&0xffUL)); /* mov bds:[0x6482], al */
 L_7020:
    KG_T(0x7020) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7023) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x7027) if (!ZF) goto L_7049; /* jcc 0x7049 */
    KG_T(0x7029) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x702d) WB(SB[3]+0x6485UL,(R[0]&0xffUL)); /* mov bds:[0x6485], al */
    KG_T(0x7030) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7032) if (ZF) goto L_703f; /* jcc 0x703f */
    KG_T(0x7034) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7038) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x703a) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x703d) goto L_7045; /* jmp 0x7045 */
 L_703f:
    KG_T(0x703f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7043) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_7045:
    KG_T(0x7045) t=RW(SB[3]+0x6486UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x6486UL,u); /* add wds:[0x6486], ax */
 L_7049:
    KG_T(0x7049) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
 L_704c:
    KG_T(0x704c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x704d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x704e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7050) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7051) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x7054:
    KG_T(0x7054) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7055) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7057) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x705a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x705b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x705c) t=RB(SB[3]+0x5ce4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5ce4], 0x0 */
    KG_T(0x7061) if (ZF) goto L_708d; /* jcc 0x708d */
    KG_T(0x7063) t=RB(SB[3]+0x6481UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6481], 0x0 */
    KG_T(0x7068) if (ZF) goto L_708d; /* jcc 0x708d */
    KG_T(0x706a) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x706c) MUL1(8,RB(SB[3]+0x6482UL)); /* mul bds:[0x6482] */
    KG_T(0x7070) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x7073) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7075) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7076) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7077) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7079) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x707e) if (!ZF) goto L_708d; /* jcc 0x708d */
    KG_T(0x7080) u=(RB(SB[3]+0x6484UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], 0x1 */
    KG_T(0x7085) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x708a) { IP=0x738e; return 1; } /* jmp 0x738e */
 L_708d:
    KG_T(0x708d) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x7090) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7091) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7092) ; /* nop  */
    KG_T(0x7093) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7094) PUSH16(0x7097UL); { IP=0x74e4; return 1; } /* call 0x74e4 */
  case 0x7097:
    KG_T(0x7097) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x709a) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x709c) if (!ZF) goto L_7109; /* jcc 0x7109 */
    KG_T(0x709e) t=RB(SB[3]+0x572eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x572e], 0x7e */
    KG_T(0x70a3) if (!ZF) goto L_7109; /* jcc 0x7109 */
    KG_T(0x70a5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5730UL))&0xffffUL); /* mov ax, wds:[0x5730] */
    KG_T(0x70a8) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x70ab) if ((!CF&&!ZF)) goto L_7109; /* jcc 0x7109 */
    KG_T(0x70ad) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x70af) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x70b0) IP=(unsigned)RW(SB[1]+((R[3]+0x70b5UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x70b5] */
  case 0x70c9:
    KG_T(0x70c9) WB(SB[3]+0x3640UL,0x1eUL); /* mov bds:[0x3640], 0x1e */
    KG_T(0x70ce) WW(SB[3]+0x661cUL,0x5aUL); /* mov wds:[0x661c], 0x5a */
    KG_T(0x70d4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x70d6) WB(SB[3]+0x5ce4UL,(R[0]&0xffUL)); /* mov bds:[0x5ce4], al */
 L_70d9:
    KG_T(0x70d9) WB(SB[3]+0x5a48UL,(R[0]&0xffUL)); /* mov bds:[0x5a48], al */
    KG_T(0x70dc) { IP=0x738e; return 1; } /* jmp 0x738e */
  case 0x70df:
    KG_T(0x70df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5732UL))&0xffUL); /* mov al, bds:[0x5732] */
    KG_T(0x70e2) goto L_70d9; /* jmp 0x70d9 */
  case 0x70e4:
    KG_T(0x70e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5732UL))&0xffUL); /* mov al, bds:[0x5732] */
    KG_T(0x70e7) WB(SB[3]+0x5ce4UL,(R[0]&0xffUL)); /* mov bds:[0x5ce4], al */
    KG_T(0x70ea) { IP=0x738e; return 1; } /* jmp 0x738e */
  case 0x70ed:
    KG_T(0x70ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5732UL))&0xffUL); /* mov al, bds:[0x5732] */
    KG_T(0x70f0) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x70f2) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x70f4) WB(SB[3]+0x3640UL,(R[0]&0xffUL)); /* mov bds:[0x3640], al */
    KG_T(0x70f7) { IP=0x738e; return 1; } /* jmp 0x738e */
  case 0x70fa:
    KG_T(0x70fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5732UL))&0xffUL); /* mov al, bds:[0x5732] */
    KG_T(0x70fd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x70ff) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x7101) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7103) WW(SB[3]+0x661cUL,(R[0]&0xffffUL)); /* mov wds:[0x661c], ax */
    KG_T(0x7106) { IP=0x738e; return 1; } /* jmp 0x738e */
  case 0x7109: L_7109:
    KG_T(0x7109) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x710b) MUL1(8,RB(SB[3]+0x6483UL)); /* mul bds:[0x6483] */
    KG_T(0x710f) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x7112) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7114) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x7117) u=(RB(SB[3]+0x6481UL)+1)&0xffUL; WB(SB[3]+0x6481UL,u); /* inc bds:[0x6481] */
    KG_T(0x711b) u=(RB(SB[3]+0x6483UL)+1)&0xffUL; WB(SB[3]+0x6483UL,u); /* inc bds:[0x6483] */
    KG_T(0x711f) t=RB(SB[3]+0x6483UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6483], 0x14 */
    KG_T(0x7124) if (CF) goto L_712b; /* jcc 0x712b */
    KG_T(0x7126) WB(SB[3]+0x6483UL,0x0UL); /* mov bds:[0x6483], 0x0 */
 L_712b:
    KG_T(0x712b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x712d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7130) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x7133) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x7135) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7137) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x7138) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x713c) if (!ZF) goto L_714c; /* jcc 0x714c */
    KG_T(0x713e) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x7141) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7142) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7143) ; /* nop  */
    KG_T(0x7144) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7145) PUSH16(0x7148UL); { IP=0x4eee; return 1; } /* call 0x4eee */
  case 0x7148:
    KG_T(0x7148) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffa], 0x3 */
 L_714c:
    KG_T(0x714c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x714f) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7152) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x7155) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7157) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7158) if (ZF) goto L_7174; /* jcc 0x7174 */
    KG_T(0x715a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x715b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x715c) if (ZF) goto L_7197; /* jcc 0x7197 */
    KG_T(0x715e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x715f) if (ZF) { IP=0x71c2; return 1; } /* jcc 0x71c2 */
    KG_T(0x7161) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7162) if (!ZF) goto L_7167; /* jcc 0x7167 */
    KG_T(0x7164) { IP=0x7208; return 1; } /* jmp 0x7208 */
 L_7167:
    KG_T(0x7167) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7168) if (!ZF) goto L_716d; /* jcc 0x716d */
    KG_T(0x716a) { IP=0x7222; return 1; } /* jmp 0x7222 */
 L_716d:
    KG_T(0x716d) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x7171) { IP=0x7238; return 1; } /* jmp 0x7238 */
 L_7174:
    KG_T(0x7174) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x7178) t=RB(SB[3]+0x572eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x572e], 0x7e */
    KG_T(0x717d) if (ZF) goto L_7182; /* jcc 0x7182 */
    KG_T(0x717f) { IP=0x7238; return 1; } /* jmp 0x7238 */
 L_7182:
    KG_T(0x7182) t=RW(SB[3]+0x5730UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5730], 0x17 */
    KG_T(0x7187) if ((!CF&&!ZF)) goto L_718c; /* jcc 0x718c */
    KG_T(0x7189) { IP=0x7226; return 1; } /* jmp 0x7226 */
 L_718c:
    KG_T(0x718c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x718f) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[si+0x1], 0x18 */
    KG_T(0x7194) { IP=0x7238; return 1; } /* jmp 0x7238 */
 L_7197:
    KG_T(0x7197) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x572eUL))&0xffUL); /* mov al, bds:[0x572e] */
    KG_T(0x719a) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x719c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x719f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x572fUL))&0xffUL); /* mov al, bds:[0x572f] */
    KG_T(0x71a2) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x71a5) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x71a9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x71ab) if (ZF) { IP=0x71b7; return 1; } /* jcc 0x71b7 */
    KG_T(0x71ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x71b0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x71b2) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x71b5) { IP=0x71bc; return 1; } /* jmp 0x71bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x71b7:
    KG_T(0x71b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x71ba) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x71bc:
    KG_T(0x71bc) t=RW(SB[3]+0x6488UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x6488UL,u); /* add wds:[0x6488], ax */
    KG_T(0x71c0) goto L_7238; /* jmp 0x7238 */
  case 0x71c2:
    KG_T(0x71c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x572eUL))&0xffUL); /* mov al, bds:[0x572e] */
    KG_T(0x71c5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x71c7) t=(R[0]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5b */
    KG_T(0x71ca) if (ZF) goto L_71f5; /* jcc 0x71f5 */
    KG_T(0x71cc) if ((!CF&&!ZF)) goto L_7201; /* jcc 0x7201 */
    KG_T(0x71ce) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x71d0) if (ZF) goto L_71ee; /* jcc 0x71ee */
    KG_T(0x71d2) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x71d4) if (ZF) goto L_71f5; /* jcc 0x71f5 */
    KG_T(0x71d6) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x71d8) if (ZF) goto L_71fc; /* jcc 0x71fc */
    KG_T(0x71da) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x71dc) if (ZF) goto L_71f5; /* jcc 0x71f5 */
    KG_T(0x71de) t=(R[0]&0xffUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xd */
    KG_T(0x71e0) if (ZF) goto L_71f5; /* jcc 0x71f5 */
    KG_T(0x71e2) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x71e4) if (ZF) goto L_71ee; /* jcc 0x71ee */
    KG_T(0x71e6) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x71e8) if (SF!=OF) goto L_7201; /* jcc 0x7201 */
    KG_T(0x71ea) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x71ec) if ((!ZF&&(SF==OF))) goto L_7201; /* jcc 0x7201 */
 L_71ee:
    KG_T(0x71ee) WB(SB[3]+0x572eUL,0x2eUL); /* mov bds:[0x572e], 0x2e */
    KG_T(0x71f3) goto L_7201; /* jmp 0x7201 */
 L_71f5:
    KG_T(0x71f5) WB(SB[3]+0x572eUL,0x2cUL); /* mov bds:[0x572e], 0x2c */
    KG_T(0x71fa) goto L_7201; /* jmp 0x7201 */
 L_71fc:
    KG_T(0x71fc) WB(SB[3]+0x572eUL,0x7dUL); /* mov bds:[0x572e], 0x7d */
 L_7201:
    KG_T(0x7201) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7203) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x7206) goto L_7228; /* jmp 0x7228 */
  case 0x7208:
    KG_T(0x7208) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x720c) t=RB(SB[3]+0x572eUL); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x572e], 0x54 */
    KG_T(0x7211) if ((CF||ZF)) goto L_7238; /* jcc 0x7238 */
    KG_T(0x7213) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7216) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x721b) u=(RB(SB[3]+0x6484UL))|(0x1UL); WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], 0x1 */
    KG_T(0x7220) goto L_7238; /* jmp 0x7238 */
  case 0x7222:
    KG_T(0x7222) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0x7226:
    KG_T(0x7226) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7228:
    KG_T(0x7228) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x722b) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x722f) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x7234) u=(RB(SB[3]+0x6484UL))|((R[0]&0xffUL)); WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], al */
  case 0x7238: L_7238:
    KG_T(0x7238) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x723b) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x723e) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x7242) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x7245) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x7248) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x724b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x724d) goto L_725b; /* jmp 0x725b */
 L_724f:
    KG_T(0x724f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7252) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7254) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7255) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7258) PUSH16(0x725bUL); { IP=0x6f2c; return 1; } /* call 0x6f2c */
  case 0x725b: L_725b:
    KG_T(0x725b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x725e) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x7261) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7263) if (!ZF) goto L_724f; /* jcc 0x724f */
    KG_T(0x7265) t=RB(SB[3]+0x5ce4UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5ce4], al */
    KG_T(0x7269) if (!ZF) goto L_726e; /* jcc 0x726e */
    KG_T(0x726b) goto L_7375; /* jmp 0x7375 */
 L_726e:
    KG_T(0x726e) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x7272) if (!ZF) goto L_7283; /* jcc 0x7283 */
    KG_T(0x7274) t=RB(SB[3]+0x6481UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6481], 0x14 */
    KG_T(0x7279) if (!CF) goto L_7283; /* jcc 0x7283 */
    KG_T(0x727b) t=RW(SB[3]+0x647bUL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x647b], 0x12b */
    KG_T(0x7281) if (CF) goto L_7286; /* jcc 0x7286 */
 L_7283:
    KG_T(0x7283) goto L_732b; /* jmp 0x732b */
 L_7286:
    KG_T(0x7286) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x7288) MUL1(8,RB(SB[3]+0x6483UL)); /* mul bds:[0x6483] */
    KG_T(0x728c) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x728f) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x7291) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7293) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x7295) u=(RB(SB[3]+0x6481UL)+1)&0xffUL; WB(SB[3]+0x6481UL,u); /* inc bds:[0x6481] */
    KG_T(0x7299) u=(RB(SB[3]+0x6483UL)+1)&0xffUL; WB(SB[3]+0x6483UL,u); /* inc bds:[0x6483] */
    KG_T(0x729d) t=RB(SB[3]+0x6483UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x6483], 0x14 */
    KG_T(0x72a2) if (CF) goto L_72a9; /* jcc 0x72a9 */
    KG_T(0x72a4) WB(SB[3]+0x6483UL,0x0UL); /* mov bds:[0x6483], 0x0 */
 L_72a9:
    KG_T(0x72a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5ce4UL))&0xffUL); /* mov al, bds:[0x5ce4] */
    KG_T(0x72ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72ae) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72af) if (ZF) goto L_72c3; /* jcc 0x72c3 */
    KG_T(0x72b1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72b2) if (ZF) goto L_72c9; /* jcc 0x72c9 */
    KG_T(0x72b4) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72b5) if (ZF) goto L_72cf; /* jcc 0x72cf */
    KG_T(0x72b7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72b8) if (ZF) goto L_72d5; /* jcc 0x72d5 */
    KG_T(0x72ba) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x72bb) if (ZF) goto L_72db; /* jcc 0x72db */
    KG_T(0x72bd) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffa], 0x40 */
    KG_T(0x72c1) goto L_72df; /* jmp 0x72df */
 L_72c3:
    KG_T(0x72c3) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffa], 0x2a */
    KG_T(0x72c7) goto L_72df; /* jmp 0x72df */
 L_72c9:
    KG_T(0x72c9) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffa], 0x7c */
    KG_T(0x72cd) goto L_72df; /* jmp 0x72df */
 L_72cf:
    KG_T(0x72cf) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffa], 0x5d */
    KG_T(0x72d3) goto L_72df; /* jmp 0x72df */
 L_72d5:
    KG_T(0x72d5) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffa], 0x2c */
    KG_T(0x72d9) goto L_72df; /* jmp 0x72df */
 L_72db:
    KG_T(0x72db) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffa], 0x2e */
 L_72df:
    KG_T(0x72df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x72e2) WB(SB[3]+0x572eUL,(R[0]&0xffUL)); /* mov bds:[0x572e], al */
    KG_T(0x72e5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x72e7) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x72ea) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x72ee) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x72f2) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x72f6) R[0]=(R[0]&0xffff0000UL)|((0x572eUL)&0xffffUL); /* mov ax, 0x572e */
    KG_T(0x72f9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x72fb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x72fe) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x7301) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x7304) goto L_7312; /* jmp 0x7312 */
 L_7306:
    KG_T(0x7306) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7309) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x730b) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x730c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x730f) PUSH16(0x7312UL); { IP=0x6f2c; return 1; } /* call 0x6f2c */
  case 0x7312: L_7312:
    KG_T(0x7312) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x7315) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x7318) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x731a) if (!ZF) goto L_7306; /* jcc 0x7306 */
    KG_T(0x731c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x731f) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x7324) u=(RB(SB[3]+0x6484UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], 0x1 */
    KG_T(0x7329) goto L_738e; /* jmp 0x738e */
 L_732b:
    KG_T(0x732b) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x4 */
    KG_T(0x732f) if (!ZF) goto L_738e; /* jcc 0x738e */
    KG_T(0x7331) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x572eUL))&0xffUL); /* mov al, bds:[0x572e] */
    KG_T(0x7334) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7336) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x7339) if (ZF) goto L_7351; /* jcc 0x7351 */
    KG_T(0x733b) if ((!CF&&!ZF)) goto L_738e; /* jcc 0x738e */
    KG_T(0x733d) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x733f) if (ZF) goto L_7351; /* jcc 0x7351 */
    KG_T(0x7341) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x7343) if (ZF) goto L_7351; /* jcc 0x7351 */
    KG_T(0x7345) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x7347) if (ZF) goto L_7351; /* jcc 0x7351 */
    KG_T(0x7349) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x734b) if (ZF) goto L_7351; /* jcc 0x7351 */
    KG_T(0x734d) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x734f) if (!ZF) goto L_738e; /* jcc 0x738e */
 L_7351:
    KG_T(0x7351) t=RB(SB[3]+0x5ce4UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5ce4], 0x5 */
    KG_T(0x7356) if (CF) goto L_7362; /* jcc 0x7362 */
    KG_T(0x7358) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x735b) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[bx+0x3], 0x40 */
    KG_T(0x7360) goto L_738e; /* jmp 0x738e */
 L_7362:
    KG_T(0x7362) t=RB(SB[3]+0x5ce4UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5ce4], 0x2 */
    KG_T(0x7367) if ((CF||ZF)) goto L_738e; /* jcc 0x738e */
    KG_T(0x7369) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x572eUL))&0xffUL); /* mov al, bds:[0x572e] */
    KG_T(0x736c) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x736f) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x7373) goto L_738e; /* jmp 0x738e */
 L_7375:
    KG_T(0x7375) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x7379) if (!ZF) goto L_738e; /* jcc 0x738e */
    KG_T(0x737b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x661cUL))&0xffffUL); /* mov ax, wds:[0x661c] */
    KG_T(0x737e) t=RW(SB[3]+0x6488UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x6488], ax */
    KG_T(0x7382) if ((CF||ZF)) goto L_738e; /* jcc 0x738e */
    KG_T(0x7384) u=(RB(SB[3]+0x5a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a48], 0x1 */
    KG_T(0x7389) if (!ZF) goto L_738e; /* jcc 0x738e */
    KG_T(0x738b) PUSH16(0x738eUL); goto L_7396; /* call 0x7396 */
  case 0x738e: L_738e:
    KG_T(0x738e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x738f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7390) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7392) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7393) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7396: L_7396:
    KG_T(0x7396) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7397) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7399) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x739c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x739d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x739e) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x73a0) MUL1(8,RB(SB[3]+0x6482UL)); /* mul bds:[0x6482] */
    KG_T(0x73a4) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x73a7) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x73a9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x73ab) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x73ad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3640UL))&0xffUL); /* mov al, bds:[0x3640] */
    KG_T(0x73b0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x73b2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6488UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6488] */
    KG_T(0x73b6) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x73b8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x73bb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x6486UL))&0xffffUL); /* mov si, wds:[0x6486] */
    KG_T(0x73bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6485UL))&0xffUL); /* mov al, bds:[0x6485] */
    KG_T(0x73c2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x73c5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6481UL))&0xffUL); /* mov al, bds:[0x6481] */
    KG_T(0x73c8) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x73cb) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x6482UL))&0xffUL); /* mov cl, bds:[0x6482] */
    KG_T(0x73cf) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x73d2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x73d4) if (!ZF) { IP=0x73d9; return 1; } /* jcc 0x73d9 */
    KG_T(0x73d6) { IP=0x74bc; return 1; } /* jmp 0x74bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x73d9: L_73d9:
    KG_T(0x73d9) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x73dd) if (ZF) goto L_73e2; /* jcc 0x73e2 */
    KG_T(0x73df) goto L_7488; /* jmp 0x7488 */
 L_73e2:
    KG_T(0x73e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3640UL))&0xffUL); /* mov al, bds:[0x3640] */
    KG_T(0x73e5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x73e7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x73e9) if (SF==OF) goto L_746a; /* jcc 0x746a */
    KG_T(0x73eb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x73ef) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x73f2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x73f4) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x40 */
    KG_T(0x73f9) if (ZF) goto L_746a; /* jcc 0x746a */
    KG_T(0x73fb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x73fe) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x80 */
    KG_T(0x7403) if (!ZF) goto L_746a; /* jcc 0x746a */
    KG_T(0x7405) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x7408) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x740a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x740d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x740f) if ((!ZF&&(SF==OF))) goto L_7415; /* jcc 0x7415 */
    KG_T(0x7411) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_7415:
    KG_T(0x7415) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x7417) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x741a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x741c) t=RB(SB[3]+((R[3]+0x65b7UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x65b7], 0x18 */
    KG_T(0x7421) if (!ZF) goto L_7426; /* jcc 0x7426 */
    KG_T(0x7423) goto L_74bc; /* jmp 0x74bc */
 L_7426:
    KG_T(0x7426) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x742a) if (!ZF) goto L_742f; /* jcc 0x742f */
    KG_T(0x742c) goto L_74b2; /* jmp 0x74b2 */
 L_742f:
    KG_T(0x742f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x7433) if (ZF) goto L_74b2; /* jcc 0x74b2 */
    KG_T(0x7435) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x7439) if (!ZF) goto L_7442; /* jcc 0x7442 */
    KG_T(0x743b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3640UL))&0xffUL); /* mov al, bds:[0x3640] */
    KG_T(0x743e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7440) goto L_744f; /* jmp 0x744f */
 L_7442:
    KG_T(0x7442) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x7446) if (!ZF) goto L_7457; /* jcc 0x7457 */
    KG_T(0x7448) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3640UL))&0xffUL); /* mov al, bds:[0x3640] */
    KG_T(0x744b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x744d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
 L_744f:
    KG_T(0x744f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7451) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x7453) if (SF==OF) goto L_746a; /* jcc 0x746a */
    KG_T(0x7455) goto L_74b2; /* jmp 0x74b2 */
 L_7457:
    KG_T(0x7457) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x59UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x59 */
    KG_T(0x745b) if (!ZF) goto L_746a; /* jcc 0x746a */
    KG_T(0x745d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3640UL))&0xffUL); /* mov al, bds:[0x3640] */
    KG_T(0x7460) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7462) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7464) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7466) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x7468) if (SF!=OF) goto L_74b2; /* jcc 0x74b2 */
 L_746a:
    KG_T(0x746a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x746e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x7471) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7473) if (ZF) goto L_7480; /* jcc 0x7480 */
    KG_T(0x7475) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7479) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x747b) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x747e) goto L_7486; /* jmp 0x7486 */
 L_7480:
    KG_T(0x7480) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7484) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_7486:
    KG_T(0x7486) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_7488:
    KG_T(0x7488) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x748b) if (SF!=OF) goto L_74bc; /* jcc 0x74bc */
    KG_T(0x748d) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x7490) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x7494) if (CF) goto L_749a; /* jcc 0x749a */
    KG_T(0x7496) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_749a:
    KG_T(0x749a) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x749c) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x749f) t=(R[0]&0xffffUL); v=0x65b6UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65b6 */
    KG_T(0x74a2) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x74a4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x74a6) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x74a8) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x74ab) if (ZF) goto L_74b0; /* jcc 0x74b0 */
    KG_T(0x74ad) goto L_73d9; /* jmp 0x73d9 */
 L_74b0:
    KG_T(0x74b0) goto L_74bc; /* jmp 0x74bc */
 L_74b2:
    KG_T(0x74b2) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x74b7) u=(RB(SB[3]+0x6484UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x6484UL,u); /* or bds:[0x6484], 0x1 */
  case 0x74bc: L_74bc:
    KG_T(0x74bc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x74bd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x74be) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x74c0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x74c1) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x74c4:
    KG_T(0x74c4) ; /* nop  */
    KG_T(0x74c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74c6) PUSH16(0x74c9UL); { IP=0x7b7c; return 1; } /* call 0x7b7c */
  case 0x74c9:
    KG_T(0x74c9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74ca:
    KG_T(0x74ca) ; /* nop  */
    KG_T(0x74cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74cc) PUSH16(0x74cfUL); { IP=0x7bec; return 1; } /* call 0x7bec */
  case 0x74cf:
    KG_T(0x74cf) WB(SB[3]+0x3659UL,0x0UL); /* mov bds:[0x3659], 0x0 */
    KG_T(0x74d4) WW(SB[3]+0x59e0UL,0xffUL); /* mov wds:[0x59e0], 0xff */
    KG_T(0x74da) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x74dc) WW(SB[3]+0x59b8UL,(R[0]&0xffffUL)); /* mov wds:[0x59b8], ax */
    KG_T(0x74df) WW(SB[3]+0x5a0cUL,(R[0]&0xffffUL)); /* mov wds:[0x5a0c], ax */
    KG_T(0x74e2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74e4:
    KG_T(0x74e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x74e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x74e7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x74ea) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x74eb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x74ec) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x74f0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_74f3:
    KG_T(0x74f3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x74f6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x74f7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x74f8) ; /* nop  */
    KG_T(0x74f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74fa) PUSH16(0x74fdUL); { IP=0x776e; return 1; } /* call 0x776e */
  case 0x74fd:
    KG_T(0x74fd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x74ff) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7502) if (ZF) goto L_750a; /* jcc 0x750a */
    KG_T(0x7504) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x7508) if (ZF) goto L_74f3; /* jcc 0x74f3 */
 L_750a:
    KG_T(0x750a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x750d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x7510) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x7513) if (ZF) goto L_7538; /* jcc 0x7538 */
    KG_T(0x7515) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x7518) if (ZF) goto L_753e; /* jcc 0x753e */
    KG_T(0x751a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x751b) if (ZF) goto L_7550; /* jcc 0x7550 */
    KG_T(0x751d) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x7520) if (ZF) goto L_755f; /* jcc 0x755f */
    KG_T(0x7522) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x7525) if (ZF) goto L_7571; /* jcc 0x7571 */
    KG_T(0x7527) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x752a) if (ZF) goto L_7583; /* jcc 0x7583 */
    KG_T(0x752c) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x752f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7530) ; /* nop  */
    KG_T(0x7531) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7532) PUSH16(0x7535UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x7535:
    KG_T(0x7535) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7536) goto L_7590; /* jmp 0x7590 */
 L_7538:
    KG_T(0x7538) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x753c) goto L_7590; /* jmp 0x7590 */
 L_753e:
    KG_T(0x753e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7541) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7542) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7545) ; /* nop  */
    KG_T(0x7546) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7547) PUSH16(0x754aUL); goto L_75a4; /* call 0x75a4 */
  case 0x754a:
    KG_T(0x754a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x754e) goto L_7590; /* jmp 0x7590 */
 L_7550:
    KG_T(0x7550) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7553) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7556) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x7559) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x755d) goto L_7590; /* jmp 0x7590 */
 L_755f:
    KG_T(0x755f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7562) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7563) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7566) ; /* nop  */
    KG_T(0x7567) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7568) PUSH16(0x756bUL); { IP=0x75f0; return 1; } /* call 0x75f0 */
  case 0x756b:
    KG_T(0x756b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x756f) goto L_7590; /* jmp 0x7590 */
 L_7571:
    KG_T(0x7571) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7574) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7575) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7578) ; /* nop  */
    KG_T(0x7579) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x757a) PUSH16(0x757dUL); { IP=0x7680; return 1; } /* call 0x7680 */
  case 0x757d:
    KG_T(0x757d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x7581) goto L_7590; /* jmp 0x7590 */
 L_7583:
    KG_T(0x7583) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7586) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7587) ; /* nop  */
    KG_T(0x7588) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7589) PUSH16(0x758cUL); { IP=0x76d4; return 1; } /* call 0x76d4 */
  case 0x758c:
    KG_T(0x758c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_7590:
    KG_T(0x7590) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7594) if (!ZF) goto L_7599; /* jcc 0x7599 */
    KG_T(0x7596) goto L_74f3; /* jmp 0x74f3 */
 L_7599:
    KG_T(0x7599) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x759c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x759d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x759e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x75a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x75a1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x75a4: L_75a4:
    KG_T(0x75a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x75a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x75a7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x75aa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x75ab) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x75ac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x75ad) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
  case 0x75af:
    KG_T(0x75af) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x75b2) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x75b5) if (SF==OF) goto L_75bf; /* jcc 0x75bf */
    KG_T(0x75b7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x75ba) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x75be) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_75bf:
    KG_T(0x75bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x75c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x75c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x75c4) ; /* nop  */
    KG_T(0x75c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75c6) PUSH16(0x75c9UL); { IP=0x776e; return 1; } /* call 0x776e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x75c9:
    KG_T(0x75c9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x75cb) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x75ce) if (ZF) goto L_75d7; /* jcc 0x75d7 */
    KG_T(0x75d0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x75d5) if (ZF) { IP=0x75af; return 1; } /* jcc 0x75af */
 L_75d7:
    KG_T(0x75d7) ; /* nop  */
    KG_T(0x75d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75d9) PUSH16(0x75dcUL); { IP=0x78ec; return 1; } /* call 0x78ec */
  case 0x75dc:
    KG_T(0x75dc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x75de) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x75e1) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x75e5) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x75e8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x75e9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x75ea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x75ec) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x75ed) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x75f0:
    KG_T(0x75f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x75f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x75f3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x75f6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x75f7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x75f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x75f9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x75fe) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7601) WB(SB[3]+0x59daUL,0x0UL); /* mov bds:[0x59da], 0x0 */
    KG_T(0x7606) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x7609) goto L_7614; /* jmp 0x7614 */
 L_760b:
    KG_T(0x760b) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x760f) if (ZF) goto L_7636; /* jcc 0x7636 */
    KG_T(0x7611) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_7614:
    KG_T(0x7614) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x7617) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7618) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7619) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x761c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x761d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7620) ; /* nop  */
    KG_T(0x7621) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7622) PUSH16(0x7625UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x7625:
    KG_T(0x7625) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x7628) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7629) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x762a) ; /* nop  */
    KG_T(0x762b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x762c) PUSH16(0x762fUL); goto L_776e; /* call 0x776e */
  case 0x762f:
    KG_T(0x762f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7631) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x7634) if (!ZF) goto L_760b; /* jcc 0x760b */
 L_7636:
    KG_T(0x7636) ; /* nop  */
    KG_T(0x7637) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7638) PUSH16(0x763bUL); { IP=0x78ec; return 1; } /* call 0x78ec */
  case 0x763b:
    KG_T(0x763b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x763e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7641) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x7644) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x2] */
    KG_T(0x7648) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x764a) u=(RB(SB[3]+((R[3]+0x11dcUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x11dc], 0x10 */
    KG_T(0x764f) if (ZF) goto L_765e; /* jcc 0x765e */
    KG_T(0x7651) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7654) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x2] */
    KG_T(0x7658) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x765c) goto L_7666; /* jmp 0x7666 */
 L_765e:
    KG_T(0x765e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7661) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[di+0x1], 0x0 */
 L_7666:
    KG_T(0x7666) t=RB(SB[3]+0x59daUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59da], 0x0 */
    KG_T(0x766b) if (ZF) goto L_7677; /* jcc 0x7677 */
    KG_T(0x766d) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x7670) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7671) ; /* nop  */
    KG_T(0x7672) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7673) PUSH16(0x7676UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x7676:
    KG_T(0x7676) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7677:
    KG_T(0x7677) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7678) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7679) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x767b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x767c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7680:
    KG_T(0x7680) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7681) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7683) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7686) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7687) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7688) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7689) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    goto L_768c;
  case 0x768b:
    KG_T(0x768b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_768c:
    KG_T(0x768c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x768f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7690) ; /* nop  */
    KG_T(0x7691) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7692) PUSH16(0x7695UL); { IP=0x4cda; return 1; } /* call 0x4cda */
  case 0x7695:
    KG_T(0x7695) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7697) if (!ZF) goto L_76cb; /* jcc 0x76cb */
 L_7699:
    KG_T(0x7699) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x769c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x769d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x769e) ; /* nop  */
    KG_T(0x769f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76a0) PUSH16(0x76a3UL); goto L_776e; /* call 0x776e */
  case 0x76a3:
    KG_T(0x76a3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x76a5) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x76a8) if (ZF) goto L_76c6; /* jcc 0x76c6 */
    KG_T(0x76aa) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x76af) if (ZF) goto L_76c6; /* jcc 0x76c6 */
    KG_T(0x76b1) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x76b5) if (ZF) goto L_76c6; /* jcc 0x76c6 */
    KG_T(0x76b7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x76ba) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x76bb) ; /* nop  */
    KG_T(0x76bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76bd) PUSH16(0x76c0UL); { IP=0x4cda; return 1; } /* call 0x4cda */
  case 0x76c0:
    KG_T(0x76c0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x76c2) if (ZF) goto L_7699; /* jcc 0x7699 */
    KG_T(0x76c4) goto L_76cb; /* jmp 0x76cb */
 L_76c6:
    KG_T(0x76c6) ; /* nop  */
    KG_T(0x76c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76c8) PUSH16(0x76cbUL); { IP=0x78ec; return 1; } /* call 0x78ec */
  case 0x76cb: L_76cb:
    KG_T(0x76cb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x76cc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x76cd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x76cf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x76d0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x76d4:
    KG_T(0x76d4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x76d5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x76d7) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x76da) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x76db) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x76dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x76df) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x76e2) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x76e7) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_76ea:
    KG_T(0x76ea) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x76ed) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x76ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x76ef) ; /* nop  */
    KG_T(0x76f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76f1) PUSH16(0x76f4UL); goto L_776e; /* call 0x776e */
  case 0x76f4:
    KG_T(0x76f4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x76f7) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x76f8) if (ZF) goto L_775c; /* jcc 0x775c */
    KG_T(0x76fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x76fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7700) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7702) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7703) if (ZF) goto L_7713; /* jcc 0x7713 */
    KG_T(0x7705) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7706) if (ZF) goto L_771e; /* jcc 0x771e */
    KG_T(0x7708) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7709) if (ZF) goto L_772c; /* jcc 0x772c */
    KG_T(0x770b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x770c) if (ZF) goto L_773a; /* jcc 0x773a */
    KG_T(0x770e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x770f) if (ZF) goto L_7748; /* jcc 0x7748 */
    KG_T(0x7711) goto L_7754; /* jmp 0x7754 */
 L_7713:
    KG_T(0x7713) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7716) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7719) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x771c) goto L_7754; /* jmp 0x7754 */
 L_771e:
    KG_T(0x771e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x7721) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x7723) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7726) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x772a) goto L_7754; /* jmp 0x7754 */
 L_772c:
    KG_T(0x772c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x772f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7731) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7734) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x7738) goto L_7754; /* jmp 0x7754 */
 L_773a:
    KG_T(0x773a) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x773d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x773f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7742) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x7746) goto L_7754; /* jmp 0x7754 */
 L_7748:
    KG_T(0x7748) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x774b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x774d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7750) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_7754:
    KG_T(0x7754) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7755) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x7758) if (SF!=OF) goto L_76ea; /* jcc 0x76ea */
    KG_T(0x775a) goto L_7766; /* jmp 0x7766 */
 L_775c:
    KG_T(0x775c) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x775f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7760) ; /* nop  */
    KG_T(0x7761) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7762) PUSH16(0x7765UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x7765:
    KG_T(0x7765) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7766:
    KG_T(0x7766) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7767) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7768) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x776a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x776b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x776e: L_776e:
    KG_T(0x776e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x776f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7771) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x7774:
    KG_T(0x7774) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6680UL))&0xffffUL); /* mov ax, wds:[0x6680] */
    KG_T(0x7777) t=RW(SB[3]+0x59b8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x59b8], ax */
    KG_T(0x777b) if (SF!=OF) goto L_7780; /* jcc 0x7780 */
    KG_T(0x777d) { IP=0x781a; return 1; } /* jmp 0x781a */
  case 0x7780: L_7780:
    KG_T(0x7780) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x59b8UL))&0xffffUL); /* mov bx, wds:[0x59b8] */
    KG_T(0x7784) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x668aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x668a] */
    KG_T(0x7788) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x778b) u=(RW(SB[3]+0x59b8UL)+1)&0xffffUL; WW(SB[3]+0x59b8UL,u); /* inc wds:[0x59b8] */
    KG_T(0x778f) t=RW(SB[3]+0x5a0cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5a0c], 0x0 */
    KG_T(0x7794) if (ZF) { IP=0x7799; return 1; } /* jcc 0x7799 */
    KG_T(0x7796) { IP=0x7840; return 1; } /* jmp 0x7840 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7799:
    KG_T(0x7799) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x779b) if (!ZF) goto L_77a5; /* jcc 0x77a5 */
    KG_T(0x779d) WW(SB[3]+0x59e0UL,0xfeUL); /* mov wds:[0x59e0], 0xfe */
    KG_T(0x77a3) goto L_780e; /* jmp 0x780e */
 L_77a5:
    KG_T(0x77a5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x77a9) if (!ZF) goto L_77ae; /* jcc 0x77ae */
    KG_T(0x77ab) goto L_7854; /* jmp 0x7854 */
 L_77ae:
    KG_T(0x77ae) t=RW(SB[3]+0x59e0UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x59e0], 0xff */
    KG_T(0x77b4) if (!ZF) goto L_77b9; /* jcc 0x77b9 */
    KG_T(0x77b6) goto L_7867; /* jmp 0x7867 */
 L_77b9:
    KG_T(0x77b9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x77bd) if (CF) goto L_77c8; /* jcc 0x77c8 */
    KG_T(0x77bf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x39UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x39 */
    KG_T(0x77c3) if (!CF) goto L_77c8; /* jcc 0x77c8 */
    KG_T(0x77c5) goto L_7897; /* jmp 0x7897 */
 L_77c8:
    KG_T(0x77c8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x77cc) if (CF) goto L_77d7; /* jcc 0x77d7 */
    KG_T(0x77ce) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x63 */
    KG_T(0x77d2) if ((!CF&&!ZF)) goto L_77d7; /* jcc 0x77d7 */
    KG_T(0x77d4) goto L_7897; /* jmp 0x7897 */
 L_77d7:
    KG_T(0x77d7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x77db) if ((!CF&&!ZF)) goto L_77e0; /* jcc 0x77e0 */
    KG_T(0x77dd) goto L_78a1; /* jmp 0x78a1 */
 L_77e0:
    KG_T(0x77e0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x50 */
    KG_T(0x77e4) if ((!CF&&!ZF)) goto L_77e9; /* jcc 0x77e9 */
    KG_T(0x77e6) goto L_78ab; /* jmp 0x78ab */
 L_77e9:
    KG_T(0x77e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x56 */
    KG_T(0x77ed) if ((!CF&&!ZF)) goto L_77f2; /* jcc 0x77f2 */
    KG_T(0x77ef) goto L_78b5; /* jmp 0x78b5 */
 L_77f2:
    KG_T(0x77f2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x64UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x64 */
    KG_T(0x77f6) if (!ZF) goto L_77fb; /* jcc 0x77fb */
    KG_T(0x77f8) goto L_78bf; /* jmp 0x78bf */
 L_77fb:
    KG_T(0x77fb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x84 */
    KG_T(0x77ff) if (!ZF) goto L_7804; /* jcc 0x7804 */
    KG_T(0x7801) goto L_78c9; /* jmp 0x78c9 */
 L_7804:
    KG_T(0x7804) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x7807) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7808) ; /* nop  */
    KG_T(0x7809) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x780a) PUSH16(0x780dUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x780d:
    KG_T(0x780d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_780e:
    KG_T(0x780e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6680UL))&0xffffUL); /* mov ax, wds:[0x6680] */
    KG_T(0x7811) t=RW(SB[3]+0x59b8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x59b8], ax */
    KG_T(0x7815) if (SF==OF) goto L_781a; /* jcc 0x781a */
    KG_T(0x7817) { IP=0x7780; return 1; } /* jmp 0x7780 */
  case 0x781a: L_781a:
    KG_T(0x781a) t=RB(SB[3]+0x3659UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3659], 0x0 */
    KG_T(0x781f) if (ZF) goto L_7824; /* jcc 0x7824 */
    KG_T(0x7821) goto L_78da; /* jmp 0x78da */
 L_7824:
    KG_T(0x7824) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7826) WW(SB[3]+0x59b8UL,(R[0]&0xffffUL)); /* mov wds:[0x59b8], ax */
    KG_T(0x7829) WW(SB[3]+0x6680UL,(R[0]&0xffffUL)); /* mov wds:[0x6680], ax */
    KG_T(0x782c) ; /* nop  */
    KG_T(0x782d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x782e) PUSH16(0x7831UL); { IP=0x7cae; return 1; } /* call 0x7cae */
  case 0x7831:
    KG_T(0x7831) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7832) if (!ZF) goto L_7838; /* jcc 0x7838 */
    KG_T(0x7834) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7836) goto L_783a; /* jmp 0x783a */
 L_7838:
    KG_T(0x7838) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_783a:
    KG_T(0x783a) WB(SB[3]+0x3659UL,(R[0]&0xffUL)); /* mov bds:[0x3659], al */
    KG_T(0x783d) { IP=0x7774; return 1; } /* jmp 0x7774 */
  case 0x7840:
    KG_T(0x7840) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7843) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x7848) u=(RW(SB[3]+0x5a0cUL)-1)&0xffffUL; WW(SB[3]+0x5a0cUL,u); /* dec wds:[0x5a0c] */
 L_784c:
    KG_T(0x784c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x784f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7851) goto L_78e5; /* jmp 0x78e5 */
 L_7854:
    KG_T(0x7854) WW(SB[3]+0x59e0UL,0xffUL); /* mov wds:[0x59e0], 0xff */
    KG_T(0x785a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x785d) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7860) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x7865) goto L_78e5; /* jmp 0x78e5 */
 L_7867:
    KG_T(0x7867) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x786a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x786c) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x8 */
    KG_T(0x7871) if (!ZF) goto L_788d; /* jcc 0x788d */
    KG_T(0x7873) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x7876) if (ZF) goto L_788d; /* jcc 0x788d */
    KG_T(0x7878) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x787b) if (!ZF) goto L_7882; /* jcc 0x7882 */
    KG_T(0x787d) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x7880) goto L_7885; /* jmp 0x7885 */
 L_7882:
    KG_T(0x7882) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_7885:
    KG_T(0x7885) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7888) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x788b) goto L_784c; /* jmp 0x784c */
 L_788d:
    KG_T(0x788d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7890) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x7895) goto L_784c; /* jmp 0x784c */
 L_7897:
    KG_T(0x7897) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x789a) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x789f) goto L_784c; /* jmp 0x784c */
 L_78a1:
    KG_T(0x78a1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78a4) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x78a9) goto L_784c; /* jmp 0x784c */
 L_78ab:
    KG_T(0x78ab) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78ae) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x78b3) goto L_784c; /* jmp 0x784c */
 L_78b5:
    KG_T(0x78b5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78b8) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x78bd) goto L_784c; /* jmp 0x784c */
 L_78bf:
    KG_T(0x78bf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78c2) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x78c7) goto L_784c; /* jmp 0x784c */
 L_78c9:
    KG_T(0x78c9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78cc) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x78d1) WW(SB[3]+0x5a0cUL,0x5UL); /* mov wds:[0x5a0c], 0x5 */
    KG_T(0x78d7) goto L_784c; /* jmp 0x784c */
 L_78da:
    KG_T(0x78da) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78dd) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x78e0) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_78e5:
    KG_T(0x78e5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x78e7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x78e8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x78ec:
    KG_T(0x78ec) t=RW(SB[3]+0x59b8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59b8], 0x0 */
    KG_T(0x78f1) if ((ZF||(SF!=OF))) goto L_78f7; /* jcc 0x78f7 */
    KG_T(0x78f3) u=(RW(SB[3]+0x59b8UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x59b8UL,u); /* dec wds:[0x59b8] */
 L_78f7:
    KG_T(0x78f7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x78f8:
    KG_T(0x78f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x78f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x78fb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x78fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x78ff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7900) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7904) t=RW(SB[3]+0x3642UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3642], 0x0 */
    KG_T(0x7909) if (ZF) goto L_790e; /* jcc 0x790e */
    KG_T(0x790b) { IP=0x7a1a; return 1; } /* jmp 0x7a1a */
 L_790e:
    KG_T(0x790e) ; /* nop  */
    KG_T(0x790f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7910) PUSH16(0x7913UL); { IP=0xd2b4; return 1; } /* call 0xd2b4 */
  case 0x7913:
    KG_T(0x7913) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a3eUL))&0xffffUL); /* mov ax, wds:[0x5a3e] */
    KG_T(0x7916) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x7919) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0x791d) if ((!CF&&!ZF)) goto L_7968; /* jcc 0x7968 */
    KG_T(0x791f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a3eUL))&0xffffUL); /* mov ax, wds:[0x5a3e] */
    KG_T(0x7922) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5714] */
    KG_T(0x7926) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7927) if (ZF) goto L_7956; /* jcc 0x7956 */
    KG_T(0x7929) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x792a) if (ZF) goto L_7938; /* jcc 0x7938 */
    KG_T(0x792c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x792d) if (ZF) goto L_7938; /* jcc 0x7938 */
    KG_T(0x792f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7930) if (ZF) goto L_7949; /* jcc 0x7949 */
    KG_T(0x7932) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7933) if (ZF) goto L_7956; /* jcc 0x7956 */
    KG_T(0x7935) { IP=0x7a3e; return 1; } /* jmp 0x7a3e */
 L_7938:
    KG_T(0x7938) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x793c) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7940) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
  case 0x7943: L_7943:
    KG_T(0x7943) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7946) { IP=0x7a41; return 1; } /* jmp 0x7a41 */
 L_7949:
    KG_T(0x7949) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x794d) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7951) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x7954) goto L_7943; /* jmp 0x7943 */
 L_7956:
    KG_T(0x7956) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x795a) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x795e) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x7962:
    KG_T(0x7962) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7965) { IP=0x7a41; return 1; } /* jmp 0x7a41 */
 L_7968:
    KG_T(0x7968) ; /* nop  */
    KG_T(0x7969) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x796a) PUSH16(0x796dUL); { IP=0xd248; return 1; } /* call 0xd248 */
  case 0x796d:
    KG_T(0x796d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x796f) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7972) if (!ZF) goto L_7982; /* jcc 0x7982 */
    KG_T(0x7974) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x7978) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x797c) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7980) goto L_798d; /* jmp 0x798d */
 L_7982:
    KG_T(0x7982) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x7986) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x798a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_798d:
    KG_T(0x798d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x798f) t=(R[0]&0xffUL); v=RB(SB[3]+0x5713UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x5713] */
    KG_T(0x7993) if (!ZF) goto L_799d; /* jcc 0x799d */
    KG_T(0x7995) ; /* nop  */
    KG_T(0x7996) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7997) PUSH16(0x799aUL); { IP=0xb0a8; return 1; } /* call 0xb0a8 */
  case 0x799a:
    KG_T(0x799a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_799d:
    KG_T(0x799d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x799f) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x79a1) if (!ZF) goto L_79b1; /* jcc 0x79b1 */
    KG_T(0x79a3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x79a7) if (!ZF) goto L_79b1; /* jcc 0x79b1 */
    KG_T(0x79a9) ; /* nop  */
    KG_T(0x79aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79ab) PUSH16(0x79aeUL); { IP=0xb2c4; return 1; } /* call 0xb2c4 */
  case 0x79ae:
    KG_T(0x79ae) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_79b1:
    KG_T(0x79b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x79b4) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x79b5) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x79b6) if (ZF) { IP=0x79c2; return 1; } /* jcc 0x79c2 */
    KG_T(0x79b8) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x79b9) if (ZF) { IP=0x79d6; return 1; } /* jcc 0x79d6 */
    KG_T(0x79bb) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x79bc) if (ZF) { IP=0x79e5; return 1; } /* jcc 0x79e5 */
    KG_T(0x79be) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x79c0) { IP=0x7a41; return 1; } /* jmp 0x7a41 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x79c2:
    KG_T(0x79c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e8eUL))&0xffUL); /* mov al, bds:[0x6e8e] */
    KG_T(0x79c5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x79c7) ; /* nop  */
    KG_T(0x79c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79c9) PUSH16(0x79ccUL); goto L_7b34; /* call 0x7b34 */
  case 0x79cc:
    KG_T(0x79cc) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x79d0) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x79d3) { IP=0x7943; return 1; } /* jmp 0x7943 */
  case 0x79d6:
    KG_T(0x79d6) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x79d9) ; /* nop  */
    KG_T(0x79da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79db) PUSH16(0x79deUL); goto L_7b34; /* call 0x7b34 */
  case 0x79de:
    KG_T(0x79de) ; /* nop  */
    KG_T(0x79df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79e0) PUSH16(0x79e3UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x79e3:
    KG_T(0x79e3) goto L_7a41; /* jmp 0x7a41 */
  case 0x79e5:
    KG_T(0x79e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6e8eUL))&0xffUL); /* mov al, bds:[0x6e8e] */
    KG_T(0x79e8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x79ea) ; /* nop  */
    KG_T(0x79eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79ec) PUSH16(0x79efUL); goto L_7b34; /* call 0x7b34 */
  case 0x79ef:
    KG_T(0x79ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a04UL))&0xffffUL); /* mov ax, wds:[0x5a04] */
    KG_T(0x79f2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5714] */
    KG_T(0x79f6) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x79f9) WW(SB[3]+0x3642UL,(R[0]&0xffffUL)); /* mov wds:[0x3642], ax */
    KG_T(0x79fc) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x79fe) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x7a01) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov bx, wds:[0x5714] */
    KG_T(0x7a05) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x7a09) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x7a0b) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x7a0d) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x7a0f) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7a11) if (CF) goto L_7a16; /* jcc 0x7a16 */
    KG_T(0x7a13) { IP=0x7962; return 1; } /* jmp 0x7962 */
 L_7a16:
    KG_T(0x7a16) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x7a17) { IP=0x7962; return 1; } /* jmp 0x7962 */
  case 0x7a1a:
    KG_T(0x7a1a) u=(RW(SB[3]+0x3642UL)-1)&0xffffUL; WW(SB[3]+0x3642UL,u); /* dec wds:[0x3642] */
    KG_T(0x7a1e) u=(RW(SB[3]+0x5714UL)+1)&0xffffUL; WW(SB[3]+0x5714UL,u); /* inc wds:[0x5714] */
    KG_T(0x7a22) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7a26) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x7a2a) if (!ZF) goto L_7a31; /* jcc 0x7a31 */
    KG_T(0x7a2c) t=RW(SB[3]+0x59f8UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x59f8UL,u); /* sub wds:[0x59f8], 0x5 */
 L_7a31:
    KG_T(0x7a31) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x7a35) if (ZF) goto L_7a3e; /* jcc 0x7a3e */
    KG_T(0x7a37) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7a39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7a3c) goto L_7a41; /* jmp 0x7a41 */
  case 0x7a3e: L_7a3e:
    KG_T(0x7a3e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x7a41: L_7a41:
    KG_T(0x7a41) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7a42) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7a43) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7a45) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7a46) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a48:
    KG_T(0x7a48) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7a49) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7a4b) t=RW(SB[3]+0x3642UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3642UL,u); /* add wds:[0x3642], bx */
    KG_T(0x7a4f) goto L_7a64; /* jmp 0x7a64 */
 L_7a51:
    KG_T(0x7a51) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x5714] */
    KG_T(0x7a55) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x7a59) if (!ZF) goto L_7a60; /* jcc 0x7a60 */
    KG_T(0x7a5b) t=RW(SB[3]+0x59f8UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x59f8UL,u); /* add wds:[0x59f8], 0x5 */
 L_7a60:
    KG_T(0x7a60) u=(RW(SB[3]+0x5714UL)-1)&0xffffUL; WW(SB[3]+0x5714UL,u); /* dec wds:[0x5714] */
 L_7a64:
    KG_T(0x7a64) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x7a66) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7a67) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7a69) if (!ZF) goto L_7a51; /* jcc 0x7a51 */
    KG_T(0x7a6b) t=RW(SB[3]+0x5714UL); v=0x6fc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], 0x6fc8 */
    KG_T(0x7a71) if (CF) goto L_7a7c; /* jcc 0x7a7c */
    KG_T(0x7a73) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a04UL))&0xffffUL); /* mov ax, wds:[0x5a04] */
    KG_T(0x7a76) t=RW(SB[3]+0x5714UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], ax */
    KG_T(0x7a7a) if ((CF||ZF)) goto L_7a9b; /* jcc 0x7a9b */
 L_7a7c:
    KG_T(0x7a7c) WW(SB[3]+0x5714UL,0x6fc8UL); /* mov wds:[0x5714], 0x6fc8 */
    KG_T(0x7a82) WW(SB[3]+0x5716UL,(unsigned long)SR[3]); /* mov wds:[0x5716], ds */
    KG_T(0x7a86) WW(SB[3]+0x3642UL,0x0UL); /* mov wds:[0x3642], 0x0 */
    KG_T(0x7a8c) ; /* nop  */
    KG_T(0x7a8d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a8e) PUSH16(0x7a91UL); goto L_7a9e; /* call 0x7a9e */
  case 0x7a91:
    KG_T(0x7a91) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x7a94) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a95) ; /* nop  */
    KG_T(0x7a96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a97) PUSH16(0x7a9aUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x7a9a:
    KG_T(0x7a9a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7a9b:
    KG_T(0x7a9b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7a9c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a9e: L_7a9e:
    KG_T(0x7a9e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7a9f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7aa1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7aa4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7aa5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6677UL))&0xffUL); /* mov al, bds:[0x6677] */
    KG_T(0x7aa8) WB(SB[3]+0x3fd2UL,(R[0]&0xffUL)); /* mov bds:[0x3fd2], al */
    KG_T(0x7aab) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7aaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7ab2) WB(SB[3]+0x6677UL,(R[0]&0xffUL)); /* mov bds:[0x6677], al */
    KG_T(0x7ab5) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x7ab8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7abb) WW(SB[3]+0x5a18UL,0x6fc9UL); /* mov wds:[0x5a18], 0x6fc9 */
    KG_T(0x7ac1) WW(SB[3]+0x5a1aUL,(unsigned long)SR[3]); /* mov wds:[0x5a1a], ds */
    KG_T(0x7ac5) WW(SB[3]+0x5714UL,0x6fc8UL); /* mov wds:[0x5714], 0x6fc8 */
    KG_T(0x7acb) WW(SB[3]+0x5716UL,(unsigned long)SR[3]); /* mov wds:[0x5716], ds */
    KG_T(0x7acf) WB(SB[3]+0x6fc8UL,0x0UL); /* mov bds:[0x6fc8], 0x0 */
    KG_T(0x7ad4) t=RW(SB[3]+0x3642UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3642], 0x0 */
    KG_T(0x7ad9) if (ZF) goto L_7aee; /* jcc 0x7aee */
    KG_T(0x7adb) t=RW(SB[3]+0x3642UL); PUSH16(t); /* push wds:[0x3642] */
    KG_T(0x7adf) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7ae0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ae1) R[0]=(R[0]&0xffff0000UL)|((0x6fc9UL)&0xffffUL); /* mov ax, 0x6fc9 */
    KG_T(0x7ae4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ae5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ae6) ; /* nop  */
    KG_T(0x7ae7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ae8) PUSH16(0x7aebUL); { IP=0xd6e0; return 1; } /* call 0xd6e0 */
  case 0x7aeb:
    KG_T(0x7aeb) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_7aee:
    KG_T(0x7aee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59f8UL))&0xffffUL); /* mov ax, wds:[0x59f8] */
    KG_T(0x7af1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a3eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a3e] */
    KG_T(0x7af5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7af6) t=RW(SB[3]+0x5a40UL); PUSH16(t); /* push wds:[0x5a40] */
    KG_T(0x7afa) t=RW(SB[3]+0x5a3eUL); PUSH16(t); /* push wds:[0x5a3e] */
    KG_T(0x7afe) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a04UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a04] */
    KG_T(0x7b02) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7b04) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a06UL))&0xffffUL); /* mov dx, wds:[0x5a06] */
    KG_T(0x7b08) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7b0a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7b0d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b0e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b0f) ; /* nop  */
    KG_T(0x7b10) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b11) PUSH16(0x7b14UL); { IP=0xd7a2; return 1; } /* call 0xd7a2 */
  case 0x7b14:
    KG_T(0x7b14) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7b17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7b1a) WW(SB[3]+0x5a3eUL,(R[6]&0xffffUL)); /* mov wds:[0x5a3e], si */
    KG_T(0x7b1e) WW(SB[3]+0x5a40UL,(R[0]&0xffffUL)); /* mov wds:[0x5a40], ax */
    KG_T(0x7b21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a04UL))&0xffffUL); /* mov ax, wds:[0x5a04] */
    KG_T(0x7b24) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a06UL))&0xffffUL); /* mov dx, wds:[0x5a06] */
    KG_T(0x7b28) WW(SB[3]+0x59f8UL,(R[0]&0xffffUL)); /* mov wds:[0x59f8], ax */
    KG_T(0x7b2b) WW(SB[3]+0x59faUL,(R[2]&0xffffUL)); /* mov wds:[0x59fa], dx */
    KG_T(0x7b2f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7b30) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7b32) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7b33) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b34: L_7b34:
    KG_T(0x7b34) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b35) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b37) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7b3a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b3b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b3c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7b3e) t=(R[1]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x5714] */
    KG_T(0x7b42) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x7b44) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov ax, wds:[0x5716] */
    KG_T(0x7b47) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x7b48) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x7b4a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7b4d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3642UL))&0xffffUL); /* mov si, wds:[0x3642] */
    KG_T(0x7b51) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7b53) if (ZF) goto L_7b6b; /* jcc 0x7b6b */
 L_7b55:
    KG_T(0x7b55) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7b59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x7b5c) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7b5f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x7b61) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x7b63) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x7b64) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7b67) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7b69) if (!ZF) goto L_7b55; /* jcc 0x7b55 */
 L_7b6b:
    KG_T(0x7b6b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7b6e) WW(SB[3]+0x5714UL,(R[7]&0xffffUL)); /* mov wds:[0x5714], di */
    KG_T(0x7b72) WW(SB[3]+0x5716UL,(R[0]&0xffffUL)); /* mov wds:[0x5716], ax */
    KG_T(0x7b75) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7b76) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7b77) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7b79) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7b7a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7b7c:
    KG_T(0x7b7c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b7d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b7f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7b82) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b83) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b84) ; /* nop  */
    KG_T(0x7b85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b86) PUSH16(0x7b89UL); { IP=0x7c62; return 1; } /* call 0x7c62 */
  case 0x7b89:
    KG_T(0x7b89) ; /* nop  */
    KG_T(0x7b8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b8b) PUSH16(0x7b8eUL); { IP=0x994c; return 1; } /* call 0x994c */
  case 0x7b8e:
    KG_T(0x7b8e) WW(SB[3]+0x5a04UL,0x71c7UL); /* mov wds:[0x5a04], 0x71c7 */
    KG_T(0x7b94) WW(SB[3]+0x5a06UL,(unsigned long)SR[3]); /* mov wds:[0x5a06], ds */
    KG_T(0x7b98) ; /* nop  */
    KG_T(0x7b99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b9a) PUSH16(0x7b9dUL); { IP=0xd240; return 1; } /* call 0xd240 */
  case 0x7b9d:
    KG_T(0x7b9d) R[3]=(R[3]&0xffff0000UL)|((0x144aUL)&0xffffUL); /* mov bx, 0x144a */
    KG_T(0x7ba0) LSEG(0,RW(SB[3]+0x352eUL)); /* mov es, wds:[0x352e] */
    KG_T(0x7ba4) WW(SB[3]+0x5cecUL,(R[3]&0xffffUL)); /* mov wds:[0x5cec], bx */
    KG_T(0x7ba8) WW(SB[3]+0x5ceeUL,(unsigned long)SR[0]); /* mov wds:[0x5cee], es */
    KG_T(0x7bac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7baf) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x7bb2) WB(SB[3]+0x5713UL,0x5bUL); /* mov bds:[0x5713], 0x5b */
    KG_T(0x7bb7) R[7]=(R[7]&0xffff0000UL)|((0x5cf0UL)&0xffffUL); /* mov di, 0x5cf0 */
    KG_T(0x7bba) R[6]=(R[6]&0xffff0000UL)|((0x1450UL)&0xffffUL); /* mov si, 0x1450 */
 L_7bbd:
    KG_T(0x7bbd) LSEG(0,RW(SB[3]+0x352eUL)); /* mov es, wds:[0x352e] */
    KG_T(0x7bc1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7bc4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7bc7) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x7bca) if (ZF) goto L_7bdd; /* jcc 0x7bdd */
    KG_T(0x7bcc) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x7bcf) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x7bd1) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x7bd4) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x7bd7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7bda) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_7bdd:
    KG_T(0x7bdd) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7be0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x7be4) if (!ZF) goto L_7bbd; /* jcc 0x7bbd */
    KG_T(0x7be6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7be7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7be8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7bea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7beb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7bec:
    KG_T(0x7bec) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7bed) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7bef) WB(SB[3]+0x6e90UL,(R[0]&0xffUL)); /* mov bds:[0x6e90], al */
    KG_T(0x7bf2) WB(SB[3]+0x5a1cUL,(R[0]&0xffUL)); /* mov bds:[0x5a1c], al */
    KG_T(0x7bf5) WB(SB[3]+0x59f4UL,(R[0]&0xffUL)); /* mov bds:[0x59f4], al */
    KG_T(0x7bf8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7bfa) R[3]=(R[3]&0xffff0000UL)|((0x6fc8UL)&0xffffUL); /* mov bx, 0x6fc8 */
    KG_T(0x7bfd) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x7c00) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x7c02) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7c03) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7c04) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7c06) WW(SB[3]+0x5a18UL,0x6fc9UL); /* mov wds:[0x5a18], 0x6fc9 */
    KG_T(0x7c0c) WW(SB[3]+0x5a1aUL,(unsigned long)SR[3]); /* mov wds:[0x5a1a], ds */
    KG_T(0x7c10) WW(SB[3]+0x5714UL,(R[3]&0xffffUL)); /* mov wds:[0x5714], bx */
    KG_T(0x7c14) WW(SB[3]+0x5716UL,(unsigned long)SR[3]); /* mov wds:[0x5716], ds */
    KG_T(0x7c18) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x5a04UL))&0xffffUL); /* mov cx, wds:[0x5a04] */
    KG_T(0x7c1c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a06UL))&0xffffUL); /* mov dx, wds:[0x5a06] */
    KG_T(0x7c20) WW(SB[3]+0x5a3eUL,(R[1]&0xffffUL)); /* mov wds:[0x5a3e], cx */
    KG_T(0x7c24) WW(SB[3]+0x5a40UL,(R[2]&0xffffUL)); /* mov wds:[0x5a40], dx */
    KG_T(0x7c28) WW(SB[3]+0x59f8UL,(R[1]&0xffffUL)); /* mov wds:[0x59f8], cx */
    KG_T(0x7c2c) WW(SB[3]+0x59faUL,(R[2]&0xffffUL)); /* mov wds:[0x59fa], dx */
    KG_T(0x7c30) WW(SB[3]+0x7230UL,(R[0]&0xffffUL)); /* mov wds:[0x7230], ax */
    KG_T(0x7c33) WW(SB[3]+0x3642UL,(R[0]&0xffffUL)); /* mov wds:[0x3642], ax */
    KG_T(0x7c36) ; /* nop  */
    KG_T(0x7c37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c38) PUSH16(0x7c3bUL); { IP=0xd240; return 1; } /* call 0xd240 */
  case 0x7c3b:
    KG_T(0x7c3b) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7c3d) WB(SB[3]+0x6677UL,(R[0]&0xffUL)); /* mov bds:[0x6677], al */
    KG_T(0x7c40) WB(SB[3]+0x3fd2UL,(R[0]&0xffUL)); /* mov bds:[0x3fd2], al */
    KG_T(0x7c43) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7c45) WB(SB[3]+0x63bfUL,(R[0]&0xffUL)); /* mov bds:[0x63bf], al */
    KG_T(0x7c48) WB(SB[3]+0x579eUL,(R[0]&0xffUL)); /* mov bds:[0x579e], al */
    KG_T(0x7c4b) WB(SB[3]+0x570cUL,(R[0]&0xffUL)); /* mov bds:[0x570c], al */
    KG_T(0x7c4e) ; /* nop  */
    KG_T(0x7c4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c50) PUSH16(0x7c53UL); goto L_7c56; /* call 0x7c56 */
  case 0x7c53:
    KG_T(0x7c53) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7c54) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c56: L_7c56:
    KG_T(0x7c56) WB(SB[3]+0x5729UL,0x0UL); /* mov bds:[0x5729], 0x0 */
    KG_T(0x7c5b) WW(SB[3]+0x6680UL,0x0UL); /* mov wds:[0x6680], 0x0 */
    KG_T(0x7c61) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c62:
    KG_T(0x7c62) WB(SB[3]+0x4704UL,0x5UL); /* mov bds:[0x4704], 0x5 */
    KG_T(0x7c67) WB(SB[3]+0x570dUL,0x2UL); /* mov bds:[0x570d], 0x2 */
    KG_T(0x7c6c) WB(SB[3]+0x572aUL,0x3UL); /* mov bds:[0x572a], 0x3 */
    KG_T(0x7c71) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7c73) WB(SB[3]+0x6678UL,(R[0]&0xffUL)); /* mov bds:[0x6678], al */
    KG_T(0x7c76) WB(SB[3]+0x63f2UL,(R[0]&0xffUL)); /* mov bds:[0x63f2], al */
    KG_T(0x7c79) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0x7c7c) WB(SB[3]+0x365dUL,(R[0]&0xffUL)); /* mov bds:[0x365d], al */
    KG_T(0x7c7f) WB(SB[3]+0x723cUL,(R[0]&0xffUL)); /* mov bds:[0x723c], al */
    KG_T(0x7c82) WB(SB[3]+0x3644UL,(R[0]&0xffUL)); /* mov bds:[0x3644], al */
    KG_T(0x7c85) WB(SB[3]+0x6689UL,(R[0]&0xffUL)); /* mov bds:[0x6689], al */
    KG_T(0x7c88) WB(SB[3]+0x6e8aUL,(R[0]&0xffUL)); /* mov bds:[0x6e8a], al */
    KG_T(0x7c8b) WB(SB[3]+0x59fdUL,(R[0]&0xffUL)); /* mov bds:[0x59fd], al */
    KG_T(0x7c8e) WB(SB[3]+0x63b4UL,(R[0]&0xffUL)); /* mov bds:[0x63b4], al */
    KG_T(0x7c91) WB(SB[3]+0x63f3UL,(R[0]&0xffUL)); /* mov bds:[0x63f3], al */
    KG_T(0x7c94) WB(SB[3]+0x5712UL,(R[0]&0xffUL)); /* mov bds:[0x5712], al */
    KG_T(0x7c97) WB(SB[3]+0x63c1UL,(R[0]&0xffUL)); /* mov bds:[0x63c1], al */
    KG_T(0x7c9a) WB(SB[3]+0x4680UL,(R[0]&0xffUL)); /* mov bds:[0x4680], al */
    KG_T(0x7c9d) WB(SB[3]+0x6676UL,(R[0]&0xffUL)); /* mov bds:[0x6676], al */
    KG_T(0x7ca0) WB(SB[3]+0x570eUL,(R[0]&0xffUL)); /* mov bds:[0x570e], al */
    KG_T(0x7ca3) WB(SB[3]+0x63baUL,(R[0]&0xffUL)); /* mov bds:[0x63ba], al */
    KG_T(0x7ca6) WB(SB[3]+0x63beUL,(R[0]&0xffUL)); /* mov bds:[0x63be], al */
    KG_T(0x7ca9) WB(SB[3]+0x470aUL,(R[0]&0xffUL)); /* mov bds:[0x470a], al */
    KG_T(0x7cac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7cae:
    KG_T(0x7cae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7caf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7cb1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x7cb4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7cb5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7cb6) WB(SB[3]+0x59deUL,0x0UL); /* mov bds:[0x59de], 0x0 */
    KG_T(0x7cbb) WB(SB[3]+0x6fc6UL,0x0UL); /* mov bds:[0x6fc6], 0x0 */
    KG_T(0x7cc0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5cecUL))&0xffffUL); /* mov ax, wds:[0x5cec] */
    KG_T(0x7cc3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5ceeUL))&0xffffUL); /* mov dx, wds:[0x5cee] */
    KG_T(0x7cc7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7cc9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_7ccc:
    KG_T(0x7ccc) ; /* nop  */
    KG_T(0x7ccd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cce) PUSH16(0x7cd1UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x7cd1:
    KG_T(0x7cd1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7cd3) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x7cd6) if (ZF) goto L_7d3c; /* jcc 0x7d3c */
    KG_T(0x7cd8) t=RB(SB[3]+0x6678UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6678], 0x0 */
    KG_T(0x7cdd) if (!ZF) goto L_7cfb; /* jcc 0x7cfb */
    KG_T(0x7cdf) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7ce2) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x7ee2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x7ee2 */
    KG_T(0x7ce8) if (!ZF) goto L_7cf2; /* jcc 0x7cf2 */
    KG_T(0x7cea) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x218UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0x218 */
    KG_T(0x7cf0) if (ZF) goto L_7cfb; /* jcc 0x7cfb */
 L_7cf2:
    KG_T(0x7cf2) ; /* nop  */
    KG_T(0x7cf3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cf4) PUSH16(0x7cf7UL); goto L_7d50; /* call 0x7d50 */
  case 0x7cf7:
    KG_T(0x7cf7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7cf9) if (!ZF) goto L_7d33; /* jcc 0x7d33 */
 L_7cfb:
    KG_T(0x7cfb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6fc6UL))&0xffUL); /* mov bl, bds:[0x6fc6] */
    KG_T(0x7cff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7d01) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7d03) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7d05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5cecUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x5cec] */
    KG_T(0x7d09) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5ceeUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x5cee] */
    KG_T(0x7d0d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7d0f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_7d12:
    KG_T(0x7d12) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7d14) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7d17) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7d1a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7d1c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7d1e) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7d22UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7d22:
    KG_T(0x7d22) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7d24) if (ZF) goto L_7d12; /* jcc 0x7d12 */
    KG_T(0x7d26) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x7d29) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7d2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x7d30) WB(SB[3]+0x6fc6UL,(R[0]&0xffUL)); /* mov bds:[0x6fc6], al */
 L_7d33:
    KG_T(0x7d33) t=RB(SB[3]+0x6fc6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6fc6], 0x0 */
    KG_T(0x7d38) if (!ZF) goto L_7ccc; /* jcc 0x7ccc */
    KG_T(0x7d3a) goto L_7d41; /* jmp 0x7d41 */
 L_7d3c:
    KG_T(0x7d3c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x7d3f) goto L_7d49; /* jmp 0x7d49 */
 L_7d41:
    KG_T(0x7d41) ; /* nop  */
    KG_T(0x7d42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d43) PUSH16(0x7d46UL); { IP=0x7a9e; return 1; } /* call 0x7a9e */
  case 0x7d46:
    KG_T(0x7d46) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_7d49:
    KG_T(0x7d49) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7d4a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7d4b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7d4d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7d4e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7d50: L_7d50:
    KG_T(0x7d50) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7d51) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7d53) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x7d56) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7d57) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7d58) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7d5c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x7d5f) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x7d63) t=RW(SB[3]+0x366bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x366b], 0x0 */
    KG_T(0x7d68) if (ZF) goto L_7d81; /* jcc 0x7d81 */
    KG_T(0x7d6a) t=RB(SB[3]+0x6e90UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x0 */
    KG_T(0x7d6f) if (!ZF) goto L_7d81; /* jcc 0x7d81 */
    KG_T(0x7d71) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7d73) ; /* nop  */
    KG_T(0x7d74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d75) PUSH16(0x7d78UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x7d78:
    KG_T(0x7d78) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7d7a) if (!ZF) goto L_7d81; /* jcc 0x7d81 */
    KG_T(0x7d7c) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x7d7f) if (!ZF) goto L_7d84; /* jcc 0x7d84 */
 L_7d81:
    KG_T(0x7d81) { IP=0x7ec7; return 1; } /* jmp 0x7ec7 */
 L_7d84:
    KG_T(0x7d84) t=RB(SB[3]+0x6fc6UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6fc6], al */
    KG_T(0x7d88) if (!ZF) goto L_7dac; /* jcc 0x7dac */
    KG_T(0x7d8a) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0x7d8f) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7d91) t=RB(SB[3]+0x5a1cUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], al */
    KG_T(0x7d95) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7d97) t=RB(SB[3]+0x5a1cUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x3 */
    KG_T(0x7d9c) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7d9e) t=RB(SB[3]+0x5a1cUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x8 */
    KG_T(0x7da3) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7da5) t=RB(SB[3]+0x5a1cUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0xe */
    KG_T(0x7daa) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
 L_7dac:
    KG_T(0x7dac) u=(RB(SB[3]+((R[6]+0x16eaUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x16ea], 0xc */
    KG_T(0x7db1) if (!ZF) goto L_7db8; /* jcc 0x7db8 */
    KG_T(0x7db3) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x7db6) if (!ZF) goto L_7dcd; /* jcc 0x7dcd */
 L_7db8:
    KG_T(0x7db8) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x7dbc) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x7dc1) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7dc3) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x7dc8) if (ZF) goto L_7dcd; /* jcc 0x7dcd */
    KG_T(0x7dca) { IP=0x7ec7; return 1; } /* jmp 0x7ec7 */
 L_7dcd:
    KG_T(0x7dcd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x7dd0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x7dd4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7dd7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7dda) R[0]=(R[0]&0xffff0000UL)|((0x5714UL)&0xffffUL); /* mov ax, 0x5714 */
    KG_T(0x7ddd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7dde) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ddf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7de0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7de1) R[0]=(R[0]&0xffff0000UL)|((0x5a44UL)&0xffffUL); /* mov ax, 0x5a44 */
    KG_T(0x7de4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7de5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7de6) R[0]=(R[0]&0xffff0000UL)|((0x6437UL)&0xffffUL); /* mov ax, 0x6437 */
    KG_T(0x7de9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7dea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7deb) ; /* nop  */
    KG_T(0x7dec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ded) PUSH16(0x7df0UL); { IP=0xb974; return 1; } /* call 0xb974 */
  case 0x7df0:
    KG_T(0x7df0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7df2) if (!ZF) goto L_7df7; /* jcc 0x7df7 */
    KG_T(0x7df4) { IP=0x7ec7; return 1; } /* jmp 0x7ec7 */
 L_7df7:
    KG_T(0x7df7) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x7dfc) if (ZF) { IP=0x7e09; return 1; } /* jcc 0x7e09 */
    KG_T(0x7dfe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x579eUL))&0xffUL); /* mov al, bds:[0x579e] */
    KG_T(0x7e01) ; /* nop  */
    KG_T(0x7e02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e03) PUSH16(0x7e06UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0x7e06:
    KG_T(0x7e06) { IP=0x7eb9; return 1; } /* jmp 0x7eb9 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7e09:
    KG_T(0x7e09) t=RB(SB[3]+0x6fc6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6fc6], 0x0 */
    KG_T(0x7e0e) if (!ZF) goto L_7e13; /* jcc 0x7e13 */
    KG_T(0x7e10) goto L_7eb9; /* jmp 0x7eb9 */
 L_7e13:
    KG_T(0x7e13) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x7e16) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7e1a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3642UL))&0xffffUL); /* mov ax, wds:[0x3642] */
    KG_T(0x7e1d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x7e20) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7e21) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x7e24) R[6]=(R[6]&0xffff0000UL)|((0x44d6UL)&0xffffUL); /* mov si, 0x44d6 */
    KG_T(0x7e27) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7e28) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7e29) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x7e2c) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x7e2e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7e2f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x7e32) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x7e34) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7e35) ; /* nop  */
    KG_T(0x7e36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e37) PUSH16(0x7e3aUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x7e3a:
    KG_T(0x7e3a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3642UL))&0xffffUL); /* mov ax, wds:[0x3642] */
    KG_T(0x7e3d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_7e40:
    KG_T(0x7e40) ; /* nop  */
    KG_T(0x7e41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e42) PUSH16(0x7e45UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x7e45:
    KG_T(0x7e45) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7e47) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x6fc6UL))&0xffUL); /* mov bl, bds:[0x6fc6] */
    KG_T(0x7e4b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7e4d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e4f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5cecUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x5cec] */
    KG_T(0x7e55) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5ceeUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x5cee] */
    KG_T(0x7e59) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7e5b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x7e5e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_7e61:
    KG_T(0x7e61) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7e63) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7e66) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7e69) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7e6b) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7e6fUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7e6f:
    KG_T(0x7e6f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7e71) if (ZF) goto L_7e61; /* jcc 0x7e61 */
    KG_T(0x7e73) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7e76) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x7e79) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7e7c) WB(SB[3]+0x6fc6UL,(R[0]&0xffUL)); /* mov bds:[0x6fc6], al */
    KG_T(0x7e7f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7e81) if (!ZF) goto L_7e40; /* jcc 0x7e40 */
    KG_T(0x7e83) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x7e86) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x7e8a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7e8b) WW(SB[3]+0x5a18UL,(R[0]&0xffffUL)); /* mov wds:[0x5a18], ax */
    KG_T(0x7e8e) WW(SB[3]+0x5a1aUL,(R[2]&0xffffUL)); /* mov wds:[0x5a1a], dx */
    KG_T(0x7e92) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3642UL))&0xffffUL); /* mov ax, wds:[0x3642] */
    KG_T(0x7e95) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x7e98) if (SF!=OF) goto L_7e40; /* jcc 0x7e40 */
    KG_T(0x7e9a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x7e9d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x7e9f) if ((ZF||(SF!=OF))) goto L_7eac; /* jcc 0x7eac */
 L_7ea1:
    KG_T(0x7ea1) ; /* nop  */
    KG_T(0x7ea2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ea3) PUSH16(0x7ea6UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x7ea6:
    KG_T(0x7ea6) t=RW(SB[3]+0x3642UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3642], di */
    KG_T(0x7eaa) if ((!ZF&&(SF==OF))) goto L_7ea1; /* jcc 0x7ea1 */
 L_7eac:
    KG_T(0x7eac) R[7]=(R[7]&0xffff0000UL)|((0x44d6UL)&0xffffUL); /* mov di, 0x44d6 */
    KG_T(0x7eaf) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x7eb2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7eb3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7eb4) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x7eb7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
  case 0x7eb9: L_7eb9:
    KG_T(0x7eb9) ; /* nop  */
    KG_T(0x7eba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ebb) PUSH16(0x7ebeUL); { IP=0x9d52; return 1; } /* call 0x9d52 */
  case 0x7ebe:
    KG_T(0x7ebe) WB(SB[3]+0x6fc6UL,0x0UL); /* mov bds:[0x6fc6], 0x0 */
    KG_T(0x7ec3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7ec5) goto L_7ec9; /* jmp 0x7ec9 */
  case 0x7ec7:
    KG_T(0x7ec7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7ec9:
    KG_T(0x7ec9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7eca) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7ecb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7ecd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7ece) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ed0:
    KG_T(0x7ed0) ; /* nop  */
    KG_T(0x7ed1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ed2) PUSH16(0x7ed5UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x7ed5:
    KG_T(0x7ed5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ed6:
    KG_T(0x7ed6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ed8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7eda) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x33b3] */
    KG_T(0x7ede) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x7ee0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ee2:
    KG_T(0x7ee2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7ee5) ; /* nop  */
    KG_T(0x7ee6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ee7) PUSH16(0x7eeaUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x7eea:
    KG_T(0x7eea) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7eec) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7eee:
    KG_T(0x7eee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7ef0) ; /* nop  */
    KG_T(0x7ef1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ef2) PUSH16(0x7ef5UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x7ef5:
    KG_T(0x7ef5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ef6:
    KG_T(0x7ef6) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7ef8) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7efb) if (!ZF) goto L_7f01; /* jcc 0x7f01 */
    KG_T(0x7efd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7eff) goto L_7f03; /* jmp 0x7f03 */
 L_7f01:
    KG_T(0x7f01) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f03:
    KG_T(0x7f03) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f04:
    KG_T(0x7f04) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x7f07) if (ZF) goto L_7f17; /* jcc 0x7f17 */
    KG_T(0x7f09) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x7f0c) if (ZF) goto L_7f17; /* jcc 0x7f17 */
    KG_T(0x7f0e) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x7f11) if (ZF) goto L_7f17; /* jcc 0x7f17 */
    KG_T(0x7f13) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7f15) goto L_7f19; /* jmp 0x7f19 */
 L_7f17:
    KG_T(0x7f17) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7f19:
    KG_T(0x7f19) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f1a:
    KG_T(0x7f1a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7f1b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7f1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x16ea] */
    KG_T(0x7f21) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x7f23) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7f25) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7f27) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x7f29) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7f2a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f2c:
    KG_T(0x7f2c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7f2e) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x7f31) if (!ZF) goto L_7f37; /* jcc 0x7f37 */
    KG_T(0x7f33) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f35) goto L_7f39; /* jmp 0x7f39 */
 L_7f37:
    KG_T(0x7f37) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f39:
    KG_T(0x7f39) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f3a:
    KG_T(0x7f3a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7f3c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7f3e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x33b3] */
    KG_T(0x7f42) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x7f44) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f46:
    KG_T(0x7f46) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7f48) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x7f4b) if ((ZF||(SF!=OF))) goto L_7f51; /* jcc 0x7f51 */
    KG_T(0x7f4d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f4f) goto L_7f53; /* jmp 0x7f53 */
 L_7f51:
    KG_T(0x7f51) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f53:
    KG_T(0x7f53) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f54:
    KG_T(0x7f54) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7f56) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f58:
    KG_T(0x7f58) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x7f5b) if (ZF) goto L_7f62; /* jcc 0x7f62 */
    KG_T(0x7f5d) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x7f60) if (!ZF) goto L_7f76; /* jcc 0x7f76 */
 L_7f62:
    KG_T(0x7f62) t=RB(SB[3]+0x723cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x723c], 0x1 */
    KG_T(0x7f67) if (!ZF) goto L_7f76; /* jcc 0x7f76 */
    KG_T(0x7f69) ; /* nop  */
    KG_T(0x7f6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f6b) PUSH16(0x7f6eUL); { IP=0x8f92; return 1; } /* call 0x8f92 */
  case 0x7f6e:
    KG_T(0x7f6e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7f70) if (ZF) goto L_7f76; /* jcc 0x7f76 */
    KG_T(0x7f72) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f74) goto L_7f78; /* jmp 0x7f78 */
 L_7f76:
    KG_T(0x7f76) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f78:
    KG_T(0x7f78) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f7a:
    KG_T(0x7f7a) t=RB(SB[3]+0x6e90UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x1 */
    KG_T(0x7f7f) if (!ZF) goto L_7f85; /* jcc 0x7f85 */
    KG_T(0x7f81) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f83) goto L_7f87; /* jmp 0x7f87 */
 L_7f85:
    KG_T(0x7f85) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f87:
    KG_T(0x7f87) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f88:
    KG_T(0x7f88) t=RB(SB[3]+0x6e90UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x6e90], 0x2 */
    KG_T(0x7f8d) if (!ZF) goto L_7f93; /* jcc 0x7f93 */
    KG_T(0x7f8f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f91) goto L_7f95; /* jmp 0x7f95 */
 L_7f93:
    KG_T(0x7f93) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f95:
    KG_T(0x7f95) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f96:
    KG_T(0x7f96) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x7f99) if (!ZF) goto L_7fa7; /* jcc 0x7fa7 */
    KG_T(0x7f9b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7f9e) ; /* nop  */
    KG_T(0x7f9f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fa0) PUSH16(0x7fa3UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x7fa3:
    KG_T(0x7fa3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7fa5) goto L_7fa9; /* jmp 0x7fa9 */
 L_7fa7:
    KG_T(0x7fa7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7fa9:
    KG_T(0x7fa9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7faa:
    KG_T(0x7faa) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7fac) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0x7fb1) if (ZF) goto L_7fc1; /* jcc 0x7fc1 */
    KG_T(0x7fb3) t=RB(SB[3]+0x5a1cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x0 */
    KG_T(0x7fb8) if (ZF) goto L_7fc1; /* jcc 0x7fc1 */
    KG_T(0x7fba) t=RB(SB[3]+0x5a1cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0xd */
    KG_T(0x7fbf) if (!ZF) { IP=0x7ff3; return 1; } /* jcc 0x7ff3 */
 L_7fc1:
    KG_T(0x7fc1) t=RB(SB[3]+0x63f2UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63f2], 0x1 */
    KG_T(0x7fc6) if (ZF) { IP=0x7ff3; return 1; } /* jcc 0x7ff3 */
    KG_T(0x7fc8) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x7fcb) if (ZF) goto L_7fe6; /* jcc 0x7fe6 */
    KG_T(0x7fcd) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x7fd0) if (ZF) goto L_7fe6; /* jcc 0x7fe6 */
    KG_T(0x7fd2) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x7fd5) if (ZF) goto L_7fe6; /* jcc 0x7fe6 */
    KG_T(0x7fd7) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x7fda) if (ZF) goto L_7fe6; /* jcc 0x7fe6 */
    KG_T(0x7fdc) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x7fdf) if (ZF) goto L_7fe6; /* jcc 0x7fe6 */
    KG_T(0x7fe1) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x7fe4) if (!ZF) { IP=0x7ff3; return 1; } /* jcc 0x7ff3 */
 L_7fe6:
    KG_T(0x7fe6) ; /* nop  */
    KG_T(0x7fe7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fe8) PUSH16(0x7febUL); { IP=0xa310; return 1; } /* call 0xa310 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7feb:
    KG_T(0x7feb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7fed) if (ZF) goto L_7ff3; /* jcc 0x7ff3 */
    KG_T(0x7fef) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7ff1) goto L_7ff5; /* jmp 0x7ff5 */
  case 0x7ff3: L_7ff3:
    KG_T(0x7ff3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7ff5:
    KG_T(0x7ff5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ff6:
    KG_T(0x7ff6) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7ff8) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x7ffb) if (!ZF) goto L_8001; /* jcc 0x8001 */
    KG_T(0x7ffd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7fff) goto L_8003; /* jmp 0x8003 */
 L_8001:
    KG_T(0x8001) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8003:
    KG_T(0x8003) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8004:
    KG_T(0x8004) ; /* nop  */
    KG_T(0x8005) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8006) PUSH16(0x8009UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x8009:
    KG_T(0x8009) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x800b) if (ZF) goto L_8034; /* jcc 0x8034 */
    KG_T(0x800d) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0x8012) if (ZF) goto L_8030; /* jcc 0x8030 */
    KG_T(0x8014) t=RB(SB[3]+0x5a1cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x0 */
    KG_T(0x8019) if (ZF) goto L_8030; /* jcc 0x8030 */
    KG_T(0x801b) t=RB(SB[3]+0x5a1cUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x3 */
    KG_T(0x8020) if (!ZF) goto L_8029; /* jcc 0x8029 */
    KG_T(0x8022) t=RB(SB[3]+0x63bfUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63bf], 0x0 */
    KG_T(0x8027) if (!ZF) goto L_8030; /* jcc 0x8030 */
 L_8029:
    KG_T(0x8029) t=RB(SB[3]+0x5a1cUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0xf */
    KG_T(0x802e) if (!ZF) goto L_8034; /* jcc 0x8034 */
 L_8030:
    KG_T(0x8030) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8032) goto L_8036; /* jmp 0x8036 */
 L_8034:
    KG_T(0x8034) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8036:
    KG_T(0x8036) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8038:
    KG_T(0x8038) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x803b) if (ZF) goto L_804b; /* jcc 0x804b */
    KG_T(0x803d) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x8040) if (ZF) goto L_804b; /* jcc 0x804b */
    KG_T(0x8042) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x8045) if (ZF) goto L_804b; /* jcc 0x804b */
    KG_T(0x8047) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8049) goto L_804d; /* jmp 0x804d */
 L_804b:
    KG_T(0x804b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_804d:
    KG_T(0x804d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x804e:
    KG_T(0x804e) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x8050) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x8053) if (!ZF) goto L_8059; /* jcc 0x8059 */
    KG_T(0x8055) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8057) goto L_805b; /* jmp 0x805b */
 L_8059:
    KG_T(0x8059) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_805b:
    KG_T(0x805b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x805c:
    KG_T(0x805c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x805d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x805f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8062) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8063) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8065) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x8069) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x806d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8070) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x8073) if (ZF) goto L_8082; /* jcc 0x8082 */
    KG_T(0x8075) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x8078) if (ZF) goto L_8082; /* jcc 0x8082 */
    KG_T(0x807a) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x807d) if (ZF) goto L_8082; /* jcc 0x8082 */
    KG_T(0x807f) goto L_819d; /* jmp 0x819d */
 L_8082:
    KG_T(0x8082) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8085) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8087) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x808c) if (!ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x808e) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x8090) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8092) ; /* nop  */
    KG_T(0x8093) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8094) PUSH16(0x8097UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x8097:
    KG_T(0x8097) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8099) if (!ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x809b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x809f) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80a1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x80a5) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x80ab) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x80b1) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x80b7) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80b9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x80bd) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80bf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x80c3) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80c5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x80c9) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80cb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x80cf) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80d1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x80d5) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80d7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x80db) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80dd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x80e1) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80e3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x80e7) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x80ed) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80ef) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x80f3) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80f5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x80f9) if (ZF) goto L_80fe; /* jcc 0x80fe */
    KG_T(0x80fb) goto L_819d; /* jmp 0x819d */
 L_80fe:
    KG_T(0x80fe) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x8101) if (!ZF) goto L_8134; /* jcc 0x8134 */
    KG_T(0x8103) ; /* nop  */
    KG_T(0x8104) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8105) PUSH16(0x8108UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8108:
    KG_T(0x8108) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x810a) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x810d) if (ZF) goto L_8114; /* jcc 0x8114 */
    KG_T(0x810f) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x8112) if (!ZF) goto L_8172; /* jcc 0x8172 */
 L_8114:
    KG_T(0x8114) ; /* nop  */
    KG_T(0x8115) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8116) PUSH16(0x8119UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8119:
    KG_T(0x8119) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x811b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_811e:
    KG_T(0x811e) ; /* nop  */
    KG_T(0x811f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8120) PUSH16(0x8123UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x8123:
    KG_T(0x8123) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8125) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8127) ; /* nop  */
    KG_T(0x8128) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8129) PUSH16(0x812cUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x812c:
    KG_T(0x812c) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x812e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x8130) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x8132) goto L_819f; /* jmp 0x819f */
 L_8134:
    KG_T(0x8134) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x8137) if (!ZF) goto L_814b; /* jcc 0x814b */
    KG_T(0x8139) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x813d) if (ZF) goto L_814b; /* jcc 0x814b */
    KG_T(0x813f) ; /* nop  */
    KG_T(0x8140) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8141) PUSH16(0x8144UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8144:
    KG_T(0x8144) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8146) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8149) goto L_811e; /* jmp 0x811e */
 L_814b:
    KG_T(0x814b) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x814e) if (!ZF) goto L_819d; /* jcc 0x819d */
    KG_T(0x8150) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x8154) if (ZF) goto L_8168; /* jcc 0x8168 */
    KG_T(0x8156) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x815a) if (ZF) goto L_8168; /* jcc 0x8168 */
    KG_T(0x815c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x8160) if (ZF) goto L_8168; /* jcc 0x8168 */
    KG_T(0x8162) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x8166) if (!ZF) goto L_819d; /* jcc 0x819d */
 L_8168:
    KG_T(0x8168) ; /* nop  */
    KG_T(0x8169) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x816a) PUSH16(0x816dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x816d:
    KG_T(0x816d) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x8170) if (ZF) goto L_8177; /* jcc 0x8177 */
 L_8172:
    KG_T(0x8172) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8175) goto L_818a; /* jmp 0x818a */
 L_8177:
    KG_T(0x8177) ; /* nop  */
    KG_T(0x8178) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8179) PUSH16(0x817cUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x817c:
    KG_T(0x817c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x817e) ; /* nop  */
    KG_T(0x817f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8180) PUSH16(0x8183UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x8183:
    KG_T(0x8183) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8185) if (ZF) goto L_8191; /* jcc 0x8191 */
    KG_T(0x8187) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_818a:
    KG_T(0x818a) ; /* nop  */
    KG_T(0x818b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x818c) PUSH16(0x818fUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x818f:
    KG_T(0x818f) goto L_819d; /* jmp 0x819d */
 L_8191:
    KG_T(0x8191) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8194) ; /* nop  */
    KG_T(0x8195) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8196) PUSH16(0x8199UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x8199:
    KG_T(0x8199) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x819b) goto L_819f; /* jmp 0x819f */
 L_819d:
    KG_T(0x819d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_819f:
    KG_T(0x819f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x81a0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x81a2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x81a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x81a4:
    KG_T(0x81a4) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x81a6) t=RB(SB[3]+0x570dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x570d], 0x1 */
    KG_T(0x81ab) if (!ZF) { IP=0x81cf; return 1; } /* jcc 0x81cf */
    KG_T(0x81ad) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x81b0) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
    KG_T(0x81b2) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x81b5) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
    KG_T(0x81b7) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x81ba) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
    KG_T(0x81bc) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x81bf) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
    KG_T(0x81c1) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x81c4) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
    KG_T(0x81c6) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x81c9) if (ZF) { IP=0x8203; return 1; } /* jcc 0x8203 */
  case 0x81cb:
    KG_T(0x81cb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x81cd) { IP=0x8205; return 1; } /* jmp 0x8205 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x81cf:
    KG_T(0x81cf) t=RB(SB[3]+0x570dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x570d], 0x2 */
    KG_T(0x81d4) if (!ZF) goto L_81e5; /* jcc 0x81e5 */
    KG_T(0x81d6) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x81d9) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81db) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x81de) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81e0) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x81e3) goto L_81f2; /* jmp 0x81f2 */
 L_81e5:
    KG_T(0x81e5) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x81e8) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81ea) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x81ed) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81ef) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
 L_81f2:
    KG_T(0x81f2) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81f4) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x81f7) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81f9) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x81fc) if (ZF) goto L_8203; /* jcc 0x8203 */
    KG_T(0x81fe) t=(R[2]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x20 */
    KG_T(0x8201) if (!ZF) { IP=0x81cb; return 1; } /* jcc 0x81cb */
  case 0x8203: L_8203:
    KG_T(0x8203) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x8205:
    KG_T(0x8205) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8206:
    KG_T(0x8206) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8208) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x820a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x18eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x18ea] */
    KG_T(0x820e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8210) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8212:
    KG_T(0x8212) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8214) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x33b3] */
    KG_T(0x8218) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x821a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x821c:
    KG_T(0x821c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x821e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8220) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16ea] */
    KG_T(0x8224) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x8226) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8228:
    KG_T(0x8228) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8229) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x822b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x822c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x822f) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8231) ; /* nop  */
    KG_T(0x8232) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8233) PUSH16(0x8236UL); goto L_82e4; /* call 0x82e4 */
  case 0x8236:
    KG_T(0x8236) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8239) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x823d) if (ZF) goto L_8253; /* jcc 0x8253 */
 L_823f:
    KG_T(0x823f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8241) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8242) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8245) ; /* nop  */
    KG_T(0x8246) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8247) PUSH16(0x824aUL); goto L_82e4; /* call 0x82e4 */
  case 0x824a:
    KG_T(0x824a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x824d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x8251) if (!ZF) goto L_823f; /* jcc 0x823f */
 L_8253:
    KG_T(0x8253) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8255) ; /* nop  */
    KG_T(0x8256) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8257) PUSH16(0x825aUL); goto L_82e4; /* call 0x82e4 */
  case 0x825a:
    KG_T(0x825a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x825b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x825d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x825e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8262:
    KG_T(0x8262) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8263) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8265) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8268) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8269) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x826a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x826d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8271) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8274) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x8278) if (!ZF) goto L_827e; /* jcc 0x827e */
    KG_T(0x827a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_827e:
    KG_T(0x827e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8282) if (!ZF) goto L_8290; /* jcc 0x8290 */
    KG_T(0x8284) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8286) ; /* nop  */
    KG_T(0x8287) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8288) PUSH16(0x828bUL); goto L_82e4; /* call 0x82e4 */
  case 0x828b:
    KG_T(0x828b) ; /* nop  */
    KG_T(0x828c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x828d) PUSH16(0x8290UL); goto L_833a; /* call 0x833a */
  case 0x8290: L_8290:
    KG_T(0x8290) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8293) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x8297) if (ZF) goto L_82c9; /* jcc 0x82c9 */
 L_8299:
    KG_T(0x8299) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x84 */
    KG_T(0x829d) if (!ZF) goto L_82b5; /* jcc 0x82b5 */
    KG_T(0x829f) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_82a2:
    KG_T(0x82a2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x82a5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x82a7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x82a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x82ab) ; /* nop  */
    KG_T(0x82ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82ad) PUSH16(0x82b0UL); goto L_82e4; /* call 0x82e4 */
  case 0x82b0:
    KG_T(0x82b0) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x82b1) if (!ZF) goto L_82a2; /* jcc 0x82a2 */
    KG_T(0x82b3) goto L_82c0; /* jmp 0x82c0 */
 L_82b5:
    KG_T(0x82b5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x82b7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x82b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x82bb) ; /* nop  */
    KG_T(0x82bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82bd) PUSH16(0x82c0UL); goto L_82e4; /* call 0x82e4 */
  case 0x82c0: L_82c0:
    KG_T(0x82c0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x82c3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x82c7) if (!ZF) goto L_8299; /* jcc 0x8299 */
 L_82c9:
    KG_T(0x82c9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x82cd) if (!ZF) goto L_82db; /* jcc 0x82db */
    KG_T(0x82cf) ; /* nop  */
    KG_T(0x82d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82d1) PUSH16(0x82d4UL); goto L_8342; /* call 0x8342 */
  case 0x82d4:
    KG_T(0x82d4) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x82d6) ; /* nop  */
    KG_T(0x82d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82d8) PUSH16(0x82dbUL); goto L_82e4; /* call 0x82e4 */
  case 0x82db: L_82db:
    KG_T(0x82db) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x82dc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x82dd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x82df) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x82e0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x82e4: L_82e4:
    KG_T(0x82e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x82e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x82e7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x82e8) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x82ea) if (!ZF) goto L_82f9; /* jcc 0x82f9 */
    KG_T(0x82ec) t=RB(SB[3]+0x6e90UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e90], 0x0 */
    KG_T(0x82f1) if (!ZF) goto L_82f9; /* jcc 0x82f9 */
    KG_T(0x82f3) t=RB(SB[3]+0x5729UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5729], al */
    KG_T(0x82f7) if (ZF) goto L_832e; /* jcc 0x832e */
 L_82f9:
    KG_T(0x82f9) t=RB(SB[3]+0x59deUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x59de], 0x0 */
    KG_T(0x82fe) if (!ZF) goto L_832e; /* jcc 0x832e */
    KG_T(0x8300) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8303) WB(SB[3]+0x5729UL,(R[0]&0xffUL)); /* mov bds:[0x5729], al */
    KG_T(0x8306) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6680UL))&0xffffUL); /* mov bx, wds:[0x6680] */
    KG_T(0x830a) WB(SB[3]+((R[3]+0x668aUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x668a], al */
    KG_T(0x830e) u=(RW(SB[3]+0x6680UL)+1)&0xffffUL; WW(SB[3]+0x6680UL,u); /* inc wds:[0x6680] */
    KG_T(0x8312) t=RW(SB[3]+0x6680UL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x6680], 0x7ff */
    KG_T(0x8318) if ((ZF||(SF!=OF))) goto L_832e; /* jcc 0x832e */
    KG_T(0x831a) WB(SB[3]+0x59deUL,0x1UL); /* mov bds:[0x59de], 0x1 */
    KG_T(0x831f) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x8322) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8323) ; /* nop  */
    KG_T(0x8324) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8325) PUSH16(0x8328UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x8328:
    KG_T(0x8328) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x8329) ; /* nop  */
    KG_T(0x832a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x832b) PUSH16(0x832eUL); goto L_8332; /* call 0x8332 */
  case 0x832e: L_832e:
    KG_T(0x832e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8330) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8331) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8332: L_8332:
    KG_T(0x8332) WW(SB[3]+0x6680UL,0x0UL); /* mov wds:[0x6680], 0x0 */
    KG_T(0x8338) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x833a: L_833a:
    KG_T(0x833a) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x833c) ; /* nop  */
    KG_T(0x833d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x833e) PUSH16(0x8341UL); goto L_82e4; /* call 0x82e4 */
  case 0x8341:
    KG_T(0x8341) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8342: L_8342:
    KG_T(0x8342) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x8344) ; /* nop  */
    KG_T(0x8345) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8346) PUSH16(0x8349UL); goto L_82e4; /* call 0x82e4 */
  case 0x8349:
    KG_T(0x8349) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8398:
    KG_T(0x8398) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x839a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x33b3] */
    KG_T(0x839e) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x83a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83ce:
    KG_T(0x83ce) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x83d0) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x83d5) if (!ZF) goto L_83ff; /* jcc 0x83ff */
    KG_T(0x83d7) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x83d9) if (!ZF) goto L_83fb; /* jcc 0x83fb */
    KG_T(0x83db) ; /* nop  */
    KG_T(0x83dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83dd) PUSH16(0x83e0UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x83e0:
    KG_T(0x83e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x83e2) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x83e7) if (ZF) goto L_83f3; /* jcc 0x83f3 */
    KG_T(0x83e9) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x83ec) ; /* nop  */
    KG_T(0x83ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83ee) PUSH16(0x83f1UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x83f1:
    KG_T(0x83f1) goto L_83ff; /* jmp 0x83ff */
 L_83f3:
    KG_T(0x83f3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x83f6) ; /* nop  */
    KG_T(0x83f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83f8) PUSH16(0x83fbUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x83fb: L_83fb:
    KG_T(0x83fb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x83fd) goto L_8401; /* jmp 0x8401 */
 L_83ff:
    KG_T(0x83ff) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8401:
    KG_T(0x8401) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8402:
    KG_T(0x8402) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8403) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8405) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x8408) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8409) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x840a) t=RB(SB[3]+0x6e8aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6e8a], 0x0 */
    KG_T(0x840f) if (!ZF) goto L_841f; /* jcc 0x841f */
    KG_T(0x8411) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0x8416) if (!ZF) goto L_841f; /* jcc 0x841f */
    KG_T(0x8418) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x841d) if (ZF) { IP=0x8422; return 1; } /* jcc 0x8422 */
 L_841f:
    KG_T(0x841f) { IP=0x8670; return 1; } /* jmp 0x8670 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

