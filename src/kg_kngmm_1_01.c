/* Generated from the original Keynote Gold Multimedia machine code of KNGMM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KNGMM code segment 1, chunks 12-23 */

int kg_c0098_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x753a:
    KG_T(0x753a) t=RB(SB[3]+((R[3]+R[7]+0xc483UL)&0xffffUL)); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=RCL8(t,w); WB(SB[3]+((R[3]+R[7]+0xc483UL)&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; } /* rcl bds:[bx+di+0xc483], cl */
    goto L_753e;
  case 0x753c:
    KG_T(0x753c) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    goto L_753f;
 L_753e:
    KG_T(0x753e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
 L_753f:
    KG_T(0x753f) R[0]=(R[0]&0xffff0000UL)|((0x1283UL)&0xffffUL); /* mov ax, 0x1283 */
    KG_T(0x7542) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7543) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7544) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7545) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7546:
    KG_T(0x7546) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7549) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x754c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x53c] */
    KG_T(0x7550) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x53eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x53e] */
    KG_T(0x7554) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7556) R[6]=(R[6]&0xffff0000UL)|((0x63cUL)&0xffffUL); /* mov si, 0x63c */
    KG_T(0x7559) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x755b) R[1]=(0x8UL)&0xffffffffUL; /* mov ecx, 0x8 */
    KG_T(0x7561) while (R[1]&0xffffUL) { WD(SB[0]+(R[7]&0xffffUL),RD(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-4:4))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-4:4))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x7564) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7567) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7569) t=RW(SB[3]+((R[3]+0x43cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x43c] */
    KG_T(0x756d) PUSH16(SR[1]); PUSH16(0x7572UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0x7572:
    KG_T(0x7572) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7575) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x7578) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x757c) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x757f) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x7583) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7586) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x7589) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x758d) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x7592) if (!ZF) goto L_75b0; /* jcc 0x75b0 */
    KG_T(0x7594) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7597) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x759a) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x759d) t=0x1284UL; PUSH16(t); /* push 0x1284 */
    KG_T(0x75a0) ; /* nop  */
    KG_T(0x75a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75a2) PUSH16(0x75a5UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x75a5:
    KG_T(0x75a5) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x75a8) R[0]=(R[0]&0xffff0000UL)|((0x1284UL)&0xffffUL); /* mov ax, 0x1284 */
    KG_T(0x75ab) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x75ac) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x75ad) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x75ae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_75b0:
    KG_T(0x75b0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x75b2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x75b3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x75b4) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x75b5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75b6:
    KG_T(0x75b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x75b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x75b9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x75bc) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x75bf) t=RD(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[bx+0x53c], 0x0 */
    KG_T(0x75c5) if (ZF) goto L_7678; /* jcc 0x7678 */
    KG_T(0x75c9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x75cc) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x75cf) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x75d3) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0x12UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x10], 0x12 */
    KG_T(0x75d8) if (ZF) goto L_75e0; /* jcc 0x75e0 */
    KG_T(0x75da) R[0]=(R[0]&0xffff0000UL)|((0x1285UL)&0xffffUL); /* mov ax, 0x1285 */
    KG_T(0x75dd) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x75de) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_75e0:
    KG_T(0x75e0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x75e3) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x75e6) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x75ea) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp des:[bx], 0x0 */
    KG_T(0x75ef) if (ZF) goto L_761a; /* jcc 0x761a */
    KG_T(0x75f1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x75f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x75f6) t=RW(SB[3]+((R[3]+0x43cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x43c] */
    KG_T(0x75fa) PUSH16(SR[1]); PUSH16(0x75ffUL); FARJMP(0x0080,0x0054); return 0; /* lcall 80:54 */
  case 0x75ff:
    KG_T(0x75ff) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7601) if (!ZF) goto L_761a; /* jcc 0x761a */
    KG_T(0x7603) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7606) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7608) t=RW(SB[3]+((R[3]+0x43cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x43c] */
    KG_T(0x760c) PUSH16(SR[1]); PUSH16(0x7611UL); FARJMP(0x0080,0x0048); return 0; /* lcall 80:48 */
  case 0x7611:
    KG_T(0x7611) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7614) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7616) WW(SB[3]+((R[3]+0x43cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x43c], ax */
 L_761a:
    KG_T(0x761a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x761d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x761f) t=RW(SB[3]+((R[3]+0x43cUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x43c], 0x0 */
    KG_T(0x7624) if (!ZF) goto L_7672; /* jcc 0x7672 */
    KG_T(0x7626) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7629) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x762c) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x7630) WD(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov des:[bx], 0x0 */
    KG_T(0x7638) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x763b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x763d) t=RW(SB[3]+((R[3]+0x4bcUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x4bc] */
    KG_T(0x7641) PUSH16(SR[1]); PUSH16(0x7646UL); FARJMP(0x0080,0x0054); return 0; /* lcall 80:54 */
  case 0x7646:
    KG_T(0x7646) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7648) if (!ZF) goto L_7661; /* jcc 0x7661 */
    KG_T(0x764a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x764d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x764f) t=RW(SB[3]+((R[3]+0x4bcUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x4bc] */
    KG_T(0x7653) PUSH16(SR[1]); PUSH16(0x7658UL); FARJMP(0x0080,0x0048); return 0; /* lcall 80:48 */
  case 0x7658:
    KG_T(0x7658) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x765b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x765d) WW(SB[3]+((R[3]+0x4bcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4bc], ax */
 L_7661:
    KG_T(0x7661) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7664) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7666) t=RW(SB[3]+((R[3]+0x4bcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x4bc], 0x0 */
    KG_T(0x766b) if (ZF) goto L_7678; /* jcc 0x7678 */
    KG_T(0x766d) R[0]=(R[0]&0xffff0000UL)|((0x1287UL)&0xffffUL); /* mov ax, 0x1287 */
    KG_T(0x7670) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7671) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7672:
    KG_T(0x7672) R[0]=(R[0]&0xffff0000UL)|((0x1286UL)&0xffffUL); /* mov ax, 0x1286 */
    KG_T(0x7675) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7676) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7678:
    KG_T(0x7678) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x767a) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x767b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x767c:
    KG_T(0x767c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x7680) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x7683) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7684) t=0x2902UL; PUSH16(t); /* push 0x2902 */
    KG_T(0x7687) t=0x30UL; PUSH16(t); /* push 0x30 */
  case 0x7689:
    KG_T(0x7689) PUSH16(SR[1]); PUSH16(0x768eUL); FARJMP(0x0080,0x0070); return 0; /* lcall 80:70 */
  case 0x768e:
    KG_T(0x768e) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x7691) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x7693) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7695) WW(SB[3]+0x2932UL,(R[0]&0xffffUL)); /* mov wds:[0x2932], ax */
    KG_T(0x7698) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7699) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x769a:
    KG_T(0x769a) t=RW(SB[3]+0x28ecUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28ec], 0x0 */
    KG_T(0x769f) if (!ZF) goto L_76a6; /* jcc 0x76a6 */
 L_76a1:
    KG_T(0x76a1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x76a4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_76a6:
    KG_T(0x76a6) t=RW(SB[3]+0x2932UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2932], 0x0 */
    KG_T(0x76ab) if (ZF) goto L_76a1; /* jcc 0x76a1 */
    KG_T(0x76ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76ae) t=0x2908UL; PUSH16(t); /* push 0x2908 */
    KG_T(0x76b1) ; /* nop  */
    KG_T(0x76b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76b3) PUSH16(0x76b6UL); { IP=0x9ed6; return 1; } /* call 0x9ed6 */
  case 0x76b6:
    KG_T(0x76b6) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x76b9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76ba) t=0x28ccUL; PUSH16(t); /* push 0x28cc */
    KG_T(0x76bd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76be) t=0x2908UL; PUSH16(t); /* push 0x2908 */
    KG_T(0x76c1) ; /* nop  */
    KG_T(0x76c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76c3) PUSH16(0x76c6UL); { IP=0x9efa; return 1; } /* call 0x9efa */
  case 0x76c6:
    KG_T(0x76c6) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x76c9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x76cb) if (ZF) goto L_76a1; /* jcc 0x76a1 */
    KG_T(0x76cd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x76cf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x76d0:
    KG_T(0x76d0) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x76d4) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x76d7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x76da) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x76db) t=0x65cUL; PUSH16(t); /* push 0x65c */
    KG_T(0x76de) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x76e1) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x76e4) t=0x1UL; PUSH32(t); /* push 0x1 */
    KG_T(0x76e7) PUSH16(SR[1]); PUSH16(0x76ecUL); FARJMP(0x0080,0x007c); return 0; /* lcall 80:7c */
  case 0x76ec:
    KG_T(0x76ec) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x76ef) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x76f1) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x76f3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x76f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x76f6:
    KG_T(0x76f6) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x76fa) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x76fc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x76ff) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x7702) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7705) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x7708) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7709) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x770a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x770d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x770e) t=0x65cUL; PUSH16(t); /* push 0x65c */
    KG_T(0x7711) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7714) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7717) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x771a) PUSH16(SR[1]); PUSH16(0x771fUL); FARJMP(0x0080,0x007c); return 0; /* lcall 80:7c */
  case 0x771f:
    KG_T(0x771f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7722) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x7725) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x7727) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7729) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x772c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x772e) if (ZF) goto L_774c; /* jcc 0x774c */
    KG_T(0x7730) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7733) t=RD(SB[3]+0x28faUL); PUSH32(t); /* push dds:[0x28fa] */
    KG_T(0x7738) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x773a) PUSH16(SR[1]); PUSH16(0x773fUL); FARJMP(0x0080,0x0084); return 0; /* lcall 80:84 */
  case 0x773f:
    KG_T(0x773f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7742) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x7745) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x7747) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7749) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_774c:
    KG_T(0x774c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7750) if (ZF) { IP=0x7774; return 1; } /* jcc 0x7774 */
    KG_T(0x7752) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x7756) if (ZF) { IP=0x7774; return 1; } /* jcc 0x7774 */
  case 0x7758:
    KG_T(0x7758) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x775b) t=RD(SB[3]+0x28faUL); PUSH32(t); /* push dds:[0x28fa] */
    KG_T(0x7760) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x7762) PUSH16(SR[1]); PUSH16(0x7767UL); FARJMP(0x0080,0x008c); return 0; /* lcall 80:8c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7767:
    KG_T(0x7767) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x776a) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x776d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x776f) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7771) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x7774:
    KG_T(0x7774) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7778) if (ZF) goto L_778e; /* jcc 0x778e */
    KG_T(0x777a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x777e) if (ZF) goto L_778e; /* jcc 0x778e */
    KG_T(0x7780) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x7784) if (ZF) goto L_778e; /* jcc 0x778e */
    KG_T(0x7786) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
    KG_T(0x778b) goto L_7793; /* jmp 0x7793 */
 L_778e:
    KG_T(0x778e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
 L_7793:
    KG_T(0x7793) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7797) if (ZF) goto L_77c1; /* jcc 0x77c1 */
    KG_T(0x7799) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x779c) PUSH16(SR[1]); PUSH16(0x77a1UL); FARJMP(0x0080,0x00a4); return 0; /* lcall 80:a4 */
  case 0x77a1:
    KG_T(0x77a1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x77a4) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x77a7) t=RD(SB[3]+0x28faUL); PUSH32(t); /* push dds:[0x28fa] */
    KG_T(0x77ac) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x77ae) PUSH16(SR[1]); PUSH16(0x77b3UL); FARJMP(0x0080,0x0088); return 0; /* lcall 80:88 */
  case 0x77b3:
    KG_T(0x77b3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x77b6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x77b9) PUSH16(SR[1]); PUSH16(0x77beUL); FARJMP(0x0080,0x0080); return 0; /* lcall 80:80 */
  case 0x77be:
    KG_T(0x77be) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_77c1:
    KG_T(0x77c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x77c4) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x77c5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77c6:
    KG_T(0x77c6) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x77ca) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x77cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77ce) PUSH16(0x77d1UL); { IP=0x767c; return 1; } /* call 0x767c */
  case 0x77d1:
    KG_T(0x77d1) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x77d4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x77d9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x77dd) if (ZF) goto L_77e6; /* jcc 0x77e6 */
    KG_T(0x77df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77e0) PUSH16(0x77e3UL); { IP=0x769a; return 1; } /* call 0x769a */
  case 0x77e3:
    KG_T(0x77e3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_77e6:
    KG_T(0x77e6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x77ea) if (ZF) goto L_77f9; /* jcc 0x77f9 */
    KG_T(0x77ec) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x77ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77f0) PUSH16(0x77f3UL); { IP=0x76d0; return 1; } /* call 0x76d0 */
  case 0x77f3:
    KG_T(0x77f3) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x77f6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_77f9:
    KG_T(0x77f9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x77fd) if (ZF) goto L_7809; /* jcc 0x7809 */
    KG_T(0x77ff) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x7802) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7803) PUSH16(0x7806UL); { IP=0x76f6; return 1; } /* call 0x76f6 */
  case 0x7806:
    KG_T(0x7806) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_7809:
    KG_T(0x7809) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x780c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x780d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x780e:
    KG_T(0x780e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x780f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7810) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7812) WW(SB[3]+0x28f6UL,(R[0]&0xffffUL)); /* mov wds:[0x28f6], ax */
    KG_T(0x7815) WW(SB[3]+0x28f8UL,(R[0]&0xffffUL)); /* mov wds:[0x28f8], ax */
    KG_T(0x7818) t=R[1]; v=R[1]; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; R[1]=(u)&0xffffffffUL; /* sub ecx, ecx */
    KG_T(0x781b) WD(SB[3]+0x28faUL,R[1]); /* mov dds:[0x28fa], ecx */
    KG_T(0x7820) WD(SB[3]+0x28feUL,R[1]); /* mov dds:[0x28fe], ecx */
    KG_T(0x7825) t=0x2002UL; PUSH16(t); /* push 0x2002 */
    KG_T(0x7828) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7829) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x782b) PUSH16(SR[1]); PUSH16(0x7830UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0x7830:
    KG_T(0x7830) WW(SB[3]+0x28f6UL,(R[0]&0xffffUL)); /* mov wds:[0x28f6], ax */
    KG_T(0x7833) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7835) if (!ZF) goto L_784e; /* jcc 0x784e */
    KG_T(0x7837) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7838) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7839) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x783a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x783b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x783c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x783d) t=0x1281UL; PUSH16(t); /* push 0x1281 */
 L_7840:
    KG_T(0x7840) ; /* nop  */
    KG_T(0x7841) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7842) PUSH16(0x7845UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x7845:
    KG_T(0x7845) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x7848) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x784a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x784b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x784c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_784e:
    KG_T(0x784e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x784f) PUSH16(SR[1]); PUSH16(0x7854UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0x7854:
    KG_T(0x7854) WW(SB[3]+0x28faUL,(R[0]&0xffffUL)); /* mov wds:[0x28fa], ax */
    KG_T(0x7857) WW(SB[3]+0x28fcUL,(R[2]&0xffffUL)); /* mov wds:[0x28fc], dx */
    KG_T(0x785b) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x785d) u=((R[0]&0xffffUL))|(RW(SB[3]+0x28faUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x28fa] */
    KG_T(0x7861) if (!ZF) goto L_7872; /* jcc 0x7872 */
    KG_T(0x7863) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7866) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7869) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x786c) t=0x1282UL; PUSH16(t); /* push 0x1282 */
    KG_T(0x786f) goto L_7840; /* jmp 0x7840 */
 L_7872:
    KG_T(0x7872) t=0x20420000UL; PUSH32(t); /* push 0x20420000 */
    KG_T(0x7878) t=0x800UL; PUSH16(t); /* push 0x800 */
    KG_T(0x787b) PUSH16(SR[1]); PUSH16(0x7880UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0x7880:
    KG_T(0x7880) WW(SB[3]+0x28f8UL,(R[0]&0xffffUL)); /* mov wds:[0x28f8], ax */
    KG_T(0x7883) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7885) if (!ZF) goto L_7892; /* jcc 0x7892 */
    KG_T(0x7887) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7888) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7889) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x788a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x788b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x788c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x788d) t=0x1283UL; PUSH16(t); /* push 0x1283 */
    KG_T(0x7890) goto L_7840; /* jmp 0x7840 */
 L_7892:
    KG_T(0x7892) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7893) PUSH16(SR[1]); PUSH16(0x7898UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0x7898:
    KG_T(0x7898) WW(SB[3]+0x28feUL,(R[0]&0xffffUL)); /* mov wds:[0x28fe], ax */
    KG_T(0x789b) WW(SB[3]+0x2900UL,(R[2]&0xffffUL)); /* mov wds:[0x2900], dx */
    KG_T(0x789f) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x78a1) u=((R[0]&0xffffUL))|(RW(SB[3]+0x28feUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x28fe] */
    KG_T(0x78a5) if (!ZF) goto L_78b6; /* jcc 0x78b6 */
    KG_T(0x78a7) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x78aa) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x78ad) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x78b0) t=0x1284UL; PUSH16(t); /* push 0x1284 */
    KG_T(0x78b3) goto L_7840; /* jmp 0x7840 */
 L_78b6:
    KG_T(0x78b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x28faUL))&0xffffUL); /* mov ax, wds:[0x28fa] */
    KG_T(0x78b9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x28fcUL))&0xffffUL); /* mov dx, wds:[0x28fc] */
    KG_T(0x78bd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x78bf) R[6]=(R[6]&0xffff0000UL)|((0x63cUL)&0xffffUL); /* mov si, 0x63c */
    KG_T(0x78c2) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x78c4) R[1]=(0x8UL)&0xffffffffUL; /* mov ecx, 0x8 */
    KG_T(0x78ca) while (R[1]&0xffffUL) { WD(SB[0]+(R[7]&0xffffUL),RD(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-4:4))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-4:4))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x78cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x28feUL))&0xffffUL); /* mov ax, wds:[0x28fe] */
    KG_T(0x78d0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x28faUL))&0xffffUL); /* mov bx, wds:[0x28fa] */
    KG_T(0x78d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x2900UL))&0xffffUL); /* mov dx, wds:[0x2900] */
    KG_T(0x78d8) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x78db) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x78df) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x78e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x78e3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x78e4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x78e6:
    KG_T(0x78e6) t=RD(SB[3]+0x28faUL); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x28fa], 0x0 */
    KG_T(0x78ec) if (ZF) goto L_7910; /* jcc 0x7910 */
    KG_T(0x78ee) t=RW(SB[3]+0x28faUL); v=RW(SB[3]+((0x28faUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x28fa] */
    KG_T(0x78f2) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0x12UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x10], 0x12 */
    KG_T(0x78f7) if (ZF) goto L_7910; /* jcc 0x7910 */
    KG_T(0x78f9) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x78fc) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x78ff) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7902) t=0x1285UL; PUSH16(t); /* push 0x1285 */
 L_7905:
    KG_T(0x7905) ; /* nop  */
    KG_T(0x7906) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7907) PUSH16(0x790aUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x790a:
    KG_T(0x790a) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x790d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x790f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7910:
    KG_T(0x7910) t=RW(SB[3]+0x28f8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28f8], 0x0 */
    KG_T(0x7915) if (ZF) goto L_7936; /* jcc 0x7936 */
    KG_T(0x7917) t=RW(SB[3]+0x28f8UL); PUSH16(t); /* push wds:[0x28f8] */
    KG_T(0x791b) PUSH16(SR[1]); PUSH16(0x7920UL); FARJMP(0x0080,0x0054); return 0; /* lcall 80:54 */
  case 0x7920:
    KG_T(0x7920) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7922) if (!ZF) goto L_7936; /* jcc 0x7936 */
    KG_T(0x7924) WW(SB[3]+0x2900UL,(R[0]&0xffffUL)); /* mov wds:[0x2900], ax */
    KG_T(0x7927) WW(SB[3]+0x28feUL,(R[0]&0xffffUL)); /* mov wds:[0x28fe], ax */
    KG_T(0x792a) t=RW(SB[3]+0x28f8UL); PUSH16(t); /* push wds:[0x28f8] */
    KG_T(0x792e) PUSH16(SR[1]); PUSH16(0x7933UL); FARJMP(0x0080,0x0048); return 0; /* lcall 80:48 */
  case 0x7933:
    KG_T(0x7933) WW(SB[3]+0x28f8UL,(R[0]&0xffffUL)); /* mov wds:[0x28f8], ax */
 L_7936:
    KG_T(0x7936) t=RW(SB[3]+0x28f8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28f8], 0x0 */
    KG_T(0x793b) if (ZF) goto L_794c; /* jcc 0x794c */
    KG_T(0x793d) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7940) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7943) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7946) t=0x1286UL; PUSH16(t); /* push 0x1286 */
    KG_T(0x7949) goto L_7905; /* jmp 0x7905 */
 L_794c:
    KG_T(0x794c) t=RW(SB[3]+0x28f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28f6], 0x0 */
    KG_T(0x7951) if (ZF) goto L_7972; /* jcc 0x7972 */
    KG_T(0x7953) t=RW(SB[3]+0x28f6UL); PUSH16(t); /* push wds:[0x28f6] */
    KG_T(0x7957) PUSH16(SR[1]); PUSH16(0x795cUL); FARJMP(0x0080,0x0054); return 0; /* lcall 80:54 */
  case 0x795c:
    KG_T(0x795c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x795e) if (!ZF) goto L_7972; /* jcc 0x7972 */
    KG_T(0x7960) WW(SB[3]+0x28fcUL,(R[0]&0xffffUL)); /* mov wds:[0x28fc], ax */
    KG_T(0x7963) WW(SB[3]+0x28faUL,(R[0]&0xffffUL)); /* mov wds:[0x28fa], ax */
    KG_T(0x7966) t=RW(SB[3]+0x28f6UL); PUSH16(t); /* push wds:[0x28f6] */
    KG_T(0x796a) PUSH16(SR[1]); PUSH16(0x796fUL); FARJMP(0x0080,0x0048); return 0; /* lcall 80:48 */
  case 0x796f:
    KG_T(0x796f) WW(SB[3]+0x28f6UL,(R[0]&0xffffUL)); /* mov wds:[0x28f6], ax */
 L_7972:
    KG_T(0x7972) t=RW(SB[3]+0x28f6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28f6], 0x0 */
    KG_T(0x7977) if (ZF) goto L_7988; /* jcc 0x7988 */
    KG_T(0x7979) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x797c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x797f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7982) t=0x1287UL; PUSH16(t); /* push 0x1287 */
    KG_T(0x7985) goto L_7905; /* jmp 0x7905 */
 L_7988:
    KG_T(0x7988) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x798b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x798c:
    KG_T(0x798c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x7990) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0x7995) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0xffffffffUL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dss:[bp+0x8], 0xffffffff */
    KG_T(0x799a) if (!ZF) { IP=0x79a2; return 1; } /* jcc 0x79a2 */
    KG_T(0x799c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x799f) { IP=0x79a4; return 1; } /* jmp 0x79a4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x79a2:
    KG_T(0x79a2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
  case 0x79a4:
    KG_T(0x79a4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x79a7) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0xfffffffeUL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dss:[bp+0x8], 0xfffffffe */
    KG_T(0x79ac) if (!ZF) goto L_79bc; /* jcc 0x79bc */
    KG_T(0x79ae) t=RW(SB[3]+0x28ecUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x28ec], 0x0 */
    KG_T(0x79b3) if (!ZF) goto L_79bc; /* jcc 0x79bc */
    KG_T(0x79b5) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0x79ba) goto L_79c1; /* jmp 0x79c1 */
 L_79bc:
    KG_T(0x79bc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
 L_79c1:
    KG_T(0x79c1) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x79c5) if (!ZF) goto L_79f1; /* jcc 0x79f1 */
    KG_T(0x79c7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x79c9) if (!ZF) goto L_79d0; /* jcc 0x79d0 */
    KG_T(0x79cb) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x79ce) if (ZF) goto L_79f1; /* jcc 0x79f1 */
 L_79d0:
    KG_T(0x79d0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xffffUL); /* mov wss:[bp+0xfffe], 0xffff */
    KG_T(0x79d5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x79d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79d9) PUSH16(0x79dcUL); { IP=0x77c6; return 1; } /* call 0x77c6 */
  case 0x79dc:
    KG_T(0x79dc) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x79df) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x79e1) if (ZF) goto L_79f1; /* jcc 0x79f1 */
    KG_T(0x79e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x79e6) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xc] */
    KG_T(0x79e9) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x79ec) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
 L_79f1:
    KG_T(0x79f1) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x79f5) if (!ZF) goto L_7a6f; /* jcc 0x7a6f */
    KG_T(0x79f7) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x79fb) if (!ZF) goto L_7a6f; /* jcc 0x7a6f */
    KG_T(0x79fd) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0xfffffffeUL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dss:[bp+0x8], 0xfffffffe */
    KG_T(0x7a02) if (!ZF) goto L_7a10; /* jcc 0x7a10 */
    KG_T(0x7a04) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x7a09) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7a0c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7a0d) goto L_7a3f; /* jmp 0x7a3f */
 L_7a10:
    KG_T(0x7a10) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xa], 0x0 */
    KG_T(0x7a14) if (SF==OF) goto L_7a1e; /* jcc 0x7a1e */
    KG_T(0x7a16) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x7a1b) goto L_7a3c; /* jmp 0x7a3c */
 L_7a1e:
    KG_T(0x7a1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7a21) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7a22) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x7a24) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp dx, wss:[bp+0xa] */
    KG_T(0x7a27) if ((!ZF&&(SF==OF))) goto L_7a36; /* jcc 0x7a36 */
    KG_T(0x7a29) if (SF!=OF) goto L_7a30; /* jcc 0x7a30 */
    KG_T(0x7a2b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x8] */
    KG_T(0x7a2e) if (!CF) goto L_7a36; /* jcc 0x7a36 */
 L_7a30:
    KG_T(0x7a30) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7a33) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7a34) goto L_7a39; /* jmp 0x7a39 */
 L_7a36:
    KG_T(0x7a36) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
 L_7a39:
    KG_T(0x7a39) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_7a3c:
    KG_T(0x7a3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
 L_7a3f:
    KG_T(0x7a3f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7a42) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x7a45) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7a48) goto L_7a4d; /* jmp 0x7a4d */
 L_7a4a:
    KG_T(0x7a4a) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_7a4d:
    KG_T(0x7a4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7a50) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], ax */
    KG_T(0x7a53) if (CF) goto L_7a6f; /* jcc 0x7a6f */
    KG_T(0x7a55) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a57) PUSH16(0x7a5aUL); { IP=0x77c6; return 1; } /* call 0x77c6 */
  case 0x7a5a:
    KG_T(0x7a5a) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x7a5d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7a5f) if (ZF) goto L_7a4a; /* jcc 0x7a4a */
    KG_T(0x7a61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7a64) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xc] */
    KG_T(0x7a67) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x7a6a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
 L_7a6f:
    KG_T(0x7a6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7a72) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7a73) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7a74:
    KG_T(0x7a74) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-16)&0xffffUL); /* enter 0x10, 0x0 */
    KG_T(0x7a78) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x7a7d) PUSH16(SR[1]); PUSH16(0x7a82UL); FARJMP(0x0080,0x006c); return 0; /* lcall 80:6c */
  case 0x7a82:
    KG_T(0x7a82) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7a85) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7a87) if (!ZF) goto L_7aa4; /* jcc 0x7aa4 */
    KG_T(0x7a89) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a8f) t=0x1289UL; PUSH16(t); /* push 0x1289 */
    KG_T(0x7a92) ; /* nop  */
    KG_T(0x7a93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a94) PUSH16(0x7a97UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x7a97:
    KG_T(0x7a97) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x7a9a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1289UL); /* mov wss:[bp+0xfffc], 0x1289 */
  case 0x7a9f: L_7a9f:
    KG_T(0x7a9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x7aa2) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7aa3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7aa4:
    KG_T(0x7aa4) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7aa7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7aa8) t=0x678UL; PUSH16(t); /* push 0x678 */
    KG_T(0x7aab) ; /* nop  */
    KG_T(0x7aac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7aad) PUSH16(0x7ab0UL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x7ab0:
    KG_T(0x7ab0) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7ab3) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x7ab5) if (SF!=OF) goto L_7ad0; /* jcc 0x7ad0 */
    KG_T(0x7ab7) if ((!ZF&&(SF==OF))) goto L_7abe; /* jcc 0x7abe */
    KG_T(0x7ab9) t=(R[0]&0xffffUL); v=0x1f40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1f40 */
    KG_T(0x7abc) if (CF) goto L_7ad0; /* jcc 0x7ad0 */
 L_7abe:
    KG_T(0x7abe) WW(SB[3]+0x660UL,(R[0]&0xffffUL)); /* mov wds:[0x660], ax */
    KG_T(0x7ac1) WW(SB[3]+0x662UL,(R[2]&0xffffUL)); /* mov wds:[0x662], dx */
    KG_T(0x7ac5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7ac7) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, dx */
    KG_T(0x7ac9) WW(SB[3]+0x664UL,(R[0]&0xffffUL)); /* mov wds:[0x664], ax */
    KG_T(0x7acc) WW(SB[3]+0x666UL,(R[2]&0xffffUL)); /* mov wds:[0x666], dx */
 L_7ad0:
    KG_T(0x7ad0) t=0xfffffffeUL; PUSH32(t); /* push 0xfffffffe */
    KG_T(0x7ad3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ad4) t=0x689UL; PUSH16(t); /* push 0x689 */
    KG_T(0x7ad7) ; /* nop  */
    KG_T(0x7ad8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ad9) PUSH16(0x7adcUL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x7adc:
    KG_T(0x7adc) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7adf) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7ae2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x7ae5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ae6) PUSH16(0x7ae9UL); { IP=0x780e; return 1; } /* call 0x780e */
  case 0x7ae9:
    KG_T(0x7ae9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7aec) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7aee) if (!ZF) goto L_7b0c; /* jcc 0x7b0c */
  case 0x7af0:
    KG_T(0x7af0) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7af3) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7af6) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7af9) t=0x1288UL; PUSH16(t); /* push 0x1288 */
    KG_T(0x7afc) ; /* nop  */
    KG_T(0x7afd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7afe) PUSH16(0x7b01UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x7b01:
    KG_T(0x7b01) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x7b04) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1288UL); /* mov wss:[bp+0xfffc], 0x1288 */
    KG_T(0x7b09) goto L_7a9f; /* jmp 0x7a9f */
 L_7b0c:
    KG_T(0x7b0c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b0d) t=0x66eUL; PUSH16(t); /* push 0x66e */
    KG_T(0x7b10) t=RD(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfff0] */
    KG_T(0x7b14) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7b17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b18) PUSH16(0x7b1bUL); { IP=0x798c; return 1; } /* call 0x798c */
  case 0x7b1b:
    KG_T(0x7b1b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7b1e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7b20) if (!ZF) { IP=0x7ba9; return 1; } /* jcc 0x7ba9 */
    KG_T(0x7b24) t=RD(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0xfffffffeUL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0xfff0], 0xfffffffe */
    KG_T(0x7b29) if (!ZF) goto L_7b5e; /* jcc 0x7b5e */
    KG_T(0x7b2b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x128aUL); /* mov wss:[bp+0xfffc], 0x128a */
    KG_T(0x7b30) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b31) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b32) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7b34) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b35) t=0x275eUL; PUSH16(t); /* push 0x275e */
    KG_T(0x7b38) t=0x10UL; PUSH16(t); /* push 0x10 */
    KG_T(0x7b3a) ; /* nop  */
    KG_T(0x7b3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b3c) PUSH16(0x7b3fUL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x7b3f:
    KG_T(0x7b3f) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7b42) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b43) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b44) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7b46) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b47) t=0x274cUL; PUSH16(t); /* push 0x274c */
    KG_T(0x7b4a) t=RD(SB[3]+0x660UL); PUSH32(t); /* push dds:[0x660] */
    KG_T(0x7b4f) ; /* nop  */
    KG_T(0x7b50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b51) PUSH16(0x7b54UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x7b54:
    KG_T(0x7b54) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7b57) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b58) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b59) t=0x128aUL; PUSH16(t); /* push 0x128a */
    KG_T(0x7b5c) { IP=0x7ba1; return 1; } /* jmp 0x7ba1 */
 L_7b5e:
    KG_T(0x7b5e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x128bUL); /* mov wss:[bp+0xfffc], 0x128b */
    KG_T(0x7b63) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7b65) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b66) t=0x2770UL; PUSH16(t); /* push 0x2770 */
    KG_T(0x7b69) t=0x10UL; PUSH16(t); /* push 0x10 */
    KG_T(0x7b6b) ; /* nop  */
    KG_T(0x7b6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b6d) PUSH16(0x7b70UL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x7b70:
    KG_T(0x7b70) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7b73) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b74) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b75) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7b77) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b78) t=0x275eUL; PUSH16(t); /* push 0x275e */
    KG_T(0x7b7b) t=RD(SB[3]+0x660UL); PUSH32(t); /* push dds:[0x660] */
    KG_T(0x7b80) ; /* nop  */
    KG_T(0x7b81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b82) PUSH16(0x7b85UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x7b85:
    KG_T(0x7b85) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7b88) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b89) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b8a) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7b8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7b8d) t=0x274cUL; PUSH16(t); /* push 0x274c */
    KG_T(0x7b90) t=RD(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfff0] */
    KG_T(0x7b94) ; /* nop  */
    KG_T(0x7b95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b96) PUSH16(0x7b99UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7b99:
    KG_T(0x7b99) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7b9c) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7b9d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b9e) t=0x128bUL; PUSH16(t); /* push 0x128b */
  case 0x7ba1:
    KG_T(0x7ba1) ; /* nop  */
    KG_T(0x7ba2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ba3) PUSH16(0x7ba6UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x7ba6:
    KG_T(0x7ba6) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
  case 0x7ba9:
    KG_T(0x7ba9) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7bad) if (ZF) { IP=0x7a9f; return 1; } /* jcc 0x7a9f */
    KG_T(0x7bb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bb2) PUSH16(0x7bb5UL); { IP=0x78e6; return 1; } /* call 0x78e6 */
  case 0x7bb5:
    KG_T(0x7bb5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7bb7) if (ZF) { IP=0x7af0; return 1; } /* jcc 0x7af0 */
    KG_T(0x7bbb) { IP=0x7a9f; return 1; } /* jmp 0x7a9f */
  case 0x7bbe: L_7bbe:
    KG_T(0x7bbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7bbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7bc1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x7bc4) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x7bc7) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x7bcb) R[0]=(RD(SB[0]+((R[3])&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx] */
    KG_T(0x7bcf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7bd2) WD(SB[0]+((R[3]+0x8UL)&0xffffUL),R[0]); /* mov des:[bx+0x8], eax */
    KG_T(0x7bd7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7bda) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x10] */
    KG_T(0x7bde) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x7bdf) u=((R[2]&0xffffUL))&(0x7UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x7 */
    KG_T(0x7be2) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x7be4) t=(R[0]&0xffffUL); w=(0x3UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x3 */
    KG_T(0x7be7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7be9) R[0]=(R[0]&0xffff0000UL)|((0x800UL)&0xffffUL); /* mov ax, 0x800 */
    KG_T(0x7bec) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x7bee) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x7bee; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x7bf0) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x2], ax */
    KG_T(0x7bf4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7bf7) R[0]=(RD(SB[0]+((R[3]+0x8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx+0x8] */
    KG_T(0x7bfc) WD(SB[0]+((R[3]+0x4UL)&0xffffUL),R[0]); /* mov des:[bx+0x4], eax */
    KG_T(0x7c01) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7c04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x7c08) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x7c0b) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7c0c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c0e:
    KG_T(0x7c0e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7c0f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7c11) WW(SB[3]+0x3272UL,0x0UL); /* mov wds:[0x3272], 0x0 */
    KG_T(0x7c17) WW(SB[3]+0x327aUL,0x0UL); /* mov wds:[0x327a], 0x0 */
    KG_T(0x7c1d) t=RW(SB[3]+0x3272UL); PUSH16(t); /* push wds:[0x3272] */
    KG_T(0x7c21) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x7c25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c26) PUSH16(0x7c29UL); goto L_7bbe; /* call 0x7bbe */
  case 0x7c29:
    KG_T(0x7c29) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7c2a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c2c:
    KG_T(0x7c2c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x7c30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3272UL))&0xffUL); /* mov al, bds:[0x3272] */
    KG_T(0x7c33) u=((R[0]&0xffUL)+1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x7c35) u=((R[0]&0xffffUL))&(0x3fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3f */
    KG_T(0x7c38) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7c3b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7c3d) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x7c40) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x7c44) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x10], 0x10 */
    KG_T(0x7c49) if (ZF) goto L_7c50; /* jcc 0x7c50 */
    KG_T(0x7c4b) R[0]=(R[0]&0xffff0000UL)|((0x128eUL)&0xffffUL); /* mov ax, 0x128e */
    KG_T(0x7c4e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7c4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7c50:
    KG_T(0x7c50) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7c53) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x7c57) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx] */
    KG_T(0x7c5a) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x7c5c) t=RW(SB[3]+0x3224UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x3224UL,u); /* add wds:[0x3224], ax */
    KG_T(0x7c60) t=RW(SB[3]+0x3226UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x3226UL,u); /* adc wds:[0x3226], dx */
    KG_T(0x7c64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3272UL))&0xffffUL); /* mov ax, wds:[0x3272] */
    KG_T(0x7c67) WW(SB[3]+0x327aUL,(R[0]&0xffffUL)); /* mov wds:[0x327a], ax */
    KG_T(0x7c6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7c6d) WW(SB[3]+0x3272UL,(R[0]&0xffffUL)); /* mov wds:[0x3272], ax */
    KG_T(0x7c70) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7c71) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7c72) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x7c73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c74) PUSH16(0x7c77UL); goto L_7bbe; /* call 0x7bbe */
  case 0x7c77:
    KG_T(0x7c77) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x7c7a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x3272UL))&0xffffUL); /* mov bx, wds:[0x3272] */
    KG_T(0x7c7e) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x7c81) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x7c85) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0xfeUL); WB(SB[0]+((R[3]+0x10UL)&0xffffUL),u); /* and bes:[bx+0x10], 0xfe */
    KG_T(0x7c8a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7c8c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7c8d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c8e: L_7c8e:
    KG_T(0x7c8e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7c8f) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x7c92) ; /* nop  */
    KG_T(0x7c93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c94) PUSH16(0x7c97UL); { IP=0x8f66; return 1; } /* call 0x8f66 */
  case 0x7c97:
    KG_T(0x7c97) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7c9a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c9c:
    KG_T(0x7c9c) t=0x800006UL; PUSH32(t); /* push 0x800006 */
    KG_T(0x7ca2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ca3) t=0x2940UL; PUSH16(t); /* push 0x2940 */
    KG_T(0x7ca6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ca7) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x7caa) ; /* nop  */
    KG_T(0x7cab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cac) PUSH16(0x7cafUL); { IP=0x8e1a; return 1; } /* call 0x8e1a */
  case 0x7caf:
    KG_T(0x7caf) t=(R[4]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xc */
    KG_T(0x7cb2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cb3) PUSH16(0x7cb6UL); goto L_7c8e; /* call 0x7c8e */
  case 0x7cb6:
    KG_T(0x7cb6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7cb8:
    KG_T(0x7cb8) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-24)&0xffffUL); /* enter 0x18, 0x0 */
    KG_T(0x7cbc) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff2], 0x2 */
    KG_T(0x7cc1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x0 */
    KG_T(0x7cc5) if (!ZF) goto L_7ce2; /* jcc 0x7ce2 */
    KG_T(0x7cc7) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x7ccc) if (ZF) goto L_7ce2; /* jcc 0x7ce2 */
    KG_T(0x7cce) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x7cd2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x7cd5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7cd6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7cd7) t=0x8UL; PUSH16(t); /* push 0x8 */
    KG_T(0x7cd9) PUSH16(SR[1]); PUSH16(0x7cdeUL); FARJMP(0x0080,0x00a8); return 0; /* lcall 80:a8 */
  case 0x7cde:
    KG_T(0x7cde) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7ce0) if (ZF) goto L_7d12; /* jcc 0x7d12 */
 L_7ce2:
    KG_T(0x7ce2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x7ce5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7ce6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ce7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ce8) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x7ceb) ; /* nop  */
    KG_T(0x7cec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ced) PUSH16(0x7cf0UL); { IP=0x8f36; return 1; } /* call 0x8f36 */
  case 0x7cf0:
    KG_T(0x7cf0) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7cf3) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7cf6) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x7cf9) if (ZF) goto L_7d98; /* jcc 0x7d98 */
    KG_T(0x7cfd) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x7d00) if (ZF) goto L_7d98; /* jcc 0x7d98 */
    KG_T(0x7d04) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7d07) ; /* nop  */
    KG_T(0x7d08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d09) PUSH16(0x7d0cUL); { IP=0x0d12; return 1; } /* call 0xd12 */
  case 0x7d0c:
    KG_T(0x7d0c) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x7d0f) goto L_7ce2; /* jmp 0x7ce2 */
 L_7d12:
    KG_T(0x7d12) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x4 */
    KG_T(0x7d16) if (!ZF) goto L_7d40; /* jcc 0x7d40 */
    KG_T(0x7d18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x66aUL))&0xffffUL); /* mov ax, wds:[0x66a] */
    KG_T(0x7d1b) t=(R[0]&0xffffUL); w=(0x3UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x3 */
    KG_T(0x7d1e) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1 */
    KG_T(0x7d21) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v-CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sbb cx, cx */
    KG_T(0x7d23) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x7d25) u=((R[0]&0xffffUL))&((R[1]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, cx */
    KG_T(0x7d27) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7d28) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7d2a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7d2b) R[0]=(RD(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfff4] */
    KG_T(0x7d2f) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x7d31) u=(R[2])^(R[2]); R[2]=(u)&0xffffffffUL; /* xor edx, edx */
    KG_T(0x7d34) if (!DIVU(32,R[1])) { IP=0x7d34; FAULT(IP,"divide error"); return 0; } /* div ecx */
    KG_T(0x7d37) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x7d3a) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr edx, 0x10 */
    KG_T(0x7d3e) goto L_7d46; /* jmp 0x7d46 */
 L_7d40:
    KG_T(0x7d40) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7d43) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
 L_7d46:
    KG_T(0x7d46) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x7d49) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
 L_7d4c:
    KG_T(0x7d4c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x7d4f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7d50) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7d51) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7d52) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x7d55) ; /* nop  */
    KG_T(0x7d56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d57) PUSH16(0x7d5aUL); { IP=0x8eb2; return 1; } /* call 0x8eb2 */
  case 0x7d5a:
    KG_T(0x7d5a) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7d5d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7d60) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x7d63) if (ZF) goto L_7d98; /* jcc 0x7d98 */
    KG_T(0x7d65) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x7d68) if (ZF) goto L_7d98; /* jcc 0x7d98 */
    KG_T(0x7d6a) R[0]=(RD(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfffa] */
    KG_T(0x7d6e) t=R[0]; v=RD(SB[2]+((R[5]+0xffecUL)&0xffffUL)); u=(t-v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* sub eax, dss:[bp+0xffec] */
    KG_T(0x7d72) WD(SB[2]+((R[5]+0xffe8UL)&0xffffUL),R[0]); /* mov dss:[bp+0xffe8], eax */
    KG_T(0x7d76) t=R[0]; v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp eax, 0x0 */
    KG_T(0x7d7c) if ((!ZF&&(SF==OF))) goto L_7d98; /* jcc 0x7d98 */
    KG_T(0x7d7e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7d81) ; /* nop  */
    KG_T(0x7d82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d83) PUSH16(0x7d86UL); { IP=0x0d12; return 1; } /* call 0xd12 */
  case 0x7d86:
    KG_T(0x7d86) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x7d89) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7d8a) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x7d8d) ; /* nop  */
    KG_T(0x7d8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d8f) PUSH16(0x7d92UL); { IP=0x8ef8; return 1; } /* call 0x8ef8 */
  case 0x7d92:
    KG_T(0x7d92) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7d95) goto L_7d4c; /* jmp 0x7d4c */
 L_7d98:
    KG_T(0x7d98) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7d99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7d9a:
    KG_T(0x7d9a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x7d9e) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x7da2) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7da5) t=0x11001UL; PUSH32(t); /* push 0x11001 */
    KG_T(0x7dab) PUSH16(SR[1]); PUSH16(0x7db0UL); FARJMP(0x0080,0x00b8); return 0; /* lcall 80:b8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7db0:
    KG_T(0x7db0) WW(SB[3]+0x43aUL,(R[0]&0xffffUL)); /* mov wds:[0x43a], ax */
    KG_T(0x7db3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7db5) if (!ZF) goto L_7dbe; /* jcc 0x7dbe */
    KG_T(0x7db7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7dba) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x7dbb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7dbc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7dbe:
    KG_T(0x7dbe) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x7dc3) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7dc7) if (!ZF) goto L_7ded; /* jcc 0x7ded */
    KG_T(0x7dc9) WD(SB[3]+0x2890UL,0x45564157UL); /* mov dds:[0x2890], 0x45564157 */
    KG_T(0x7dd2) WD(SB[3]+0x288cUL,0x0UL); /* mov dds:[0x288c], 0x0 */
    KG_T(0x7ddb) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7ddf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7de0) t=0x2888UL; PUSH16(t); /* push 0x2888 */
    KG_T(0x7de3) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x7de5) PUSH16(SR[1]); PUSH16(0x7deaUL); FARJMP(0x0080,0x00d4); return 0; /* lcall 80:d4 */
  case 0x7dea:
    KG_T(0x7dea) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_7ded:
    KG_T(0x7ded) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7df1) if (!ZF) goto L_7e17; /* jcc 0x7e17 */
    KG_T(0x7df3) WD(SB[3]+0x289cUL,0x20746d66UL); /* mov dds:[0x289c], 0x20746d66 */
    KG_T(0x7dfc) WD(SB[3]+0x28a0UL,0x10UL); /* mov dds:[0x28a0], 0x10 */
    KG_T(0x7e05) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7e09) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7e0a) t=0x289cUL; PUSH16(t); /* push 0x289c */
    KG_T(0x7e0d) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7e0f) PUSH16(SR[1]); PUSH16(0x7e14UL); FARJMP(0x0080,0x00d4); return 0; /* lcall 80:d4 */
  case 0x7e14:
    KG_T(0x7e14) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_7e17:
    KG_T(0x7e17) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7e1b) if (!ZF) goto L_7e3b; /* jcc 0x7e3b */
    KG_T(0x7e1d) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7e21) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7e22) t=0x65cUL; PUSH16(t); /* push 0x65c */
    KG_T(0x7e25) t=0x10UL; PUSH32(t); /* push 0x10 */
    KG_T(0x7e28) PUSH16(SR[1]); PUSH16(0x7e2dUL); FARJMP(0x0080,0x00c0); return 0; /* lcall 80:c0 */
  case 0x7e2d:
    KG_T(0x7e2d) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x10 */
    KG_T(0x7e30) if (!ZF) goto L_7e36; /* jcc 0x7e36 */
    KG_T(0x7e32) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x7e34) if (ZF) goto L_7e3b; /* jcc 0x7e3b */
 L_7e36:
    KG_T(0x7e36) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x106UL); /* mov wss:[bp+0xfffe], 0x106 */
 L_7e3b:
    KG_T(0x7e3b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7e3f) if (!ZF) goto L_7e53; /* jcc 0x7e53 */
    KG_T(0x7e41) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7e45) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7e46) t=0x289cUL; PUSH16(t); /* push 0x289c */
    KG_T(0x7e49) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7e4b) PUSH16(SR[1]); PUSH16(0x7e50UL); FARJMP(0x0080,0x00cc); return 0; /* lcall 80:cc */
  case 0x7e50:
    KG_T(0x7e50) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_7e53:
    KG_T(0x7e53) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7e57) if (!ZF) goto L_7e7a; /* jcc 0x7e7a */
    KG_T(0x7e59) WD(SB[3]+0x28b0UL,0x61746164UL); /* mov dds:[0x28b0], 0x61746164 */
    KG_T(0x7e62) t=R[0]; v=R[0]; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(u)&0xffffffffUL; /* sub eax, eax */
    KG_T(0x7e65) WD(SB[3]+0x28b4UL,R[0]); /* mov dds:[0x28b4], eax */
    KG_T(0x7e69) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7e6d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7e6e) t=0x28b0UL; PUSH16(t); /* push 0x28b0 */
    KG_T(0x7e71) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7e72) PUSH16(SR[1]); PUSH16(0x7e77UL); FARJMP(0x0080,0x00d4); return 0; /* lcall 80:d4 */
  case 0x7e77:
    KG_T(0x7e77) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_7e7a:
    KG_T(0x7e7a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7e7e) if (ZF) goto L_7e91; /* jcc 0x7e91 */
    KG_T(0x7e80) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    goto L_7e84;
  case 0x7e83:
    KG_T(0x7e83) t=(R[0]&0xffUL); v=0x6aUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x6a */
    goto L_7e85;
 L_7e84:
    KG_T(0x7e84) t=0x0UL; PUSH16(t); /* push 0x0 */
    goto L_7e86;
 L_7e85:
    KG_T(0x7e85) t=RB(SB[2]+((R[5]+R[6]+0xbcUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t+v)&0xffUL; WB(SB[2]+((R[5]+R[6]+0xbcUL)&0xffffUL),u); /* add bss:[bp+si+0xbc], bl */
    goto L_7e89;
 L_7e86:
    KG_T(0x7e86) PUSH16(SR[1]); PUSH16(0x7e8bUL); FARJMP(0x0080,0x00bc); return 0; /* lcall 80:bc */
 L_7e89:
    KG_T(0x7e89) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); v=0xc7UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add bds:[bx+si], 0xc7 */
    { IP=0x7e8c; return 1; }
  case 0x7e8b:
    KG_T(0x7e8b) WW(SB[3]+0x43aUL,0x0UL); /* mov wds:[0x43a], 0x0 */
 L_7e91:
    KG_T(0x7e91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7e94) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x7e96) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7e97) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7e98:
    KG_T(0x7e98) t=RW(SB[3]+0x43aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x43a], 0x0 */
    KG_T(0x7e9d) if (ZF) goto L_7ece; /* jcc 0x7ece */
    KG_T(0x7e9f) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7ea3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ea4) t=0x28b0UL; PUSH16(t); /* push 0x28b0 */
    KG_T(0x7ea7) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7ea9) PUSH16(SR[1]); PUSH16(0x7eaeUL); FARJMP(0x0080,0x00cc); return 0; /* lcall 80:cc */
  case 0x7eae:
    KG_T(0x7eae) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7eb2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7eb3) t=0x2888UL; PUSH16(t); /* push 0x2888 */
    KG_T(0x7eb6) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7eb8) PUSH16(SR[1]); PUSH16(0x7ebdUL); FARJMP(0x0080,0x00cc); return 0; /* lcall 80:cc */
  case 0x7ebd:
    KG_T(0x7ebd) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7ec1) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x7ec3) PUSH16(SR[1]); PUSH16(0x7ec8UL); FARJMP(0x0080,0x00bc); return 0; /* lcall 80:bc */
  case 0x7ec8:
    KG_T(0x7ec8) WW(SB[3]+0x43aUL,0x0UL); /* mov wds:[0x43a], 0x0 */
 L_7ece:
    KG_T(0x7ece) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ed0:
    KG_T(0x7ed0) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x7ed4) t=RW(SB[3]+0x43aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x43a], 0x0 */
    KG_T(0x7ed9) if (!ZF) goto L_7ee2; /* jcc 0x7ee2 */
 L_7edb:
    KG_T(0x7edb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_7ede:
    KG_T(0x7ede) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x7ee0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7ee1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7ee2:
    KG_T(0x7ee2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7ee5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x7ee9) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx] */
    KG_T(0x7eec) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x7ef1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7ef4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ef5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x10] */
    KG_T(0x7ef9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x7efa) u=((R[2]&0xffffUL))&(0x7UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x7 */
    KG_T(0x7efd) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x7eff) t=(R[0]&0xffffUL); w=(0x3UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x3 */
    KG_T(0x7f02) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x7f03) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7f04) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f05) POP32(t); R[0]=(t)&0xffffffffUL; /* pop eax */
    KG_T(0x7f07) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x7f09) IMUL1(32,R[1]); CF=OF=kg_lastcf; ZF=(R[0])==0; SF=((R[0])&0x80000000UL)!=0; PF=PAR(R[0]); AF=0; /* imul ecx */
    KG_T(0x7f0c) t=RW(SB[3]+0x43aUL); PUSH16(t); /* push wds:[0x43a] */
    KG_T(0x7f10) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7f13) t=RD(SB[0]+((R[3]+0x8UL)&0xffffUL)); PUSH32(t); /* push des:[bx+0x8] */
    KG_T(0x7f18) t=R[0]; PUSH32(t); /* push eax */
    KG_T(0x7f1a) PUSH16(SR[1]); PUSH16(0x7f1fUL); FARJMP(0x0080,0x00c0); return 0; /* lcall 80:c0 */
  case 0x7f1f:
    KG_T(0x7f1f) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0xffff */
    KG_T(0x7f22) if (!ZF) goto L_7f28; /* jcc 0x7f28 */
    KG_T(0x7f24) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, ax */
    KG_T(0x7f26) if (ZF) goto L_7edb; /* jcc 0x7edb */
 L_7f28:
    KG_T(0x7f28) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7f2a) goto L_7ede; /* jmp 0x7ede */
  case 0x7f2c:
    KG_T(0x7f2c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x7f30) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x7f35) t=RW(SB[3]+0x43cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x43c], 0x0 */
    KG_T(0x7f3a) if (ZF) goto L_7f40; /* jcc 0x7f40 */
    KG_T(0x7f3c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7f3e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7f3f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7f40:
    KG_T(0x7f40) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x7f45) goto L_7f4b; /* jmp 0x7f4b */
 L_7f48:
    KG_T(0x7f48) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_7f4b:
    KG_T(0x7f4b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    KG_T(0x7f4f) if (!CF) goto L_7f62; /* jcc 0x7f62 */
    KG_T(0x7f51) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x7f54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f55) PUSH16(0x7f58UL); { IP=0x7480; return 1; } /* call 0x7480 */
  case 0x7f58:
    KG_T(0x7f58) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x7f5b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7f5e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7f60) if (ZF) goto L_7f48; /* jcc 0x7f48 */
 L_7f62:
    KG_T(0x7f62) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7f66) if (!ZF) goto L_7f76; /* jcc 0x7f76 */
    KG_T(0x7f68) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x7f6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f6d) PUSH16(0x7f70UL); { IP=0x7a74; return 1; } /* call 0x7a74 */
  case 0x7f70:
    KG_T(0x7f70) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7f73) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_7f76:
    KG_T(0x7f76) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7f7a) if (!ZF) goto L_7f8a; /* jcc 0x7f8a */
    KG_T(0x7f7c) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x7f80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f81) PUSH16(0x7f84UL); { IP=0x802c; return 1; } /* call 0x802c */
  case 0x7f84:
    KG_T(0x7f84) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7f87) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_7f8a:
    KG_T(0x7f8a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7f8e) if (!ZF) { IP=0x8017; return 1; } /* jcc 0x8017 */
    KG_T(0x7f92) R[0]=(RD(SB[3]+0x660UL))&0xffffffffUL; /* mov eax, dds:[0x660] */
    KG_T(0x7f96) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7f99) WD(SB[0]+((R[3]+0xcUL)&0xffffUL),R[0]); /* mov des:[bx+0xc], eax */
    KG_T(0x7f9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x66aUL))&0xffffUL); /* mov ax, wds:[0x66a] */
    KG_T(0x7fa1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7fa4) WW(SB[0]+((R[3]+0x10UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x10], ax */
    KG_T(0x7fa8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7fab) WW(SB[0]+((R[3]+0x12UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x12], 0x0 */
    KG_T(0x7fb1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7fb4) WW(SB[0]+((R[3]+0x18UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x18], 0x0 */
    KG_T(0x7fba) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x7fbf) goto L_7fc5; /* jmp 0x7fc5 */
 L_7fc2:
    KG_T(0x7fc2) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_7fc5:
    KG_T(0x7fc5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    KG_T(0x7fc9) if (!CF) goto L_800c; /* jcc 0x800c */
    KG_T(0x7fcb) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x7fcf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x7fd2) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x7fd5) t=RD(SB[3]+((R[3]+0x53cUL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x53c] */
    KG_T(0x7fda) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x7fdc) PUSH16(SR[1]); PUSH16(0x7fe1UL); FARJMP(0x0080,0x0084); return 0; /* lcall 80:84 */
  case 0x7fe1:
    KG_T(0x7fe1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7fe3) if (ZF) goto L_7fc2; /* jcc 0x7fc2 */
    KG_T(0x7fe5) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7fe8) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7feb) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x7fed) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7fee) t=0x274cUL; PUSH16(t); /* push 0x274c */
    KG_T(0x7ff1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ff2) ; /* nop  */
    KG_T(0x7ff3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ff4) PUSH16(0x7ff7UL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x7ff7:
    KG_T(0x7ff7) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7ffa) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7ffb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ffc) t=0x128fUL; PUSH16(t); /* push 0x128f */
    KG_T(0x7fff) ; /* nop  */
    KG_T(0x8000) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8001) PUSH16(0x8004UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8004:
    KG_T(0x8004) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    goto L_8007;
  case 0x8006:
    KG_T(0x8006) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
  case 0x8007: L_8007:
    KG_T(0x8007) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x128fUL); /* mov wss:[bp+0xfffc], 0x128f */
 L_800c:
    KG_T(0x800c) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8010) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8011) PUSH16(0x8014UL); { IP=0x7c0e; return 1; } /* call 0x7c0e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8014:
    KG_T(0x8014) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
  case 0x8017:
    KG_T(0x8017) t=RW(SB[3]+0x670UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x670], 0x0 */
    KG_T(0x801c) if (!ZF) goto L_8026; /* jcc 0x8026 */
    KG_T(0x801e) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8022) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8023) PUSH16(0x8026UL); goto L_8096; /* call 0x8096 */
  case 0x8026: L_8026:
    KG_T(0x8026) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8029) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x802a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x802c: L_802c:
    KG_T(0x802c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x8030) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x8035) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x803a) if (ZF) goto L_8042; /* jcc 0x8042 */
 L_803c:
    KG_T(0x803c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x803f) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8040) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8042:
    KG_T(0x8042) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x8045) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8046) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8047) t=RW(SB[3]+0x66eUL); PUSH16(t); /* push wds:[0x66e] */
    KG_T(0x804b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x804c) t=0x65cUL; PUSH16(t); /* push 0x65c */
    KG_T(0x804f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8052) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8055) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8058) PUSH16(SR[1]); PUSH16(0x805dUL); FARJMP(0x0080,0x007c); return 0; /* lcall 80:7c */
  case 0x805d:
    KG_T(0x805d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x8060) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8062) if (!ZF) goto L_806c; /* jcc 0x806c */
    KG_T(0x8064) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8067) WW(SB[3]+0x66cUL,(R[0]&0xffffUL)); /* mov wds:[0x66c], ax */
    KG_T(0x806a) goto L_803c; /* jmp 0x803c */
 L_806c:
    KG_T(0x806c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x806f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8072) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x8074) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8075) t=0x274cUL; PUSH16(t); /* push 0x274c */
    KG_T(0x8078) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8079) ; /* nop  */
    KG_T(0x807a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x807b) PUSH16(0x807eUL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x807e:
    KG_T(0x807e) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8081) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8082) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8083) t=0x128cUL; PUSH16(t); /* push 0x128c */
    KG_T(0x8086) ; /* nop  */
    KG_T(0x8087) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8088) PUSH16(0x808bUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x808b:
    KG_T(0x808b) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x808e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x128cUL); /* mov wss:[bp+0xfffc], 0x128c */
    KG_T(0x8093) goto L_803c; /* jmp 0x803c */
  case 0x8096: L_8096:
    KG_T(0x8096) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x809a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x809f) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x80a4) if (!ZF) goto L_80ac; /* jcc 0x80ac */
 L_80a6:
    KG_T(0x80a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x80a9) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x80aa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_80ac:
    KG_T(0x80ac) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x80b0) PUSH16(SR[1]); PUSH16(0x80b5UL); FARJMP(0x0080,0x00a4); return 0; /* lcall 80:a4 */
  case 0x80b5:
    KG_T(0x80b5) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x80b9) PUSH16(SR[1]); PUSH16(0x80beUL); FARJMP(0x0080,0x0080); return 0; /* lcall 80:80 */
  case 0x80be:
    KG_T(0x80be) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x80c0) if (ZF) goto L_80c7; /* jcc 0x80c7 */
    KG_T(0x80c2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1290UL); /* mov wss:[bp+0xfffe], 0x1290 */
 L_80c7:
    KG_T(0x80c7) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x80cb) if (!ZF) goto L_80a6; /* jcc 0x80a6 */
    KG_T(0x80cd) WW(SB[3]+0x66cUL,0x0UL); /* mov wds:[0x66c], 0x0 */
    KG_T(0x80d3) goto L_80a6; /* jmp 0x80a6 */
  case 0x80d6:
    KG_T(0x80d6) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x80da) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x80df) t=RW(SB[3]+0x4bcUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4bc], 0x0 */
    KG_T(0x80e4) if (!ZF) goto L_80ec; /* jcc 0x80ec */
 L_80e6:
    KG_T(0x80e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x80e9) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x80ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_80ec:
    KG_T(0x80ec) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x80f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80f1) PUSH16(0x80f4UL); goto L_802c; /* call 0x802c */
  case 0x80f4:
    KG_T(0x80f4) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x80f7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x80fa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x80fc) if (!ZF) goto L_810f; /* jcc 0x810f */
    KG_T(0x80fe) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8101) goto L_8125; /* jmp 0x8125 */
 L_8104:
    KG_T(0x8104) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x128dUL); /* mov wss:[bp+0xfffc], 0x128d */
 L_8109:
    KG_T(0x8109) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x810d) if (ZF) goto L_8122; /* jcc 0x8122 */
 L_810f:
    KG_T(0x810f) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8113) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8114) PUSH16(0x8117UL); goto L_8096; /* call 0x8096 */
  case 0x8117:
    KG_T(0x8117) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x811a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x811f) goto L_8161; /* jmp 0x8161 */
 L_8122:
    KG_T(0x8122) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_8125:
    KG_T(0x8125) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    KG_T(0x8129) if (!CF) goto L_810f; /* jcc 0x810f */
    KG_T(0x812b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x812e) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x8131) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x8135) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x10], 0x2 */
    KG_T(0x813a) if (ZF) goto L_8104; /* jcc 0x8104 */
    KG_T(0x813c) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x8140) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x8143) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x8146) t=RD(SB[3]+((R[3]+0x53cUL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x53c] */
    KG_T(0x814b) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x814d) PUSH16(SR[1]); PUSH16(0x8152UL); FARJMP(0x0080,0x0088); return 0; /* lcall 80:88 */
  case 0x8152:
    KG_T(0x8152) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8154) if (ZF) goto L_8109; /* jcc 0x8109 */
    KG_T(0x8156) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1290UL); /* mov wss:[bp+0xfffc], 0x1290 */
    KG_T(0x815b) goto L_8109; /* jmp 0x8109 */
 L_815e:
    KG_T(0x815e) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_8161:
    KG_T(0x8161) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    KG_T(0x8165) if (!CF) goto L_80e6; /* jcc 0x80e6 */
    KG_T(0x8169) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x816c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x816d) PUSH16(0x8170UL); { IP=0x75b6; return 1; } /* call 0x75b6 */
  case 0x8170:
    KG_T(0x8170) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x8173) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8176) goto L_815e; /* jmp 0x815e */
  case 0x8178:
    KG_T(0x8178) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x817c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8181) WW(SB[3]+0x676UL,0x1UL); /* mov wds:[0x676], 0x1 */
    KG_T(0x8187) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x818c) if (!ZF) goto L_81a6; /* jcc 0x81a6 */
    KG_T(0x818e) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8192) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8193) PUSH16(0x8196UL); goto L_802c; /* call 0x802c */
  case 0x8196:
    KG_T(0x8196) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8199) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x819c) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x819e) ; /* nop  */
    KG_T(0x819f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81a0) PUSH16(0x81a3UL); { IP=0x0c84; return 1; } /* call 0xc84 */
  case 0x81a3:
    KG_T(0x81a3) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
 L_81a6:
    KG_T(0x81a6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x81aa) if (!ZF) goto L_81f6; /* jcc 0x81f6 */
    KG_T(0x81ac) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x81af) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x10] */
    KG_T(0x81b3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x81b4) u=((R[2]&0xffffUL))&(0x7UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x7 */
    KG_T(0x81b7) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x81b9) t=(R[0]&0xffffUL); w=(0x3UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x3 */
    KG_T(0x81bc) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x81be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x81c2) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx] */
    KG_T(0x81c5) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x81c7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x3272UL))&0xffffUL); /* mov bx, wds:[0x3272] */
    KG_T(0x81cb) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x81ce) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x81d2) WW(SB[0]+((R[3]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x8], ax */
    KG_T(0x81d6) WW(SB[0]+((R[3]+0xaUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xa], 0x0 */
    KG_T(0x81dc) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x81e0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x3272UL))&0xffffUL); /* mov bx, wds:[0x3272] */
    KG_T(0x81e4) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x81e7) t=RD(SB[3]+((R[3]+0x53cUL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x53c] */
    KG_T(0x81ec) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x81ee) PUSH16(SR[1]); PUSH16(0x81f3UL); FARJMP(0x0080,0x008c); return 0; /* lcall 80:8c */
  case 0x81f3:
    KG_T(0x81f3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_81f6:
    KG_T(0x81f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x81f9) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x81fa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x81fc:
    KG_T(0x81fc) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8200) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8205) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x820a) if (ZF) goto L_8223; /* jcc 0x8223 */
    KG_T(0x820c) t=RW(SB[3]+0x66cUL); PUSH16(t); /* push wds:[0x66c] */
    KG_T(0x8210) PUSH16(SR[1]); PUSH16(0x8215UL); FARJMP(0x0080,0x00a4); return 0; /* lcall 80:a4 */
  case 0x8215:
    KG_T(0x8215) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8217) if (!ZF) goto L_8223; /* jcc 0x8223 */
    KG_T(0x8219) WW(SB[3]+0x3226UL,(R[0]&0xffffUL)); /* mov wds:[0x3226], ax */
    KG_T(0x821c) WW(SB[3]+0x3224UL,(R[0]&0xffffUL)); /* mov wds:[0x3224], ax */
    KG_T(0x821f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8220) PUSH16(0x8223UL); { IP=0x7c8e; return 1; } /* call 0x7c8e */
  case 0x8223: L_8223:
    KG_T(0x8223) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8226) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8227) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8228:
    KG_T(0x8228) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
 L_822c:
    KG_T(0x822c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6b4UL))&0xffffUL); /* mov ax, wds:[0x6b4] */
    KG_T(0x822f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8232) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x8237) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8239) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x823c) t=RW(SB[3]+((R[3]+0x69cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x69cUL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x8240UL); FARJMP(v,t); return 0; /* lcall_ind dds:[bx+0x69c] */
  case 0x8240:
    KG_T(0x8240) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8243) WW(SB[3]+0x6b4UL,(R[0]&0xffffUL)); /* mov wds:[0x6b4], ax */
    KG_T(0x8246) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x8249) if (!ZF) goto L_822c; /* jcc 0x822c */
    KG_T(0x824b) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x824d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x824e) PUSH16(0x8251UL); { IP=0x7cb8; return 1; } /* call 0x7cb8 */
  case 0x8251:
    KG_T(0x8251) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x8254) t=RW(SB[3]+0x6b4UL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x6b4], 0x4 */
    KG_T(0x8259) if (!ZF) goto L_8260; /* jcc 0x8260 */
    KG_T(0x825b) R[0]=(R[0]&0xffff0000UL)|((0x1204UL)&0xffffUL); /* mov ax, 0x1204 */
    KG_T(0x825e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x825f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8260:
    KG_T(0x8260) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8262) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8263) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8264:
    KG_T(0x8264) t=RW(SB[3]+0x28c4UL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28c4], 0x1 */
    KG_T(0x8269) if (!ZF) goto L_8270; /* jcc 0x8270 */
    KG_T(0x826b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x826e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8270:
    KG_T(0x8270) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8272) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8274:
    KG_T(0x8274) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-16)&0xffffUL); /* enter 0x10, 0x0 */
    KG_T(0x8278) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
 L_827d:
    KG_T(0x827d) ; /* nop  */
    KG_T(0x827e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x827f) PUSH16(0x8282UL); { IP=0x98fe; return 1; } /* call 0x98fe */
  case 0x8282:
    KG_T(0x8282) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x8285) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8287) if (!ZF) goto L_8299; /* jcc 0x8299 */
    KG_T(0x8289) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x828c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x828d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x828e) ; /* nop  */
    KG_T(0x828f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8290) PUSH16(0x8293UL); { IP=0x8d26; return 1; } /* call 0x8d26 */
  case 0x8293:
    KG_T(0x8293) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8296) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_8299:
    KG_T(0x8299) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x829d) if (ZF) goto L_82aa; /* jcc 0x82aa */
    KG_T(0x829f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffa], 0x2 */
    KG_T(0x82a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x82a7) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x82a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_82aa:
    KG_T(0x82aa) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x82ae) if (!ZF) goto L_8340; /* jcc 0x8340 */
    KG_T(0x82b2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x82b5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x82b9) if (!ZF) goto L_831c; /* jcc 0x831c */
    KG_T(0x82bb) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x69 */
    KG_T(0x82c0) if (!ZF) goto L_831c; /* jcc 0x831c */
    KG_T(0x82c2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x82c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x82c8) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x82cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x82ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x82d2) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx] */
    KG_T(0x82d5) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x82d7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3224UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3224] */
    KG_T(0x82db) t=(R[2]&0xffffUL); v=RW(SB[3]+0x3226UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x3226] */
    KG_HOOK_MARK();
    KG_T(0x82df) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x82e2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x82e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x82e6) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x82e9) ; /* nop  */
    KG_T(0x82ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82eb) PUSH16(0x82eeUL); { IP=0x8f8a; return 1; } /* call 0x8f8a */
  case 0x82ee:
    KG_T(0x82ee) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x82f1) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x3 */
    KG_T(0x82f4) if (!ZF) goto L_8302; /* jcc 0x8302 */
    KG_T(0x82f6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x82f7) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x82fa) ; /* nop  */
    KG_T(0x82fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82fc) PUSH16(0x82ffUL); { IP=0x8ef8; return 1; } /* call 0x8ef8 */
  case 0x82ff:
    KG_T(0x82ff) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_8302:
    KG_T(0x8302) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff0] */
    KG_T(0x8305) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8306) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8307) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8308) t=0x2934UL; PUSH16(t); /* push 0x2934 */
    KG_T(0x830b) ; /* nop  */
    KG_T(0x830c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x830d) PUSH16(0x8310UL); { IP=0x8e50; return 1; } /* call 0x8e50 */
  case 0x8310:
    KG_T(0x8310) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8313) ; /* nop  */
    KG_T(0x8314) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8315) PUSH16(0x8318UL); { IP=0x8d6e; return 1; } /* call 0x8d6e */
  case 0x8318:
    KG_T(0x8318) goto L_827d; /* jmp 0x827d */
 L_831c:
    KG_T(0x831c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x831d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x831e) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8322) ; /* nop  */
    KG_T(0x8323) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8324) PUSH16(0x8327UL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x8327:
    KG_T(0x8327) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x832a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x832c) if (ZF) goto L_8333; /* jcc 0x8333 */
    KG_T(0x832e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffa], 0x2 */
 L_8333:
    KG_T(0x8333) ; /* nop  */
    KG_T(0x8334) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8335) PUSH16(0x8338UL); { IP=0x8d6e; return 1; } /* call 0x8d6e */
  case 0x8338:
    KG_T(0x8338) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x833b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x833e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x833f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8340:
    KG_T(0x8340) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x2 */
    KG_T(0x8344) if (!ZF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x8348) ; /* nop  */
    KG_T(0x8349) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x834a) PUSH16(0x834dUL); { IP=0x8944; return 1; } /* call 0x8944 */
  case 0x834d:
    KG_T(0x834d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x834f) if (!ZF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x8353) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8356) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x8359) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x2], ax */
    KG_T(0x835d) if (ZF) goto L_836a; /* jcc 0x836a */
    KG_T(0x835f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5UL); /* mov wss:[bp+0xfffa], 0x5 */
    KG_T(0x8364) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x8367) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8368) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_836a:
    KG_T(0x836a) t=RW(SB[3]+0x66cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x66c], 0x0 */
    KG_T(0x836f) if (ZF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x8371) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x327aUL))&0xffffUL); /* mov bx, wds:[0x327a] */
    KG_T(0x8375) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x8378) t=RW(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x53cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx+0x53c] */
    KG_T(0x837c) u=(RB(SB[0]+((R[3]+0x10UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x10], 0x1 */
    KG_T(0x8381) if (ZF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x8383) t=RW(SB[3]+0x676UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x676], 0x0 */
    KG_T(0x8388) if (ZF) goto L_83bc; /* jcc 0x83bc */
    KG_T(0x838a) WW(SB[3]+0x676UL,0x0UL); /* mov wds:[0x676], 0x0 */
    KG_T(0x8390) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8392) ; /* nop  */
    KG_T(0x8393) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8394) PUSH16(0x8397UL); { IP=0x0c84; return 1; } /* call 0xc84 */
  case 0x8397:
    KG_T(0x8397) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x839a) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x839c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x839d) PUSH16(0x83a0UL); { IP=0x7cb8; return 1; } /* call 0x7cb8 */
  case 0x83a0:
    KG_T(0x83a0) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x83a3) WD(SB[3]+0x3224UL,0x0UL); /* mov dds:[0x3224], 0x0 */
    KG_T(0x83ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83ad) PUSH16(0x83b0UL); { IP=0x7c8e; return 1; } /* call 0x7c8e */
  case 0x83b0:
    KG_T(0x83b0) PUSH16(SR[1]); PUSH16(0x83b5UL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x83b5:
    KG_T(0x83b5) WW(SB[3]+0x2c5aUL,(R[0]&0xffffUL)); /* mov wds:[0x2c5a], ax */
    KG_T(0x83b8) WW(SB[3]+0x2c5cUL,(R[2]&0xffffUL)); /* mov wds:[0x2c5c], dx */
 L_83bc:
    KG_T(0x83bc) t=RW(SB[3]+0x670UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x670], 0x0 */
    KG_T(0x83c1) if (!ZF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x83c3) PUSH16(SR[1]); PUSH16(0x83c8UL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x83c8:
    KG_T(0x83c8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2c5aUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2c5a] */
    KG_T(0x83cc) t=(R[2]&0xffffUL); v=RW(SB[3]+0x2c5cUL); u=(t-v-CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, wds:[0x2c5c] */
    KG_T(0x83d0) t=(R[2]&0xffffUL); v=RW(SB[3]+0x674UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, wds:[0x674] */
    KG_T(0x83d4) if (SF!=OF) goto L_83e6; /* jcc 0x83e6 */
    KG_T(0x83d6) if ((!ZF&&(SF==OF))) goto L_83de; /* jcc 0x83de */
    KG_T(0x83d8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x672UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x672] */
    KG_T(0x83dc) if (CF) goto L_83e6; /* jcc 0x83e6 */
 L_83de:
    KG_T(0x83de) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x83e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83e3) PUSH16(0x83e6UL); { IP=0x8096; return 1; } /* call 0x8096 */
  case 0x83e6: L_83e6:
    KG_T(0x83e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x83e9) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x83ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83ec:
    KG_T(0x83ec) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-8)&0xffffUL); /* enter 0x8, 0x0 */
    KG_T(0x83f0) WW(SB[3]+0x6b6UL,0x0UL); /* mov wds:[0x6b6], 0x0 */
    KG_T(0x83f6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x83f9) R[0]=(RD(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx+0x4] */
    KG_T(0x83fe) WD(SB[2]+((R[5]+0xfffaUL)&0xffffUL),R[0]); /* mov dss:[bp+0xfffa], eax */
    KG_T(0x8402) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x8405) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8408) ; /* nop  */
    KG_T(0x8409) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x840a) PUSH16(0x840dUL); { IP=0x98fe; return 1; } /* call 0x98fe */
  case 0x840d:
    KG_T(0x840d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x840f) if (ZF) goto L_842c; /* jcc 0x842c */
    KG_T(0x8411) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8414) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8417) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8418) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x841b) t=(R[0]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4 */
    KG_T(0x841e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x841f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8420) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8421) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8424) ; /* nop  */
    KG_T(0x8425) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8426) PUSH16(0x8429UL); { IP=0x9902; return 1; } /* call 0x9902 */
  case 0x8429:
    KG_T(0x8429) goto L_8444; /* jmp 0x8444 */
 L_842c:
    KG_T(0x842c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x842f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8432) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8433) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x8436) t=(R[0]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4 */
    KG_T(0x8439) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x843a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x843b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x843c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x843f) ; /* nop  */
    KG_T(0x8440) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8441) PUSH16(0x8444UL); { IP=0x91b0; return 1; } /* call 0x91b0 */
  case 0x8444: L_8444:
    KG_T(0x8444) t=(R[4]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xc */
    KG_T(0x8447) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x844a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x844d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x8450) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* sub wss:[bp+0xfff8], ax */
    KG_T(0x8453) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x8456) t=RD(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffa] */
    KG_T(0x845a) ; /* nop  */
    KG_T(0x845b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x845c) PUSH16(0x845fUL); { IP=0x7436; return 1; } /* call 0x7436 */
  case 0x845f:
    KG_T(0x845f) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8462) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8466) if (ZF) { IP=0x847a; return 1; } /* jcc 0x847a */
    KG_T(0x8468) t=RW(SB[3]+0x43aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x43a], 0x0 */
    KG_T(0x846d) if (ZF) { IP=0x847a; return 1; } /* jcc 0x847a */
    KG_T(0x846f) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8473) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8474) PUSH16(0x8477UL); { IP=0x7ed0; return 1; } /* call 0x7ed0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8477:
    KG_T(0x8477) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
  case 0x847a:
    KG_T(0x847a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x847e) if (ZF) goto L_8486; /* jcc 0x8486 */
    KG_T(0x8480) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8483) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8484) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8486:
    KG_T(0x8486) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8489) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x848a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x848c:
    KG_T(0x848c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x848d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x848f) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8493) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8494) PUSH16(0x8497UL); { IP=0x8178; return 1; } /* call 0x8178 */
  case 0x8497:
    KG_T(0x8497) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8499) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x849b) if (!ZF) goto L_84a2; /* jcc 0x84a2 */
    KG_T(0x849d) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x84a0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x84a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_84a2:
    KG_T(0x84a2) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x84a5) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x84a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x84a8:
    KG_T(0x84a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x84a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x84ab) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x84af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84b0) PUSH16(0x84b3UL); { IP=0x7c2c; return 1; } /* call 0x7c2c */
  case 0x84b3:
    KG_T(0x84b3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x84b5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x84b7) if (!ZF) goto L_84ce; /* jcc 0x84ce */
    KG_T(0x84b9) t=RW(SB[3]+0x6b6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x6b6], ax */
    KG_T(0x84bd) if (ZF) goto L_84c8; /* jcc 0x84c8 */
    KG_T(0x84bf) WW(SB[3]+0x6b6UL,(R[0]&0xffffUL)); /* mov wds:[0x6b6], ax */
    KG_T(0x84c2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x84c5) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x84c6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_84c8:
    KG_T(0x84c8) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x84cb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x84cc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_84ce:
    KG_T(0x84ce) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x84d1) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x84d2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x84d4:
    KG_T(0x84d4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x84d5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x84d7) goto L_84f1; /* jmp 0x84f1 */
 L_84da:
    KG_T(0x84da) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x4] */
    KG_T(0x84de) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x84e3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x84e6) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[0]+((R[3]+0x4UL)&0xffffUL),u); /* add wes:[bx+0x4], 0x2 */
    KG_T(0x84eb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x84ee) u=(RW(SB[0]+((R[3])&0xffffUL))-1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* dec wes:[bx] */
 L_84f1:
    KG_T(0x84f1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x84f4) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x0 */
    KG_T(0x84f8) if (!ZF) goto L_84da; /* jcc 0x84da */
    KG_T(0x84fa) WW(SB[3]+0x6b6UL,0x1UL); /* mov wds:[0x6b6], 0x1 */
    KG_T(0x8500) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8503) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8504) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8508:
    KG_T(0x8508) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8509) PUSH16(0x850cUL); { IP=0x81fc; return 1; } /* call 0x81fc */
  case 0x850c: L_850c:
    KG_T(0x850c) ; /* nop  */
    KG_T(0x850d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x850e) PUSH16(0x8511UL); { IP=0x8d6e; return 1; } /* call 0x8d6e */
  case 0x8511:
    KG_T(0x8511) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x8514) if (!ZF) goto L_850c; /* jcc 0x850c */
    KG_T(0x8516) ; /* nop  */
    KG_T(0x8517) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8518) PUSH16(0x851bUL); { IP=0x98f4; return 1; } /* call 0x98f4 */
  case 0x851b:
    KG_T(0x851b) WW(SB[3]+0x6b4UL,0x4UL); /* mov wds:[0x6b4], 0x4 */
    KG_T(0x8521) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8522: L_8522:
    KG_T(0x8522) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8526) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x852b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x852f) if (!ZF) goto L_856c; /* jcc 0x856c */
    KG_T(0x8531) WW(SB[3]+0x66cUL,0x0UL); /* mov wds:[0x66c], 0x0 */
    KG_T(0x8537) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x853c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x853d) PUSH16(0x8540UL); { IP=0x7f2c; return 1; } /* call 0x7f2c */
  case 0x8540:
    KG_T(0x8540) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8543) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8545) if (ZF) goto L_856c; /* jcc 0x856c */
    KG_T(0x8547) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x854a) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x854d) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8550) t=0x1202UL; PUSH16(t); /* push 0x1202 */
    KG_T(0x8553) ; /* nop  */
    KG_T(0x8554) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8555) PUSH16(0x8558UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8558:
    KG_T(0x8558) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x855b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1202UL); /* mov wss:[bp+0xfffe], 0x1202 */
    KG_T(0x8560) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x8565) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8566) PUSH16(0x8569UL); { IP=0x80d6; return 1; } /* call 0x80d6 */
  case 0x8569:
    KG_T(0x8569) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_856c:
    KG_T(0x856c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8570) if (!ZF) goto L_859e; /* jcc 0x859e */
    KG_T(0x8572) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8574) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x8579) ; /* nop  */
    KG_T(0x857a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x857b) PUSH16(0x857eUL); { IP=0x8fd6; return 1; } /* call 0x8fd6 */
  case 0x857e:
    KG_T(0x857e) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8581) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8583) if (ZF) goto L_859e; /* jcc 0x859e */
    KG_T(0x8585) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8588) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x858b) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x858e) t=0x1202UL; PUSH16(t); /* push 0x1202 */
    KG_T(0x8591) ; /* nop  */
    KG_T(0x8592) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8593) PUSH16(0x8596UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8596:
    KG_T(0x8596) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8599) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1202UL); /* mov wss:[bp+0xfffe], 0x1202 */
 L_859e:
    KG_T(0x859e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x85a2) if (!ZF) goto L_85ce; /* jcc 0x85ce */
    KG_T(0x85a4) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x85a9) ; /* nop  */
    KG_T(0x85aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85ab) PUSH16(0x85aeUL); { IP=0x8fe4; return 1; } /* call 0x8fe4 */
  case 0x85ae:
    KG_T(0x85ae) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x85b1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x85b3) if (ZF) goto L_85ce; /* jcc 0x85ce */
    KG_T(0x85b5) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x85b8) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x85bb) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x85be) t=0x1202UL; PUSH16(t); /* push 0x1202 */
    KG_T(0x85c1) ; /* nop  */
    KG_T(0x85c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85c3) PUSH16(0x85c6UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x85c6:
    KG_T(0x85c6) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x85c9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1202UL); /* mov wss:[bp+0xfffe], 0x1202 */
 L_85ce:
    KG_T(0x85ce) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x85d2) if (!ZF) goto L_85e1; /* jcc 0x85e1 */
    KG_T(0x85d4) t=RD(SB[3]+0x660UL); PUSH32(t); /* push dds:[0x660] */
    KG_T(0x85d9) ; /* nop  */
    KG_T(0x85da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85db) PUSH16(0x85deUL); { IP=0x9802; return 1; } /* call 0x9802 */
  case 0x85de:
    KG_T(0x85de) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_85e1:
    KG_T(0x85e1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x85e5) if (!ZF) goto L_85eb; /* jcc 0x85eb */
    KG_T(0x85e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85e8) PUSH16(0x85ebUL); { IP=0x7c9c; return 1; } /* call 0x7c9c */
  case 0x85eb: L_85eb:
    KG_T(0x85eb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x85ef) if (!ZF) goto L_8614; /* jcc 0x8614 */
    KG_T(0x85f1) WW(SB[3]+0x670UL,0x0UL); /* mov wds:[0x670], 0x0 */
    KG_T(0x85f7) t=R[0]; v=R[0]; u=(t-v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* sub eax, eax */
    KG_T(0x85fa) WD(SB[3]+0x672UL,R[0]); /* mov dds:[0x672], eax */
    KG_T(0x85fe) t=RW(SB[3]+0x28f4UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x28f4], ax */
    KG_T(0x8602) if (SF==OF) goto L_860c; /* jcc 0x860c */
    KG_T(0x8604) WW(SB[3]+0x670UL,0x1UL); /* mov wds:[0x670], 0x1 */
    KG_T(0x860a) goto L_8614; /* jmp 0x8614 */
 L_860c:
    KG_T(0x860c) R[0]=(RD(SB[3]+0x28f2UL))&0xffffffffUL; /* mov eax, dds:[0x28f2] */
    KG_T(0x8610) WD(SB[3]+0x672UL,R[0]); /* mov dds:[0x672], eax */
 L_8614:
    KG_T(0x8614) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8618) if (!ZF) goto L_862f; /* jcc 0x862f */
    KG_T(0x861a) WW(SB[3]+0x43aUL,0x0UL); /* mov wds:[0x43a], 0x0 */
    KG_T(0x8620) t=RW(SB[3]+0x2886UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2886], 0x0 */
    KG_T(0x8625) if ((ZF||(SF!=OF))) goto L_862f; /* jcc 0x862f */
    KG_T(0x8627) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8628) t=0x2782UL; PUSH16(t); /* push 0x2782 */
    KG_T(0x862b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x862c) PUSH16(0x862fUL); { IP=0x7d9a; return 1; } /* call 0x7d9a */
  case 0x862f: L_862f:
    KG_T(0x862f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8632) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8633) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8634:
    KG_T(0x8634) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x8638) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x863d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8640) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8641) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8642) if (ZF) goto L_8662; /* jcc 0x8662 */
    KG_T(0x8644) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8645) if (ZF) goto L_8652; /* jcc 0x8652 */
    KG_T(0x8647) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8648) if (ZF) { IP=0x86cc; return 1; } /* jcc 0x86cc */
    KG_T(0x864c) { IP=0x86d0; return 1; } /* jmp 0x86d0 */
 L_8652:
    KG_T(0x8652) t=RW(SB[3]+0x28c6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28c6], 0x0 */
    KG_T(0x8657) if (!ZF) { IP=0x86d0; return 1; } /* jcc 0x86d0 */
    KG_T(0x8659) WW(SB[3]+0x28c4UL,0x1UL); /* mov wds:[0x28c4], 0x1 */
    KG_T(0x865f) { IP=0x86d0; return 1; } /* jmp 0x86d0 */
 L_8662:
    KG_T(0x8662) t=RW(SB[3]+0x438UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x438], 0x0 */
    KG_T(0x8667) if (!ZF) goto L_867d; /* jcc 0x867d */
    KG_T(0x8669) WW(SB[3]+0x438UL,0x1UL); /* mov wds:[0x438], 0x1 */
    KG_T(0x866f) WD(SB[3]+0x18dUL,0x0UL); /* mov dds:[0x18d], 0x0 */
    KG_T(0x8678) ; /* nop  */
    KG_T(0x8679) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x867a) PUSH16(0x867dUL); { IP=0x73c4; return 1; } /* call 0x73c4 */
  case 0x867d: L_867d:
    KG_T(0x867d) t=RW(SB[3]+0x28c4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28c4], 0x0 */
    KG_T(0x8682) if (!ZF) { IP=0x86c2; return 1; } /* jcc 0x86c2 */
    KG_T(0x8684) PUSH16(SR[1]); PUSH16(0x8689UL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x8689:
    KG_T(0x8689) t=(R[0]&0xffffUL); v=RW(SB[3]+0x28c8UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x28c8] */
    KG_T(0x868d) t=(R[2]&0xffffUL); v=RW(SB[3]+0x28caUL); u=(t-v-CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, wds:[0x28ca] */
    KG_T(0x8691) t=(R[2]&0xffffUL); v=RW(SB[3]+0x28f0UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, wds:[0x28f0] */
    KG_T(0x8695) if (SF!=OF) { IP=0x86c2; return 1; } /* jcc 0x86c2 */
    KG_T(0x8697) if ((!ZF&&(SF==OF))) goto L_869f; /* jcc 0x869f */
    KG_T(0x8699) t=(R[0]&0xffffUL); v=RW(SB[3]+0x28eeUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x28ee] */
    KG_T(0x869d) if (CF) { IP=0x86c2; return 1; } /* jcc 0x86c2 */
 L_869f:
    KG_T(0x869f) PUSH16(SR[1]); PUSH16(0x86a4UL); FARJMP(0x0080,0x006c); return 0; /* lcall 80:6c */
  case 0x86a4:
    KG_T(0x86a4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86a6) if ((ZF||(SF!=OF))) { IP=0x86b6; return 1; } /* jcc 0x86b6 */
    KG_T(0x86a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86a9) PUSH16(0x86acUL); goto L_8522; /* call 0x8522 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x86ac:
    KG_T(0x86ac) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86ae) if (!ZF) goto L_86b6; /* jcc 0x86b6 */
    KG_T(0x86b0) WW(SB[3]+0x28c4UL,0x1UL); /* mov wds:[0x28c4], 0x1 */
  case 0x86b6: L_86b6:
    KG_T(0x86b6) t=RW(SB[3]+0x28c4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28c4], 0x0 */
    KG_T(0x86bb) if (!ZF) goto L_86c2; /* jcc 0x86c2 */
    KG_T(0x86bd) R[0]=(R[0]&0xffff0000UL)|((0x1204UL)&0xffffUL); /* mov ax, 0x1204 */
    KG_T(0x86c0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x86c1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x86c2: L_86c2:
    KG_T(0x86c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86c3) PUSH16(0x86c6UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0x86c6:
    KG_T(0x86c6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x86c9) goto L_86d0; /* jmp 0x86d0 */
  case 0x86cc:
    KG_T(0x86cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86cd) PUSH16(0x86d0UL); { IP=0x8508; return 1; } /* call 0x8508 */
  case 0x86d0: L_86d0:
    KG_T(0x86d0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x86d3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x86d4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x86d6:
    KG_T(0x86d6) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x86da) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x86df) WW(SB[3]+0x28c4UL,0x0UL); /* mov wds:[0x28c4], 0x0 */
    KG_T(0x86e5) PUSH16(SR[1]); PUSH16(0x86eaUL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x86ea:
    KG_T(0x86ea) WW(SB[3]+0x28c8UL,(R[0]&0xffffUL)); /* mov wds:[0x28c8], ax */
    KG_T(0x86ed) WW(SB[3]+0x28caUL,(R[2]&0xffffUL)); /* mov wds:[0x28ca], dx */
    KG_T(0x86f1) t=RW(SB[3]+0x3278UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3278], 0x0 */
    KG_T(0x86f6) if (ZF) goto L_8700; /* jcc 0x8700 */
    KG_T(0x86f8) WW(SB[3]+0x28c6UL,0x0UL); /* mov wds:[0x28c6], 0x0 */
    KG_T(0x86fe) goto L_8706; /* jmp 0x8706 */
 L_8700:
    KG_T(0x8700) WW(SB[3]+0x28c6UL,0x1UL); /* mov wds:[0x28c6], 0x1 */
 L_8706:
    KG_T(0x8706) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8707) t=0x28c6UL; PUSH16(t); /* push 0x28c6 */
    KG_T(0x870a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x870b) t=0x6b8UL; PUSH16(t); /* push 0x6b8 */
    KG_T(0x870e) ; /* nop  */
    KG_T(0x870f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8710) PUSH16(0x8713UL); { IP=0x709a; return 1; } /* call 0x709a */
  case 0x8713:
    KG_T(0x8713) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8716) t=0x7d0UL; PUSH32(t); /* push 0x7d0 */
    KG_T(0x871c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x871d) t=0x6c7UL; PUSH16(t); /* push 0x6c7 */
    KG_T(0x8720) ; /* nop  */
    KG_T(0x8721) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8722) PUSH16(0x8725UL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x8725:
    KG_T(0x8725) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8728) WW(SB[3]+0x28eeUL,(R[0]&0xffffUL)); /* mov wds:[0x28ee], ax */
    KG_T(0x872b) WW(SB[3]+0x28f0UL,(R[2]&0xffffUL)); /* mov wds:[0x28f0], dx */
    KG_T(0x872f) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x8731) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8732) t=0x28ccUL; PUSH16(t); /* push 0x28cc */
    KG_T(0x8735) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8736) t=0x6d9UL; PUSH16(t); /* push 0x6d9 */
    KG_T(0x8739) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x873a) t=0x6daUL; PUSH16(t); /* push 0x6da */
    KG_T(0x873d) ; /* nop  */
    KG_T(0x873e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x873f) PUSH16(0x8742UL); { IP=0x7032; return 1; } /* call 0x7032 */
  case 0x8742:
    KG_T(0x8742) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8745) WW(SB[3]+0x28ecUL,(R[0]&0xffffUL)); /* mov wds:[0x28ec], ax */
    KG_T(0x8748) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8749) t=0x28ccUL; PUSH16(t); /* push 0x28cc */
    KG_T(0x874c) ; /* nop  */
    KG_T(0x874d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x874e) PUSH16(0x8751UL); { IP=0x9ed6; return 1; } /* call 0x9ed6 */
  case 0x8751:
    KG_T(0x8751) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8754) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8757) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8758) t=0x6f0UL; PUSH16(t); /* push 0x6f0 */
    KG_T(0x875b) ; /* nop  */
    KG_T(0x875c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x875d) PUSH16(0x8760UL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x8760:
    KG_T(0x8760) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8763) WW(SB[3]+0x28f2UL,(R[0]&0xffffUL)); /* mov wds:[0x28f2], ax */
    KG_T(0x8766) WW(SB[3]+0x28f4UL,(R[2]&0xffffUL)); /* mov wds:[0x28f4], dx */
    KG_T(0x876a) t=0x104UL; PUSH16(t); /* push 0x104 */
    KG_T(0x876d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x876e) t=0x2782UL; PUSH16(t); /* push 0x2782 */
    KG_T(0x8771) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8772) t=0x701UL; PUSH16(t); /* push 0x701 */
    KG_T(0x8775) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8776) t=0x702UL; PUSH16(t); /* push 0x702 */
    KG_T(0x8779) ; /* nop  */
    KG_T(0x877a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x877b) PUSH16(0x877eUL); { IP=0x7032; return 1; } /* call 0x7032 */
  case 0x877e:
    KG_T(0x877e) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8781) WW(SB[3]+0x2886UL,(R[0]&0xffffUL)); /* mov wds:[0x2886], ax */
    KG_T(0x8784) t=RW(SB[3]+0x28c6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x28c6], 0x0 */
    KG_T(0x8789) if (!ZF) goto L_8792; /* jcc 0x8792 */
    KG_T(0x878b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x878c) PUSH16(0x878fUL); { IP=0x8522; return 1; } /* call 0x8522 */
  case 0x878f:
    KG_T(0x878f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_8792:
    KG_T(0x8792) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8795) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8796) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8798:
    KG_T(0x8798) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x879c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x87a1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x87a5) if (!ZF) goto L_87b2; /* jcc 0x87b2 */
    KG_T(0x87a7) t=RW(SB[3]+0x43aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x43a], 0x0 */
    KG_T(0x87ac) if (ZF) goto L_87b2; /* jcc 0x87b2 */
    KG_T(0x87ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87af) PUSH16(0x87b2UL); { IP=0x7e98; return 1; } /* call 0x7e98 */
  case 0x87b2: L_87b2:
    KG_T(0x87b2) t=RW(SB[3]+0x438UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x438], 0x0 */
    KG_T(0x87b7) if (!ZF) goto L_87cd; /* jcc 0x87cd */
    KG_T(0x87b9) WW(SB[3]+0x438UL,0x1UL); /* mov wds:[0x438], 0x1 */
    KG_T(0x87bf) WD(SB[3]+0x18dUL,0x0UL); /* mov dds:[0x18d], 0x0 */
    KG_T(0x87c8) ; /* nop  */
    KG_T(0x87c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87ca) PUSH16(0x87cdUL); { IP=0x73c4; return 1; } /* call 0x73c4 */
  case 0x87cd: L_87cd:
    KG_T(0x87cd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x87d1) if (!ZF) goto L_87e8; /* jcc 0x87e8 */
    KG_T(0x87d3) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x87d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87d9) PUSH16(0x87dcUL); { IP=0x8096; return 1; } /* call 0x8096 */
  case 0x87dc:
    KG_T(0x87dc) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x87df) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x87e1) if (ZF) goto L_87e8; /* jcc 0x87e8 */
    KG_T(0x87e3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1203UL); /* mov wss:[bp+0xfffe], 0x1203 */
 L_87e8:
    KG_T(0x87e8) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x87ec) if (!ZF) goto L_8804; /* jcc 0x8804 */
    KG_T(0x87ee) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x87f3) ; /* nop  */
    KG_T(0x87f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87f5) PUSH16(0x87f8UL); { IP=0x91e8; return 1; } /* call 0x91e8 */
  case 0x87f8:
    KG_T(0x87f8) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x87fb) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x87fd) if (ZF) goto L_8804; /* jcc 0x8804 */
    KG_T(0x87ff) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1203UL); /* mov wss:[bp+0xfffe], 0x1203 */
 L_8804:
    KG_T(0x8804) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8808) if (!ZF) goto L_8820; /* jcc 0x8820 */
  case 0x880a:
    KG_T(0x880a) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x880f) ; /* nop  */
    KG_T(0x8810) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8811) PUSH16(0x8814UL); { IP=0x91f6; return 1; } /* call 0x91f6 */
  case 0x8814:
    KG_T(0x8814) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8817) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8819) if (ZF) goto L_8820; /* jcc 0x8820 */
    KG_T(0x881b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1203UL); /* mov wss:[bp+0xfffe], 0x1203 */
 L_8820:
    KG_T(0x8820) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8824) if (!ZF) goto L_883b; /* jcc 0x883b */
    KG_T(0x8826) t=RD(SB[3]+0x698UL); PUSH32(t); /* push dds:[0x698] */
    KG_T(0x882b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x882c) PUSH16(0x882fUL); { IP=0x80d6; return 1; } /* call 0x80d6 */
  case 0x882f:
    KG_T(0x882f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8832) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8834) if (ZF) goto L_883b; /* jcc 0x883b */
    KG_T(0x8836) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1201UL); /* mov wss:[bp+0xfffe], 0x1201 */
 L_883b:
    KG_T(0x883b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x883e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x883f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8840:
    KG_T(0x8840) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-8)&0xffffUL); /* enter 0x8, 0x0 */
    KG_T(0x8844) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8845) ; /* nop  */
    KG_T(0x8846) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8847) PUSH16(0x884aUL); { IP=0x88d2; return 1; } /* call 0x88d2 */
  case 0x884a:
    KG_T(0x884a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x884d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8850) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x8853) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x5] */
    KG_T(0x8857) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x885a) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x6 */
    KG_T(0x885c) if ((CF||ZF)) goto L_8862; /* jcc 0x8862 */
    KG_T(0x885e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
 L_8862:
    KG_T(0x8862) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x8866) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x8869) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x886b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0x6] */
    KG_T(0x886e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x886f) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x8873) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x8876) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8877) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8878) PUSH16(SR[1]); PUSH16(0x887dUL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x887d:
    KG_T(0x887d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x887f) if (!ZF) goto L_8896; /* jcc 0x8896 */
    KG_T(0x8881) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x8885) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8888) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x888c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x888f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8890) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8891) PUSH16(SR[1]); PUSH16(0x8896UL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x8896: L_8896:
    KG_T(0x8896) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x8899) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xc] */
    KG_T(0x889c) WB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0xffff], 0x0 */
    KG_T(0x88a1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x88a2) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x88a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88a4:
    KG_T(0x88a4) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x88a8) R[0]=(RD(SB[3]+0x71eUL))&0xffffffffUL; /* mov eax, dds:[0x71e] */
    KG_T(0x88ac) WD(SB[2]+((R[5]+0xfffcUL)&0xffffUL),R[0]); /* mov dss:[bp+0xfffc], eax */
    KG_T(0x88b0) goto L_88b5; /* jmp 0x88b5 */
 L_88b2:
    KG_T(0x88b2) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
 L_88b5:
    KG_T(0x88b5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x88b8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x88bc) if (!ZF) goto L_88b2; /* jcc 0x88b2 */
    KG_T(0x88be) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x88c1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x88c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x88c7) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x88c8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88ca:
    KG_T(0x88ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x722UL))&0xffffUL); /* mov ax, wds:[0x722] */
    KG_T(0x88cd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x724UL))&0xffffUL); /* mov dx, wds:[0x724] */
    KG_T(0x88d1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x88d2:
    KG_T(0x88d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x726UL))&0xffffUL); /* mov ax, wds:[0x726] */
    KG_T(0x88d5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x728UL))&0xffffUL); /* mov dx, wds:[0x728] */
    KG_T(0x88d9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88da:
    KG_T(0x88da) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x88de) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x88df) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x88e2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x88e4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x88e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x88ec) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x88ee) if (ZF) goto L_893d; /* jcc 0x893d */
    KG_T(0x88f0) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x88f1) if (ZF) goto L_890a; /* jcc 0x890a */
    KG_T(0x88f3) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x88f4) if (ZF) goto L_891c; /* jcc 0x891c */
    KG_T(0x88f6) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x88f7) if (ZF) goto L_892a; /* jcc 0x892a */
    KG_T(0x88f9) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x88fa) if (!ZF) goto L_8938; /* jcc 0x8938 */
    KG_T(0x88fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88fd) PUSH16(0x8900UL); { IP=0x88a4; return 1; } /* call 0x88a4 */
  case 0x8900:
    KG_T(0x8900) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8903) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8906) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x8907) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8908) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_890a:
    KG_T(0x890a) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x890e) ; /* nop  */
    KG_T(0x890f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8910) PUSH16(0x8913UL); { IP=0x8e0c; return 1; } /* call 0x8e0c */
  case 0x8913:
    KG_T(0x8913) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8916) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8919) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x891a) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x891b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_891c:
    KG_T(0x891c) R[0]=(RD(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0x8] */
    KG_T(0x8920) WD(SB[3]+0x722UL,R[0]); /* mov dds:[0x722], eax */
    KG_T(0x8924) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8927) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x8928) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8929) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_892a:
    KG_T(0x892a) R[0]=(RD(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0x8] */
    KG_T(0x892e) WD(SB[3]+0x726UL,R[0]); /* mov dds:[0x726], eax */
    KG_T(0x8932) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8935) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x8936) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8937) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8938:
    KG_T(0x8938) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffe], 0x2 */
 L_893d:
    KG_T(0x893d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8940) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x8941) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8942) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8944:
    KG_T(0x8944) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x728UL))&0xffffUL); /* mov ax, wds:[0x728] */
    KG_T(0x8947) u=((R[0]&0xffffUL))|(RW(SB[3]+0x726UL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x726] */
    goto L_894b;
  case 0x8948:
    KG_T(0x8948) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8949) POP16(t); LSEG(0,t); /* pop es */
 L_894b:
    KG_T(0x894b) if (ZF) goto L_895a; /* jcc 0x895a */
    KG_T(0x894d) t=RW(SB[3]+0x726UL); v=RW(SB[3]+((0x726UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x726] */
    KG_T(0x8951) t=RB(SB[0]+((R[3]+0xaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[bx+0xa], 0x1 */
    KG_T(0x8956) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x8958) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8959) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_895a:
    KG_T(0x895a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x895c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x895e:
    KG_T(0x895e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x895f) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x8962) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x8964) t=RW(SB[3]+0x726UL); v=RW(SB[3]+((0x726UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x726] */
    KG_T(0x8968) WB(SB[0]+((R[3]+0xaUL)&0xffffUL),0x1UL); /* mov bes:[bx+0xa], 0x1 */
    KG_T(0x896d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x896e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8970:
    KG_T(0x8970) t=RD(SB[3]+0x722UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x722], 0x0 */
    KG_T(0x8976) if (ZF) goto L_8985; /* jcc 0x8985 */
    KG_T(0x8978) t=RD(SB[3]+0x722UL); PUSH32(t); /* push dds:[0x722] */
    KG_T(0x897d) ; /* nop  */
    KG_T(0x897e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x897f) PUSH16(0x8982UL); { IP=0x6f00; return 1; } /* call 0x6f00 */
  case 0x8982:
    KG_T(0x8982) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_8985:
    KG_T(0x8985) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8986:
    KG_T(0x8986) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x898a) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x898e) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x8992) t=0x2UL; PUSH16(t); /* push 0x2 */
    KG_T(0x8994) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x8998UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x8998:
    KG_T(0x8998) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8999) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x899a:
    KG_T(0x899a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x899e) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x89a2) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x89a6) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x89a8) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x89acUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x89ac:
    KG_T(0x89ac) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x89ad) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x89ae:
    KG_T(0x89ae) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x89b2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x89b5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x89b8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x89b9) t=0x5UL; PUSH16(t); /* push 0x5 */
    KG_T(0x89bb) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x89bfUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x89bf:
    KG_T(0x89bf) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
  case 0x89c0:
    KG_T(0x89c0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x89c2:
    KG_T(0x89c2) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x89c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x89c9) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x89cc) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x89d0) t=0x6UL; PUSH16(t); /* push 0x6 */
    KG_T(0x89d2) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x89d6UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x89d6:
    KG_T(0x89d6) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x89d9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x89dc) ; /* nop  */
    KG_T(0x89dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89de) PUSH16(0x89e1UL); { IP=0x722a; return 1; } /* call 0x722a */
  case 0x89e1:
    KG_T(0x89e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x89e4) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x89e5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x89e6:
    KG_T(0x89e6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x89e7) t=0x72eUL; PUSH16(t); /* push 0x72e */
    KG_T(0x89ea) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x89eb) t=0x2c84UL; PUSH16(t); /* push 0x2c84 */
  case 0x89ee:
    KG_T(0x89ee) ; /* nop  */
    KG_T(0x89ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89f0) PUSH16(0x89f3UL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x89f3:
    KG_T(0x89f3) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x89f6) WW(SB[3]+0x72aUL,0x2c84UL); /* mov wds:[0x72a], 0x2c84 */
    KG_T(0x89fc) WW(SB[3]+0x72cUL,(unsigned long)SR[3]); /* mov wds:[0x72c], ds */
    KG_T(0x8a00) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8a02) ; /* nop  */
    KG_T(0x8a03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a04) PUSH16(0x8a07UL); { IP=0x0c94; return 1; } /* call 0xc94 */
  case 0x8a07:
    KG_T(0x8a07) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x8a0a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a0c:
    KG_T(0x8a0c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8a10) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8a13) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x8a17) if (ZF) goto L_8a80; /* jcc 0x8a80 */
    KG_T(0x8a19) R[0]=(R[0]&0xffff0000UL)|((0x2c84UL)&0xffffUL); /* mov ax, 0x2c84 */
    KG_T(0x8a1c) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x8a1e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x72aUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x72a] */
    KG_T(0x8a22) if (!ZF) goto L_8a2a; /* jcc 0x8a2a */
    KG_T(0x8a24) t=(R[1]&0xffffUL); v=RW(SB[3]+0x72cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x72c] */
    KG_T(0x8a28) if (ZF) goto L_8a54; /* jcc 0x8a54 */
 L_8a2a:
    KG_T(0x8a2a) t=RD(SB[3]+0x72aUL); PUSH32(t); /* push dds:[0x72a] */
    KG_T(0x8a2f) ; /* nop  */
    KG_T(0x8a30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a31) PUSH16(0x8a34UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x8a34:
    KG_T(0x8a34) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8a37) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8a38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8a39) t=RD(SB[3]+0x72aUL); PUSH32(t); /* push dds:[0x72a] */
    KG_T(0x8a3e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8a3f) t=0x2c84UL; PUSH16(t); /* push 0x2c84 */
    KG_T(0x8a42) ; /* nop  */
    KG_T(0x8a43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a44) PUSH16(0x8a47UL); { IP=0x9f66; return 1; } /* call 0x9f66 */
  case 0x8a47:
    KG_T(0x8a47) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8a4a) WW(SB[3]+0x72aUL,0x2c84UL); /* mov wds:[0x72a], 0x2c84 */
    KG_T(0x8a50) WW(SB[3]+0x72cUL,(unsigned long)SR[3]); /* mov wds:[0x72c], ds */
 L_8a54:
    KG_T(0x8a54) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8a55) t=0x2c84UL; PUSH16(t); /* push 0x2c84 */
    KG_T(0x8a58) ; /* nop  */
    KG_T(0x8a59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a5a) PUSH16(0x8a5dUL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x8a5d:
    KG_T(0x8a5d) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8a60) t=(R[0]&0xffffUL); v=0x400UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x400 */
    KG_T(0x8a63) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x8a65) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8a68) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8a69) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8a6d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8a6e) t=0x2c84UL; PUSH16(t); /* push 0x2c84 */
    KG_T(0x8a71) ; /* nop  */
    KG_T(0x8a72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a73) PUSH16(0x8a76UL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x8a76:
    KG_T(0x8a76) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8a79) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x8a7b) ; /* nop  */
    KG_T(0x8a7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a7d) PUSH16(0x8a80UL); { IP=0x0c94; return 1; } /* call 0xc94 */
  case 0x8a80: L_8a80:
    KG_T(0x8a80) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8a83) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8a84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8aa2:
    KG_T(0x8aa2) t=RW(SB[3]+0x72aUL); v=RW(SB[3]+((0x72aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x72a] */
    goto L_8aa6;
  case 0x8aa5:
    KG_T(0x8aa5) POP16(t); LSEG(0,t); /* pop es */
 L_8aa6:
    KG_T(0x8aa6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x8aaa) if (!ZF) goto L_8ab5; /* jcc 0x8ab5 */
    KG_T(0x8aac) ; /* nop  */
    KG_T(0x8aad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aae) PUSH16(0x8ab1UL); { IP=0x0ca0; return 1; } /* call 0xca0 */
  case 0x8ab1:
    KG_T(0x8ab1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8ab3) if (ZF) goto L_8aba; /* jcc 0x8aba */
 L_8ab5:
    KG_T(0x8ab5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8ab8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8aba:
    KG_T(0x8aba) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8abc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8abe:
    KG_T(0x8abe) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x8ac2) t=RD(SB[3]+0x72aUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x72a], 0x0 */
    KG_T(0x8ac8) if (ZF) { IP=0x8b3f; return 1; } /* jcc 0x8b3f */
    KG_T(0x8aca) t=RD(SB[3]+0x722UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x722], 0x0 */
    KG_T(0x8ad0) if (ZF) { IP=0x8b3f; return 1; } /* jcc 0x8b3f */
    KG_T(0x8ad2) t=RW(SB[3]+0x72aUL); v=RW(SB[3]+((0x72aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x72a] */
    KG_T(0x8ad6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x8ada) if (ZF) { IP=0x8b1e; return 1; } /* jcc 0x8b1e */
    KG_T(0x8adc) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x8ade) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0x8ae1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x8ae4) { IP=0x8ae9; return 1; } /* jmp 0x8ae9 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_8ae6:
    KG_T(0x8ae6) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
  case 0x8ae9:
    KG_T(0x8ae9) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x8aec) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x8af0) if (ZF) goto L_8b08; /* jcc 0x8b08 */
    KG_T(0x8af2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8af5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8af6) t=RD(SB[3]+0x722UL); PUSH32(t); /* push dds:[0x722] */
    KG_T(0x8afb) ; /* nop  */
    KG_T(0x8afc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8afd) PUSH16(0x8b00UL); { IP=0x6f16; return 1; } /* call 0x6f16 */
  case 0x8b00:
    KG_T(0x8b00) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8b03) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x8b06) if (!ZF) goto L_8ae6; /* jcc 0x8ae6 */
 L_8b08:
    KG_T(0x8b08) R[0]=(RD(SB[3]+0x72aUL))&0xffffffffUL; /* mov eax, dds:[0x72a] */
    KG_T(0x8b0c) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=R[0]; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0xfffc], eax */
    KG_T(0x8b10) if (ZF) goto L_8b16; /* jcc 0x8b16 */
    KG_T(0x8b12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b13) PUSH16(0x8b16UL); { IP=0x895e; return 1; } /* call 0x895e */
  case 0x8b16: L_8b16:
    KG_T(0x8b16) R[0]=(RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfffc] */
    KG_T(0x8b1a) WD(SB[3]+0x72aUL,R[0]); /* mov dds:[0x72a], eax */
  case 0x8b1e:
    KG_T(0x8b1e) t=RW(SB[3]+0x72aUL); v=RW(SB[3]+((0x72aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x72a] */
    KG_T(0x8b22) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x8b26) if (!ZF) goto L_8b3f; /* jcc 0x8b3f */
    KG_T(0x8b28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b29) PUSH16(0x8b2cUL); { IP=0x8944; return 1; } /* call 0x8944 */
  case 0x8b2c:
    KG_T(0x8b2c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8b2e) if (!ZF) goto L_8b3f; /* jcc 0x8b3f */
    KG_T(0x8b30) ; /* nop  */
    KG_T(0x8b31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b32) PUSH16(0x8b35UL); { IP=0x0c90; return 1; } /* call 0xc90 */
  case 0x8b35:
    KG_T(0x8b35) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8b37) if (!ZF) goto L_8b3f; /* jcc 0x8b3f */
    KG_T(0x8b39) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b3a) ; /* nop  */
    KG_T(0x8b3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b3c) PUSH16(0x8b3fUL); { IP=0x0c94; return 1; } /* call 0xc94 */
  case 0x8b3f: L_8b3f:
    KG_T(0x8b3f) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8b40) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b42:
    KG_T(0x8b42) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-10)&0xffffUL); /* enter 0xa, 0x0 */
    KG_T(0x8b46) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x8b4b) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x8b4e) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8b51) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b52) t=0x3086UL; PUSH16(t); /* push 0x3086 */
  case 0x8b55:
    KG_T(0x8b55) ; /* nop  */
    KG_T(0x8b56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b57) PUSH16(0x8b5aUL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x8b5a:
    KG_T(0x8b5a) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8b5d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b5e) t=0x3086UL; PUSH16(t); /* push 0x3086 */
    KG_T(0x8b61) ; /* nop  */
    KG_T(0x8b62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b63) PUSH16(0x8b66UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x8b66:
    KG_T(0x8b66) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x8b69) t=(R[0]&0xffffUL); v=0x103UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x103 */
    KG_T(0x8b6c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x8b6e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b6f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b70) t=0x730UL; PUSH16(t); /* push 0x730 */
    KG_T(0x8b73) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b74) t=0x3086UL; PUSH16(t); /* push 0x3086 */
    KG_T(0x8b77) ; /* nop  */
    KG_T(0x8b78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b79) PUSH16(0x8b7cUL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x8b7c:
    KG_T(0x8b7c) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8b7f) t=0x8000UL; PUSH16(t); /* push 0x8000 */
    KG_T(0x8b82) PUSH16(SR[1]); PUSH16(0x8b87UL); FARJMP(0x0080,0x00dc); return 0; /* lcall 80:dc */
  case 0x8b87:
    KG_T(0x8b87) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8b8a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b8b) t=0x3086UL; PUSH16(t); /* push 0x3086 */
    KG_T(0x8b8e) PUSH16(SR[1]); PUSH16(0x8b93UL); FARJMP(0x0080,0x00c8); return 0; /* lcall 80:c8 */
  case 0x8b93:
    KG_T(0x8b93) WW(SB[3]+0x2c82UL,(R[0]&0xffffUL)); /* mov wds:[0x2c82], ax */
    KG_T(0x8b96) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8b99) PUSH16(SR[1]); PUSH16(0x8b9eUL); FARJMP(0x0080,0x00dc); return 0; /* lcall 80:dc */
  case 0x8b9e:
    KG_T(0x8b9e) t=RW(SB[3]+0x2c82UL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2c82], 0x20 */
    KG_T(0x8ba3) if (!CF) goto L_8bb1; /* jcc 0x8bb1 */
    KG_T(0x8ba5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8ba6) t=0x73bUL; PUSH16(t); /* push 0x73b */
    KG_T(0x8ba9) PUSH16(SR[1]); PUSH16(0x8baeUL); FARJMP(0x0080,0x00c8); return 0; /* lcall 80:c8 */
  case 0x8bae:
    KG_T(0x8bae) WW(SB[3]+0x2c82UL,(R[0]&0xffffUL)); /* mov wds:[0x2c82], ax */
 L_8bb1:
    KG_T(0x8bb1) t=RW(SB[3]+0x2c82UL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2c82], 0x20 */
    KG_T(0x8bb6) if (!CF) goto L_8bec; /* jcc 0x8bec */
    KG_T(0x8bb8) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x8bbb) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8bbe) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x8bc0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8bc1) t=0x2c5eUL; PUSH16(t); /* push 0x2c5e */
    KG_T(0x8bc4) t=RW(SB[3]+0x2c82UL); PUSH16(t); /* push wds:[0x2c82] */
    KG_T(0x8bc8) ; /* nop  */
    KG_T(0x8bc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bca) PUSH16(0x8bcdUL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x8bcd:
    KG_T(0x8bcd) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8bd0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8bd1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8bd2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8bd3) t=0x746UL; PUSH16(t); /* push 0x746 */
    KG_T(0x8bd6) t=0x1181UL; PUSH16(t); /* push 0x1181 */
    KG_T(0x8bd9) ; /* nop  */
    KG_T(0x8bda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bdb) PUSH16(0x8bdeUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8bde:
    KG_T(0x8bde) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8be1) WW(SB[3]+0x2c82UL,0x0UL); /* mov wds:[0x2c82], 0x0 */
    KG_T(0x8be7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1181UL); /* mov wss:[bp+0xfff6], 0x1181 */
 L_8bec:
    KG_T(0x8bec) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x8bf0) if (!ZF) goto L_8c62; /* jcc 0x8c62 */
    KG_T(0x8bf2) t=RW(SB[3]+0x2c82UL); PUSH16(t); /* push wds:[0x2c82] */
    KG_T(0x8bf6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8bf7) t=0x751UL; PUSH16(t); /* push 0x751 */
    KG_T(0x8bfa) PUSH16(SR[1]); PUSH16(0x8bffUL); FARJMP(0x0080,0x009c); return 0; /* lcall 80:9c */
  case 0x8bff:
    KG_T(0x8bff) WW(SB[3]+0x3220UL,(R[0]&0xffffUL)); /* mov wds:[0x3220], ax */
    KG_T(0x8c02) WW(SB[3]+0x3222UL,(R[2]&0xffffUL)); /* mov wds:[0x3222], dx */
    KG_T(0x8c06) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x88daUL); /* mov wss:[bp+0xfffa], 0x88da */
    KG_T(0x8c0b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x98UL); /* mov wss:[bp+0xfffc], 0x98 */
    KG_T(0x8c10) t=RD(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffa] */
    KG_T(0x8c14) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x8c16) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x8c1aUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x8c1a:
    KG_T(0x8c1a) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8c1d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8c20) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c22) if (ZF) goto L_8c62; /* jcc 0x8c62 */
    KG_T(0x8c24) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8c27) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8c2a) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8c2d) t=((R[0]>>8)&0xffUL); v=0x11UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, 0x11 */
    KG_T(0x8c30) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c31) ; /* nop  */
    KG_T(0x8c32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c33) PUSH16(0x8c36UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8c36:
    KG_T(0x8c36) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8c39) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8c3c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x8c3f) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x8c41) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c42) t=0x2c5eUL; PUSH16(t); /* push 0x2c5e */
    KG_T(0x8c45) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x8c48) ; /* nop  */
    KG_T(0x8c49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c4a) PUSH16(0x8c4dUL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x8c4d:
    KG_T(0x8c4d) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8c50) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8c51) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c52) t=0x1182UL; PUSH16(t); /* push 0x1182 */
    KG_T(0x8c55) ; /* nop  */
    KG_T(0x8c56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c57) PUSH16(0x8c5aUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x8c5a:
    KG_T(0x8c5a) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x8c5d) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1182UL); /* mov wss:[bp+0xfff6], 0x1182 */
 L_8c62:
    KG_T(0x8c62) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c63) t=0x195UL; PUSH16(t); /* push 0x195 */
    KG_T(0x8c66) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c67) t=0x191UL; PUSH16(t); /* push 0x191 */
    KG_T(0x8c6a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c6b) t=0x18dUL; PUSH16(t); /* push 0x18d */
    KG_T(0x8c6e) ; /* nop  */
    KG_T(0x8c6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c70) PUSH16(0x8c73UL); { IP=0x729a; return 1; } /* call 0x729a */
  case 0x8c73:
    KG_T(0x8c73) t=(R[4]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xc */
    KG_T(0x8c76) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x8c7a) if (!ZF) goto L_8c80; /* jcc 0x8c80 */
    KG_T(0x8c7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c7d) PUSH16(0x8c80UL); { IP=0x89e6; return 1; } /* call 0x89e6 */
  case 0x8c80: L_8c80:
    KG_T(0x8c80) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x8c83) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8c84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8c86:
    KG_T(0x8c86) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x8c8a) t=RW(SB[3]+0x2c82UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2c82], 0x0 */
    KG_T(0x8c8f) if (ZF) goto L_8cbe; /* jcc 0x8cbe */
    KG_T(0x8c91) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x8c95) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x8c99) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x8c9b) t=RW(SB[3]+0x3220UL); v=RW(SB[3]+((0x3220UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x8c9fUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3220] */
  case 0x8c9f:
    KG_T(0x8c9f) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8ca2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8ca4) if (!ZF) goto L_8cb8; /* jcc 0x8cb8 */
    KG_T(0x8ca6) t=RW(SB[3]+0x2c82UL); PUSH16(t); /* push wds:[0x2c82] */
    KG_T(0x8caa) PUSH16(SR[1]); PUSH16(0x8cafUL); FARJMP(0x0080,0x00d0); return 0; /* lcall 80:d0 */
  case 0x8caf:
    KG_T(0x8caf) WW(SB[3]+0x2c82UL,0x0UL); /* mov wds:[0x2c82], 0x0 */
    KG_T(0x8cb5) goto L_8cbe; /* jmp 0x8cbe */
 L_8cb8:
    KG_T(0x8cb8) R[0]=(R[0]&0xffff0000UL)|((0x1183UL)&0xffffUL); /* mov ax, 0x1183 */
    KG_T(0x8cbb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8cbc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8cbe:
    KG_T(0x8cbe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8cc0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8cc1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d26:
    KG_T(0x8d26) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8d2a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8d2f) t=RW(SB[3]+0x75eUL); v=RW(SB[3]+((0x75eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x75e] */
    KG_T(0x8d33) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x8d36) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wes:[bx+0x2], ax */
    KG_T(0x8d3a) if (!ZF) goto L_8d41; /* jcc 0x8d41 */
    KG_T(0x8d3c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffe], 0x2 */
 L_8d41:
    KG_T(0x8d41) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8d45) if (!ZF) goto L_8d68; /* jcc 0x8d68 */
    KG_T(0x8d47) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x8d4b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8d4d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8d4f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x8d51) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8d53) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x8d55) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8d57) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x8d59) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x8d5b) t=(R[0]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x4 */
    KG_T(0x8d5e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8d61) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x8d64) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_8d68:
    KG_T(0x8d68) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8d6b) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8d6c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8d6e:
    KG_T(0x8d6e) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8d72) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8d77) t=RW(SB[3]+0x75eUL); v=RW(SB[3]+((0x75eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x75e] */
    KG_T(0x8d7b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x8d7e) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x2], ax */
    KG_T(0x8d82) if (!ZF) goto L_8d8e; /* jcc 0x8d8e */
    KG_T(0x8d84) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffe], 0x2 */
    KG_T(0x8d89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8d8c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8d8d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8d8e:
    KG_T(0x8d8e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x8d92) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8d93) R[1]=(R[1]&0xffff0000UL)|((0x190UL)&0xffffUL); /* mov cx, 0x190 */
    KG_T(0x8d96) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x8d98) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x8d98; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x8d9a) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x8d9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8da1) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8da2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e0c:
    KG_T(0x8e0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e0f) R[0]=(RD(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0x6] */
    KG_T(0x8e13) WD(SB[3]+0x75eUL,R[0]); /* mov dds:[0x75e], eax */
    KG_T(0x8e17) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8e18) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e1a:
    KG_T(0x8e1a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e1b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e1d) R[0]=(RD(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xa] */
    KG_T(0x8e21) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e24) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x8e28) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0x8e2b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e2e) WW(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x4], ax */
    KG_T(0x8e32) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x10] */
    KG_T(0x8e35) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e38) WW(SB[0]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x6], ax */
    KG_T(0x8e3c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e3f) WW(SB[0]+((R[3]+0x8UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x8], 0x0 */
    KG_T(0x8e45) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e48) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8e4a) WW(SB[0]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0xa], ax */
    KG_T(0x8e4e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8e4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e50:
    KG_T(0x8e50) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x8e54) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8e57) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8e5c) if (!ZF) goto L_8e64; /* jcc 0x8e64 */
    KG_T(0x8e5e) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8e61) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8e62) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8e64:
    KG_T(0x8e64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x8] */
    KG_T(0x8e68) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8e69) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8e6c) t=RW(SB[0]+((R[3]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wes:[bx+0x6], ax */
    KG_T(0x8e70) if ((!CF&&!ZF)) goto L_8e77; /* jcc 0x8e77 */
    KG_T(0x8e72) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
 L_8e77:
    KG_T(0x8e77) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8e7a) t=RW(SB[0]+((R[3]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0xa], ax */
    KG_T(0x8e7e) if (!ZF) goto L_8e86; /* jcc 0x8e86 */
    KG_T(0x8e80) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8e83) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8e84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8e86:
    KG_T(0x8e86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x4] */
    KG_T(0x8e8a) MUL1(16,RW(SB[0]+((R[3]+0x8UL)&0xffffUL))); /* mul wes:[bx+0x8] */
    KG_T(0x8e8e) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wes:[bx] */
    KG_T(0x8e91) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0x8e95) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x4] */
    KG_T(0x8e99) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x8e9d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8e9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e9f) ; /* nop  */
    KG_T(0x8ea0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ea1) PUSH16(0x8ea4UL); { IP=0xa030; return 1; } /* call 0xa030 */
  case 0x8ea4:
    KG_T(0x8ea4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8ea7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8eaa) WW(SB[0]+((R[3]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x8], ax */
    KG_T(0x8eae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8eb0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8eb1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8eb2: L_8eb2:
    KG_T(0x8eb2) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x8eb6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8eb9) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8ebe) if (!ZF) goto L_8ec6; /* jcc 0x8ec6 */
    KG_T(0x8ec0) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8ec3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8ec4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8ec6:
    KG_T(0x8ec6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xa] */
    KG_T(0x8eca) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x8], ax */
    KG_T(0x8ece) if (!ZF) goto L_8ed6; /* jcc 0x8ed6 */
    KG_T(0x8ed0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8ed3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8ed4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8ed6:
    KG_T(0x8ed6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x4] */
    KG_T(0x8eda) MUL1(16,RW(SB[0]+((R[3]+0xaUL)&0xffffUL))); /* mul wes:[bx+0xa] */
    KG_T(0x8ede) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wes:[bx] */
    KG_T(0x8ee1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0x8ee5) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x4] */
    KG_T(0x8ee9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8eea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8eeb) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x8eef) ; /* nop  */
    KG_T(0x8ef0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ef1) PUSH16(0x8ef4UL); { IP=0xa030; return 1; } /* call 0xa030 */
  case 0x8ef4:
    KG_T(0x8ef4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8ef6) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8ef7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ef8: L_8ef8:
    KG_T(0x8ef8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8ef9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8efb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8efe) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8f03) if (!ZF) goto L_8f0a; /* jcc 0x8f0a */
    KG_T(0x8f05) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8f08) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f09) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8f0a:
    KG_T(0x8f0a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xa] */
    KG_T(0x8f0e) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x8], ax */
    KG_T(0x8f12) if (!ZF) goto L_8f1a; /* jcc 0x8f1a */
    KG_T(0x8f14) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8f17) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f18) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8f1a:
    KG_T(0x8f1a) u=(RW(SB[0]+((R[3]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3]+0xaUL)&0xffffUL),u); /* inc wes:[bx+0xa] */
    KG_T(0x8f1e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8f21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xa] */
    KG_T(0x8f25) t=RW(SB[0]+((R[3]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wes:[bx+0x6], ax */
    KG_T(0x8f29) if ((!CF&&!ZF)) goto L_8f31; /* jcc 0x8f31 */
    KG_T(0x8f2b) WW(SB[0]+((R[3]+0xaUL)&0xffffUL),0x0UL); /* mov wes:[bx+0xa], 0x0 */
 L_8f31:
    KG_T(0x8f31) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8f33) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f34) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8f36:
    KG_T(0x8f36) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8f3a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8f3d) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8f42) if (!ZF) goto L_8f4a; /* jcc 0x8f4a */
    KG_T(0x8f44) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8f47) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f48) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8f4a:
    KG_T(0x8f4a) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x8f4e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8f4f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x8f50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f51) PUSH16(0x8f54UL); goto L_8eb2; /* call 0x8eb2 */
  case 0x8f54:
    KG_T(0x8f54) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x8f57) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8f59) if (!ZF) goto L_8f63; /* jcc 0x8f63 */
    KG_T(0x8f5b) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x8f5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f60) PUSH16(0x8f63UL); goto L_8ef8; /* call 0x8ef8 */
  case 0x8f63: L_8f63:
    KG_T(0x8f63) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f64) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8f66:
    KG_T(0x8f66) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8f67) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8f69) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8f6c) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8f71) if (!ZF) goto L_8f78; /* jcc 0x8f78 */
    KG_T(0x8f73) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8f76) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f77) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8f78:
    KG_T(0x8f78) WW(SB[0]+((R[3]+0x8UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x8], 0x0 */
    KG_T(0x8f7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8f81) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8f83) WW(SB[0]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0xa], ax */
    KG_T(0x8f87) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f88) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8f8a:
    KG_T(0x8f8a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x8f8e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8f91) t=RD(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp des:[bx], 0x0 */
    KG_T(0x8f96) if (!ZF) goto L_8f9e; /* jcc 0x8f9e */
    KG_T(0x8f98) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x8f9b) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8f9c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8f9e:
    KG_T(0x8f9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xa] */
    KG_T(0x8fa2) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0x8], ax */
    KG_T(0x8fa6) if (!ZF) goto L_8fae; /* jcc 0x8fae */
    KG_T(0x8fa8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8fab) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8fac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8fae:
    KG_T(0x8fae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x8] */
    KG_T(0x8fb2) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8fb3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8fb6) t=RW(SB[0]+((R[3]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wes:[bx+0x6], ax */
    KG_T(0x8fba) if ((!CF&&!ZF)) goto L_8fc1; /* jcc 0x8fc1 */
    KG_T(0x8fbc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
 L_8fc1:
    KG_T(0x8fc1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8fc4) t=RW(SB[0]+((R[3]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx+0xa], ax */
    KG_T(0x8fc8) if (!ZF) goto L_8fd0; /* jcc 0x8fd0 */
    KG_T(0x8fca) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8fcd) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8fce) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_8fd0:
    KG_T(0x8fd0) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8fd3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x8fd4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8fd6:
    KG_T(0x8fd6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x8fd8) ; /* nop  */
    KG_T(0x8fd9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x8fda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8fdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8fdd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8fde) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8fe0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x8fe1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8fe2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x8fe3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

