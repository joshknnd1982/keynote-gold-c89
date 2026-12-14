/* Generated from the original Keynote Gold Multimedia machine code of KNGMM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KNGMM code segment 1, chunks 24-35 */

int kg_c0098_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8fe4:
    KG_T(0x8fe4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x8fe6) ; /* nop  */
    KG_T(0x8fe7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x8fe8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8fe9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8feb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8fec) WD(SB[3]+0x31eaUL,0xa396UL); /* mov dds:[0x31ea], 0xa396 */
    KG_T(0x8ff5) WD(SB[3]+0x31f2UL,0x0UL); /* mov dds:[0x31f2], 0x0 */
    KG_T(0x8ffe) WW(SB[3]+0x31f0UL,(unsigned long)SR[3]); /* mov wds:[0x31f0], ds */
    KG_T(0x9002) WW(SB[3]+0x31eeUL,0x7b0UL); /* mov wds:[0x31ee], 0x7b0 */
    KG_T(0x9008) WD(SB[3]+0x31e6UL,0x0UL); /* mov dds:[0x31e6], 0x0 */
    KG_T(0x9011) WD(SB[3]+0x31e2UL,0x0UL); /* mov dds:[0x31e2], 0x0 */
    KG_T(0x901a) WD(SB[3]+0x31deUL,0x0UL); /* mov dds:[0x31de], 0x0 */
    KG_T(0x9023) WD(SB[3]+0x31daUL,0x0UL); /* mov dds:[0x31da], 0x0 */
    KG_T(0x902c) WD(SB[3]+0x31d6UL,0x0UL); /* mov dds:[0x31d6], 0x0 */
    KG_T(0x9035) WD(SB[3]+0x31d2UL,0x0UL); /* mov dds:[0x31d2], 0x0 */
    KG_T(0x903e) WD(SB[3]+0x31ceUL,0x0UL); /* mov dds:[0x31ce], 0x0 */
    KG_T(0x9047) WD(SB[3]+0x31caUL,0x0UL); /* mov dds:[0x31ca], 0x0 */
    KG_T(0x9050) WD(SB[3]+0x31c6UL,0x0UL); /* mov dds:[0x31c6], 0x0 */
    KG_T(0x9059) WD(SB[3]+0x31c2UL,0x0UL); /* mov dds:[0x31c2], 0x0 */
    KG_T(0x9062) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9064) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9065) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9066) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9067) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9068:
    KG_T(0x9068) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x906a) ; /* nop  */
    KG_T(0x906b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x906c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x906d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x906f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9070) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9073) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9076) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xff */
    KG_T(0x907a) if (ZF) goto L_9082; /* jcc 0x9082 */
    KG_T(0x907c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x9080) if (!ZF) goto L_90b1; /* jcc 0x90b1 */
 L_9082:
    KG_T(0x9082) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9085) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x65 */
    KG_T(0x908a) if (!ZF) goto L_90a8; /* jcc 0x90a8 */
    KG_T(0x908c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x9090) R[0]=(R[0]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov ah, 0x0 */
    KG_T(0x9092) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9093) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x9096) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x9097) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
    KG_T(0x9099) R[2]=(R[2]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov dx, 0x140 */
    KG_T(0x909c) IMUL1(16,(R[2]&0xffffUL)); /* imul dx */
    KG_T(0x909e) t=(R[0]&0xffffUL); v=0x3f0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3f0 */
    KG_T(0x90a1) WW(SB[3]+0x31f0UL,(unsigned long)SR[3]); /* mov wds:[0x31f0], ds */
    KG_T(0x90a5) WW(SB[3]+0x31eeUL,(R[0]&0xffffUL)); /* mov wds:[0x31ee], ax */
 L_90a8:
    KG_T(0x90a8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x90aa) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x90ad) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x90ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x90af) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x90b0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_90b1:
    KG_T(0x90b1) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x90b4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x90b7) R[0]=(R[0]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov ah, 0x0 */
    KG_T(0x90b9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x90bc) R[2]=(R[2]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov dx, 0xf */
    KG_T(0x90bf) u=((R[2]&0xffffUL))&((R[0]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, ax */
    KG_T(0x90c1) R[0]=(SXT((R[2]&0xffffUL),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, dx */
    KG_T(0x90c5) WD(SB[3]+0x3192UL,R[0]); /* mov dds:[0x3192], eax */
    KG_T(0x90c9) R[0]=(R[0]&0xffff0000UL)|((0x30UL)&0xffffUL); /* mov ax, 0x30 */
    KG_T(0x90cc) u=((R[0]&0xffffUL))&(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wss:[bp+0xfffc] */
    KG_T(0x90cf) R[0]=(SXT((R[0]&0xffffUL),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, ax */
    KG_T(0x90d3) WD(SB[3]+0x318eUL,R[0]); /* mov dds:[0x318e], eax */
    KG_T(0x90d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x90db) R[0]=(R[0]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov ah, 0x0 */
    KG_T(0x90dd) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x90df) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x90e1) R[0]=(SXT(RW(SB[3]+((R[3]+0xdf0UL)&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wds:[bx+0xdf0] */
    KG_T(0x90e7) WD(SB[3]+0x318aUL,R[0]); /* mov dds:[0x318a], eax */
    KG_T(0x90eb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x90ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x90f2) R[0]=(R[0]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov ah, 0x0 */
    KG_T(0x90f4) t=(R[0]&0xffffUL); w=(0x4UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x4 */
    KG_T(0x90f7) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x90fb) R[2]=(R[2]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov dh, 0x0 */
    KG_T(0x90fd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x9100) R[3]=(R[3]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov bx, 0xf */
    KG_T(0x9103) u=((R[3]&0xffffUL))&((R[2]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, dx */
    KG_T(0x9105) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0x9107) R[0]=((R[0]&0xffffUL))&0xffffffffUL; /* movzx eax, ax */
    KG_T(0x910b) WD(SB[3]+0x3196UL,R[0]); /* mov dds:[0x3196], eax */
    KG_T(0x910f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9112) R[0]=(SXT(RB(SB[0]+((R[3]+0x4UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x4] */
    KG_T(0x9118) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x911b) t=(R[2]&0xffffUL); w=(0x7UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* sar dx, 0x7 */
    KG_T(0x911e) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x9121) u=((R[3]&0xffffUL))&((R[2]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, dx */
    KG_T(0x9123) R[2]=(SXT((R[3]&0xffffUL),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx edx, bx */
    KG_T(0x9127) u=(R[0])|(R[2]); R[0]=(u)&0xffffffffUL; /* or eax, edx */
    KG_T(0x912a) WD(SB[3]+0x31beUL,R[0]); /* mov dds:[0x31be], eax */
    KG_T(0x912e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9131) R[0]=(SXT(RB(SB[0]+((R[3]+0x5UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x5] */
    KG_T(0x9137) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x913a) WD(SB[3]+0x31baUL,R[0]); /* mov dds:[0x31ba], eax */
    KG_T(0x913e) R[0]=(SXT(RB(SB[0]+((R[3]+0x6UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x6] */
    KG_T(0x9144) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x9147) WD(SB[3]+0x31b6UL,R[0]); /* mov dds:[0x31b6], eax */
    KG_T(0x914b) R[0]=(SXT(RB(SB[0]+((R[3]+0x7UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x7] */
    KG_T(0x9151) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x9154) WD(SB[3]+0x31b2UL,R[0]); /* mov dds:[0x31b2], eax */
    KG_T(0x9158) R[0]=(SXT(RB(SB[0]+((R[3]+0x8UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x8] */
    KG_T(0x915e) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x9161) WD(SB[3]+0x31aeUL,R[0]); /* mov dds:[0x31ae], eax */
    KG_T(0x9165) R[0]=(SXT(RB(SB[0]+((R[3]+0x9UL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0x9] */
    KG_T(0x916b) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x916e) WD(SB[3]+0x31aaUL,R[0]); /* mov dds:[0x31aa], eax */
    KG_T(0x9172) R[0]=(SXT(RB(SB[0]+((R[3]+0xaUL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0xa] */
    KG_T(0x9178) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x917b) WD(SB[3]+0x31a6UL,R[0]); /* mov dds:[0x31a6], eax */
    KG_T(0x917f) R[0]=(SXT(RB(SB[0]+((R[3]+0xbUL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0xb] */
    KG_T(0x9185) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x9188) WD(SB[3]+0x31a2UL,R[0]); /* mov dds:[0x31a2], eax */
    KG_T(0x918c) R[0]=(SXT(RB(SB[0]+((R[3]+0xcUL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0xc] */
    KG_T(0x9192) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x1 */
    KG_T(0x9195) WD(SB[3]+0x319eUL,R[0]); /* mov dds:[0x319e], eax */
    KG_T(0x9199) R[0]=(SXT(RB(SB[0]+((R[3]+0xdUL)&0xffffUL)),0x80UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, bes:[bx+0xd] */
    KG_T(0x919f) t=R[0]; w=(0x1UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  CF=kg_lastcf; /* shl eax, 0x1 */
    KG_T(0x91a2) WD(SB[3]+0x319aUL,R[0]); /* mov dds:[0x319a], eax */
    KG_T(0x91a6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x91a9) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x91ac) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x91ad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91ae) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x91af) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x91b0:
    KG_T(0x91b0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x91b2) ; /* nop  */
    KG_T(0x91b3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x91b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x91b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x91b7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x91b8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x91bb) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x10], 0x8 */
    KG_T(0x91c0) if (!ZF) goto L_91d5; /* jcc 0x91d5 */
    KG_T(0x91c2) t=RD(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xe] */
    KG_T(0x91c6) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x91ca) PUSH16(0x91cdUL); goto L_9204; /* call 0x9204 */
  case 0x91cd:
    KG_T(0x91cd) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x91d0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x91d1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x91d2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91d3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x91d4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_91d5:
    KG_T(0x91d5) t=RD(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xe] */
    KG_T(0x91d9) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x91dd) PUSH16(0x91e0UL); { IP=0x94fb; return 1; } /* call 0x94fb */
  case 0x91e0:
    KG_T(0x91e0) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x91e3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x91e4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x91e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91e6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x91e7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x91e8:
    KG_T(0x91e8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x91ea) ; /* nop  */
    KG_T(0x91eb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x91ec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x91ed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x91ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x91f0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x91f2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x91f3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91f4) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x91f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x91f6:
    KG_T(0x91f6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x91f8) ; /* nop  */
    KG_T(0x91f9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x91fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x91fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x91fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x91fe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9200) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9201) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9202) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9203) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9204: L_9204:
    KG_T(0x9204) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9205) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9207) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x920a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x920d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x9210) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x9213) R[0]=(RD(SB[0]+((R[3])&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx] */
    KG_T(0x9217) WD(SB[2]+((R[5]+0xfff8UL)&0xffffUL),R[0]); /* mov dss:[bp+0xfff8], eax */
  case 0x921b:
    KG_T(0x921b) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x921d) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x921e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9220) if (!ZF) goto L_9239; /* jcc 0x9239 */
    KG_T(0x9222) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x9225) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x922a) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x922d) R[0]=(RD(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfff8] */
    KG_T(0x9231) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x9235) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9237) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x9238) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_9239:
    KG_T(0x9239) t=RD(SB[3]+0x318eUL); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x0 */
    KG_T(0x923f) if (!ZF) { IP=0x924e; return 1; } /* jcc 0x924e */
    KG_T(0x9241) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x9244) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
    KG_T(0x9248) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x924b) { IP=0x94bf; return 1; } /* jmp 0x94bf */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x924e:
    KG_T(0x924e) t=RD(SB[3]+0x318eUL); v=0x20UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x20 */
    KG_T(0x9254) if (!ZF) goto L_9285; /* jcc 0x9285 */
    KG_T(0x9256) R[0]=(RD(SB[3]+0x31eaUL))&0xffffffffUL; /* mov eax, dds:[0x31ea] */
    KG_T(0x925a) IMULN(32,R[0],0x3UL,&u,&w); R[0]=(u)&0xffffffffUL;  /* imul3 eax, eax, 0x3 */
    KG_T(0x925e) t=R[0]; v=0x5UL; u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, 0x5 */
    KG_T(0x9262) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x9265) WD(SB[3]+0x31eaUL,R[0]); /* mov dds:[0x31ea], eax */
    KG_T(0x9269) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x31eaUL))&0xffffUL); /* mov bx, wds:[0x31ea] */
    KG_T(0x926d) u=((R[3]&0xffffUL))&(0x1fUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0x1f */
    KG_T(0x9270) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x9272) R[0]=(SXT(RW(SB[3]+((R[3]+0x770UL)&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wds:[bx+0x770] */
    KG_T(0x9278) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x927e) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9282) goto L_9312; /* jmp 0x9312 */
 L_9285:
    KG_T(0x9285) t=RD(SB[3]+0x318eUL); v=0x30UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x30 */
    KG_T(0x928b) if (!ZF) goto L_92e5; /* jcc 0x92e5 */
    KG_T(0x928d) t=RD(SB[3]+0x31f2UL); v=0xa0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31f2], 0xa0 */
    KG_T(0x9296) if (SF==OF) goto L_92b4; /* jcc 0x92b4 */
    KG_T(0x9298) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x31f2UL))&0xffffUL); /* mov ax, wds:[0x31f2] */
    KG_T(0x929b) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x929d) t=RW(SB[3]+0x31eeUL); v=RW(SB[3]+((0x31eeUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x31ee] */
    KG_T(0x92a1) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x92a3) R[0]=(SXT(RW(SB[0]+((R[3])&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wes:[bx] */
    KG_T(0x92a8) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x92ae) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x92b2) goto L_9312; /* jmp 0x9312 */
 L_92b4:
    KG_T(0x92b4) R[0]=(RD(SB[3]+0x31eaUL))&0xffffffffUL; /* mov eax, dds:[0x31ea] */
    KG_T(0x92b8) IMULN(32,R[0],0x3UL,&u,&w); R[0]=(u)&0xffffffffUL;  /* imul3 eax, eax, 0x3 */
    KG_T(0x92bc) t=R[0]; v=0x5UL; u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, 0x5 */
    KG_T(0x92c0) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x92c3) WD(SB[3]+0x31eaUL,R[0]); /* mov dds:[0x31ea], eax */
    KG_T(0x92c7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x31eaUL))&0xffffUL); /* mov bx, wds:[0x31ea] */
    KG_T(0x92cb) u=((R[3]&0xffffUL))&(0x1fUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0x1f */
    KG_T(0x92ce) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x92d0) R[0]=(SXT(RW(SB[3]+((R[3]+0x770UL)&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wds:[bx+0x770] */
    KG_T(0x92d6) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x92dc) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x92e0) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x92e3) goto L_9312; /* jmp 0x9312 */
 L_92e5:
    KG_T(0x92e5) t=RD(SB[3]+0x31f2UL); v=0xa0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31f2], 0xa0 */
    KG_T(0x92ee) if (SF==OF) goto L_930c; /* jcc 0x930c */
    KG_T(0x92f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x31f2UL))&0xffffUL); /* mov ax, wds:[0x31f2] */
    KG_T(0x92f3) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x92f5) t=RW(SB[3]+0x31eeUL); v=RW(SB[3]+((0x31eeUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x31ee] */
    KG_T(0x92f9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x92fb) R[0]=(SXT(RW(SB[0]+((R[3])&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wes:[bx] */
    KG_T(0x9300) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x9306) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x930a) goto L_9312; /* jmp 0x9312 */
 L_930c:
    KG_T(0x930c) R[0]=(0x0UL)&0xffffffffUL; /* mov eax, 0x0 */
 L_9312:
    KG_T(0x9312) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x9315) R[0]=(RD(SB[3]+0x319aUL))&0xffffffffUL; /* mov eax, dds:[0x319a] */
    KG_T(0x9319) IMULN(32,RD(SB[3]+0x31c2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31c2] */
    KG_T(0x931f) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9323) t=R[2]; v=R[0]; u=(t-v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* sub edx, eax */
    KG_T(0x9326) R[0]=(RD(SB[3]+0x319eUL))&0xffffffffUL; /* mov eax, dds:[0x319e] */
    KG_T(0x932a) IMULN(32,RD(SB[3]+0x31c6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31c6] */
    KG_T(0x9330) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9334) t=R[2]; v=R[0]; u=(t-v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* sub edx, eax */
    KG_T(0x9337) R[3]=(R[2])&0xffffffffUL; /* mov ebx, edx */
    KG_T(0x933a) IMULN(32,RD(SB[3]+0x319eUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x319e] */
    KG_T(0x9340) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9344) t=R[2]; v=RD(SB[3]+0x31c6UL); u=(t+v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* add edx, dds:[0x31c6] */
    KG_T(0x9349) WD(SB[3]+0x31c2UL,R[2]); /* mov dds:[0x31c2], edx */
    KG_T(0x934e) R[2]=(RD(SB[3]+0x31a2UL))&0xffffffffUL; /* mov edx, dds:[0x31a2] */
    KG_T(0x9353) IMULN(32,RD(SB[3]+0x31caUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31ca] */
    KG_T(0x9359) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x935d) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9360) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9363) IMULN(32,RD(SB[3]+0x31a2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31a2] */
    KG_T(0x9369) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x936d) t=R[0]; v=RD(SB[3]+0x31caUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31ca] */
    KG_T(0x9372) WD(SB[3]+0x31c6UL,R[0]); /* mov dds:[0x31c6], eax */
    KG_T(0x9376) R[2]=(RD(SB[3]+0x31a6UL))&0xffffffffUL; /* mov edx, dds:[0x31a6] */
    KG_T(0x937b) IMULN(32,RD(SB[3]+0x31ceUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31ce] */
    KG_T(0x9381) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9385) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9388) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x938b) IMULN(32,RD(SB[3]+0x31a6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31a6] */
    KG_T(0x9391) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9395) t=R[0]; v=RD(SB[3]+0x31ceUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31ce] */
    KG_T(0x939a) WD(SB[3]+0x31caUL,R[0]); /* mov dds:[0x31ca], eax */
    KG_T(0x939e) R[2]=(RD(SB[3]+0x31aaUL))&0xffffffffUL; /* mov edx, dds:[0x31aa] */
    KG_T(0x93a3) IMULN(32,RD(SB[3]+0x31d2UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31d2] */
    KG_T(0x93a9) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x93ad) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x93b0) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x93b3) IMULN(32,RD(SB[3]+0x31aaUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31aa] */
    KG_T(0x93b9) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x93bd) t=R[0]; v=RD(SB[3]+0x31d2UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31d2] */
    KG_T(0x93c2) WD(SB[3]+0x31ceUL,R[0]); /* mov dds:[0x31ce], eax */
    KG_T(0x93c6) R[2]=(RD(SB[3]+0x31aeUL))&0xffffffffUL; /* mov edx, dds:[0x31ae] */
    KG_T(0x93cb) IMULN(32,RD(SB[3]+0x31d6UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31d6] */
    KG_T(0x93d1) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x93d5) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x93d8) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x93db) IMULN(32,RD(SB[3]+0x31aeUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31ae] */
    KG_T(0x93e1) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x93e5) t=R[0]; v=RD(SB[3]+0x31d6UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31d6] */
    KG_T(0x93ea) WD(SB[3]+0x31d2UL,R[0]); /* mov dds:[0x31d2], eax */
    KG_T(0x93ee) R[2]=(RD(SB[3]+0x31b2UL))&0xffffffffUL; /* mov edx, dds:[0x31b2] */
    KG_T(0x93f3) IMULN(32,RD(SB[3]+0x31daUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31da] */
    KG_T(0x93f9) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x93fd) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9400) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9403) IMULN(32,RD(SB[3]+0x31b2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31b2] */
    KG_T(0x9409) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x940d) t=R[0]; v=RD(SB[3]+0x31daUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31da] */
    KG_T(0x9412) WD(SB[3]+0x31d6UL,R[0]); /* mov dds:[0x31d6], eax */
    KG_T(0x9416) R[2]=(RD(SB[3]+0x31b6UL))&0xffffffffUL; /* mov edx, dds:[0x31b6] */
    KG_T(0x941b) IMULN(32,RD(SB[3]+0x31deUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31de] */
    KG_T(0x9421) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9425) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9428) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x942b) IMULN(32,RD(SB[3]+0x31b6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31b6] */
    KG_T(0x9431) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9435) t=R[0]; v=RD(SB[3]+0x31deUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31de] */
    KG_T(0x943a) WD(SB[3]+0x31daUL,R[0]); /* mov dds:[0x31da], eax */
    KG_T(0x943e) R[2]=(RD(SB[3]+0x31baUL))&0xffffffffUL; /* mov edx, dds:[0x31ba] */
    KG_T(0x9443) IMULN(32,RD(SB[3]+0x31e2UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31e2] */
    KG_T(0x9449) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x944d) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9450) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9453) IMULN(32,RD(SB[3]+0x31baUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31ba] */
    KG_T(0x9459) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x945d) t=R[0]; v=RD(SB[3]+0x31e2UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31e2] */
    KG_T(0x9462) WD(SB[3]+0x31deUL,R[0]); /* mov dds:[0x31de], eax */
    KG_T(0x9466) R[2]=(RD(SB[3]+0x31beUL))&0xffffffffUL; /* mov edx, dds:[0x31be] */
    KG_T(0x946b) IMULN(32,RD(SB[3]+0x31e6UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31e6] */
    KG_T(0x9471) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9475) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9478) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x947b) IMULN(32,RD(SB[3]+0x31beUL),R[3],&u,&w); R[3]=(u)&0xffffffffUL;  /* imul2 ebx, dds:[0x31be] */
    KG_T(0x9481) t=R[3]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[3]=(u)&0xffffffffUL;  /* sar ebx, 0x8 */
    KG_T(0x9485) t=R[3]; v=RD(SB[3]+0x31e6UL); u=(t+v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* add ebx, dds:[0x31e6] */
    KG_T(0x948a) WD(SB[3]+0x31e2UL,R[3]); /* mov dds:[0x31e2], ebx */
    KG_T(0x948f) WD(SB[3]+0x31e6UL,R[0]); /* mov dds:[0x31e6], eax */
    KG_T(0x9493) t=R[0]; v=0x20200UL; u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, 0x20200 */
    KG_T(0x9499) t=R[0]; w=(0xaUL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0xa */
    KG_T(0x949d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x949f) u=((R[2]&0xffffUL))&(0xff80UL); ZF=(u)==0; /* test dx, 0xff80 */
    KG_T(0x94a3) if (ZF) goto L_94b6; /* jcc 0x94b6 */
    KG_T(0x94a5) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x94a7) if (SF==OF) goto L_94ad; /* jcc 0x94ad */
    KG_T(0x94a9) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x94ab) goto L_94b6; /* jmp 0x94b6 */
 L_94ad:
    KG_T(0x94ad) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp dx, 0xff */
    KG_T(0x94b1) if ((ZF||(SF!=OF))) goto L_94b6; /* jcc 0x94b6 */
    KG_T(0x94b3) R[2]=(R[2]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov dx, 0xff */
 L_94b6:
    KG_T(0x94b6) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x94b9) WB(SB[0]+((R[3])&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx], dl */
    KG_T(0x94bc) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
  case 0x94bf:
    KG_T(0x94bf) t=RD(SB[3]+0x31f2UL); v=0x10UL; u=(t+v)&0xffffffffUL; WD(SB[3]+0x31f2UL,u); /* add dds:[0x31f2], 0x10 */
    KG_T(0x94c5) R[0]=(RD(SB[3]+0x31f2UL))&0xffffffffUL; /* mov eax, dds:[0x31f2] */
    KG_T(0x94c9) t=R[0]; v=RD(SB[3]+0x3196UL); u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp eax, dds:[0x3196] */
    KG_T(0x94ce) if (SF==OF) goto L_94d3; /* jcc 0x94d3 */
    KG_T(0x94d0) { IP=0x921b; return 1; } /* jmp 0x921b */
 L_94d3:
    KG_T(0x94d3) R[0]=(RD(SB[3]+0x3196UL))&0xffffffffUL; /* mov eax, dds:[0x3196] */
    KG_T(0x94d7) t=RD(SB[3]+0x31f2UL); v=R[0]; u=(t-v)&0xffffffffUL; CF=t<v; WD(SB[3]+0x31f2UL,u); /* sub dds:[0x31f2], eax */
    KG_T(0x94dc) u=(RD(SB[3]+0x3192UL)-1)&0xffffffffUL; OF=u==(0x80000000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); WD(SB[3]+0x3192UL,u); /* dec dds:[0x3192] */
    KG_T(0x94e1) if ((ZF||(SF!=OF))) goto L_94e6; /* jcc 0x94e6 */
    KG_T(0x94e3) { IP=0x921b; return 1; } /* jmp 0x921b */
 L_94e6:
    KG_T(0x94e6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x94e9) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x94ec) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x94ef) R[0]=(RD(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfff8] */
    KG_T(0x94f3) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x94f7) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x94f9) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x94fa) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x94fb:
    KG_T(0x94fb) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x94fc) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x94fe) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9501) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x9504) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x9507) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x950a) R[0]=(RD(SB[0]+((R[3])&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx] */
    KG_T(0x950e) WD(SB[2]+((R[5]+0xfff8UL)&0xffffUL),R[0]); /* mov dss:[bp+0xfff8], eax */
  case 0x9512:
    KG_T(0x9512) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9514) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x9515) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9517) if (!ZF) goto L_9530; /* jcc 0x9530 */
    KG_T(0x9519) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x951c) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x9521) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x9524) R[0]=(RD(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfff8] */
    KG_T(0x9528) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x952c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x952e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x952f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_9530:
    KG_T(0x9530) t=RD(SB[3]+0x318eUL); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x0 */
    KG_T(0x9536) if (!ZF) goto L_9547; /* jcc 0x9547 */
    KG_T(0x9538) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x953b) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x9540) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x9544) { IP=0x97c6; return 1; } /* jmp 0x97c6 */
 L_9547:
    KG_T(0x9547) t=RD(SB[3]+0x318eUL); v=0x20UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x20 */
    KG_T(0x954d) if (!ZF) { IP=0x957e; return 1; } /* jcc 0x957e */
    KG_T(0x954f) R[0]=(RD(SB[3]+0x31eaUL))&0xffffffffUL; /* mov eax, dds:[0x31ea] */
    KG_T(0x9553) IMULN(32,R[0],0x3UL,&u,&w); R[0]=(u)&0xffffffffUL;  /* imul3 eax, eax, 0x3 */
    KG_T(0x9557) t=R[0]; v=0x5UL; u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, 0x5 */
    KG_T(0x955b) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x955e) WD(SB[3]+0x31eaUL,R[0]); /* mov dds:[0x31ea], eax */
    KG_T(0x9562) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x31eaUL))&0xffffUL); /* mov bx, wds:[0x31ea] */
    KG_T(0x9566) u=((R[3]&0xffffUL))&(0x1fUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0x1f */
    KG_T(0x9569) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x956b) R[0]=(SXT(RW(SB[3]+((R[3]+0x770UL)&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wds:[bx+0x770] */
    KG_T(0x9571) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x9577) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x957b) { IP=0x960b; return 1; } /* jmp 0x960b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x957e:
    KG_T(0x957e) t=RD(SB[3]+0x318eUL); v=0x30UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x318e], 0x30 */
    KG_T(0x9584) if (!ZF) goto L_95de; /* jcc 0x95de */
    KG_T(0x9586) t=RD(SB[3]+0x31f2UL); v=0xa0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31f2], 0xa0 */
    KG_T(0x958f) if (SF==OF) goto L_95ad; /* jcc 0x95ad */
    KG_T(0x9591) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x31f2UL))&0xffffUL); /* mov ax, wds:[0x31f2] */
    KG_T(0x9594) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x9596) t=RW(SB[3]+0x31eeUL); v=RW(SB[3]+((0x31eeUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x31ee] */
    KG_T(0x959a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x959c) R[0]=(SXT(RW(SB[0]+((R[3])&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wes:[bx] */
    KG_T(0x95a1) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x95a7) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x95ab) goto L_960b; /* jmp 0x960b */
 L_95ad:
    KG_T(0x95ad) R[0]=(RD(SB[3]+0x31eaUL))&0xffffffffUL; /* mov eax, dds:[0x31ea] */
    KG_T(0x95b1) IMULN(32,R[0],0x3UL,&u,&w); R[0]=(u)&0xffffffffUL;  /* imul3 eax, eax, 0x3 */
    KG_T(0x95b5) t=R[0]; v=0x5UL; u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, 0x5 */
    KG_T(0x95b9) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x95bc) WD(SB[3]+0x31eaUL,R[0]); /* mov dds:[0x31ea], eax */
    KG_T(0x95c0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x31eaUL))&0xffffUL); /* mov bx, wds:[0x31ea] */
    KG_T(0x95c4) u=((R[3]&0xffffUL))&(0x1fUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0x1f */
    KG_T(0x95c7) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x95c9) R[0]=(SXT(RW(SB[3]+((R[3]+0x770UL)&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wds:[bx+0x770] */
    KG_T(0x95cf) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x95d5) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x95d9) t=R[0]; w=(0x1UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x1 */
    KG_T(0x95dc) goto L_960b; /* jmp 0x960b */
 L_95de:
    KG_T(0x95de) t=RD(SB[3]+0x31f2UL); v=0xa0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31f2], 0xa0 */
    KG_T(0x95e7) if (SF==OF) goto L_9605; /* jcc 0x9605 */
    KG_T(0x95e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x31f2UL))&0xffffUL); /* mov ax, wds:[0x31f2] */
    KG_T(0x95ec) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x95ee) t=RW(SB[3]+0x31eeUL); v=RW(SB[3]+((0x31eeUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x31ee] */
    KG_T(0x95f2) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x95f4) R[0]=(SXT(RW(SB[0]+((R[3])&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wes:[bx] */
    KG_T(0x95f9) IMULN(32,RD(SB[3]+0x318aUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x318a] */
    KG_T(0x95ff) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9603) goto L_960b; /* jmp 0x960b */
 L_9605:
    KG_T(0x9605) R[0]=(0x0UL)&0xffffffffUL; /* mov eax, 0x0 */
  case 0x960b: L_960b:
    KG_T(0x960b) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x960e) R[0]=(RD(SB[3]+0x319aUL))&0xffffffffUL; /* mov eax, dds:[0x319a] */
    KG_T(0x9612) IMULN(32,RD(SB[3]+0x31c2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31c2] */
    KG_T(0x9618) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x961c) t=R[2]; v=R[0]; u=(t-v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* sub edx, eax */
    KG_T(0x961f) R[0]=(RD(SB[3]+0x319eUL))&0xffffffffUL; /* mov eax, dds:[0x319e] */
    KG_T(0x9623) IMULN(32,RD(SB[3]+0x31c6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31c6] */
    KG_T(0x9629) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x962d) t=R[2]; v=R[0]; u=(t-v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* sub edx, eax */
    KG_T(0x9630) R[3]=(R[2])&0xffffffffUL; /* mov ebx, edx */
    KG_T(0x9633) IMULN(32,RD(SB[3]+0x319eUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x319e] */
    KG_T(0x9639) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x963d) t=R[2]; v=RD(SB[3]+0x31c6UL); u=(t+v)&0xffffffffUL; R[2]=(u)&0xffffffffUL; /* add edx, dds:[0x31c6] */
    KG_T(0x9642) WD(SB[3]+0x31c2UL,R[2]); /* mov dds:[0x31c2], edx */
    KG_T(0x9647) R[2]=(RD(SB[3]+0x31a2UL))&0xffffffffUL; /* mov edx, dds:[0x31a2] */
    KG_T(0x964c) IMULN(32,RD(SB[3]+0x31caUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31ca] */
    KG_T(0x9652) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9656) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9659) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x965c) IMULN(32,RD(SB[3]+0x31a2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31a2] */
    KG_T(0x9662) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9666) t=R[0]; v=RD(SB[3]+0x31caUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31ca] */
    KG_T(0x966b) WD(SB[3]+0x31c6UL,R[0]); /* mov dds:[0x31c6], eax */
    KG_T(0x966f) R[2]=(RD(SB[3]+0x31a6UL))&0xffffffffUL; /* mov edx, dds:[0x31a6] */
    KG_T(0x9674) IMULN(32,RD(SB[3]+0x31ceUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31ce] */
    KG_T(0x967a) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x967e) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9681) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9684) IMULN(32,RD(SB[3]+0x31a6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31a6] */
    KG_T(0x968a) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x968e) t=R[0]; v=RD(SB[3]+0x31ceUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31ce] */
    KG_T(0x9693) WD(SB[3]+0x31caUL,R[0]); /* mov dds:[0x31ca], eax */
    KG_T(0x9697) R[2]=(RD(SB[3]+0x31aaUL))&0xffffffffUL; /* mov edx, dds:[0x31aa] */
    KG_T(0x969c) IMULN(32,RD(SB[3]+0x31d2UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31d2] */
    KG_T(0x96a2) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x96a6) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x96a9) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x96ac) IMULN(32,RD(SB[3]+0x31aaUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31aa] */
    KG_T(0x96b2) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x96b6) t=R[0]; v=RD(SB[3]+0x31d2UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31d2] */
    KG_T(0x96bb) WD(SB[3]+0x31ceUL,R[0]); /* mov dds:[0x31ce], eax */
    KG_T(0x96bf) R[2]=(RD(SB[3]+0x31aeUL))&0xffffffffUL; /* mov edx, dds:[0x31ae] */
    KG_T(0x96c4) IMULN(32,RD(SB[3]+0x31d6UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31d6] */
    KG_T(0x96ca) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x96ce) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x96d1) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x96d4) IMULN(32,RD(SB[3]+0x31aeUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31ae] */
    KG_T(0x96da) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x96de) t=R[0]; v=RD(SB[3]+0x31d6UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31d6] */
    KG_T(0x96e3) WD(SB[3]+0x31d2UL,R[0]); /* mov dds:[0x31d2], eax */
    KG_T(0x96e7) R[2]=(RD(SB[3]+0x31b2UL))&0xffffffffUL; /* mov edx, dds:[0x31b2] */
    KG_T(0x96ec) IMULN(32,RD(SB[3]+0x31daUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31da] */
    KG_T(0x96f2) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x96f6) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x96f9) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x96fc) IMULN(32,RD(SB[3]+0x31b2UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31b2] */
    KG_T(0x9702) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9706) t=R[0]; v=RD(SB[3]+0x31daUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31da] */
    KG_T(0x970b) WD(SB[3]+0x31d6UL,R[0]); /* mov dds:[0x31d6], eax */
    KG_T(0x970f) R[2]=(RD(SB[3]+0x31b6UL))&0xffffffffUL; /* mov edx, dds:[0x31b6] */
    KG_T(0x9714) IMULN(32,RD(SB[3]+0x31deUL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31de] */
    KG_T(0x971a) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x971e) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9721) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9724) IMULN(32,RD(SB[3]+0x31b6UL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31b6] */
    KG_T(0x972a) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x972e) t=R[0]; v=RD(SB[3]+0x31deUL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31de] */
    KG_T(0x9733) WD(SB[3]+0x31daUL,R[0]); /* mov dds:[0x31da], eax */
    KG_T(0x9737) R[2]=(RD(SB[3]+0x31baUL))&0xffffffffUL; /* mov edx, dds:[0x31ba] */
    KG_T(0x973c) IMULN(32,RD(SB[3]+0x31e2UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31e2] */
    KG_T(0x9742) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x9746) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9749) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x974c) IMULN(32,RD(SB[3]+0x31baUL),R[0],&u,&w); R[0]=(u)&0xffffffffUL;  /* imul2 eax, dds:[0x31ba] */
    KG_T(0x9752) t=R[0]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x8 */
    KG_T(0x9756) t=R[0]; v=RD(SB[3]+0x31e2UL); u=(t+v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* add eax, dds:[0x31e2] */
    KG_T(0x975b) WD(SB[3]+0x31deUL,R[0]); /* mov dds:[0x31de], eax */
    KG_T(0x975f) R[2]=(RD(SB[3]+0x31beUL))&0xffffffffUL; /* mov edx, dds:[0x31be] */
    KG_T(0x9764) IMULN(32,RD(SB[3]+0x31e6UL),R[2],&u,&w); R[2]=(u)&0xffffffffUL;  /* imul2 edx, dds:[0x31e6] */
    KG_T(0x976a) t=R[2]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[2]=(u)&0xffffffffUL;  /* sar edx, 0x8 */
    KG_T(0x976e) t=R[3]; v=R[2]; u=(t-v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* sub ebx, edx */
    KG_T(0x9771) R[0]=(R[3])&0xffffffffUL; /* mov eax, ebx */
    KG_T(0x9774) IMULN(32,RD(SB[3]+0x31beUL),R[3],&u,&w); R[3]=(u)&0xffffffffUL;  /* imul2 ebx, dds:[0x31be] */
    KG_T(0x977a) t=R[3]; w=(0x8UL&0x1fUL); u=SAR32(t,w); R[3]=(u)&0xffffffffUL;  /* sar ebx, 0x8 */
    KG_T(0x977e) t=R[3]; v=RD(SB[3]+0x31e6UL); u=(t+v)&0xffffffffUL; R[3]=(u)&0xffffffffUL; /* add ebx, dds:[0x31e6] */
    KG_T(0x9783) WD(SB[3]+0x31e2UL,R[3]); /* mov dds:[0x31e2], ebx */
    KG_T(0x9788) WD(SB[3]+0x31e6UL,R[0]); /* mov dds:[0x31e6], eax */
    KG_T(0x978c) t=R[0]; w=(0x3UL&0x1fUL); u=SAR32(t,w); R[0]=(u)&0xffffffffUL;  /* sar eax, 0x3 */
    KG_T(0x9790) t=R[0]; v=0xffff8001UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp eax, 0xffff8001 */
    KG_T(0x9796) if (SF==OF) goto L_97a6; /* jcc 0x97a6 */
    KG_T(0x9798) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x979b) WW(SB[0]+((R[3])&0xffffUL),0x8001UL); /* mov wes:[bx], 0x8001 */
    KG_T(0x97a0) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x97a4) goto L_97c6; /* jmp 0x97c6 */
 L_97a6:
    KG_T(0x97a6) t=R[0]; v=0x7fffUL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; /* cmp eax, 0x7fff */
    KG_T(0x97ac) if ((ZF||(SF!=OF))) goto L_97bc; /* jcc 0x97bc */
    KG_T(0x97ae) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x97b1) WW(SB[0]+((R[3])&0xffffUL),0x7fffUL); /* mov wes:[bx], 0x7fff */
    KG_T(0x97b6) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x97ba) goto L_97c6; /* jmp 0x97c6 */
 L_97bc:
    KG_T(0x97bc) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x97bf) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x97c2) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
  case 0x97c6: L_97c6:
    KG_T(0x97c6) t=RD(SB[3]+0x31f2UL); v=0x10UL; u=(t+v)&0xffffffffUL; WD(SB[3]+0x31f2UL,u); /* add dds:[0x31f2], 0x10 */
    KG_T(0x97cc) R[0]=(RD(SB[3]+0x31f2UL))&0xffffffffUL; /* mov eax, dds:[0x31f2] */
    KG_T(0x97d0) t=R[0]; v=RD(SB[3]+0x3196UL); u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; SF=((u)&0x80000000UL)!=0; /* cmp eax, dds:[0x3196] */
    KG_T(0x97d5) if (SF==OF) goto L_97da; /* jcc 0x97da */
    KG_T(0x97d7) { IP=0x9512; return 1; } /* jmp 0x9512 */
 L_97da:
    KG_T(0x97da) R[0]=(RD(SB[3]+0x3196UL))&0xffffffffUL; /* mov eax, dds:[0x3196] */
    KG_T(0x97de) t=RD(SB[3]+0x31f2UL); v=R[0]; u=(t-v)&0xffffffffUL; CF=t<v; WD(SB[3]+0x31f2UL,u); /* sub dds:[0x31f2], eax */
    KG_T(0x97e3) u=(RD(SB[3]+0x3192UL)-1)&0xffffffffUL; OF=u==(0x80000000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); WD(SB[3]+0x3192UL,u); /* dec dds:[0x3192] */
    KG_T(0x97e8) if ((ZF||(SF!=OF))) goto L_97ed; /* jcc 0x97ed */
    KG_T(0x97ea) { IP=0x9512; return 1; } /* jmp 0x9512 */
 L_97ed:
    KG_T(0x97ed) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x97f0) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x97f3) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x4] */
    KG_T(0x97f6) R[0]=(RD(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfff8] */
    KG_T(0x97fa) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x97fe) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x9800) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x9801) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x9802:
    KG_T(0x9802) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9803) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9805) R[0]=(RD(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0x6] */
    KG_T(0x9809) WD(SB[3]+0x11f4UL,R[0]); /* mov dds:[0x11f4], eax */
    KG_T(0x980d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x980e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9810:
    KG_T(0x9810) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x9814) WD(SB[3]+0x31faUL,0x0UL); /* mov dds:[0x31fa], 0x0 */
    KG_T(0x981d) t=RD(SB[3]+0x11f4UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x11f4], 0x0 */
    KG_T(0x9823) if (!ZF) goto L_982a; /* jcc 0x982a */
 L_9825:
    KG_T(0x9825) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9828) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x9829) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_982a:
    KG_T(0x982a) R[0]=(0x4c4b40UL)&0xffffffffUL; /* mov eax, 0x4c4b40 */
    KG_T(0x9830) u=(R[2])^(R[2]); R[2]=(u)&0xffffffffUL; /* xor edx, edx */
    KG_T(0x9833) if (!DIVU(32,RD(SB[3]+0x11f4UL))) { IP=0x9833; FAULT(IP,"divide error"); return 0; } /* div dds:[0x11f4] */
    KG_T(0x9838) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x983b) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x983f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0x9842) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, bx */
    KG_T(0x9844) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, dx */
    KG_T(0x9846) if ((!CF&&!ZF)) goto L_984e; /* jcc 0x984e */
    KG_T(0x9848) if (CF) goto L_9825; /* jcc 0x9825 */
    KG_T(0x984a) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, ax */
    KG_T(0x984c) if ((CF||ZF)) goto L_9825; /* jcc 0x9825 */
 L_984e:
    KG_T(0x984e) R[0]=(RD(SB[3]+0x11f4UL))&0xffffffffUL; /* mov eax, dds:[0x11f4] */
    KG_T(0x9852) t=R[0]; w=(0x3UL&0x1fUL); u=SHR32(t,w); R[0]=(u)&0xffffffffUL;  /* shr eax, 0x3 */
    KG_T(0x9856) t=R[0]; PUSH32(t); /* push eax */
    KG_T(0x9858) R[0]=(0x2625a0UL)&0xffffffffUL; /* mov eax, 0x2625a0 */
    KG_T(0x985e) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x9860) u=(R[2])^(R[2]); R[2]=(u)&0xffffffffUL; /* xor edx, edx */
    KG_T(0x9863) if (!DIVU(32,R[1])) { IP=0x9863; FAULT(IP,"divide error"); return 0; } /* div ecx */
    KG_T(0x9866) t=R[0]; w=(0xdUL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0xd */
    KG_T(0x986a) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x986c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x986f) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x9871) u=(R[2])^(R[2]); R[2]=(u)&0xffffffffUL; /* xor edx, edx */
    KG_T(0x9874) if (!DIVU(32,R[1])) { IP=0x9874; FAULT(IP,"divide error"); return 0; } /* div ecx */
    KG_T(0x9877) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x987a) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x987e) WW(SB[3]+0x31feUL,(R[0]&0xffffUL)); /* mov wds:[0x31fe], ax */
    KG_T(0x9881) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9882) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x9884) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9885) R[0]=(0x8000UL)&0xffffffffUL; /* mov eax, 0x8000 */
    KG_T(0x988b) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x988d) R[2]=(R[0]&0x80000000UL)?0xffffffffUL:0UL; /* cdq  */
    KG_T(0x988f) if (!DIVS(32,R[1])) { IP=0x988f; FAULT(IP,"divide error"); return 0; } /* idiv ecx */
    KG_T(0x9892) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x9895) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x9899) WW(SB[3]+0x3204UL,(R[0]&0xffffUL)); /* mov wds:[0x3204], ax */
    KG_T(0x989c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x989f) if (SF==OF) goto L_98a7; /* jcc 0x98a7 */
    KG_T(0x98a1) WW(SB[3]+0x3204UL,0x1UL); /* mov wds:[0x3204], 0x1 */
 L_98a7:
    KG_T(0x98a7) t=RW(SB[3]+0x3204UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3204], 0x5 */
    KG_T(0x98ac) if ((ZF||(SF!=OF))) goto L_98b4; /* jcc 0x98b4 */
    KG_T(0x98ae) WW(SB[3]+0x3204UL,0x5UL); /* mov wds:[0x3204], 0x5 */
 L_98b4:
    KG_T(0x98b4) t=0x14UL; PUSH32(t); /* push 0x14 */
    KG_T(0x98b7) t=RD(SB[3]+0x11f4UL); PUSH32(t); /* push dds:[0x11f4] */
    KG_T(0x98bc) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x98be) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x98c1) POP32(t); R[0]=(t)&0xffffffffUL; /* pop eax */
    KG_T(0x98c3) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x98c5) MUL1(32,R[1]); /* mul ecx */
    KG_T(0x98c8) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x98ca) u=(R[2])^(R[2]); R[2]=(u)&0xffffffffUL; /* xor edx, edx */
    KG_T(0x98cd) if (!DIVU(32,R[1])) { IP=0x98cd; FAULT(IP,"divide error"); return 0; } /* div ecx */
    KG_T(0x98d0) WD(SB[3]+0x31f6UL,R[0]); /* mov dds:[0x31f6], eax */
    KG_T(0x98d4) R[0]=(RD(SB[3]+0x31f6UL))&0xffffffffUL; /* mov eax, dds:[0x31f6] */
    KG_T(0x98d8) WD(SB[3]+0x31faUL,R[0]); /* mov dds:[0x31fa], eax */
    KG_T(0x98dc) t=RW(SB[3]+0x11f2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x11f2], 0x0 */
    KG_T(0x98e1) if (!ZF) goto L_98e9; /* jcc 0x98e9 */
    KG_T(0x98e3) WW(SB[3]+0x3200UL,0x0UL); /* mov wds:[0x3200], 0x0 */
 L_98e9:
    KG_T(0x98e9) WW(SB[3]+0x11f2UL,0x1UL); /* mov wds:[0x11f2], 0x1 */
    KG_T(0x98ef) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x98f1) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x98f2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x98f4:
    KG_T(0x98f4) WD(SB[3]+0x31faUL,0x0UL); /* mov dds:[0x31fa], 0x0 */
    goto L_98fd;
  case 0x98f9:
    KG_T(0x98f9) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t+v)&0xffUL; WB(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add bds:[bx+si], al */
    KG_T(0x98fb) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add bds:[bx+si], al */
 L_98fd:
    KG_T(0x98fd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x98fe:
    KG_T(0x98fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x11f2UL))&0xffffUL); /* mov ax, wds:[0x11f2] */
    KG_T(0x9901) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9902:
    KG_T(0x9902) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-22)&0xffffUL); /* enter 0x16, 0x0 */
    KG_T(0x9906) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9909) R[0]=(RD(SB[0]+((R[3])&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx] */
    KG_T(0x990d) WD(SB[2]+((R[5]+0xffeaUL)&0xffffUL),R[0]); /* mov dss:[bp+0xffea], eax */
    KG_T(0x9911) goto L_9a1f; /* jmp 0x9a1f */
 L_9914:
    KG_T(0x9914) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9917) MUL1(16,RW(SB[3]+0x3200UL)); /* mul wds:[0x3200] */
    KG_T(0x991b) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0x991d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x991f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x9922) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x9927) t=0x100UL; PUSH32(t); /* push 0x100 */
    KG_T(0x992d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9930) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9931) POP32(t); R[0]=(t)&0xffffffffUL; /* pop eax */
    KG_T(0x9933) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x9935) R[2]=(R[0]&0x80000000UL)?0xffffffffUL:0UL; /* cdq  */
    KG_T(0x9937) if (!DIVS(32,R[1])) { IP=0x9937; FAULT(IP,"divide error"); return 0; } /* idiv ecx */
    KG_T(0x993a) R[0]=(R[2])&0xffffffffUL; /* mov eax, edx */
    KG_T(0x993d) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x9941) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x9944) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x9946) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x9948) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xff0] */
    KG_T(0x994c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x994f) R[0]=(RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfffc] */
    KG_T(0x9953) t=R[0]; w=(0x8UL&0x1fUL); u=SHL32(t,w); R[0]=(u)&0xffffffffUL;  /* shl eax, 0x8 */
    KG_T(0x9957) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x995a) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x995e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x9960) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9963) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x9965) MUL1(16,RW(SB[3]+0x3200UL)); /* mul wds:[0x3200] */
    KG_T(0x9969) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x996b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x996d) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0x996f) t=0x100UL; PUSH32(t); /* push 0x100 */
    KG_T(0x9975) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9976) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9977) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x997a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x997c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xff2] */
    KG_T(0x9980) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x9983) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9985) t=(R[0]&0xffffUL); v=RW(SB[3]+((R[3]+0xff0UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[bx+0xff0] */
    KG_T(0x9989) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x998a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x998b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x998c) POP32(t); R[0]=(t)&0xffffffffUL; /* pop eax */
    KG_T(0x998e) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x9990) IMUL1(32,R[1]); /* imul ecx */
    KG_T(0x9993) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x9995) R[2]=(R[0]&0x80000000UL)?0xffffffffUL:0UL; /* cdq  */
    KG_T(0x9997) if (!DIVS(32,R[1])) { IP=0x9997; FAULT(IP,"divide error"); return 0; } /* idiv ecx */
    KG_T(0x999a) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x999d) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x99a1) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], ax */
    KG_T(0x99a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x99a7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x99aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x99ad) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x99ae) if (!DIVS(16,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))) { IP=0x99ae; FAULT(IP,"divide error"); return 0; } /* idiv wss:[bp+0xfff4] */
    KG_T(0x99b1) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], ax */
    KG_T(0x99b4) u=(RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* inc wss:[bp+0xfff2] */
 L_99b7:
    KG_T(0x99b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3204UL))&0xffffUL); /* mov ax, wds:[0x3204] */
    KG_T(0x99ba) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0x99bd) if ((ZF||(SF!=OF))) goto L_9914; /* jcc 0x9914 */
    KG_T(0x99c1) t=RD(SB[3]+0x31faUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31fa], 0x0 */
    KG_T(0x99c7) if ((!ZF&&(SF==OF))) goto L_99f2; /* jcc 0x99f2 */
    KG_T(0x99c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3200UL))&0xffffUL); /* mov ax, wds:[0x3200] */
    KG_T(0x99cc) t=RW(SB[3]+0x3202UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x3202], ax */
    KG_T(0x99d0) if (CF) goto L_99f2; /* jcc 0x99f2 */
    KG_T(0x99d2) WW(SB[3]+0x11f2UL,0x0UL); /* mov wds:[0x11f2], 0x0 */
 L_99d8:
    KG_T(0x99d8) R[0]=(RD(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xffea] */
    KG_T(0x99dc) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x99df) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x99e3) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0x99e6) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x0 */
    KG_T(0x99ea) if (!ZF) goto L_9a34; /* jcc 0x9a34 */
    KG_T(0x99ec) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x99ef) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x99f0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_99f2:
    KG_T(0x99f2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x99f5) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xffeaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xffea] */
    KG_T(0x99f8) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),u); /* add wss:[bp+0xffea], 0x2 */
    KG_T(0x99fc) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x99ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3200UL))&0xffffUL); /* mov ax, wds:[0x3200] */
    KG_T(0x9a02) WW(SB[3]+0x3202UL,(R[0]&0xffffUL)); /* mov wds:[0x3202], ax */
    KG_T(0x9a05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x31feUL))&0xffffUL); /* mov ax, wds:[0x31fe] */
    KG_T(0x9a08) t=RW(SB[3]+0x3200UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3200UL,u); /* add wds:[0x3200], ax */
    KG_T(0x9a0c) t=RD(SB[3]+0x31faUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; /* cmp dds:[0x31fa], 0x0 */
    KG_T(0x9a12) if ((ZF||(SF!=OF))) goto L_9a19; /* jcc 0x9a19 */
    KG_T(0x9a14) u=(RD(SB[3]+0x31faUL)-1)&0xffffffffUL; WD(SB[3]+0x31faUL,u); /* dec dds:[0x31fa] */
 L_9a19:
    KG_T(0x9a19) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0x9a1c) u=(RW(SB[0]+((R[3])&0xffffUL))-1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* dec wes:[bx] */
 L_9a1f:
    KG_T(0x9a1f) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0x9a22) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wes:[bx], 0x0 */
    KG_T(0x9a26) if (ZF) goto L_99d8; /* jcc 0x99d8 */
    KG_T(0x9a28) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x9a2d) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff2], 0x1 */
    KG_T(0x9a32) goto L_99b7; /* jmp 0x99b7 */
 L_9a34:
    KG_T(0x9a34) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9a36) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x9a37) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a8c:
    KG_T(0x9a8c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x9a8e) ; /* nop  */
    KG_T(0x9a8f) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9a90) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9a91) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9a93) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9a94) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x9a96) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9a97) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9a98) WW(SB[3]+0x11faUL,(R[7]&0xffffUL)); /* mov wds:[0x11fa], di */
    KG_T(0x9a9c) WW(SB[3]+0x11fcUL,(unsigned long)SR[3]); /* mov wds:[0x11fc], ds */
    KG_T(0x9aa0) WW(SB[3]+0x11feUL,(R[1]&0xffffUL)); /* mov wds:[0x11fe], cx */
    KG_T(0x9aa4) WW(SB[3]+0x1200UL,(R[3]&0xffffUL)); /* mov wds:[0x1200], bx */
    KG_T(0x9aa8) WW(SB[3]+0x1202UL,(R[6]&0xffffUL)); /* mov wds:[0x1202], si */
    KG_T(0x9aac) if ((R[1]&0xffffUL)==0) goto L_9abc; /* jcxz 0x9abc */
    KG_T(0x9aae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9aaf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9ab1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ab2) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x9ab3) PUSH16(SR[1]); PUSH16(0x9ab8UL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0x9ab8:
    KG_T(0x9ab8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9aba) if (ZF) goto L_9b25; /* jcc 0x9b25 */
 L_9abc:
    KG_T(0x9abc) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x9abf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ac0) PUSH16(SR[1]); PUSH16(0x9ac5UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0x9ac5:
    KG_T(0x9ac5) PUSH16(SR[1]); PUSH16(0x9acaUL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0x9aca:
    KG_T(0x9aca) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0x9acc) WW(SB[3]+0x1224UL,(R[0]&0xffffUL)); /* mov wds:[0x1224], ax */
    KG_T(0x9acf) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0x9ad1) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0x9ad8) if (ZF) goto L_9ae1; /* jcc 0x9ae1 */
    KG_T(0x9ada) PUSH16(SR[1]); PUSH16(0x9adfUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x9adf:
    KG_T(0x9adf) goto L_9ae3; /* jmp 0x9ae3 */
 L_9ae1:
    KG_T(0x9ae1) IP=0x9ae3; INTR(0x21); return 1; /* int 0x21 */
  case 0x9ae3: L_9ae3:
    KG_T(0x9ae3) WW(SB[3]+0x1228UL,(R[0]&0xffffUL)); /* mov wds:[0x1228], ax */
    KG_T(0x9ae6) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0x9ae8) WW(SB[3]+0x1226UL,(R[0]&0xffffUL)); /* mov wds:[0x1226], ax */
    KG_T(0x9aeb) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0x9af2) if (!ZF) goto L_9af9; /* jcc 0x9af9 */
    KG_T(0x9af4) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x9af6) WB(SB[3]+0x122bUL,(R[0]&0xffUL)); /* mov bds:[0x122b], al */
 L_9af9:
    KG_T(0x9af9) ; /* nop  */
    KG_T(0x9afa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9afb) PUSH16(0x9afeUL); { IP=0xa374; return 1; } /* call 0xa374 */
  case 0x9afe:
    KG_T(0x9afe) ; /* nop  */
    KG_T(0x9aff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b00) PUSH16(0x9b03UL); { IP=0xa47c; return 1; } /* call 0xa47c */
  case 0x9b03:
    KG_T(0x9b03) u=(RB(SB[3]+0x1204UL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x1204UL,u); /* inc bds:[0x1204] */
    KG_T(0x9b07) t=RW(SB[3]+0x124cUL); PUSH16(t); /* push wds:[0x124c] */
    KG_T(0x9b0b) t=RW(SB[3]+0x124aUL); PUSH16(t); /* push wds:[0x124a] */
    KG_T(0x9b0f) t=RW(SB[3]+0x1248UL); PUSH16(t); /* push wds:[0x1248] */
    KG_T(0x9b13) t=RW(SB[3]+0x1246UL); PUSH16(t); /* push wds:[0x1246] */
    KG_T(0x9b17) t=RW(SB[3]+0x1244UL); PUSH16(t); /* push wds:[0x1244] */
    KG_T(0x9b1b) ; /* nop  */
    KG_T(0x9b1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b1d) PUSH16(0x9b20UL); { IP=0xa348; return 1; } /* call 0xa348 */
  case 0x9b20:
    KG_T(0x9b20) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9b23) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9b24) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_9b25:
    KG_T(0x9b25) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x9b28) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9b2a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9b2b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9b2c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9b2d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9b46:
    KG_T(0x9b46) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9b47) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b48) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b4a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9b4b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9b4e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9b4f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b50) WB(SB[3]+0x3210UL,0x42UL); /* mov bds:[0x3210], 0x42 */
    KG_T(0x9b55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9b58) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x9b5b) WW(SB[3]+0x320cUL,(R[0]&0xffffUL)); /* mov wds:[0x320c], ax */
    KG_T(0x9b5e) WW(SB[3]+0x320eUL,(R[2]&0xffffUL)); /* mov wds:[0x320e], dx */
    KG_T(0x9b62) R[6]=(R[6]&0xffff0000UL)|((0x3206UL)&0xffffUL); /* mov si, 0x3206 */
    KG_T(0x9b65) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x9b67) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x2], dx */
    KG_T(0x9b6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9b6d) WW(SB[3]+0x320aUL,(R[0]&0xffffUL)); /* mov wds:[0x320a], ax */
    KG_T(0x9b70) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x10] */
    KG_T(0x9b73) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9b74) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b75) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x9b78) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9b7b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9b7c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b7d) ; /* nop  */
    KG_T(0x9b7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b7f) PUSH16(0x9b82UL); { IP=0xa524; return 1; } /* call 0xa524 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9b82:
    KG_T(0x9b82) t=(R[4]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xc */
    KG_T(0x9b85) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9b87) u=(RW(SB[3]+0x320aUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; WW(SB[3]+0x320aUL,u); /* dec wds:[0x320a] */
    KG_T(0x9b8b) if (SF) goto L_9b9c; /* jcc 0x9b9c */
    KG_T(0x9b8d) t=RW(SB[3]+0x3206UL); v=RW(SB[3]+((0x3206UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3206] */
    KG_T(0x9b91) u=(RW(SB[3]+0x3206UL)+1)&0xffffUL; WW(SB[3]+0x3206UL,u); /* inc wds:[0x3206] */
    KG_T(0x9b95) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x9b99) goto L_9ba9; /* jmp 0x9ba9 */
 L_9b9c:
    KG_T(0x9b9c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9b9d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b9e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9ba0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ba1) ; /* nop  */
    KG_T(0x9ba2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ba3) PUSH16(0x9ba6UL); { IP=0xaa1a; return 1; } /* call 0xaa1a */
  case 0x9ba6:
    KG_T(0x9ba6) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
 L_9ba9:
    KG_T(0x9ba9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9bab) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9bac) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9bad) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x9bb0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9bb1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9bb2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9bb3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9bb4:
    KG_T(0x9bb4) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9bb5) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9bb6) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9bb8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9bb9) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x9bbc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9bbd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9bbe) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0x9bc1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9bc4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9bc6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x9bc8) u=(RB(SB[3]+((R[3]+0xaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xa], 0x40 */
    KG_T(0x9bcc) if (ZF) goto L_9bd6; /* jcc 0x9bd6 */
    KG_T(0x9bce) WB(SB[3]+((R[3]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[bx+0xa], 0x0 */
    KG_T(0x9bd2) goto L_9c7c; /* jmp 0x9c7c */
 L_9bd6:
    KG_T(0x9bd6) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x83UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0xa], 0x83 */
    KG_T(0x9bda) if (!ZF) goto L_9bdf; /* jcc 0x9bdf */
    KG_T(0x9bdc) goto L_9c78; /* jmp 0x9c78 */
 L_9bdf:
    KG_T(0x9bdf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9be0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9be1) PUSH16(0x9be4UL); { IP=0xad2e; return 1; } /* call 0xad2e */
  case 0x9be4:
    KG_T(0x9be4) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x9be7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9be9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
  case 0x9beb:
    KG_T(0x9beb) t=(R[3]&0xffffUL); v=0x1424UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x1424 */
    KG_T(0x9bef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x1518UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x1518] */
    KG_T(0x9bf3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x9bf6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9bf7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9bf8) PUSH16(0x9bfbUL); { IP=0xab5a; return 1; } /* call 0xab5a */
  case 0x9bfb:
    KG_T(0x9bfb) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x9bfe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xbUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xb] */
    KG_T(0x9c01) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9c03) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c04) ; /* nop  */
    KG_T(0x9c05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c06) PUSH16(0x9c09UL); { IP=0xae82; return 1; } /* call 0xae82 */
  case 0x9c09:
    KG_T(0x9c09) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x9c0c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9c0e) if (SF!=OF) goto L_9c75; /* jcc 0x9c75 */
    KG_T(0x9c10) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x9c14) if (ZF) goto L_9c78; /* jcc 0x9c78 */
    KG_T(0x9c16) R[0]=(R[0]&0xffff0000UL)|((0x120eUL)&0xffffUL); /* mov ax, 0x120e */
    KG_T(0x9c19) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9c1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c1b) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfff2] */
    KG_T(0x9c1e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9c1f) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x9c20) ; /* nop  */
    KG_T(0x9c21) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c22) PUSH16(0x9c25UL); goto L_9ce2; /* call 0x9ce2 */
  case 0x9c25:
    KG_T(0x9c25) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x9c28) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0x9c2b) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x9c2e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff0], ss */
    KG_T(0x9c31) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff2], 0x5c */
    KG_T(0x9c35) if (ZF) goto L_9c4c; /* jcc 0x9c4c */
    KG_T(0x9c37) R[0]=(R[0]&0xffff0000UL)|((0x1210UL)&0xffffUL); /* mov ax, 0x1210 */
    KG_T(0x9c3a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9c3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c3c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9c3f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9c40) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c41) ; /* nop  */
    KG_T(0x9c42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c43) PUSH16(0x9c46UL); { IP=0xaeba; return 1; } /* call 0xaeba */
  case 0x9c46:
    KG_T(0x9c46) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x9c49) goto L_9c4f; /* jmp 0x9c4f */
 L_9c4c:
    KG_T(0x9c4c) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
 L_9c4f:
    KG_T(0x9c4f) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x9c52) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c53) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x9c56) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x9c59) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9c5c) ; /* nop  */
    KG_T(0x9c5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c5e) PUSH16(0x9c61UL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x9c61:
    KG_T(0x9c61) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x9c64) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9c67) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9c68) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c69) ; /* nop  */
    KG_T(0x9c6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c6b) PUSH16(0x9c6eUL); { IP=0xafe8; return 1; } /* call 0xafe8 */
  case 0x9c6e:
    KG_T(0x9c6e) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x9c71) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9c73) if (ZF) goto L_9c78; /* jcc 0x9c78 */
 L_9c75:
    KG_T(0x9c75) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
 L_9c78:
    KG_T(0x9c78) WB(SB[3]+((R[6]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[si+0xa], 0x0 */
 L_9c7c:
    KG_T(0x9c7c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9c7e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9c7f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9c80) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x9c83) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9c84) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9c85) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9c86) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9c88: L_9c88:
    KG_T(0x9c88) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9c89) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9c8a) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9c8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9c8d) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9c90) ; /* nop  */
    KG_T(0x9c91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c92) PUSH16(0x9c95UL); { IP=0xae2e; return 1; } /* call 0xae2e */
  case 0x9c95:
    KG_T(0x9c95) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9c98) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9c9a) if (!ZF) goto L_9ca2; /* jcc 0x9ca2 */
    KG_T(0x9c9c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9c9e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x9c9f) goto L_9cba; /* jmp 0x9cba */
 L_9ca2:
    KG_T(0x9ca2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9ca5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ca6) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x9ca9) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9cac) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9caf) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9cb2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9cb5) ; /* nop  */
    KG_T(0x9cb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cb7) PUSH16(0x9cbaUL); { IP=0xab92; return 1; } /* call 0xab92 */
  case 0x9cba: L_9cba:
    KG_T(0x9cba) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x9cbd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9cbe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9cbf) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9cc0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9cc2:
    KG_T(0x9cc2) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9cc3) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9cc4) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9cc6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9cc7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9cc9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cca) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9ccd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9cd0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9cd3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9cd6) ; /* nop  */
    KG_T(0x9cd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cd8) PUSH16(0x9cdbUL); goto L_9c88; /* call 0x9c88 */
  case 0x9cdb:
    KG_T(0x9cdb) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x9cde) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9cdf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ce0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9ce1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9ce2: L_9ce2:
    KG_T(0x9ce2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ce3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9ce5) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x9ce7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9ce9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9cea) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x9ced) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x9cef) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x9cf1) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9cf3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9cf5) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9cf8) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9cfa) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x9cfc) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9cff) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9d01) if (ZF) goto L_9d07; /* jcc 0x9d07 */
    KG_T(0x9d03) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9d04) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x9d05) goto L_9d0d; /* jmp 0x9d0d */
 L_9d07:
    KG_T(0x9d07) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x9d09) if (ZF) goto L_9d0d; /* jcc 0x9d0d */
    KG_T(0x9d0b) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x9d0c) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_9d0d:
    KG_T(0x9d0d) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x9d0f) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x9d11) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x9d13) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x9d15) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9d17) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x9d19) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9d1a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9d1c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d1d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9d1e:
    KG_T(0x9d1e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d1f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d21) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x9d23) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9d26) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9d28) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9d2b) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9d2d) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x9d2f) if (!ZF) goto L_9d32; /* jcc 0x9d32 */
    KG_T(0x9d31) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_9d32:
    KG_T(0x9d32) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0x9d33) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x9d35) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d36) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d38:
    KG_T(0x9d38) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d39) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d3b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9d3c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d3d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9d3e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9d41) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x9d43) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9d45) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9d48) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9d4a) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x9d4b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9d4d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9d4e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x9d51) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x9d53) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x9d56) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9d58) if (!ZF) goto L_9d5b; /* jcc 0x9d5b */
    KG_T(0x9d5a) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_9d5b:
    KG_T(0x9d5b) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xe] */
    KG_T(0x9d5e) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x9d60) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x9d62) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9d63) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9d64) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x9d65) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x9d67) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x9d68) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0x9d69) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9d6b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9d6c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d6d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9d6e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d6f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d70:
    KG_T(0x9d70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d73) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9d74) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d75) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9d76) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9d79) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x9d7c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9d7e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x9d81) if ((R[1]&0xffffUL)==0) goto L_9d8f; /* jcxz 0x9d8f */
 L_9d83:
    KG_T(0x9d83) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0x9d84) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d86) if (ZF) goto L_9d8b; /* jcc 0x9d8b */
    KG_T(0x9d88) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x9d89) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_9d83; /* loop 0x9d83 */
 L_9d8b:
    KG_T(0x9d8b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9d8d) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_9d8f:
    KG_T(0x9d8f) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x9d91) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9d93) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9d94) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d95) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9d96) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d98) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d9a:
    KG_T(0x9d9a) { IP=0xaf0e; return 1; } /* jmp 0xaf0e */
  case 0x9d9e:
    KG_T(0x9d9e) { IP=0xaf0e; return 1; } /* jmp 0xaf0e */
  case 0x9da2:
    KG_T(0x9da2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9da3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9da5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9da6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9da7) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x9da9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x9dac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9daf) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x9db1) t=(R[1]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0xa */
    KG_T(0x9db4) if (!ZF) goto L_9db7; /* jcc 0x9db7 */
    KG_T(0x9db6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9db7:
    KG_T(0x9db7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9db8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0x8] */
    KG_T(0x9dbb) { IP=0xaf91; return 1; } /* jmp 0xaf91 */
  case 0x9dbe:
    KG_T(0x9dbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9dbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dc1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9dc2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9dc3) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x9dc5) { IP=0xaf84; return 1; } /* jmp 0xaf84 */
  case 0x9dda:
    KG_T(0x9dda) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9ddb) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ddc) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dde) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ddf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x9de2) u=(RB(SB[3]+((R[3]+0x12d3UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x12d3], 0x1 */
    KG_T(0x9de7) if (ZF) goto L_9dee; /* jcc 0x9dee */
    KG_T(0x9de9) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x20UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x20] */
    KG_T(0x9dec) goto L_9df0; /* jmp 0x9df0 */
 L_9dee:
    KG_T(0x9dee) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_9df0:
    KG_T(0x9df0) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x9df3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9df4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9df5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9df6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9df8:
    KG_T(0x9df8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x9dfa) ; /* nop  */
    KG_T(0x9dfb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x9dfc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9dfd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e00) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x9e02) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e03) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e04) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x9e07) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0xcdUL); /* mov bss:[bp+0xfff6], 0xcd */
    KG_T(0x9e0b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9e0e) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x9e11) t=(R[0]&0xffUL); v=0x25UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x25 */
    KG_T(0x9e13) if (ZF) goto L_9e1f; /* jcc 0x9e1f */
    KG_T(0x9e15) t=(R[0]&0xffUL); v=0x26UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x26 */
    KG_T(0x9e17) if (ZF) goto L_9e1f; /* jcc 0x9e1f */
    KG_T(0x9e19) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0xcbUL); /* mov bss:[bp+0xfff8], 0xcb */
    KG_T(0x9e1d) goto L_9e2b; /* jmp 0x9e2b */
 L_9e1f:
    KG_T(0x9e1f) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0xcbUL); /* mov bss:[bp+0xfffa], 0xcb */
    KG_T(0x9e23) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x44UL); /* mov bss:[bp+0xfff9], 0x44 */
    KG_T(0x9e27) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x44UL); /* mov bss:[bp+0xfff8], 0x44 */
 L_9e2b:
    KG_T(0x9e2b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e2c) PUSH16(SR[1]); PUSH16(0x9e31UL); FARJMP(0x0080,0x0074); return 0; /* lcall 80:74 */
  case 0x9e31:
    KG_T(0x9e31) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9e34) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9e37) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9e3a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e3b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0x8] */
    KG_T(0x9e3e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0x9e40) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[di+0x2] */
    KG_T(0x9e43) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[di+0x4] */
    KG_T(0x9e46) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[di+0x6] */
    KG_T(0x9e49) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[7]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[di+0x8] */
    KG_T(0x9e4c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+((R[7]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wds:[di+0xa] */
    KG_T(0x9e4f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9e50) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e51) CF=0; /* clc  */
    KG_T(0x9e52) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x9e55UL); FARJMP(v,t); return 0; /* lcall_ind dss:[bp+0xfff2] */
  case 0x9e55:
    KG_T(0x9e55) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9e56) DF=0; /* cld  */
    KG_T(0x9e57) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e58) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e59) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xcUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0xc] */
    KG_T(0x9e5c) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x9e5e) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wds:[di+0x2], bx */
    KG_T(0x9e61) WW(SB[3]+((R[7]+0x4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[di+0x4], cx */
    KG_T(0x9e64) WW(SB[3]+((R[7]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[di+0x6], dx */
    KG_T(0x9e67) WW(SB[3]+((R[7]+0x8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di+0x8], si */
    KG_T(0x9e6a) POP16(t); WW(SB[3]+((R[7]+0xaUL)&0xffffUL),t); /* pop wds:[di+0xa] */
    KG_T(0x9e6d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e6e) R[0]=(R[0]&0xffff00ffUL)|((GETFLAGS()&0xffUL)<<8); /* lahf  */
    KG_T(0x9e6f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e70) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x9e73) PUSH16(SR[1]); PUSH16(0x9e78UL); FARJMP(0x0080,0x0094); return 0; /* lcall 80:94 */
  case 0x9e78:
    KG_T(0x9e78) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x9e79) SETFLAGS8((R[0]>>8)&0xff); /* sahf  */
    KG_T(0x9e7a) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x9e7b) if (CF) goto L_9e81; /* jcc 0x9e81 */
    KG_T(0x9e7d) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x9e7f) goto L_9e90; /* jmp 0x9e90 */
 L_9e81:
    KG_T(0x9e81) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x9e82) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x9e83) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e84) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x9e86) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e87) PUSH16(0x9e8aUL); { IP=0xab2d; return 1; } /* call 0xab2d */
  case 0x9e8a:
    KG_T(0x9e8a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9e8b) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x9e8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
 L_9e90:
    KG_T(0x9e90) WW(SB[3]+((R[7]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di+0xc], si */
    KG_T(0x9e93) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9e94) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9e97) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9e98) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9e99) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x9e9c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e9e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9e9f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ea0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x9ea1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9ea2:
    KG_T(0x9ea2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ea3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9ea5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9ea6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9ea9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9eab) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9eae) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9eb0) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x9eb2) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x9eb3) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+0xaUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+0xa] */
    KG_T(0x9eb6) if (!ZF) { IP=0x9ec0; return 1; } /* jcc 0x9ec0 */
    KG_T(0x9eb8) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di] */
    KG_T(0x9ebb) if (!ZF) { IP=0x9ecb; return 1; } /* jcc 0x9ecb */
    KG_T(0x9ebd) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x9ebe) { IP=0x9ecb; return 1; } /* jmp 0x9ecb */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9ec0:
    KG_T(0x9ec0) DF=1; /* std  */
    KG_T(0x9ec1) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9ec3) if (ZF) goto L_9ecb; /* jcc 0x9ecb */
    KG_T(0x9ec5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9ec7) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x9ec9) goto L_9ed0; /* jmp 0x9ed0 */
  case 0x9ecb: L_9ecb:
    KG_T(0x9ecb) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x9ece) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
 L_9ed0:
    KG_T(0x9ed0) DF=0; /* cld  */
    KG_T(0x9ed1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9ed2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9ed4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ed5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9ed6:
    KG_T(0x9ed6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9ed7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9ed9) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x9edb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x9ede) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x9ee0) goto L_9eed; /* jmp 0x9eed */
 L_9ee2:
    KG_T(0x9ee2) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0x9ee4) t=(R[0]&0xffUL); v=0x1aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1a */
    KG_T(0x9ee6) if (!CF) goto L_9eec; /* jcc 0x9eec */
    KG_T(0x9ee8) t=(R[0]&0xffUL); v=0x41UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x41 */
    KG_T(0x9eea) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
 L_9eec:
    KG_T(0x9eec) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
 L_9eed:
    KG_T(0x9eed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x9eef) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9ef1) if (!ZF) goto L_9ee2; /* jcc 0x9ee2 */
    KG_T(0x9ef3) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0x9ef4) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x9ef6) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x9ef8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9ef9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9efa:
    KG_T(0x9efa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9efb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9efd) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9f00) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9f01) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9f02) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9f03) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x9f06) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9f07) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9f08) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9f0a) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9f0d) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9f0f) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x9f11) if (!ZF) goto L_9f14; /* jcc 0x9f14 */
    KG_T(0x9f13) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_9f14:
    KG_T(0x9f14) if ((R[1]&0xffffUL)==0) goto L_9f54; /* jcxz 0x9f54 */
    KG_T(0x9f16) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x9f17) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x9f1a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9f1d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9f1f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9f21) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x9f24) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9f26) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x9f28) if (!ZF) goto L_9f2b; /* jcc 0x9f2b */
    KG_T(0x9f2a) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_9f2b:
    KG_T(0x9f2b) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x9f2d) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wss:[bp+0xfffe] */
    KG_T(0x9f30) if ((CF||ZF)) goto L_9f5b; /* jcc 0x9f5b */
    KG_T(0x9f32) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
 L_9f34:
    KG_T(0x9f34) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x9f37) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0x9f38) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x9f3a) R[1]=(R[1]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov cx, dx */
    KG_T(0x9f3c) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x9f3e) if (!ZF) goto L_9f5b; /* jcc 0x9f5b */
    KG_T(0x9f40) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x9f42) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9f44) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x9f47) if ((R[1]&0xffffUL)==0) goto L_9f4d; /* jcxz 0x9f4d */
    KG_T(0x9f49) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x9f4b) if (!ZF) goto L_9f34; /* jcc 0x9f34 */
 L_9f4d:
    KG_T(0x9f4d) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0x9f50) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9f52) goto L_9f5e; /* jmp 0x9f5e */
 L_9f54:
    KG_T(0x9f54) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* les ax, dss:[bp+0x6] */
    KG_T(0x9f57) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9f59) goto L_9f5e; /* jmp 0x9f5e */
 L_9f5b:
    KG_T(0x9f5b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9f5d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9f5e:
    KG_T(0x9f5e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x9f5f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9f60) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9f61) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9f63) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9f64) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9f66:
    KG_T(0x9f66) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9f67) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9f69) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x9f6c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9f6d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9f6e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9f6f) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x9f71) if (!ZF) goto L_9f76; /* jcc 0x9f76 */
    KG_T(0x9f73) goto L_a025; /* jmp 0xa025 */
 L_9f76:
    KG_T(0x9f76) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x9f79) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x9f7c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9f7d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9f7e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9f7f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9f80) ; /* nop  */
    KG_T(0x9f81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f82) PUSH16(0x9f85UL); { IP=0xaf64; return 1; } /* call 0xaf64 */
  case 0x9f85:
    KG_T(0x9f85) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x9f88) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x9f8a) if (SF) goto L_9fe3; /* jcc 0x9fe3 */
    KG_T(0x9f8c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9f8e) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0x9f91) if (!CF) goto L_9fe3; /* jcc 0x9fe3 */
    KG_T(0x9f93) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x9f94) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x9f96) if (!CF) goto L_9f9f; /* jcc 0x9f9f */
    KG_T(0x9f98) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x9f9a) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0x9f9d) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_9f9f:
    KG_T(0x9f9f) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x9fa1) if (!CF) goto L_9faa; /* jcc 0x9faa */
    KG_T(0x9fa3) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x9fa5) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0x9fa8) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_9faa:
    KG_T(0x9faa) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_9fab:
    KG_T(0x9fab) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9fad) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9fae) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x9fb0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0x9fb2) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0x9fb4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x9fb6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x9fb8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0x9fba) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0x9fbc) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x9fbe) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9fbf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0x9fc0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9fc2) DF=1; /* std  */
    KG_T(0x9fc3) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x9fc5) DF=0; /* cld  */
    KG_T(0x9fc6) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0x9fc7) if ((R[1]&0xffffUL)==0) goto L_a025; /* jcxz 0xa025 */
    KG_T(0x9fc9) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x9fcc) if (!ZF) goto L_9fd5; /* jcc 0x9fd5 */
    KG_T(0x9fce) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x9fd0) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0x9fd3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_9fd5:
    KG_T(0x9fd5) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0x9fd8) if (!ZF) goto L_9fab; /* jcc 0x9fab */
    KG_T(0x9fda) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x9fdc) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0x9fdf) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9fe1) goto L_9fab; /* jmp 0x9fab */
 L_9fe3:
    KG_T(0x9fe3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9fe5) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9fe6) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x9fe8) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0x9fea) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0x9fec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0x9fee) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0x9ff0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x9ff2) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x9ff4) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0x9ff6) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0x9ff8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0x9ffa) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0x9ffc) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x9ffe) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9fff) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa000) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xa002) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa004) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa006) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa008) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa00a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa00b) if ((R[1]&0xffffUL)==0) goto L_a025; /* jcxz 0xa025 */
    KG_T(0xa00d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa00f) if (!ZF) goto L_a018; /* jcc 0xa018 */
    KG_T(0xa011) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa013) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa016) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_a018:
    KG_T(0xa018) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa01a) if (!ZF) goto L_9fe3; /* jcc 0x9fe3 */
    KG_T(0xa01c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xa01e) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa021) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa023) goto L_9fe3; /* jmp 0x9fe3 */
 L_a025:
    KG_T(0xa025) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa028) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa02b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa02c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa02d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa02e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa02f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa030:
    KG_T(0xa030) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa031) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa033) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xa036) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa037) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa038) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa039) if ((R[1]&0xffffUL)==0) { IP=0xa083; return 1; } /* jcxz 0xa083 */
    KG_T(0xa03b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xa03e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
 L_a041:
    KG_T(0xa041) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xa043) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa044) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xa046) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xa048) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xa04a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa04c) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xa04e) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xa050) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xa052) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xa054) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xa056) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa058) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xa05a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xa05c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa05d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa05e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xa060) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa062) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa064) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa066) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa068) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa069) if ((R[1]&0xffffUL)==0) { IP=0xa083; return 1; } /* jcxz 0xa083 */
    KG_T(0xa06b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa06d) if (!ZF) goto L_a076; /* jcc 0xa076 */
    KG_T(0xa06f) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa071) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa074) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_a076:
    KG_T(0xa076) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa078) if (!ZF) goto L_a041; /* jcc 0xa041 */
    KG_T(0xa07a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xa07c) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa07f) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa081) goto L_a041; /* jmp 0xa041 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa083:
    KG_T(0xa083) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa086) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa089) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa08a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa08b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa08c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa08d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa08e:
    KG_T(0xa08e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa08f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa091) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xa094) if ((R[1]&0xffffUL)==0) goto L_a0ce; /* jcxz 0xa0ce */
    KG_T(0xa096) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa097) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xa09a) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xa09c) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xa09e) if (ZF) goto L_a0ac; /* jcc 0xa0ac */
    KG_T(0xa0a0) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
    KG_T(0xa0a2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa0a4) u=((R[2]&0xffffUL))&((R[3]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, bx */
    KG_T(0xa0a6) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xa0a8) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0xa0aa) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
 L_a0ac:
    KG_T(0xa0ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa0af) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0xa0b1) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa0b3) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa0b5) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa0b7) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa0b9) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0xa0bb) if ((R[1]&0xffffUL)==0) goto L_a0cd; /* jcxz 0xa0cd */
    KG_T(0xa0bd) R[3]=(R[3]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov bx, es */
    KG_T(0xa0bf) t=(R[3]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x8 */
    KG_T(0xa0c3) LSEG(0,(R[3]&0xffffUL)); /* mov es, bx */
    KG_T(0xa0c5) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa0c7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa0c9) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa0cb) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_a0cd:
    KG_T(0xa0cd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_a0ce:
    KG_T(0xa0ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa0d1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa0d4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa0d5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa2a2:
    KG_T(0xa2a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa2a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa2a5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xa2a8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa2a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa2aa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa2ab) if ((R[1]&0xffffUL)==0) goto L_a2f5; /* jcxz 0xa2f5 */
    KG_T(0xa2ad) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xa2b0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
 L_a2b3:
    KG_T(0xa2b3) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xa2b5) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa2b6) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xa2b8) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xa2ba) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xa2bc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa2be) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xa2c0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xa2c2) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xa2c4) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xa2c6) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xa2c8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa2ca) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xa2cc) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xa2ce) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa2cf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa2d0) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xa2d2) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa2d4) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa2d6) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa2d8) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xa2da) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xa2db) if ((R[1]&0xffffUL)==0) goto L_a2f5; /* jcxz 0xa2f5 */
    KG_T(0xa2dd) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa2df) if (!ZF) goto L_a2e8; /* jcc 0xa2e8 */
    goto L_a2e1;
    KG_T(0xa2e0) POP16(t); LSEG(0,t); /* pop es */
 L_a2e1:
    KG_T(0xa2e1) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa2e3) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa2e6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_a2e8:
    KG_T(0xa2e8) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa2ea) if (!ZF) goto L_a2b3; /* jcc 0xa2b3 */
    KG_T(0xa2ec) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xa2ee) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xa2f1) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa2f3) goto L_a2b3; /* jmp 0xa2b3 */
 L_a2f5:
    KG_T(0xa2f5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa2f8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa2fb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa2fc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa2fd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa2fe) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa2ff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa300:
    KG_T(0xa300) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa301) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa303) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xa306) if ((R[1]&0xffffUL)==0) goto L_a340; /* jcxz 0xa340 */
    KG_T(0xa308) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa309) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xa30c) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xa30e) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xa310) if (ZF) goto L_a31e; /* jcc 0xa31e */
    KG_T(0xa312) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
    KG_T(0xa314) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xa316) u=((R[2]&0xffffUL))&((R[3]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, bx */
    KG_T(0xa318) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xa31a) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0xa31c) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
 L_a31e:
    KG_T(0xa31e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa321) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0xa323) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa325) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa327) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa329) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa32b) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0xa32d) if ((R[1]&0xffffUL)==0) goto L_a33f; /* jcxz 0xa33f */
    KG_T(0xa32f) R[3]=(R[3]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov bx, es */
    KG_T(0xa331) t=(R[3]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x8 */
    KG_T(0xa335) LSEG(0,(R[3]&0xffffUL)); /* mov es, bx */
    KG_T(0xa337) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xa339) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0xa33b) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xa33d) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_a33f:
    KG_T(0xa33f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_a340:
    KG_T(0xa340) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xa343) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xa346) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa347) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa348:
    KG_T(0xa348) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa34a) ; /* nop  */
    KG_T(0xa34b) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xa34c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa34d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa34f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa350) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xa352) t=RW(SB[3]+0x11faUL); PUSH16(t); /* push wds:[0x11fa] */
    KG_T(0xa356) t=RW(SB[3]+0x11fcUL); PUSH16(t); /* push wds:[0x11fc] */
    KG_T(0xa35a) t=RW(SB[3]+0x11feUL); PUSH16(t); /* push wds:[0x11fe] */
    KG_T(0xa35e) t=RW(SB[3]+0x1202UL); PUSH16(t); /* push wds:[0x1202] */
    KG_T(0xa362) t=RW(SB[3]+0x1200UL); PUSH16(t); /* push wds:[0x1200] */
    KG_T(0xa366) ; /* nop  */
    KG_T(0xa367) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa368) PUSH16(0xa36bUL); { IP=0x01de; return 1; } /* call 0x1de */
  case 0xa36b:
    KG_T(0xa36b) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xa36e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa370) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa371) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa372) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xa373) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa374:
    KG_T(0xa374) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa376) ; /* nop  */
    KG_T(0xa377) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xa378) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa379) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa37b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa37c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xa37e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x141aUL))&0xffffUL); /* mov cx, wds:[0x141a] */
    KG_T(0xa382) if ((R[1]&0xffffUL)==0) goto L_a398; /* jcxz 0xa398 */
    KG_T(0xa384) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xa386) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x141cUL))&0xffffUL); /* mov ax, wds:[0x141c] */
    KG_T(0xa389) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x141eUL))&0xffffUL); /* mov dx, wds:[0x141e] */
    KG_T(0xa38d) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xa38f) t=RW(SB[3]+0x1418UL); v=RW(SB[3]+((0x1418UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa393UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1418] */
  case 0xa393:
    KG_T(0xa393) if (!CF) goto L_a398; /* jcc 0xa398 */
    KG_T(0xa395) { IP=0xb368; return 1; } /* jmp 0xb368 */
 L_a398:
    KG_T(0xa398) R[6]=(R[6]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov si, 0x1424 */
    KG_T(0xa39b) R[7]=(R[7]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov di, 0x1424 */
    KG_T(0xa39e) PUSH16(0xa3a1UL); goto L_a444; /* call 0xa444 */
  case 0xa3a1:
    KG_T(0xa3a1) R[6]=(R[6]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov si, 0x1424 */
    KG_T(0xa3a4) R[7]=(R[7]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov di, 0x1424 */
    KG_T(0xa3a7) PUSH16(0xa3aaUL); goto L_a444; /* call 0xa444 */
  case 0xa3aa:
    KG_T(0xa3aa) R[6]=(R[6]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov si, 0x1424 */
    KG_T(0xa3ad) R[7]=(R[7]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov di, 0x1424 */
    KG_T(0xa3b0) PUSH16(0xa3b3UL); goto L_a444; /* call 0xa444 */
  case 0xa3b3:
    KG_T(0xa3b3) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xa3b6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa3b8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa3b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa3ba) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xa3bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa444: L_a444:
    KG_T(0xa444) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xa446) if (!CF) goto L_a456; /* jcc 0xa456 */
    KG_T(0xa448) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xa44b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xa44d) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xa450) if (ZF) goto L_a444; /* jcc 0xa444 */
    KG_T(0xa452) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa454UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xa454:
    KG_T(0xa454) goto L_a444; /* jmp 0xa444 */
 L_a456:
    KG_T(0xa456) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa458:
    KG_T(0xa458) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa45a) ; /* nop  */
    KG_T(0xa45b) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xa45c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa45d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa45f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa460) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xa462) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xa465) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa466) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa467) PUSH16(0xa46aUL); { IP=0xb045; return 1; } /* call 0xb045 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa46a:
    KG_T(0xa46a) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xa46d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa46e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa46f) PUSH16(0xa472UL); { IP=0xb045; return 1; } /* call 0xb045 */
  case 0xa472:
    KG_T(0xa472) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xa475) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa477) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa478) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa479) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xa47a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa47c:
    KG_T(0xa47c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa47e) ; /* nop  */
    KG_T(0xa47f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xa480) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa481) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa483) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa484) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xa486) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa489) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa48a) PUSH16(SR[1]); PUSH16(0xa48fUL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xa48f:
    KG_T(0xa48f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa491) if (ZF) goto L_a496; /* jcc 0xa496 */
    KG_T(0xa493) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_a496:
    KG_T(0xa496) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xa498) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xa49a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xa49d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xa4a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa4a2) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xa4a4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xa4a6) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xa4a9) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xa4ab) if (ZF) goto L_a4bb; /* jcc 0xa4bb */
    KG_T(0xa4ad) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xa4b3) if (ZF) goto L_a4bb; /* jcc 0xa4bb */
 L_a4b5:
    KG_T(0xa4b5) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xa4b7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa4b8) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xa4b9) if (!ZF) goto L_a4b5; /* jcc 0xa4b5 */
 L_a4bb:
    KG_T(0xa4bb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa4bd) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xa4be) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xa4c0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa4c1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xa4c3) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xa4c5) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xa4c7) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xa4ca) PUSH16(0xa4cdUL); { IP=0xb36e; return 1; } /* call 0xb36e */
  case 0xa4cd:
    KG_T(0xa4cd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa4ce) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa4cf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa4d1) PUSH16(0xa4d4UL); { IP=0xb36e; return 1; } /* call 0xb36e */
  case 0xa4d4:
    KG_T(0xa4d4) WW(SB[3]+0x124aUL,(R[0]&0xffffUL)); /* mov wds:[0x124a], ax */
    KG_T(0xa4d7) WW(SB[3]+0x124cUL,(R[2]&0xffffUL)); /* mov wds:[0x124c], dx */
    KG_T(0xa4db) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xa4de) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa4df) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa4e0) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xa4e2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa4e4) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xa4e6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa4e7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa4e8) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xa4e9) if ((R[1]&0xffffUL)==0) goto L_a501; /* jcxz 0xa501 */
 L_a4eb:
    KG_T(0xa4eb) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xa4ee) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xa4f0) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xa4f3) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xa4f6) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_a4f9:
    KG_T(0xa4f9) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xa4fa) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xa4fb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa4fd) if (!ZF) goto L_a4f9; /* jcc 0xa4f9 */
    KG_T(0xa4ff) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_a4eb; /* loop 0xa4eb */
 L_a501:
    KG_T(0xa501) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xa504) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xa506) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xa509) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa50a) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xa50d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa50f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa510) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa511) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xa512) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa524:
    KG_T(0xa524) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xa526) ; /* nop  */
    KG_T(0xa527) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xa528) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa529) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa52b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa52c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xa52e) R[0]=(R[0]&0xffff0000UL)|((0x214UL)&0xffffUL); /* mov ax, 0x214 */
    KG_T(0xa531) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa532) PUSH16(0xa535UL); { IP=0xb07c; return 1; } /* call 0xb07c */
  case 0xa535:
    KG_T(0xa535) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa536) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa537) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa539) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xa53c) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
  case 0xa53f: L_a53f:
    KG_T(0xa53f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xa] */
    KG_T(0xa542) v=RB(SB[0]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xa544) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xa], si */
    KG_T(0xa547) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0xa54a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa54c) if (ZF) goto L_a554; /* jcc 0xa554 */
    KG_T(0xa54e) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0xa552) if (SF==OF) goto L_a55a; /* jcc 0xa55a */
 L_a554:
    KG_T(0xa554) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa557) { IP=0xaa0f; return 1; } /* jmp 0xaa0f */
 L_a55a:
    KG_T(0xa55a) R[3]=(R[3]&0xffff0000UL)|((0x125aUL)&0xffffUL); /* mov bx, 0x125a */
    KG_T(0xa55d) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x20 */
    KG_T(0xa55f) t=(R[0]&0xffUL); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x58 */
    KG_T(0xa561) if ((!CF&&!ZF)) goto L_a568; /* jcc 0xa568 */
    KG_T(0xa563) R[0]=(R[0]&0xffffff00UL)|RB(SB[3]+((R[3]+(R[0]&0xff))&0xffffUL)); /* xlat  */
    KG_T(0xa564) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0xa566) goto L_a56a; /* jmp 0xa56a */
 L_a568:
    KG_T(0xa568) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
 L_a56a:
    KG_T(0xa56a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0xa56c) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shl al, cl */
    KG_T(0xa56e) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); u=(t+v)&0xffUL; CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, bss:[bp+0xfff9] */
    KG_T(0xa571) R[0]=(R[0]&0xffffff00UL)|RB(SB[3]+((R[3]+(R[0]&0xff))&0xffffUL)); /* xlat  */
    KG_T(0xa572) u=((R[1]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0xa574) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0xa576) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0xa579) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xa57a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa57c) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0xa57e) IP=(unsigned)RW(SB[1]+((R[3]+0xa514UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xa514] */
  case 0xa583:
    KG_T(0xa583) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffc] */
    KG_T(0xa586) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xa589) PUSH16(0xa58cUL); { IP=0xa9c2; return 1; } /* call 0xa9c2 */
  case 0xa58c:
    KG_T(0xa58c) goto L_a53f; /* jmp 0xa53f */
  case 0xa58e:
    KG_T(0xa58e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa590) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xa593) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xa596) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0xa599) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffa], 0x20 */
    KG_T(0xa59e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa59f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xa5a2) goto L_a53f; /* jmp 0xa53f */
  case 0xa5a4:
    KG_T(0xa5a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa5a7) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xa5a9) if (!ZF) goto L_a5b1; /* jcc 0xa5b1 */
    KG_T(0xa5ab) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x4UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x4 */
    KG_T(0xa5af) goto L_a53f; /* jmp 0xa53f */
 L_a5b1:
    KG_T(0xa5b1) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xa5b3) if (!ZF) goto L_a5bb; /* jcc 0xa5bb */
    KG_T(0xa5b5) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x1 */
    KG_T(0xa5b9) goto L_a53f; /* jmp 0xa53f */
 L_a5bb:
    KG_T(0xa5bb) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xa5bd) if (!ZF) goto L_a5c6; /* jcc 0xa5c6 */
    KG_T(0xa5bf) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x2UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x2 */
    KG_T(0xa5c3) goto L_a53f; /* jmp 0xa53f */
 L_a5c6:
    KG_T(0xa5c6) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x23 */
    KG_T(0xa5c8) if (!ZF) goto L_a5d1; /* jcc 0xa5d1 */
    KG_T(0xa5ca) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x80 */
    KG_T(0xa5ce) goto L_a53f; /* jmp 0xa53f */
 L_a5d1:
    KG_T(0xa5d1) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x8 */
    KG_T(0xa5d5) goto L_a53f; /* jmp 0xa53f */
  case 0xa5d8:
    KG_T(0xa5d8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfffc] */
    KG_T(0xa5db) t=(R[1]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, 0x2a */
    KG_T(0xa5de) if (!ZF) goto L_a5ef; /* jcc 0xa5ef */
    KG_T(0xa5e0) PUSH16(0xa5e3UL); { IP=0xa93f; return 1; } /* call 0xa93f */
  case 0xa5e3:
    KG_T(0xa5e3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa5e5) if (!SF) goto L_a5fe; /* jcc 0xa5fe */
    KG_T(0xa5e7) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xa5e9) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x4UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x4 */
    KG_T(0xa5ed) goto L_a5fe; /* jmp 0xa5fe */
 L_a5ef:
    KG_T(0xa5ef) t=(R[1]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, 0x30 */
    KG_T(0xa5f2) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xa5f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xa5f7) R[3]=(R[3]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov bx, 0xa */
    KG_T(0xa5fa) MUL1(16,(R[3]&0xffffUL)); /* mul bx */
    KG_T(0xa5fc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
 L_a5fe:
    KG_T(0xa5fe) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xa601) goto L_a53f; /* jmp 0xa53f */
  case 0xa604:
    KG_T(0xa604) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0xa609) goto L_a53f; /* jmp 0xa53f */
  case 0xa60c:
    KG_T(0xa60c) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfffc] */
    KG_T(0xa60f) t=(R[1]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, 0x2a */
    KG_T(0xa612) if (!ZF) goto L_a620; /* jcc 0xa620 */
    KG_T(0xa614) PUSH16(0xa617UL); { IP=0xa93f; return 1; } /* call 0xa93f */
  case 0xa617:
    KG_T(0xa617) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa619) if (!SF) goto L_a62f; /* jcc 0xa62f */
    KG_T(0xa61b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xa61e) goto L_a62f; /* jmp 0xa62f */
 L_a620:
    KG_T(0xa620) t=(R[1]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, 0x30 */
    KG_T(0xa623) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xa625) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xa628) R[3]=(R[3]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov bx, 0xa */
    KG_T(0xa62b) MUL1(16,(R[3]&0xffffUL)); /* mul bx */
    KG_T(0xa62d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
 L_a62f:
    KG_T(0xa62f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xa632) goto L_a53f; /* jmp 0xa53f */
  case 0xa635:
    KG_T(0xa635) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa638) t=(R[0]&0xffUL); v=0x6cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6c */
    KG_T(0xa63a) if (!ZF) goto L_a642; /* jcc 0xa642 */
    KG_T(0xa63c) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x10 */
    KG_T(0xa640) { IP=0xa664; return 1; } /* jmp 0xa664 */
 L_a642:
    KG_T(0xa642) t=(R[0]&0xffUL); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x46 */
    KG_T(0xa644) if (!ZF) { IP=0xa64c; return 1; } /* jcc 0xa64c */
    KG_T(0xa646) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x20 */
    KG_T(0xa64a) { IP=0xa664; return 1; } /* jmp 0xa664 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa64c:
    KG_T(0xa64c) t=(R[0]&0xffUL); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x4e */
    KG_T(0xa64e) if (!ZF) goto L_a656; /* jcc 0xa656 */
    KG_T(0xa650) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x10 */
    KG_T(0xa654) goto L_a664; /* jmp 0xa664 */
 L_a656:
    KG_T(0xa656) t=(R[0]&0xffUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x4c */
    KG_T(0xa658) if (!ZF) goto L_a660; /* jcc 0xa660 */
    KG_T(0xa65a) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x4UL); WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x4 */
    KG_T(0xa65e) goto L_a664; /* jmp 0xa664 */
 L_a660:
    KG_T(0xa660) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x8 */
  case 0xa664: L_a664:
    KG_T(0xa664) { IP=0xa53f; return 1; } /* jmp 0xa53f */
  case 0xa667:
    KG_T(0xa667) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa66a) t=(R[0]&0xffUL); v=0x64UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x64 */
    KG_T(0xa66c) if (!ZF) goto L_a671; /* jcc 0xa671 */
    KG_T(0xa66e) goto L_a805; /* jmp 0xa805 */
 L_a671:
    KG_T(0xa671) t=(R[0]&0xffUL); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x69 */
    KG_T(0xa673) if (!ZF) goto L_a678; /* jcc 0xa678 */
    KG_T(0xa675) goto L_a805; /* jmp 0xa805 */
 L_a678:
    KG_T(0xa678) t=(R[0]&0xffUL); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x75 */
    KG_T(0xa67a) if (!ZF) goto L_a67f; /* jcc 0xa67f */
    KG_T(0xa67c) goto L_a809; /* jmp 0xa809 */
 L_a67f:
    KG_T(0xa67f) t=(R[0]&0xffUL); v=0x58UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x58 */
    KG_T(0xa681) if (!ZF) goto L_a686; /* jcc 0xa686 */
    KG_T(0xa683) goto L_a80f; /* jmp 0xa80f */
 L_a686:
    KG_T(0xa686) t=(R[0]&0xffUL); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x78 */
    KG_T(0xa688) if (!ZF) goto L_a68d; /* jcc 0xa68d */
    KG_T(0xa68a) goto L_a815; /* jmp 0xa815 */
 L_a68d:
    KG_T(0xa68d) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6f */
    KG_T(0xa68f) if (!ZF) goto L_a694; /* jcc 0xa694 */
    KG_T(0xa691) goto L_a836; /* jmp 0xa836 */
 L_a694:
    KG_T(0xa694) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x63 */
    KG_T(0xa696) if (ZF) goto L_a6b2; /* jcc 0xa6b2 */
    KG_T(0xa698) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x73 */
    KG_T(0xa69a) if (ZF) goto L_a6c3; /* jcc 0xa6c3 */
    KG_T(0xa69c) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6e */
    KG_T(0xa69e) if (ZF) goto L_a6f1; /* jcc 0xa6f1 */
    KG_T(0xa6a0) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0xa6a2) if (ZF) goto L_a704; /* jcc 0xa704 */
    KG_T(0xa6a4) t=(R[0]&0xffUL); v=0x45UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x45 */
    KG_T(0xa6a6) if (ZF) goto L_a6af; /* jcc 0xa6af */
    KG_T(0xa6a8) t=(R[0]&0xffUL); v=0x47UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x47 */
    KG_T(0xa6aa) if (ZF) goto L_a6af; /* jcc 0xa6af */
    KG_T(0xa6ac) goto L_a76a; /* jmp 0xa76a */
 L_a6af:
    KG_T(0xa6af) goto L_a767; /* jmp 0xa767 */
 L_a6b2:
    KG_T(0xa6b2) PUSH16(0xa6b5UL); { IP=0xa93f; return 1; } /* call 0xa93f */
  case 0xa6b5:
    KG_T(0xa6b5) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdeaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfdea] */
    KG_T(0xa6b9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa6ba) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa6bb) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xa6bc) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xa6bd) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xa6c0) { IP=0xa8b4; return 1; } /* jmp 0xa8b4 */
 L_a6c3:
    KG_T(0xa6c3) PUSH16(0xa6c6UL); { IP=0xa956; return 1; } /* call 0xa956 */
  case 0xa6c6:
    KG_T(0xa6c6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa6c8) if (!ZF) goto L_a6dc; /* jcc 0xa6dc */
    KG_T(0xa6ca) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xa6cc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa6ce) if (!ZF) goto L_a6dc; /* jcc 0xa6dc */
    KG_T(0xa6d0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa6d1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa6d2) R[7]=(R[7]&0xffff0000UL)|((0x12b3UL)&0xffffUL); /* mov di, 0x12b3 */
    KG_T(0xa6d5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x12b9UL))&0xffffUL); /* mov cx, wds:[0x12b9] */
    KG_T(0xa6d9) { IP=0xa8b4; return 1; } /* jmp 0xa8b4 */
 L_a6dc:
    KG_T(0xa6dc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa6dd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0xa6e0) if ((R[1]&0xffffUL)==0) goto L_a6e9; /* jcxz 0xa6e9 */
    KG_T(0xa6e2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa6e4) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xa6e6) if (!ZF) goto L_a6e9; /* jcc 0xa6e9 */
    KG_T(0xa6e8) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_a6e9:
    KG_T(0xa6e9) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xa6ea) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0xa6ec) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg di, cx */
    KG_T(0xa6ee) { IP=0xa8b4; return 1; } /* jmp 0xa8b4 */
 L_a6f1:
    KG_T(0xa6f1) PUSH16(0xa6f4UL); { IP=0xa956; return 1; } /* call 0xa956 */
  case 0xa6f4:
    KG_T(0xa6f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa6f7) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xa6f8) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x10 */
    KG_T(0xa6fc) if (ZF) goto L_a701; /* jcc 0xa701 */
    KG_T(0xa6fe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa700) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
 L_a701:
    KG_T(0xa701) { IP=0xa53f; return 1; } /* jmp 0xa53f */
 L_a704:
    KG_T(0xa704) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x30UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x30 */
    KG_T(0xa708) if (!ZF) goto L_a70f; /* jcc 0xa70f */
    KG_T(0xa70a) PUSH16(0xa70dUL); { IP=0xa93f; return 1; } /* call 0xa93f */
  case 0xa70d:
    KG_T(0xa70d) goto L_a748; /* jmp 0xa748 */
 L_a70f:
    KG_T(0xa70f) PUSH16(0xa712UL); { IP=0xa948; return 1; } /* call 0xa948 */
  case 0xa712:
    KG_T(0xa712) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x18UL); ZF=(u)==0; /* test bss:[bp+0xfffb], 0x18 */
    KG_T(0xa716) if (!ZF) goto L_a748; /* jcc 0xa748 */
    KG_T(0xa718) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x7UL); /* mov bss:[bp+0xfffd], 0x7 */
    KG_T(0xa71c) R[1]=(R[1]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov cx, 0x10 */
    KG_T(0xa71f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa720) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa721) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa722) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xa724) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdf2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfdf2] */
    KG_T(0xa728) R[6]=(R[6]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov si, 0x4 */
    KG_T(0xa72b) PUSH16(0xa72eUL); { IP=0xa9de; return 1; } /* call 0xa9de */
  case 0xa72e:
    KG_T(0xa72e) R[1]=(R[1]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov cx, 0x10 */
    KG_T(0xa731) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdedUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfded] */
    KG_T(0xa735) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xa736) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xa738) R[6]=(R[6]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov si, 0x4 */
    KG_T(0xa73b) PUSH16(0xa73eUL); { IP=0xa9de; return 1; } /* call 0xa9de */
  case 0xa73e:
    KG_T(0xa73e) WB(SB[2]+((R[5]+0xfdeeUL)&0xffffUL),0x3aUL); /* mov bss:[bp+0xfdee], 0x3a */
    KG_T(0xa743) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xa746) goto L_a760; /* jmp 0xa760 */
 L_a748:
    KG_T(0xa748) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x7UL); /* mov bss:[bp+0xfffd], 0x7 */
    KG_T(0xa74c) R[1]=(R[1]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov cx, 0x10 */
    KG_T(0xa74f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa750) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa751) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xa753) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdedUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfded] */
    KG_T(0xa757) R[6]=(R[6]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov si, 0x4 */
    KG_T(0xa75a) PUSH16(0xa75dUL); { IP=0xa9de; return 1; } /* call 0xa9de */
  case 0xa75d:
    KG_T(0xa75d) R[1]=(R[1]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov cx, 0x4 */
 L_a760:
    KG_T(0xa760) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdeaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfdea] */
    KG_T(0xa764) { IP=0xa8b4; return 1; } /* jmp 0xa8b4 */
 L_a767:
    KG_T(0xa767) u=(RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),u); /* inc wss:[bp+0xffec] */
 L_a76a:
    KG_T(0xa76a) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
    KG_T(0xa76e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa771) u=((R[0]&0xffUL))|(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x20 */
    KG_T(0xa773) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xa774) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa776) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0xa77a) if ((!ZF&&(SF==OF))) goto L_a78f; /* jcc 0xa78f */
    KG_T(0xa77c) if (ZF) goto L_a785; /* jcc 0xa785 */
    KG_T(0xa77e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x6UL); /* mov wss:[bp+0xfff2], 0x6 */
    KG_T(0xa783) goto L_a78f; /* jmp 0xa78f */
 L_a785:
    KG_T(0xa785) t=(R[0]&0xffffUL); v=0x67UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x67 */
    KG_T(0xa788) if (!ZF) goto L_a78f; /* jcc 0xa78f */
    KG_T(0xa78a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff2], 0x1 */
 L_a78f:
    KG_T(0xa78f) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfdeaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfdea] */
    KG_T(0xa793) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xa796) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0xa799) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa79a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa79b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa79c) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xa79f) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xa7a2) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffb], 0x4 */
    KG_T(0xa7a6) if (ZF) goto L_a7b2; /* jcc 0xa7b2 */
    KG_T(0xa7a8) t=RW(SB[3]+0x13f0UL); v=RW(SB[3]+((0x13f0UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa7acUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x13f0] */
  case 0xa7ac:
    KG_T(0xa7ac) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=0xaUL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xeUL)&0xffffUL),u); /* add wss:[bp+0xe], 0xa */
    KG_T(0xa7b0) goto L_a7ba; /* jmp 0xa7ba */
 L_a7b2:
    KG_T(0xa7b2) t=RW(SB[3]+0x13dcUL); v=RW(SB[3]+((0x13dcUL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa7b6UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x13dc] */
  case 0xa7b6:
    KG_T(0xa7b6) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=0x8UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xeUL)&0xffffUL),u); /* add wss:[bp+0xe], 0x8 */
 L_a7ba:
    KG_T(0xa7ba) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0xa7bd) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x80 */
    KG_T(0xa7c1) if (ZF) goto L_a7d2; /* jcc 0xa7d2 */
    KG_T(0xa7c3) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0xa7c7) if (!ZF) goto L_a7d2; /* jcc 0xa7d2 */
    KG_T(0xa7c9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa7ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa7cb) t=RW(SB[3]+0x13e8UL); v=RW(SB[3]+((0x13e8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa7cfUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x13e8] */
  case 0xa7cf:
    KG_T(0xa7cf) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_a7d2:
    KG_T(0xa7d2) t=(R[6]&0xffffUL); v=0x67UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x67 */
    KG_T(0xa7d5) if (!ZF) goto L_a7e7; /* jcc 0xa7e7 */
    KG_T(0xa7d7) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wss:[bp+0xfffa], 0x80 */
    KG_T(0xa7dc) if (!ZF) goto L_a7e7; /* jcc 0xa7e7 */
    KG_T(0xa7de) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa7df) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa7e0) t=RW(SB[3]+0x13e4UL); v=RW(SB[3]+((0x13e4UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xa7e4UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x13e4] */
  case 0xa7e4:
    KG_T(0xa7e4) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_a7e7:
    KG_T(0xa7e7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa7e8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa7e9) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x2d */
    KG_T(0xa7ed) if (!ZF) goto L_a7f4; /* jcc 0xa7f4 */
    KG_T(0xa7ef) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa7f0) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x1 */
 L_a7f4:
    KG_T(0xa7f4) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xa7f7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa7f8) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xa7fa) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xa7fc) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xa7fd) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xa7fe) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0xa800) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg di, cx */
    KG_T(0xa802) { IP=0xa8b4; return 1; } /* jmp 0xa8b4 */
 L_a805:
    KG_T(0xa805) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
 L_a809:
    KG_T(0xa809) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0xaUL); /* mov bss:[bp+0xfff8], 0xa */
    KG_T(0xa80d) goto L_a844; /* jmp 0xa844 */
 L_a80f:
    KG_T(0xa80f) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x7UL); /* mov bss:[bp+0xfffd], 0x7 */
    KG_T(0xa813) goto L_a819; /* jmp 0xa819 */
 L_a815:
    KG_T(0xa815) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x27UL); /* mov bss:[bp+0xfffd], 0x27 */
 L_a819:
    KG_T(0xa819) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x80 */
    KG_T(0xa81d) if (ZF) goto L_a830; /* jcc 0xa830 */
    KG_T(0xa81f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xffee], 0x2 */
    KG_T(0xa824) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff0], 0x30 */
    KG_T(0xa828) R[2]=(R[2]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov dl, 0x51 */
    KG_T(0xa82a) t=(R[2]&0xffUL); v=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); u=(t+v)&0xffUL; R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* add dl, bss:[bp+0xfffd] */
    KG_T(0xa82d) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff1], dl */
 L_a830:
    KG_T(0xa830) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x10UL); /* mov bss:[bp+0xfff8], 0x10 */
    KG_T(0xa834) goto L_a844; /* jmp 0xa844 */
 L_a836:
    KG_T(0xa836) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x80 */
    KG_T(0xa83a) if (ZF) goto L_a840; /* jcc 0xa840 */
    KG_T(0xa83c) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x2UL); WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x2 */
 L_a840:
    KG_T(0xa840) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x8UL); /* mov bss:[bp+0xfff8], 0x8 */
 L_a844:
    KG_T(0xa844) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x10 */
    KG_T(0xa848) if (ZF) { IP=0xa84f; return 1; } /* jcc 0xa84f */
    KG_T(0xa84a) PUSH16(0xa84dUL); { IP=0xa948; return 1; } /* call 0xa948 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa84d:
    KG_T(0xa84d) goto L_a85d; /* jmp 0xa85d */
  case 0xa84f:
    KG_T(0xa84f) PUSH16(0xa852UL); goto L_a93f; /* call 0xa93f */
  case 0xa852:
    KG_T(0xa852) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0xa856) if (ZF) goto L_a85b; /* jcc 0xa85b */
    KG_T(0xa858) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xa859) goto L_a85d; /* jmp 0xa85d */
 L_a85b:
    KG_T(0xa85b) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
 L_a85d:
    KG_T(0xa85d) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    goto L_a861;
  case 0xa85e:
    KG_T(0xa85e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa85f) IFL=0; /* cli  */
    KG_T(0xa860) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_a861:
    KG_T(0xa861) if (ZF) goto L_a872; /* jcc 0xa872 */
    KG_T(0xa863) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xa865) if (SF==OF) goto L_a872; /* jcc 0xa872 */
    KG_T(0xa867) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* or bss:[bp+0xfffb], 0x1 */
    KG_T(0xa86b) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xa86d) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xa870) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_a872:
    KG_T(0xa872) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0xa876) if (SF==OF) goto L_a87f; /* jcc 0xa87f */
    KG_T(0xa878) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff2], 0x1 */
    KG_T(0xa87d) goto L_a883; /* jmp 0xa883 */
 L_a87f:
    KG_T(0xa87f) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0xf7UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* and bss:[bp+0xfffa], 0xf7 */
 L_a883:
    KG_T(0xa883) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa885) u=((R[3]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, dx */
    KG_T(0xa887) if (!ZF) goto L_a88e; /* jcc 0xa88e */
    KG_T(0xa889) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffee], 0x0 */
 L_a88e:
    KG_T(0xa88e) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffe9] */
    KG_T(0xa891) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa892) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa893) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0xa896) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xa898) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0xa89b) PUSH16(0xa89eUL); goto L_a9de; /* call 0xa9de */
  case 0xa89e:
    KG_T(0xa89e) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xfffb], 0x2 */
    KG_T(0xa8a2) if (ZF) goto L_a8b2; /* jcc 0xa8b2 */
    KG_T(0xa8a4) if ((R[1]&0xffffUL)==0) goto L_a8ac; /* jcxz 0xa8ac */
    KG_T(0xa8a6) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x30 */
    KG_T(0xa8aa) if (ZF) goto L_a8b2; /* jcc 0xa8b2 */
 L_a8ac:
    KG_T(0xa8ac) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xa8ad) WB(SB[0]+((R[7])&0xffffUL),0x30UL); /* mov bes:[di], 0x30 */
    KG_T(0xa8b1) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_a8b2:
    KG_T(0xa8b2) goto L_a8b4; /* jmp 0xa8b4 */
  case 0xa8b4: L_a8b4:
    KG_T(0xa8b4) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0xa8b8) if (ZF) goto L_a8eb; /* jcc 0xa8eb */
    KG_T(0xa8ba) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffb], 0x1 */
    KG_T(0xa8be) if (ZF) goto L_a8cb; /* jcc 0xa8cb */
    KG_T(0xa8c0) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x2dUL); /* mov bss:[bp+0xfff0], 0x2d */
    KG_T(0xa8c4) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffee], 0x1 */
    KG_T(0xa8c9) goto L_a8eb; /* jmp 0xa8eb */
 L_a8cb:
    KG_T(0xa8cb) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x1 */
    KG_T(0xa8cf) if (ZF) goto L_a8dc; /* jcc 0xa8dc */
    KG_T(0xa8d1) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff0], 0x2b */
    KG_T(0xa8d5) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffee], 0x1 */
    KG_T(0xa8da) goto L_a8eb; /* jmp 0xa8eb */
 L_a8dc:
    KG_T(0xa8dc) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x2 */
    KG_T(0xa8e0) if (ZF) goto L_a8eb; /* jcc 0xa8eb */
    KG_T(0xa8e2) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x20UL); /* mov bss:[bp+0xfff0], 0x20 */
    KG_T(0xa8e6) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xffee], 0x1 */
 L_a8eb:
    KG_T(0xa8eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xa8ee) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xa8f0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xa8f3) if (SF==OF) goto L_a8f7; /* jcc 0xa8f7 */
    KG_T(0xa8f5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_a8f7:
    KG_T(0xa8f7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa8f8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa8f9) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa8fa) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0xcUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0xc */
    KG_T(0xa8fe) if (!ZF) goto L_a907; /* jcc 0xa907 */
    KG_T(0xa900) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xa902) R[2]=(R[2]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov dl, 0x20 */
    KG_T(0xa904) PUSH16(0xa907UL); goto L_a9c2; /* call 0xa9c2 */
  case 0xa907: L_a907:
    KG_T(0xa907) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa908) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa909) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa90a) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff0] */
    KG_T(0xa90d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffee] */
    KG_T(0xa910) PUSH16(0xa913UL); goto L_a9a4; /* call 0xa9a4 */
  case 0xa913:
    KG_T(0xa913) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xa914) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x8 */
    KG_T(0xa918) if (ZF) goto L_a927; /* jcc 0xa927 */
    KG_T(0xa91a) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x4 */
    KG_T(0xa91e) if (!ZF) goto L_a927; /* jcc 0xa927 */
    KG_T(0xa920) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xa922) R[2]=(R[2]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov dl, 0x30 */
    KG_T(0xa924) PUSH16(0xa927UL); goto L_a9c2; /* call 0xa9c2 */
  case 0xa927: L_a927:
    KG_T(0xa927) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xa928) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa929) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa92a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa92b) PUSH16(0xa92eUL); goto L_a9a4; /* call 0xa9a4 */
  case 0xa92e:
    KG_T(0xa92e) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xa92f) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x4 */
    KG_T(0xa933) if (ZF) goto L_a93c; /* jcc 0xa93c */
    KG_T(0xa935) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xa937) R[2]=(R[2]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov dl, 0x20 */
    KG_T(0xa939) PUSH16(0xa93cUL); goto L_a9c2; /* call 0xa9c2 */
  case 0xa93c: L_a93c:
    KG_T(0xa93c) { IP=0xa53f; return 1; } /* jmp 0xa53f */
  case 0xa93f: L_a93f:
    KG_T(0xa93f) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xe] */
    KG_T(0xa942) v=RW(SB[0]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xa944) WW(SB[2]+((R[5]+0xeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xe], si */
    KG_T(0xa947) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa948: L_a948:
    KG_T(0xa948) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xe] */
    KG_T(0xa94b) v=RW(SB[0]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xa94d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xa94f) v=RW(SB[0]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xa951) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xa952) WW(SB[2]+((R[5]+0xeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xe], si */
    KG_T(0xa955) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa956:
    KG_T(0xa956) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0xa95a) if (ZF) goto L_a964; /* jcc 0xa964 */
    KG_T(0xa95c) PUSH16(0xa95fUL); goto L_a948; /* call 0xa948 */
  case 0xa95f:
    KG_T(0xa95f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xa961) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa963) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_a964:
    KG_T(0xa964) PUSH16(0xa967UL); goto L_a93f; /* call 0xa93f */
  case 0xa967:
    KG_T(0xa967) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa969) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xa96b) if (!ZF) goto L_a970; /* jcc 0xa970 */
    KG_T(0xa96d) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa96f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_a970:
    KG_T(0xa970) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa971) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa972) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa973: L_a973:
    KG_T(0xa973) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xa974) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa975) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa976) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa979) u=(RW(SB[0]+((R[3]+0x4UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[3]+0x4UL)&0xffffUL),u); /* dec wes:[bx+0x4] */
    KG_T(0xa97d) if (SF) goto L_a98f; /* jcc 0xa98f */
    KG_T(0xa97f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0xa982) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0xa985) LSEG(0,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* mov es, wes:[bx+0x2] */
    KG_T(0xa989) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
 L_a98a:
    KG_T(0xa98a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_a98c:
    KG_T(0xa98c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa98d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xa98e) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_a98f:
    KG_T(0xa98f) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xa990) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa991) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa992) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xa993) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa994) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa995) PUSH16(0xa998UL); { IP=0xaa1a; return 1; } /* call 0xaa1a */
  case 0xa998:
    KG_T(0xa998) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0xa99b) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xa99c) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xa99d) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xffff */
    KG_T(0xa9a0) if (!ZF) goto L_a98a; /* jcc 0xa98a */
    KG_T(0xa9a2) goto L_a98c; /* jmp 0xa98c */
  case 0xa9a4: L_a9a4:
    KG_T(0xa9a4) if ((R[1]&0xffffUL)==0) goto L_a9c1; /* jcxz 0xa9c1 */
    KG_T(0xa9a6) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xa9a8) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], cx */
    KG_T(0xa9ab) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9ac) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_a9ae:
    KG_T(0xa9ae) v=RB(SB[0]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xa9b0) PUSH16(0xa9b3UL); goto L_a973; /* call 0xa973 */
  case 0xa9b3:
    KG_T(0xa9b3) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xa9b5) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_a9ae; /* loop 0xa9ae */
    KG_T(0xa9b7) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa9b9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa9ba) if (ZF) goto L_a9c1; /* jcc 0xa9c1 */
    KG_T(0xa9bc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0xffffUL); /* mov wss:[bp+0xfff6], 0xffff */
 L_a9c1:
    KG_T(0xa9c1) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa9c2: L_a9c2:
    KG_T(0xa9c2) if ((R[1]&0xffffUL)==0) goto L_a9dd; /* jcxz 0xa9dd */
    KG_T(0xa9c4) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], cx */
    KG_T(0xa9c7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9c8) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_a9ca:
    KG_T(0xa9ca) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0xa9cc) PUSH16(0xa9cfUL); goto L_a973; /* call 0xa973 */
  case 0xa9cf:
    KG_T(0xa9cf) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xa9d1) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_a9ca; /* loop 0xa9ca */
    KG_T(0xa9d3) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xa9d5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa9d6) if (ZF) goto L_a9dd; /* jcc 0xa9dd */
    KG_T(0xa9d8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0xffffUL); /* mov wss:[bp+0xfff6], 0xffff */
 L_a9dd:
    KG_T(0xa9dd) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xa9de: L_a9de:
    KG_T(0xa9de) DF=1; /* std  */
    KG_T(0xa9df) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9e0) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
 L_a9e1:
    KG_T(0xa9e1) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa9e3) if ((!ZF&&(SF==OF))) goto L_a9ef; /* jcc 0xa9ef */
    KG_T(0xa9e5) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xa9e7) if (!ZF) goto L_a9ef; /* jcc 0xa9ef */
    KG_T(0xa9e9) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xa9eb) if (!ZF) goto L_a9ef; /* jcc 0xa9ef */
    KG_T(0xa9ed) { IP=0xaa09; return 1; } /* jmp 0xaa09 */
 L_a9ef:
    KG_T(0xa9ef) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xa9f0) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xa9f2) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xa9f2; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xa9f4) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xa9f5) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xa9f5; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xa9f7) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xa9f8) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg bx, dx */
    KG_T(0xa9fa) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0xa9fc) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xa9fe) if ((CF||ZF)) goto L_aa03; /* jcc 0xaa03 */
    KG_T(0xaa00) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, bss:[bp+0xfffd] */
 L_aa03:
    KG_T(0xaa03) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xaa04) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xaa06) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaa07) goto L_a9e1; /* jmp 0xa9e1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaa09:
    KG_T(0xaa09) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xaa0a) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, di */
    KG_T(0xaa0c) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xaa0d) DF=0; /* cld  */
    KG_T(0xaa0e) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xaa0f:
    KG_T(0xaa0f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaa10) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa11) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xaa14) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa16) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaa17) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa18) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xaa19) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaa1a:
    KG_T(0xaa1a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xaa1c) ; /* nop  */
    KG_T(0xaa1d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xaa1e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa1f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa21) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaa22) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xaa24) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa25) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaa26) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0xaa29) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xa] */
    KG_T(0xaa2c) u=((R[0]&0xffUL))&(0x82UL); ZF=(u)==0; /* test al, 0x82 */
    KG_T(0xaa2e) if (ZF) goto L_aa83; /* jcc 0xaa83 */
    KG_T(0xaa30) u=((R[0]&0xffUL))&(0x40UL); ZF=(u)==0; /* test al, 0x40 */
    KG_T(0xaa32) if (!ZF) goto L_aa83; /* jcc 0xaa83 */
    KG_T(0xaa34) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0xaa39) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xaa3b) if (ZF) goto L_aa48; /* jcc 0xaa48 */
    KG_T(0xaa3d) u=((R[0]&0xffUL))&(0x10UL); ZF=(u)==0; /* test al, 0x10 */
    KG_T(0xaa3f) if (ZF) goto L_aa83; /* jcc 0xaa83 */
    KG_T(0xaa41) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[si+0x6] */
    KG_T(0xaa44) WW(SB[3]+((R[6])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si], cx */
    KG_T(0xaa46) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
 L_aa48:
    KG_T(0xaa48) u=((R[0]&0xffUL))|(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, 0x2 */
    KG_T(0xaa4a) u=((R[0]&0xffUL))&(0xefUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xef */
    KG_T(0xaa4c) WB(SB[3]+((R[6]+0xaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0xa], al */
    KG_T(0xaa4f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xaa51) t=(R[7]&0xffffUL); v=0x1424UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x1424 */
    KG_T(0xaa55) t=(R[7]&0xffffUL); v=0x1514UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x1514 */
    KG_T(0xaa59) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xaa5b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xbUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0xb] */
    KG_T(0xaa5e) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; /* test al, 0x8 */
    KG_T(0xaa60) if (!ZF) goto L_aa9c; /* jcc 0xaa9c */
    KG_T(0xaa62) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x4 */
    KG_T(0xaa64) if (!ZF) goto L_aa6d; /* jcc 0xaa6d */
    KG_T(0xaa66) u=(RB(SB[3]+((R[7])&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di], 0x1 */
    KG_T(0xaa69) if (!ZF) goto L_aa9c; /* jcc 0xaa9c */
    KG_T(0xaa6b) goto L_aa8c; /* jmp 0xaa8c */
 L_aa6d:
    KG_T(0xaa6d) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xaa70) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0x6] */
    KG_T(0xaa73) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaa74) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaa75) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaa76) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xaa77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa78) PUSH16(0xaa7bUL); { IP=0xb1dc; return 1; } /* call 0xb1dc */
  case 0xaa7b:
    KG_T(0xaa7b) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0xaa7e) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xaa81) goto L_aac9; /* jmp 0xaac9 */
 L_aa83:
    KG_T(0xaa83) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xaa86) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))|(0x20UL); WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* or bds:[si+0xa], 0x20 */
    KG_T(0xaa8a) goto L_aaf1; /* jmp 0xaaf1 */
 L_aa8c:
    KG_T(0xaa8c) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xaa8d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaa8e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa8f) PUSH16(0xaa92UL); { IP=0xb3ae; return 1; } /* call 0xb3ae */
  case 0xaa92:
    KG_T(0xaa92) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xaa95) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xaa96) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0xa], 0x8 */
    KG_T(0xaa9a) if (ZF) goto L_aa6d; /* jcc 0xaa6d */
 L_aa9c:
    KG_T(0xaa9c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov cx, wds:[si] */
    KG_T(0xaa9e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[si+0x6] */
    KG_T(0xaaa1) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, dx */
    KG_T(0xaaa3) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xaaa4) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xaaa6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[di+0x2] */
    KG_T(0xaaa9) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xaaaa) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x4], dx */
    KG_T(0xaaad) if ((R[1]&0xffffUL)==0) goto L_aad4; /* jcxz 0xaad4 */
    KG_T(0xaaaf) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaab0) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaab1) t=RW(SB[3]+((R[6]+0x8UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x8] */
    KG_T(0xaab4) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0xaab7) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xaab8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaab9) PUSH16(0xaabcUL); { IP=0xb1dc; return 1; } /* call 0xb1dc */
  case 0xaabc:
    KG_T(0xaabc) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0xaabf) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
 L_aac0:
    KG_T(0xaac0) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); v=RW(SB[3]+((((R[6]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dds:[si+0x6] */
    KG_T(0xaac3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xaac6) WB(SB[0]+((R[7])&0xffffUL),(R[2]&0xffUL)); /* mov bes:[di], dl */
 L_aac9:
    KG_T(0xaac9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xaacb) if (!ZF) goto L_aa83; /* jcc 0xaa83 */
    KG_T(0xaacd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaacf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0xaad2) goto L_aaf1; /* jmp 0xaaf1 */
 L_aad4:
    KG_T(0xaad4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaad6) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1230], 0x20 */
    KG_T(0xaadb) if (ZF) goto L_aac0; /* jcc 0xaac0 */
    KG_T(0xaadd) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0xaae0) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaae1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaae2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaae3) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xaae4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaae5) PUSH16(0xaae8UL); { IP=0xb114; return 1; } /* call 0xb114 */
  case 0xaae8:
    KG_T(0xaae8) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0xaaeb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaaed) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xaaef) goto L_aac0; /* jmp 0xaac0 */
 L_aaf1:
    KG_T(0xaaf1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaaf2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaaf3) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xaaf6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaaf8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaaf9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaafa) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xaafb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaafc:
    KG_T(0xaafc) if (CF) goto L_ab1d; /* jcc 0xab1d */
    KG_T(0xaafe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xab00) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xab03) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xab05) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xab06) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xab07) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xab08) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xab1b:
    KG_T(0xab1b) if (!CF) goto L_ab24; /* jcc 0xab24 */
 L_ab1d:
    KG_T(0xab1d) PUSH16(0xab20UL); goto L_ab33; /* call 0xab33 */
  case 0xab20:
    KG_T(0xab20) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xab23) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_ab24:
    KG_T(0xab24) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xab27) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xab29) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xab2a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xab2b) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xab2c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xab2d:
    KG_T(0xab2d) u=(((R[0]>>8)&0xffUL))^(((R[0]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ah, ah */
    KG_T(0xab2f) PUSH16(0xab32UL); goto L_ab33; /* call 0xab33 */
  case 0xab32:
    KG_T(0xab32) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xab33: L_ab33:
    KG_T(0xab33) WB(SB[3]+0x122cUL,(R[0]&0xffUL)); /* mov bds:[0x122c], al */
    KG_T(0xab36) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xab38) if (!ZF) goto L_ab55; /* jcc 0xab55 */
    KG_T(0xab3a) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x22 */
    KG_T(0xab3c) if (!CF) goto L_ab4a; /* jcc 0xab4a */
    KG_T(0xab3e) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0xab40) if (CF) goto L_ab46; /* jcc 0xab46 */
    KG_T(0xab42) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0xab44) goto L_ab4c; /* jmp 0xab4c */
 L_ab46:
    KG_T(0xab46) t=(R[0]&0xffUL); v=0x13UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x13 */
    KG_T(0xab48) if ((CF||ZF)) goto L_ab4c; /* jcc 0xab4c */
 L_ab4a:
    KG_T(0xab4a) R[0]=(R[0]&0xffffff00UL)|((0x13UL)&0xffUL); /* mov al, 0x13 */
 L_ab4c:
    KG_T(0xab4c) R[3]=(R[3]&0xffff0000UL)|((0x12beUL)&0xffffUL); /* mov bx, 0x12be */
    KG_T(0xab4f) R[0]=(R[0]&0xffffff00UL)|RB(SB[3]+((R[3]+(R[0]&0xff))&0xffffUL)); /* xlat  */
 L_ab50:
    KG_T(0xab50) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xab51) WW(SB[3]+0x1220UL,(R[0]&0xffffUL)); /* mov wds:[0x1220], ax */
    KG_T(0xab54) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_ab55:
    KG_T(0xab55) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xab57) goto L_ab50; /* jmp 0xab50 */
  case 0xab5a:
    KG_T(0xab5a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xab5b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xab5d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xab5e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0xab61) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xa] */
    KG_T(0xab64) u=((R[0]&0xffUL))&(0x83UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x83 */
    KG_T(0xab66) if (ZF) goto L_ab8e; /* jcc 0xab8e */
    KG_T(0xab68) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x8 */
    KG_T(0xab6a) if (ZF) goto L_ab8e; /* jcc 0xab8e */
    KG_T(0xab6c) t=RW(SB[3]+((R[6]+0x8UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x8] */
    KG_T(0xab6f) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0xab72) ; /* nop  */
    KG_T(0xab73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab74) PUSH16(0xab77UL); { IP=0xb86e; return 1; } /* call 0xb86e */
  case 0xab77:
    KG_T(0xab77) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xab7a) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0xf7UL); WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* and bds:[si+0xa], 0xf7 */
    KG_T(0xab7e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xab80) WW(SB[3]+((R[6]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x6], ax */
    KG_T(0xab83) WW(SB[3]+((R[6]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x8], ax */
    KG_T(0xab86) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xab88) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2], ax */
    KG_T(0xab8b) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x4], ax */
 L_ab8e:
    KG_T(0xab8e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xab8f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xab90) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xab92:
    KG_T(0xab92) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xab93) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xab94) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xab96) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xab97) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xab9a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xab9b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xab9c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x13daUL))&0xffUL); /* mov al, bds:[0x13da] */
    KG_T(0xab9f) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0xaba2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0xaba7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xabaa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xabad) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xabae) t=(R[0]&0xffffUL); v=0x77UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x77 */
    KG_T(0xabb1) if (ZF) { IP=0xac0a; return 1; } /* jcc 0xac0a */
    KG_T(0xabb3) if ((!CF&&!ZF)) goto L_abbd; /* jcc 0xabbd */
    KG_T(0xabb5) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0xabb7) if (ZF) { IP=0xac14; return 1; } /* jcc 0xac14 */
    KG_T(0xabb9) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0xabbb) if (ZF) { IP=0xabc4; return 1; } /* jcc 0xabc4 */
  case 0xabbd: L_abbd:
    KG_T(0xabbd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xabbf) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xabc0) { IP=0xacc9; return 1; } /* jmp 0xacc9 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

