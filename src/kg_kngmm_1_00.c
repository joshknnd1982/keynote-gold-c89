/* Generated from the original Keynote Gold Multimedia machine code of KNGMM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KNGMM code segment 1, chunks 0-11 */

int kg_c0098_0(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0000:
    KG_T(0x0000) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0001) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0003) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0004) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x0007) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0009) DF=0; /* cld  */
    KG_T(0x000a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x000d) goto L_0086; /* jmp 0x86 */
 L_0010:
    KG_T(0x0010) LSEG(0,RW(SB[3]+0x1618UL)); /* mov es, wds:[0x1618] */
    KG_T(0x0014) WW(SB[0]+0UL,0x1UL); /* mov wes:[0x0], 0x1 */
    KG_T(0x001b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x001d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x001e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x001f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0020: L_0020:
    KG_T(0x0020) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x0023) LSEG(0,RW(SB[3]+0x1618UL)); /* mov es, wds:[0x1618] */
    KG_T(0x0027) WW(SB[0]+0xcUL,(R[0]&0xffffUL)); /* mov wes:[0xc], ax */
    KG_T(0x002b) WW(SB[0]+0x4UL,0x1UL); /* mov wes:[0x4], 0x1 */
    KG_T(0x0032) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0034) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0035) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0036) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0038:
    KG_T(0x0038) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x003b) LSEG(0,RW(SB[3]+0x1618UL)); /* mov es, wds:[0x1618] */
    KG_T(0x003f) WB(SB[0]+0xaUL,(R[0]&0xffUL)); /* mov bes:[0xa], al */
    KG_T(0x0043) WW(SB[0]+0x2UL,0x1UL); /* mov wes:[0x2], 0x1 */
    KG_T(0x004a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x004c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x004d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x004e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0050:
    KG_T(0x0050) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x0053) LSEG(0,RW(SB[3]+0x1618UL)); /* mov es, wds:[0x1618] */
    KG_T(0x0057) WB(SB[0]+0xeUL,(R[0]&0xffUL)); /* mov bes:[0xe], al */
    KG_T(0x005b) WW(SB[0]+0x6UL,0x1UL); /* mov wes:[0x6], 0x1 */
    KG_T(0x0062) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0064) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0065) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0066) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0068:
    KG_T(0x0068) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x006b) LSEG(0,RW(SB[3]+0x1618UL)); /* mov es, wds:[0x1618] */
    KG_T(0x006f) WW(SB[0]+0x10UL,(R[0]&0xffffUL)); /* mov wes:[0x10], ax */
    KG_T(0x0073) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x0076) WW(SB[0]+0x12UL,(R[0]&0xffffUL)); /* mov wes:[0x12], ax */
    KG_T(0x007a) WW(SB[0]+0x8UL,0x1UL); /* mov wes:[0x8], 0x1 */
    KG_T(0x0081) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0083) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0084) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0085) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0086:
    KG_T(0x0086) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0088) if (ZF) goto L_0010; /* jcc 0x10 */
    KG_T(0x008a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x008b) if (ZF) goto L_0020; /* jcc 0x20 */
    KG_T(0x008d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x008e) if (ZF) goto L_0038; /* jcc 0x38 */
    KG_T(0x0090) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0091) if (ZF) goto L_0050; /* jcc 0x50 */
    KG_T(0x0093) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0094) if (ZF) goto L_0068; /* jcc 0x68 */
    KG_T(0x0096) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0098) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0099) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x009a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x009c:
    KG_T(0x009c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x00a0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x00a5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x00a9) if (!ZF) goto L_00cd; /* jcc 0xcd */
    KG_T(0x00ab) ; /* nop  */
    KG_T(0x00ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ad) PUSH16(0x00b0UL); { IP=0x8b42; return 1; } /* call 0x8b42 */
  case 0x00b0:
    KG_T(0x00b0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x00b2) if (ZF) goto L_00cd; /* jcc 0xcd */
    KG_T(0x00b4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1081UL); /* mov wss:[bp+0xfffe], 0x1081 */
    KG_T(0x00b9) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00bc) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00bf) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00c2) t=0x1081UL; PUSH16(t); /* push 0x1081 */
    KG_T(0x00c5) ; /* nop  */
    KG_T(0x00c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00c7) PUSH16(0x00caUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x00ca:
    KG_T(0x00ca) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
 L_00cd:
    KG_T(0x00cd) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x00d1) if (!ZF) goto L_00f5; /* jcc 0xf5 */
    KG_T(0x00d3) ; /* nop  */
    KG_T(0x00d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00d5) PUSH16(0x00d8UL); { IP=0x86d6; return 1; } /* call 0x86d6 */
  case 0x00d8:
    KG_T(0x00d8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x00da) if (ZF) goto L_00f5; /* jcc 0xf5 */
    KG_T(0x00dc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1083UL); /* mov wss:[bp+0xfffe], 0x1083 */
    KG_T(0x00e1) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00e4) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00e7) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x00ea) t=0x1083UL; PUSH16(t); /* push 0x1083 */
    KG_T(0x00ed) ; /* nop  */
    KG_T(0x00ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00ef) PUSH16(0x00f2UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x00f2:
    KG_T(0x00f2) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
 L_00f5:
    KG_T(0x00f5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    goto L_00f9;
  case 0x00f6: L_00f6:
    KG_T(0x00f6) if ((ZF||(SF!=OF))) goto L_00f6; /* jcc 0xf6 */
    KG_T(0x00f8) t=RB(SB[3]+((R[7]+0x23UL)&0xffffUL)); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[3]+((R[7]+0x23UL)&0xffffUL),u); /* add bds:[di+0x23], dh */
    goto L_00fb;
 L_00f9:
    KG_T(0x00f9) if (!ZF) goto L_011e; /* jcc 0x11e */
 L_00fb:
    KG_T(0x00fb) ; /* nop  */
    KG_T(0x00fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x00fd) PUSH16(0x0100UL); { IP=0x10ba; return 1; } /* call 0x10ba */
  case 0x0100:
    KG_T(0x0100) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0102) if (ZF) goto L_011e; /* jcc 0x11e */
    KG_T(0x0104) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1085UL); /* mov wss:[bp+0xfffe], 0x1085 */
    KG_T(0x0109) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x010c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x010f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0110) t=0x3eUL; PUSH16(t); /* push 0x3e */
    KG_T(0x0113) t=0x1085UL; PUSH16(t); /* push 0x1085 */
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0118) PUSH16(0x011bUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x011b:
    KG_T(0x011b) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
 L_011e:
    KG_T(0x011e) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x0122) if (!ZF) goto L_014d; /* jcc 0x14d */
    KG_T(0x0124) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x0128) ; /* nop  */
    KG_T(0x0129) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x012a) PUSH16(0x012dUL); { IP=0x0680; return 1; } /* call 0x680 */
  case 0x012d:
    KG_T(0x012d) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0130) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0132) if (ZF) goto L_014d; /* jcc 0x14d */
    KG_T(0x0134) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1087UL); /* mov wss:[bp+0xfffe], 0x1087 */
    KG_T(0x0139) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x013c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x013f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0142) t=0x1087UL; PUSH16(t); /* push 0x1087 */
    KG_T(0x0145) ; /* nop  */
    KG_T(0x0146) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0147) PUSH16(0x014aUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x014a:
    KG_T(0x014a) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
 L_014d:
    KG_T(0x014d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x0151) if (!ZF) goto L_015a; /* jcc 0x15a */
    KG_T(0x0153) t=0x3UL; PUSH16(t); /* push 0x3 */
    KG_T(0x0155) ; /* nop  */
    KG_T(0x0156) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0157) PUSH16(0x015aUL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x015a: L_015a:
    KG_T(0x015a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x015d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x015e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0160:
    KG_T(0x0160) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x0164) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x0169) t=RW(SB[3]+0x3cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3c], 0x0 */
    KG_T(0x016e) if (ZF) goto L_0184; /* jcc 0x184 */
    KG_T(0x0170) ; /* nop  */
    KG_T(0x0171) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0172) PUSH16(0x0175UL); { IP=0x8970; return 1; } /* call 0x8970 */
  case 0x0175:
    KG_T(0x0175) ; /* nop  */
    KG_T(0x0176) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0177) PUSH16(0x017aUL); { IP=0x899a; return 1; } /* call 0x899a */
  case 0x017a:
    KG_T(0x017a) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x017c) ; /* nop  */
    KG_T(0x017d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x017e) PUSH16(0x0181UL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x0181:
    KG_T(0x0181) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
 L_0184:
    KG_T(0x0184) ; /* nop  */
    KG_T(0x0185) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0186) PUSH16(0x0189UL); { IP=0x06e6; return 1; } /* call 0x6e6 */
  case 0x0189:
    KG_T(0x0189) ; /* nop  */
    KG_T(0x018a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x018b) PUSH16(0x018eUL); { IP=0x110e; return 1; } /* call 0x110e */
  case 0x018e:
    KG_T(0x018e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0190) if (ZF) goto L_0197; /* jcc 0x197 */
    KG_T(0x0192) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1086UL); /* mov wss:[bp+0xfffe], 0x1086 */
 L_0197:
    KG_T(0x0197) ; /* nop  */
    KG_T(0x0198) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0199) PUSH16(0x019cUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0x019c:
    KG_T(0x019c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x019e) if (ZF) goto L_01a5; /* jcc 0x1a5 */
    KG_T(0x01a0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1084UL); /* mov wss:[bp+0xfffe], 0x1084 */
 L_01a5:
    KG_T(0x01a5) ; /* nop  */
    KG_T(0x01a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01a7) PUSH16(0x01aaUL); { IP=0x8c86; return 1; } /* call 0x8c86 */
  case 0x01aa:
    KG_T(0x01aa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x01ac) if (ZF) goto L_01b3; /* jcc 0x1b3 */
    KG_T(0x01ae) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1082UL); /* mov wss:[bp+0xfffe], 0x1082 */
 L_01b3:
    KG_T(0x01b3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x01b6) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x01b7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x01b8:
    KG_T(0x01b8) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    goto L_01bb;
  case 0x01b9:
    KG_T(0x01b9) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
 L_01bb:
    KG_T(0x01bb) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x01bc) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x01be) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01bf) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x01c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0x01c4) t=RD(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x12] */
    KG_T(0x01c8) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x01cb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01cc) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x01d0) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x01d4) PUSH16(SR[1]); PUSH16(0x01d9UL); FARJMP(0x0080,0x0034); return 0; /* lcall 80:34 */
  case 0x01d9:
    KG_T(0x01d9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01da) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x01db) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0x01de:
    KG_T(0x01de) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-8)&0xffffUL); /* enter 0x8, 0x0 */
    KG_T(0x01e2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01e3) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x01e6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x01e8) t=RW(SB[3]+0x3aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a], 0x0 */
    KG_T(0x01ed) if (ZF) { IP=0x01f8; return 1; } /* jcc 0x1f8 */
  case 0x01ef:
    KG_T(0x01ef) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x01f2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01f3) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x01f4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x01f8:
    KG_T(0x01f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0x01fb) WW(SB[3]+0x3aUL,(R[0]&0xffffUL)); /* mov wds:[0x3a], ax */
    KG_T(0x01fe) PUSH16(SR[1]); PUSH16(0x0203UL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0x0203:
    KG_T(0x0203) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0206) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x0209) WB(SB[3]+0x323eUL,(R[0]&0xffUL)); /* mov bds:[0x323e], al */
    KG_T(0x020c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x020f) WB(SB[3]+0x3228UL,(R[0]&0xffUL)); /* mov bds:[0x3228], al */
    KG_T(0x0212) t=RB(SB[3]+0x323eUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x323e], 0x3 */
    KG_T(0x0217) if ((!CF&&!ZF)) goto L_0226; /* jcc 0x226 */
    KG_T(0x0219) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xb */
    KG_T(0x021b) if ((!CF&&!ZF)) goto L_0226; /* jcc 0x226 */
    KG_T(0x021d) WW(SB[3]+0x3278UL,0x1UL); /* mov wds:[0x3278], 0x1 */
    KG_T(0x0223) goto L_022c; /* jmp 0x22c */
 L_0226:
    KG_T(0x0226) WW(SB[3]+0x3278UL,0x0UL); /* mov wds:[0x3278], 0x0 */
 L_022c:
    KG_T(0x022c) ; /* nop  */
    KG_T(0x022d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x022e) PUSH16(0x0231UL); { IP=0x0ace; return 1; } /* call 0xace */
  case 0x0231:
    KG_T(0x0231) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0234) ; /* nop  */
    KG_T(0x0235) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0236) PUSH16(0x0239UL); { IP=0x0b5a; return 1; } /* call 0xb5a */
  case 0x0239:
    KG_T(0x0239) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x023b) if (!ZF) goto L_024a; /* jcc 0x24a */
    KG_T(0x023d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], ax */
    KG_T(0x0240) if (!ZF) goto L_024a; /* jcc 0x24a */
    KG_T(0x0242) WW(SB[3]+0x327cUL,0x1UL); /* mov wds:[0x327c], 0x1 */
    KG_T(0x0248) goto L_0250; /* jmp 0x250 */
 L_024a:
    KG_T(0x024a) WW(SB[3]+0x327cUL,0x0UL); /* mov wds:[0x327c], 0x0 */
 L_0250:
    KG_T(0x0250) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x0254) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0257) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x025a) t=0x104UL; PUSH16(t); /* push 0x104 */
    KG_T(0x025d) PUSH16(SR[1]); PUSH16(0x0262UL); FARJMP(0x0080,0x0098); return 0; /* lcall 80:98 */
  case 0x0262:
    KG_T(0x0262) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0264) if (!ZF) goto L_0272; /* jcc 0x272 */
 L_0266:
    KG_T(0x0266) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x026b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0xa8UL); /* mov wss:[bp+0xfffa], 0xa8 */
    KG_T(0x0270) goto L_0292; /* jmp 0x292 */
 L_0272:
    KG_T(0x0272) t=0x5cUL; PUSH16(t); /* push 0x5c */
    KG_T(0x0274) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0277) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x027a) ; /* nop  */
    KG_T(0x027b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x027c) PUSH16(0x027fUL); { IP=0x9ea2; return 1; } /* call 0x9ea2 */
  case 0x027f:
    KG_T(0x027f) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0282) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x0285) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x0288) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x028a) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff8] */
    KG_T(0x028d) if (ZF) goto L_0266; /* jcc 0x266 */
    KG_T(0x028f) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
 L_0292:
    KG_T(0x0292) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff8] */
    KG_T(0x0295) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x0299) t=0x3fUL; PUSH16(t); /* push 0x3f */
    KG_T(0x029b) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x029e) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x02a1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x02a2) t=0x14eUL; PUSH16(t); /* push 0x14e */
    KG_T(0x02a5) ; /* nop  */
    KG_T(0x02a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02a7) PUSH16(0x02aaUL); { IP=0x9d70; return 1; } /* call 0x9d70 */
  case 0x02aa:
    KG_T(0x02aa) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x02ad) WB(SB[3]+0x18cUL,0x0UL); /* mov bds:[0x18c], 0x0 */
    KG_T(0x02b2) ; /* nop  */
    KG_T(0x02b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02b4) PUSH16(0x02b7UL); { IP=0x06fc; return 1; } /* call 0x6fc */
  case 0x02b7:
    KG_T(0x02b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02b8) PUSH16(0x02bbUL); { IP=0x009c; return 1; } /* call 0x9c */
  case 0x02bb:
    KG_T(0x02bb) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x02be) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x02c0) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x02c2) WW(SB[3]+0x3cUL,(R[0]&0xffffUL)); /* mov wds:[0x3c], ax */
    KG_T(0x02c5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x02c7) if (!ZF) goto L_02e0; /* jcc 0x2e0 */
    KG_T(0x02c9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x02ca) t=0x4aUL; PUSH16(t); /* push 0x4a */
    KG_T(0x02cd) ; /* nop  */
    KG_T(0x02ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02cf) PUSH16(0x02d2UL); { IP=0x08fe; return 1; } /* call 0x8fe */
  case 0x02d2:
    KG_T(0x02d2) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x02d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02d6) PUSH16(0x02d9UL); { IP=0x0160; return 1; } /* call 0x160 */
  case 0x02d9:
    KG_T(0x02d9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x02db) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x02dc) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x02dd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
 L_02e0:
    KG_T(0x02e0) ; /* nop  */
    KG_T(0x02e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x02e2) PUSH16(0x02e5UL); { IP=0x06fc; return 1; } /* call 0x6fc */
  case 0x02e5:
    KG_T(0x02e5) { IP=0x01ef; return 1; } /* jmp 0x1ef */
  case 0x02e8:
    KG_T(0x02e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x02e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
  case 0x02eb:
    KG_T(0x02eb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x02ec) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x02ef) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x02f1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], 0x1 */
    KG_T(0x02f5) if (!ZF) goto L_0306; /* jcc 0x306 */
    KG_T(0x02f7) t=RW(SB[3]+0x3278UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3278], 0x0 */
    KG_T(0x02fc) if (ZF) goto L_0306; /* jcc 0x306 */
    KG_T(0x02fe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0300) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0301) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0302) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
 L_0306:
    KG_T(0x0306) t=RW(SB[3]+0x3aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a], 0x0 */
    KG_T(0x030b) if (ZF) goto L_0324; /* jcc 0x324 */
    KG_T(0x030d) t=RW(SB[3]+0x3cUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3c], 0x0 */
    KG_T(0x0312) if (ZF) goto L_0324; /* jcc 0x324 */
    KG_T(0x0314) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0315) PUSH16(0x0318UL); { IP=0x0160; return 1; } /* call 0x160 */
  case 0x0318:
    KG_T(0x0318) WW(SB[3]+0x3cUL,0x0UL); /* mov wds:[0x3c], 0x0 */
    KG_T(0x031e) WW(SB[3]+0x3aUL,0x0UL); /* mov wds:[0x3a], 0x0 */
 L_0324:
    KG_T(0x0324) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0327) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0328) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0329) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x032c:
    KG_T(0x032c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x0330) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0331) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0332) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x0335) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0337) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x033a) { IP=0x0414; return 1; } /* jmp 0x414 */
  case 0x033e:
    KG_T(0x033e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x2 */
    KG_T(0x0342) if (!CF) goto L_034c; /* jcc 0x34c */
  case 0x0344: L_0344:
    KG_T(0x0344) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0346) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0347) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0348) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0349) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_034c:
    KG_T(0x034c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x034f) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
 L_0354:
    KG_T(0x0354) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0357) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0358) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0359) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x035a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x035e:
    KG_T(0x035e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x2 */
    KG_T(0x0362) if (CF) goto L_0344; /* jcc 0x344 */
    KG_T(0x0364) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x0367) WW(SB[0]+((R[3])&0xffffUL),0xfUL); /* mov wes:[bx], 0xf */
    KG_T(0x036c) goto L_0354; /* jmp 0x354 */
  case 0x036e:
    KG_T(0x036e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x2 */
    KG_T(0x0372) if (CF) goto L_0344; /* jcc 0x344 */
    KG_T(0x0374) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x0377) WW(SB[0]+((R[3])&0xffffUL),0x8UL); /* mov wes:[bx], 0x8 */
    KG_T(0x037c) goto L_0354; /* jmp 0x354 */
  case 0x037e:
    KG_T(0x037e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x2 */
    KG_T(0x0382) if (CF) goto L_0344; /* jcc 0x344 */
    KG_T(0x0384) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x0387) WW(SB[0]+((R[3])&0xffffUL),0x2UL); /* mov wes:[bx], 0x2 */
    KG_T(0x038c) goto L_0354; /* jmp 0x354 */
  case 0x038e:
    KG_T(0x038e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0391) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0392) t=0x66UL; PUSH16(t); /* push 0x66 */
 L_0395:
    KG_T(0x0395) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x0399) ; /* nop  */
    KG_T(0x039a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x039b) PUSH16(0x039eUL); { IP=0x9d70; return 1; } /* call 0x9d70 */
  case 0x039e:
    KG_T(0x039e) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x03a1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x03a4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x03a7) WB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0xffff], 0x0 */
    KG_T(0x03ac) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x03b0) ; /* nop  */
  case 0x03b1:
    KG_T(0x03b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x03b2) PUSH16(0x03b5UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x03b5:
    KG_T(0x03b5) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x03b8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x03b9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x03ba) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x03bb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x03bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x03c0:
    KG_T(0x03c0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x03c3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x03c4) t=0x6eUL; PUSH16(t); /* push 0x6e */
    KG_T(0x03c7) goto L_0395; /* jmp 0x395 */
  case 0x03ca:
    KG_T(0x03ca) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x03cd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x03ce) t=0xe6UL; PUSH16(t); /* push 0xe6 */
    KG_T(0x03d1) goto L_0395; /* jmp 0x395 */
  case 0x03d4:
    KG_T(0x03d4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], 0x4 */
    KG_T(0x03d8) if (CF) goto L_0344; /* jcc 0x344 */
    KG_T(0x03dc) ; /* nop  */
    KG_T(0x03dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x03de) PUSH16(0x03e1UL); { IP=0x0c7e; return 1; } /* call 0xc7e */
  case 0x03e1:
    KG_T(0x03e1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x03e4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x03e7) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x03e9) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x03ec) if (!ZF) goto L_03fc; /* jcc 0x3fc */
    KG_T(0x03ee) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x03f1) WD(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov des:[bx], 0x0 */
    KG_T(0x03f9) goto L_040b; /* jmp 0x40b */
 L_03fc:
    KG_T(0x03fc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x03ff) R[0]=(RD(SB[0]+((R[3]+0x4fUL)&0xffffUL)))&0xffffffffUL; /* mov eax, des:[bx+0x4f] */
    KG_T(0x0404) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x8] */
    KG_T(0x0407) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
 L_040b:
    KG_T(0x040b) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x040e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x040f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0410) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0411) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_2(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0414:
    KG_T(0x0414) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0415) t=(R[0]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7 */
    KG_T(0x0418) if ((!CF&&!ZF)) { IP=0x0344; return 1; } /* jcc 0x344 */
    KG_T(0x041c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x041e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x041f) IP=(unsigned)RW(SB[1]+((R[3]+0x424UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x424] */
  case 0x0434:
    KG_T(0x0434) t=0x0UL; PUSH16(t); /* push 0x0 */
  case 0x0436:
    KG_T(0x0436) ; /* nop  */
    KG_T(0x0437) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0438) PUSH16(0x043bUL); { IP=0x0ca4; return 1; } /* call 0xca4 */
  case 0x043b:
    KG_T(0x043b) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x043e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0440:
    KG_T(0x0440) ; /* nop  */
    KG_T(0x0441) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0442) PUSH16(0x0445UL); { IP=0x0cb0; return 1; } /* call 0xcb0 */
  case 0x0445:
    KG_T(0x0445) goto L_0522; /* jmp 0x522 */
 L_0448:
    KG_T(0x0448) ; /* nop  */
    KG_T(0x0449) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x044a) PUSH16(0x044dUL); { IP=0x8aa2; return 1; } /* call 0x8aa2 */
  case 0x044d:
    KG_T(0x044d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x044f) if (!ZF) goto L_0531; /* jcc 0x531 */
    KG_T(0x0453) t=0x2UL; PUSH16(t); /* push 0x2 */
    KG_T(0x0455) ; /* nop  */
    KG_T(0x0456) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0457) PUSH16(0x045aUL); { IP=0x0ca4; return 1; } /* call 0xca4 */
  case 0x045a:
    KG_T(0x045a) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x045d) ; /* nop  */
    KG_T(0x045e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x045f) PUSH16(0x0462UL); { IP=0x8970; return 1; } /* call 0x8970 */
  case 0x0462:
    KG_T(0x0462) ; /* nop  */
    KG_T(0x0463) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0464) PUSH16(0x0467UL); { IP=0x899a; return 1; } /* call 0x899a */
  case 0x0467:
    KG_T(0x0467) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x0469) ; /* nop  */
    KG_T(0x046a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x046b) PUSH16(0x046eUL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x046e:
    KG_T(0x046e) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0471) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x0474) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0475) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x0478) t=0x120UL; PUSH16(t); /* push 0x120 */
    KG_T(0x047b) ; /* nop  */
    KG_T(0x047c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x047d) PUSH16(0x0480UL); { IP=0x8840; return 1; } /* call 0x8840 */
  case 0x0480:
    KG_T(0x0480) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0483) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0484) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x0487) ; /* nop  */
    KG_T(0x0488) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0489) PUSH16(0x048cUL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x048c:
    KG_T(0x048c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x048f) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x0492) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0493) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x0496) t=0x130UL; PUSH16(t); /* push 0x130 */
 L_0499:
    KG_T(0x0499) ; /* nop  */
    KG_T(0x049a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x049b) PUSH16(0x049eUL); { IP=0x8840; return 1; } /* call 0x8840 */
  case 0x049e:
    KG_T(0x049e) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x04a1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x04a2) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x04a5) ; /* nop  */
    KG_T(0x04a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04a7) PUSH16(0x04aaUL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x04aa:
    KG_T(0x04aa) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x04ad) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_04ae:
    KG_T(0x04ae) ; /* nop  */
    KG_T(0x04af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04b0) PUSH16(0x04b3UL); { IP=0x8aa2; return 1; } /* call 0x8aa2 */
  case 0x04b3:
    KG_T(0x04b3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
  case 0x04b5:
    KG_T(0x04b5) if (!ZF) goto L_0531; /* jcc 0x531 */
    KG_T(0x04b7) t=0x3UL; PUSH16(t); /* push 0x3 */
 L_04b9:
    KG_T(0x04b9) ; /* nop  */
    KG_T(0x04ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04bb) PUSH16(0x04beUL); { IP=0x0ca4; return 1; } /* call 0xca4 */
  case 0x04be:
    KG_T(0x04be) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x04c1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_04c2:
    KG_T(0x04c2) ; /* nop  */
    KG_T(0x04c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04c4) PUSH16(0x04c7UL); { IP=0x8aa2; return 1; } /* call 0x8aa2 */
  case 0x04c7:
    KG_T(0x04c7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x04c9) if (!ZF) goto L_0531; /* jcc 0x531 */
    KG_T(0x04cb) t=0x5UL; PUSH16(t); /* push 0x5 */
    KG_T(0x04cd) ; /* nop  */
    KG_T(0x04ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04cf) PUSH16(0x04d2UL); { IP=0x0ca4; return 1; } /* call 0xca4 */
  case 0x04d2:
    KG_T(0x04d2) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x04d5) ; /* nop  */
    KG_T(0x04d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04d7) PUSH16(0x04daUL); { IP=0x8970; return 1; } /* call 0x8970 */
  case 0x04da:
    KG_T(0x04da) ; /* nop  */
    KG_T(0x04db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04dc) PUSH16(0x04dfUL); { IP=0x899a; return 1; } /* call 0x899a */
  case 0x04df:
    KG_T(0x04df) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x04e1) ; /* nop  */
    KG_T(0x04e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04e3) PUSH16(0x04e6UL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x04e6:
    KG_T(0x04e6) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x04e9) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x04ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x04ed) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x04f0) t=0x140UL; PUSH16(t); /* push 0x140 */
    KG_T(0x04f3) ; /* nop  */
    KG_T(0x04f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04f5) PUSH16(0x04f8UL); { IP=0x8840; return 1; } /* call 0x8840 */
  case 0x04f8:
    KG_T(0x04f8) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x04fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x04fc) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x04ff) ; /* nop  */
    KG_T(0x0500) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0501) PUSH16(0x0504UL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x0504:
    KG_T(0x0504) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0507) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x050a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x050b) t=0x1722UL; PUSH16(t); /* push 0x1722 */
    KG_T(0x050e) t=0x150UL; PUSH16(t); /* push 0x150 */
    KG_T(0x0511) goto L_0499; /* jmp 0x499 */
 L_0514:
    KG_T(0x0514) ; /* nop  */
    KG_T(0x0515) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0516) PUSH16(0x0519UL); { IP=0x8aa2; return 1; } /* call 0x8aa2 */
  case 0x0519:
    KG_T(0x0519) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x051b) if (!ZF) goto L_0531; /* jcc 0x531 */
    KG_T(0x051d) t=0x6UL; PUSH16(t); /* push 0x6 */
    KG_T(0x051f) goto L_04b9; /* jmp 0x4b9 */
 L_0522:
    KG_T(0x0522) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0523) if (ZF) goto L_0448; /* jcc 0x448 */
    KG_T(0x0527) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x0528) if (ZF) goto L_04ae; /* jcc 0x4ae */
    KG_T(0x052a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x052b) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x052c) if (ZF) goto L_04c2; /* jcc 0x4c2 */
    KG_T(0x052e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x052f) if (ZF) goto L_0514; /* jcc 0x514 */
 L_0531:
    KG_T(0x0531) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0532:
    KG_T(0x0532) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x0535) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-8)&0xffffUL); /* enter 0x8, 0x0 */
    KG_T(0x0539) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x053a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x053c) ; /* nop  */
    KG_T(0x053d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x053e) PUSH16(0x0541UL); { IP=0x0cb4; return 1; } /* call 0xcb4 */
  case 0x0541:
    KG_T(0x0541) LSEG(0,RW(SB[3]+0x1604UL)); /* mov es, wds:[0x1604] */
    KG_T(0x0545) t=RW(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[0x0], 0x0 */
    KG_T(0x054b) if (ZF) goto L_0567; /* jcc 0x567 */
    KG_T(0x054d) ; /* nop  */
    KG_T(0x054e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x054f) PUSH16(0x0552UL); { IP=0x899a; return 1; } /* call 0x899a */
  case 0x0552:
    KG_T(0x0552) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x0554) ; /* nop  */
    KG_T(0x0555) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0556) PUSH16(0x0559UL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x0559:
    KG_T(0x0559) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x055c) LSEG(0,RW(SB[3]+0x1604UL)); /* mov es, wds:[0x1604] */
    KG_T(0x0560) WW(SB[0]+0UL,0x0UL); /* mov wes:[0x0], 0x0 */
 L_0567:
    KG_T(0x0567) LSEG(0,RW(SB[3]+0x1606UL)); /* mov es, wds:[0x1606] */
    KG_T(0x056b) t=RW(SB[0]+0x8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[0x8], 0x0 */
    KG_T(0x0571) if (ZF) goto L_05a7; /* jcc 0x5a7 */
    KG_T(0x0573) ; /* nop  */
    KG_T(0x0574) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0575) PUSH16(0x0578UL); { IP=0x899a; return 1; } /* call 0x899a */
  case 0x0578:
    KG_T(0x0578) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x057a) ; /* nop  */
    KG_T(0x057b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x057c) PUSH16(0x057fUL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x057f:
    KG_T(0x057f) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0582) LSEG(0,RW(SB[3]+0x1608UL)); /* mov es, wds:[0x1608] */
    KG_T(0x0586) t=RW(SB[0]+0x12UL); PUSH16(t); /* push wes:[0x12] */
    KG_T(0x058b) LSEG(0,RW(SB[3]+0x160aUL)); /* mov es, wds:[0x160a] */
    KG_T(0x058f) t=RW(SB[0]+0x10UL); PUSH16(t); /* push wes:[0x10] */
    KG_T(0x0594) ; /* nop  */
    KG_T(0x0595) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0596) PUSH16(0x0599UL); { IP=0x9810; return 1; } /* call 0x9810 */
  case 0x0599:
    KG_T(0x0599) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x059c) LSEG(0,RW(SB[3]+0x1606UL)); /* mov es, wds:[0x1606] */
    KG_T(0x05a0) WW(SB[0]+0x8UL,0x0UL); /* mov wes:[0x8], 0x0 */
 L_05a7:
    KG_T(0x05a7) LSEG(0,RW(SB[3]+0x160cUL)); /* mov es, wds:[0x160c] */
    KG_T(0x05ab) t=RW(SB[0]+0x2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[0x2], 0x0 */
    KG_T(0x05b1) if (ZF) goto L_05cf; /* jcc 0x5cf */
    KG_T(0x05b3) LSEG(0,RW(SB[3]+0x160eUL)); /* mov es, wds:[0x160e] */
    KG_T(0x05b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+0xaUL))&0xffUL); /* mov al, bes:[0xa] */
    KG_T(0x05bb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05bc) ; /* nop  */
    KG_T(0x05bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05be) PUSH16(0x05c1UL); { IP=0x89c2; return 1; } /* call 0x89c2 */
  case 0x05c1:
    KG_T(0x05c1) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x05c4) LSEG(0,RW(SB[3]+0x160cUL)); /* mov es, wds:[0x160c] */
    KG_T(0x05c8) WW(SB[0]+0x2UL,0x0UL); /* mov wes:[0x2], 0x0 */
 L_05cf:
    KG_T(0x05cf) LSEG(0,RW(SB[3]+0x1610UL)); /* mov es, wds:[0x1610] */
    KG_T(0x05d3) t=RW(SB[0]+0x4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[0x4], 0x0 */
    KG_T(0x05d9) if (ZF) goto L_05f7; /* jcc 0x5f7 */
    KG_T(0x05db) LSEG(0,RW(SB[3]+0x1612UL)); /* mov es, wds:[0x1612] */
    KG_T(0x05df) t=RW(SB[0]+0xcUL); PUSH16(t); /* push wes:[0xc] */
    KG_T(0x05e4) ; /* nop  */
    KG_T(0x05e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05e6) PUSH16(0x05e9UL); { IP=0x89ae; return 1; } /* call 0x89ae */
  case 0x05e9:
    KG_T(0x05e9) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x05ec) LSEG(0,RW(SB[3]+0x1610UL)); /* mov es, wds:[0x1610] */
    KG_T(0x05f0) WW(SB[0]+0x4UL,0x0UL); /* mov wes:[0x4], 0x0 */
 L_05f7:
    KG_T(0x05f7) LSEG(0,RW(SB[3]+0x1614UL)); /* mov es, wds:[0x1614] */
    KG_T(0x05fb) t=RW(SB[0]+0x6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[0x6], 0x0 */
    KG_T(0x0601) if (ZF) { IP=0x061f; return 1; } /* jcc 0x61f */
    KG_T(0x0603) LSEG(0,RW(SB[3]+0x1616UL)); /* mov es, wds:[0x1616] */
    KG_T(0x0607) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+0xeUL))&0xffUL); /* mov al, bes:[0xe] */
    KG_T(0x060b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x060c) ; /* nop  */
    KG_T(0x060d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x060e) PUSH16(0x0611UL); { IP=0x741a; return 1; } /* call 0x741a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_3(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0611:
    KG_T(0x0611) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0614) LSEG(0,RW(SB[3]+0x1614UL)); /* mov es, wds:[0x1614] */
    KG_T(0x0618) WW(SB[0]+0x6UL,0x0UL); /* mov wes:[0x6], 0x0 */
  case 0x061f:
    KG_T(0x061f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0620) PUSH16(0x0623UL); { IP=0x0440; return 1; } /* call 0x440 */
  case 0x0623:
    KG_T(0x0623) ; /* nop  */
    KG_T(0x0624) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0625) PUSH16(0x0628UL); { IP=0x8abe; return 1; } /* call 0x8abe */
  case 0x0628:
    KG_T(0x0628) PUSH16(SR[1]); PUSH16(0x062dUL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x062d:
    KG_T(0x062d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x0630) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_0633:
    KG_T(0x0633) ; /* nop  */
    KG_T(0x0634) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0635) PUSH16(0x0638UL); { IP=0x8944; return 1; } /* call 0x8944 */
  case 0x0638:
    KG_T(0x0638) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x063a) if (ZF) goto L_0641; /* jcc 0x641 */
    KG_T(0x063c) ; /* nop  */
    KG_T(0x063d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x063e) PUSH16(0x0641UL); { IP=0x8986; return 1; } /* call 0x8986 */
  case 0x0641: L_0641:
    KG_T(0x0641) t=0x2UL; PUSH16(t); /* push 0x2 */
    KG_T(0x0643) ; /* nop  */
    KG_T(0x0644) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0645) PUSH16(0x0648UL); { IP=0x8634; return 1; } /* call 0x8634 */
  case 0x0648:
    KG_T(0x0648) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x064b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x064e) ; /* nop  */
    KG_T(0x064f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0650) PUSH16(0x0653UL); { IP=0x8944; return 1; } /* call 0x8944 */
  case 0x0653:
    KG_T(0x0653) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0655) if (ZF) goto L_0676; /* jcc 0x676 */
    KG_T(0x0657) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x065b) if (!ZF) goto L_0676; /* jcc 0x676 */
    KG_T(0x065d) PUSH16(SR[1]); PUSH16(0x0662UL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x0662:
    KG_T(0x0662) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x0665) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v-CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, wss:[bp+0xfffc] */
    KG_T(0x0668) t=(R[2]&0xffffUL); v=RW(SB[3]+0x1720UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, wds:[0x1720] */
    KG_T(0x066c) if (SF!=OF) goto L_0633; /* jcc 0x633 */
    KG_T(0x066e) if ((!ZF&&(SF==OF))) goto L_0676; /* jcc 0x676 */
    KG_T(0x0670) t=(R[0]&0xffffUL); v=RW(SB[3]+0x171eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x171e] */
  case 0x0674:
    KG_T(0x0674) if (CF) goto L_0633; /* jcc 0x633 */
 L_0676:
    KG_T(0x0676) ; /* nop  */
    KG_T(0x0677) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0678) PUSH16(0x067bUL); { IP=0x0ce0; return 1; } /* call 0xce0 */
  case 0x067b:
    KG_T(0x067b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x067c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
  case 0x067d:
    KG_T(0x067d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0x0680:
    KG_T(0x0680) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x0684) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0685) PUSH16(0x0688UL); { IP=0x0434; return 1; } /* call 0x434 */
  case 0x0688:
    KG_T(0x0688) t=0x28UL; PUSH32(t); /* push 0x28 */
    KG_T(0x068b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x068c) t=0x10cUL; PUSH16(t); /* push 0x10c */
    KG_T(0x068f) ; /* nop  */
    KG_T(0x0690) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0691) PUSH16(0x0694UL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x0694:
    KG_T(0x0694) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0697) WW(SB[3]+0x171eUL,(R[0]&0xffffUL)); /* mov wds:[0x171e], ax */
    KG_T(0x069a) WW(SB[3]+0x1720UL,(R[2]&0xffffUL)); /* mov wds:[0x1720], dx */
    KG_T(0x069e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x06a0) if (SF==OF) goto L_06ab; /* jcc 0x6ab */
    KG_T(0x06a2) WD(SB[3]+0x171eUL,0x28UL); /* mov dds:[0x171e], 0x28 */
 L_06ab:
    KG_T(0x06ab) t=0x98UL; PUSH16(t); /* push 0x98 */
    KG_T(0x06ae) t=0x532UL; PUSH16(t); /* push 0x532 */
    KG_T(0x06b1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x06b4) PUSH16(SR[1]); PUSH16(0x06b9UL); FARJMP(0x0080,0x00a0); return 0; /* lcall 80:a0 */
  case 0x06b9:
    KG_T(0x06b9) t=0x1UL; PUSH32(t); /* push 0x1 */
    KG_T(0x06bc) t=0x32UL; PUSH16(t); /* push 0x32 */
    KG_T(0x06be) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x06bf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06c0) PUSH16(SR[1]); PUSH16(0x06c5UL); FARJMP(0x0080,0x004c); return 0; /* lcall 80:4c */
  case 0x06c5:
    KG_T(0x06c5) WW(SB[3]+0x10aUL,(R[0]&0xffffUL)); /* mov wds:[0x10a], ax */
    KG_T(0x06c8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x06ca) if (!ZF) goto L_06e2; /* jcc 0x6e2 */
    KG_T(0x06cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06ce) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06d2) t=0x1401UL; PUSH16(t); /* push 0x1401 */
    KG_T(0x06d5) ; /* nop  */
    KG_T(0x06d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x06d7) PUSH16(0x06daUL); goto L_070e; /* call 0x70e */
  case 0x06da:
    KG_T(0x06da) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x06dd) R[0]=(R[0]&0xffff0000UL)|((0x1401UL)&0xffffUL); /* mov ax, 0x1401 */
    KG_T(0x06e0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x06e1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_06e2:
    KG_T(0x06e2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x06e4) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x06e5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06e6:
    KG_T(0x06e6) t=RW(SB[3]+0x10aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x10a], 0x0 */
    KG_T(0x06eb) if (ZF) goto L_06f8; /* jcc 0x6f8 */
    KG_T(0x06ed) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x06ef) t=RW(SB[3]+0x10aUL); PUSH16(t); /* push wds:[0x10a] */
    KG_T(0x06f3) PUSH16(SR[1]); PUSH16(0x06f8UL); FARJMP(0x0080,0x0058); return 0; /* lcall 80:58 */
  case 0x06f8: L_06f8:
    KG_T(0x06f8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x06fa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06fc:
    KG_T(0x06fc) WW(SB[3]+0x1874UL,0x0UL); /* mov wds:[0x1874], 0x0 */
    KG_T(0x0702) WW(SB[3]+0x2076UL,0x1876UL); /* mov wds:[0x2076], 0x1876 */
    KG_T(0x0708) WW(SB[3]+0x2078UL,(unsigned long)SR[3]); /* mov wds:[0x2078], ds */
    KG_T(0x070c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x070e: L_070e:
    KG_T(0x070e) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-260)&0xffffUL); /* enter 0x104, 0x0 */
    KG_T(0x0712) t=RW(SB[3]+0x1874UL); v=0x9UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x1874], 0x9 */
    KG_T(0x0717) if (SF!=OF) goto L_071e; /* jcc 0x71e */
  case 0x0719: L_0719:
    KG_T(0x0719) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x071c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x071d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_071e:
    KG_T(0x071e) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x0721) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x0725) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0727) if ((ZF||(SF!=OF))) goto L_0719; /* jcc 0x719 */
    KG_T(0x0729) u=(RW(SB[3]+0x1874UL)+1)&0xffffUL; WW(SB[3]+0x1874UL,u); /* inc wds:[0x1874] */
    KG_T(0x072d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0730) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1874UL))&0xffffUL); /* mov bx, wds:[0x1874] */
    KG_T(0x0734) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x0736) WW(SB[3]+((R[3]+0x3228UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x3228], ax */
    KG_T(0x073a) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x073e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0741) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x0746) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x0749) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x074d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x074e) PUSH16(SR[1]); PUSH16(0x0753UL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x0753:
    KG_T(0x0753) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0756) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0758) if ((ZF||(SF!=OF))) goto L_078b; /* jcc 0x78b */
    KG_T(0x075a) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x075f) ; /* nop  */
    KG_T(0x0760) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0761) PUSH16(0x0764UL); { IP=0x9d9a; return 1; } /* call 0x9d9a */
  case 0x0764:
    KG_T(0x0764) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0767) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x076a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x076c) if ((ZF||(SF!=OF))) goto L_078b; /* jcc 0x78b */
    KG_T(0x076e) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x0772) t=((R[0]>>8)&0xffUL); v=0x10UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, 0x10 */
    KG_T(0x0775) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0776) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x077b) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x077e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x0782) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0783) PUSH16(SR[1]); PUSH16(0x0788UL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x0788:
    KG_T(0x0788) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_078b:
    KG_T(0x078b) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x078f) if ((!ZF&&(SF==OF))) goto L_0799; /* jcc 0x799 */
    KG_T(0x0791) t=RW(SB[3]+0x2076UL); v=RW(SB[3]+((0x2076UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2076] */
    KG_T(0x0795) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_0799:
    KG_T(0x0799) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0x8], 0x0 */
    KG_T(0x079e) if (ZF) goto L_07e4; /* jcc 0x7e4 */
    KG_T(0x07a0) t=RD(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x10] */
    KG_T(0x07a4) t=RD(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xc] */
    KG_T(0x07a8) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x07ac) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x07b1) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x07b4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefc] */
    KG_T(0x07b8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x07b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07ba) ; /* nop  */
    KG_T(0x07bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07bc) PUSH16(0x07bfUL); { IP=0x9b46; return 1; } /* call 0x9b46 */
  case 0x07bf:
    KG_T(0x07bf) t=(R[4]&0xffffUL); v=0x16UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x16 */
    KG_T(0x07c2) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x07c6) R[0]=(R[0]&0xffff0000UL)|((0x1876UL)&0xffffUL); /* mov ax, 0x1876 */
    KG_T(0x07c9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x07cd) t=((R[0]>>8)&0xffUL); v=0x8UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, 0x8 */
    KG_T(0x07d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07d1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefc] */
    KG_T(0x07d5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x07d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x07d7) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x07dc) ; /* nop  */
    KG_T(0x07dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x07de) PUSH16(0x07e1UL); { IP=0x9d70; return 1; } /* call 0x9d70 */
  case 0x07e1:
    KG_T(0x07e1) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_07e4:
    KG_T(0x07e4) WB(SB[3]+0x2075UL,0x0UL); /* mov bds:[0x2075], 0x0 */
    KG_T(0x07e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2076UL))&0xffffUL); /* mov ax, wds:[0x2076] */
    KG_T(0x07ec) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x2078UL))&0xffffUL); /* mov dx, wds:[0x2078] */
    KG_T(0x07f0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1874UL))&0xffffUL); /* mov bx, wds:[0x1874] */
    KG_T(0x07f4) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x07f7) WW(SB[3]+((R[3]+0x1820UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x1820], ax */
    KG_T(0x07fb) WW(SB[3]+((R[3]+0x1822UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x1822], dx */
    KG_T(0x07ff) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x0804) ; /* nop  */
    KG_T(0x0805) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0806) PUSH16(0x0809UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x0809:
    KG_T(0x0809) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x080c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x080d) t=RW(SB[3]+0x2076UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2076UL,u); /* add wds:[0x2076], ax */
    KG_T(0x0811) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x0815) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0818) t=(R[0]&0xffffUL); v=0x40UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x40 */
    KG_T(0x081b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x081c) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x0821) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x0824) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x0828) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0829) PUSH16(SR[1]); PUSH16(0x082eUL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x082e:
    KG_T(0x082e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0831) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0833) if ((ZF||(SF!=OF))) { IP=0x0866; return 1; } /* jcc 0x866 */
    KG_T(0x0835) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x083a) ; /* nop  */
    KG_T(0x083b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x083c) PUSH16(0x083fUL); { IP=0x9d9a; return 1; } /* call 0x9d9a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_4(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x083f:
    KG_T(0x083f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0842) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0845) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0847) if ((ZF||(SF!=OF))) goto L_0866; /* jcc 0x866 */
    KG_T(0x0849) t=RW(SB[3]+0x3aUL); PUSH16(t); /* push wds:[0x3a] */
    KG_T(0x084d) t=((R[0]>>8)&0xffUL); v=0x10UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, 0x10 */
    KG_T(0x0850) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0851) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x0856) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x0859) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x085d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x085e) PUSH16(SR[1]); PUSH16(0x0863UL); FARJMP(0x0080,0x00ac); return 0; /* lcall 80:ac */
  case 0x0863:
    KG_T(0x0863) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
  case 0x0866: L_0866:
    KG_T(0x0866) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x086a) if ((!ZF&&(SF==OF))) goto L_0874; /* jcc 0x874 */
    KG_T(0x086c) t=RW(SB[3]+0x2076UL); v=RW(SB[3]+((0x2076UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x2076] */
    KG_T(0x0870) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_0874:
    KG_T(0x0874) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0x8], 0x0 */
    KG_T(0x0879) if (ZF) goto L_08bf; /* jcc 0x8bf */
    KG_T(0x087b) t=RD(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x10] */
    KG_T(0x087f) t=RD(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xc] */
    KG_T(0x0883) t=RD(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x8] */
    KG_T(0x0887) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x088c) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x088f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefc] */
    KG_T(0x0893) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0894) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0895) ; /* nop  */
    KG_T(0x0896) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0897) PUSH16(0x089aUL); { IP=0x9b46; return 1; } /* call 0x9b46 */
  case 0x089a:
    KG_T(0x089a) t=(R[4]&0xffffUL); v=0x16UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x16 */
    KG_T(0x089d) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x08a1) R[0]=(R[0]&0xffff0000UL)|((0x1876UL)&0xffffUL); /* mov ax, 0x1876 */
    KG_T(0x08a4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x08a8) t=((R[0]>>8)&0xffUL); v=0x8UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, 0x8 */
    KG_T(0x08ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x08ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfefcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfefc] */
    KG_T(0x08b0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x08b1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x08b2) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x08b7) ; /* nop  */
    KG_T(0x08b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x08b9) PUSH16(0x08bcUL); { IP=0x9d70; return 1; } /* call 0x9d70 */
  case 0x08bc:
    KG_T(0x08bc) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_08bf:
    KG_T(0x08bf) WB(SB[3]+0x2075UL,0x0UL); /* mov bds:[0x2075], 0x0 */
    KG_T(0x08c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2076UL))&0xffffUL); /* mov ax, wds:[0x2076] */
    KG_T(0x08c7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x2078UL))&0xffffUL); /* mov dx, wds:[0x2078] */
    KG_T(0x08cb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1874UL))&0xffffUL); /* mov bx, wds:[0x1874] */
    KG_T(0x08cf) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x08d2) WW(SB[3]+((R[3]+0x1848UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x1848], ax */
    KG_T(0x08d6) WW(SB[3]+((R[3]+0x184aUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x184a], dx */
    KG_T(0x08da) t=RD(SB[3]+0x2076UL); PUSH32(t); /* push dds:[0x2076] */
    KG_T(0x08df) ; /* nop  */
    KG_T(0x08e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x08e1) PUSH16(0x08e4UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x08e4:
    KG_T(0x08e4) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x08e7) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x08e8) t=RW(SB[3]+0x2076UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2076UL,u); /* add wds:[0x2076], ax */
    KG_T(0x08ec) R[0]=(R[0]&0xffff0000UL)|((0x2076UL)&0xffffUL); /* mov ax, 0x2076 */
    KG_T(0x08ef) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2076UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x2076] */
    KG_T(0x08f3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x08f5) if ((ZF||(SF!=OF))) { IP=0x0719; return 1; } /* jcc 0x719 */
    KG_T(0x08f9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x08fb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x08fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x08fe:
    KG_T(0x08fe) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2064)&0xffffUL); /* enter 0x810, 0x0 */
    KG_T(0x0902) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0903) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0904) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x122UL))&0xffffUL); /* mov ax, wds:[0x122] */
    KG_T(0x0907) WW(SB[2]+((R[5]+0xf7f6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xf7f6], ax */
    KG_T(0x090b) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xf7f2UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xf7f2] */
    KG_T(0x090f) R[6]=(R[6]&0xffff0000UL)|((0x124UL)&0xffffUL); /* mov si, 0x124 */
    KG_T(0x0912) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x0914) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x0916) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0917) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x0918) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x091c) WW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xf7fc], ax */
    KG_T(0x0920) WW(SB[2]+((R[5]+0xf7feUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xf7fe], ss */
    KG_T(0x0924) t=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xf7fcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xf7fc] */
    KG_T(0x0928) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x092c) WW(SB[2]+((R[5]+0xf7f8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xf7f8], 0x0 */
    KG_T(0x0932) WW(SB[2]+((R[5]+0xf7f0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xf7f0], 0x0 */
    KG_T(0x0938) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1874UL))&0xffffUL); /* mov ax, wds:[0x1874] */
    KG_T(0x093b) WW(SB[2]+((R[5]+0xf7faUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xf7fa], ax */
    KG_T(0x093f) goto L_0a12; /* jmp 0xa12 */
 L_0942:
    KG_T(0x0942) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xf7fa] */
    KG_T(0x0946) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x0949) t=RD(SB[3]+((R[3]+0x1820UL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x1820] */
    KG_T(0x094e) ; /* nop  */
    KG_T(0x094f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0950) PUSH16(0x0953UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x0953:
    KG_T(0x0953) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0956) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0958) if (ZF) goto L_09ee; /* jcc 0x9ee */
    KG_T(0x095c) t=RW(SB[2]+((R[5]+0xf7f0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xf7f0], 0x0 */
    KG_T(0x0961) if (ZF) goto L_0993; /* jcc 0x993 */
    KG_T(0x0963) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0967) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x096b) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x096e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x096f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf7f2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf7f2] */
    KG_T(0x0973) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0974) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0975) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x097a) ; /* nop  */
    KG_T(0x097b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x097c) PUSH16(0x097fUL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x097f:
    KG_T(0x097f) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0982) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x0987) ; /* nop  */
    KG_T(0x0988) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0989) PUSH16(0x098cUL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x098c:
    KG_T(0x098c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x098f) t=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL),u); /* add wss:[bp+0xf7fc], ax */
 L_0993:
    KG_T(0x0993) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0997) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x099b) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x099e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x099f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xf7fa] */
    KG_T(0x09a3) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x09a6) t=RD(SB[3]+((R[3]+0x1820UL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x1820] */
    KG_T(0x09ab) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x09b0) ; /* nop  */
    KG_T(0x09b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09b2) PUSH16(0x09b5UL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x09b5:
    KG_T(0x09b5) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x09b8) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x09bd) ; /* nop  */
    KG_T(0x09be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09bf) PUSH16(0x09c2UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x09c2:
    KG_T(0x09c2) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x09c5) t=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL),u); /* add wss:[bp+0xf7fc], ax */
    KG_T(0x09c9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x09cd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x09d1) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x09d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09d5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf7f6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf7f6] */
    KG_T(0x09d9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x09da) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09db) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x09e0) ; /* nop  */
    KG_T(0x09e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09e2) PUSH16(0x09e5UL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x09e5:
    KG_T(0x09e5) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x09e8) WW(SB[2]+((R[5]+0xf7f0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xf7f0], 0x1 */
 L_09ee:
    KG_T(0x09ee) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xf7fa] */
    KG_T(0x09f2) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x09f5) t=RD(SB[3]+((R[3]+0x1848UL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x1848] */
    KG_T(0x09fa) ; /* nop  */
    KG_T(0x09fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09fc) PUSH16(0x09ffUL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x09ff:
    KG_T(0x09ff) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0a02) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0a04) if (ZF) goto L_0a0e; /* jcc 0xa0e */
    KG_T(0x0a06) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xf7fa] */
    KG_T(0x0a0a) WW(SB[2]+((R[5]+0xf7f8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xf7f8], ax */
 L_0a0e:
    KG_T(0x0a0e) u=(RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xf7faUL)&0xffffUL),u); /* dec wss:[bp+0xf7fa] */
 L_0a12:
    KG_T(0x0a12) t=RW(SB[2]+((R[5]+0xf7faUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xf7fa], 0x1 */
    KG_T(0x0a17) if (SF==OF) goto L_0942; /* jcc 0x942 */
    KG_T(0x0a1b) t=RW(SB[2]+((R[5]+0xf7f8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xf7f8], 0x0 */
    KG_T(0x0a20) if ((ZF||(SF!=OF))) { IP=0x0ab6; return 1; } /* jcc 0xab6 */
    KG_T(0x0a24) t=RW(SB[2]+((R[5]+0xf7f0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xf7f0], 0x0 */
    KG_T(0x0a29) if (ZF) goto L_0a5b; /* jcc 0xa5b */
    KG_T(0x0a2b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0a2f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x0a33) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x0a36) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a37) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf7f2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf7f2] */
    KG_T(0x0a3b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0a3c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a3d) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x0a42) ; /* nop  */
    KG_T(0x0a43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a44) PUSH16(0x0a47UL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x0a47:
    KG_T(0x0a47) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0a4a) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x0a4f) ; /* nop  */
    KG_T(0x0a50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a51) PUSH16(0x0a54UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x0a54:
    KG_T(0x0a54) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0a57) t=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL),u); /* add wss:[bp+0xf7fc], ax */
 L_0a5b:
    KG_T(0x0a5b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0a5f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x0a63) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x0a66) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a67) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xf7f8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xf7f8] */
    KG_T(0x0a6b) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x0a6e) t=RD(SB[3]+((R[3]+0x1848UL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x1848] */
    KG_T(0x0a73) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    goto L_0a78;
  case 0x0a76:
    KG_T(0x0a76) DF=0; /* cld  */
    KG_T(0x0a77) WW(SB[3]+((R[3]+R[6]+0xe80eUL)&0xffffUL),(~RW(SB[3]+((R[3]+R[6]+0xe80eUL)&0xffffUL)))&0xffffUL); /* not wds:[bx+si+0xe80e] */
    goto L_0a7b;
 L_0a78:
    KG_T(0x0a78) ; /* nop  */
    KG_T(0x0a79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a7a) PUSH16(0x0a7dUL); { IP=0x9d38; return 1; } /* call 0x9d38 */
 L_0a7b:
    KG_T(0x0a7b) R[3]=(R[3]&0xffff0000UL)|((0x8392UL)&0xffffUL); /* mov bx, 0x8392 */
    goto L_0a7e;
  case 0x0a7d:
    KG_T(0x0a7d) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    goto L_0a80;
 L_0a7e:
    KG_T(0x0a7e) t=RW(SB[2]+((R[5]+R[6])&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* les cx, dss:[bp+si] */
 L_0a80:
    KG_T(0x0a80) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x0a85) ; /* nop  */
    KG_T(0x0a86) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a87) PUSH16(0x0a8aUL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0a8a:
    KG_T(0x0a8a) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0a8d) t=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL),u); /* add wss:[bp+0xf7fc], ax */
    KG_T(0x0a91) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0a95) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xf7fc] */
    KG_T(0x0a99) t=(R[0]&0xffffUL); v=0x7ffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x7ff */
    KG_T(0x0a9c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a9d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf7f6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf7f6] */
    KG_T(0x0aa1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0aa2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0aa3) t=RD(SB[2]+((R[5]+0xf7fcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xf7fc] */
    KG_T(0x0aa8) ; /* nop  */
    KG_T(0x0aa9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0aaa) PUSH16(0x0aadUL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x0aad:
    KG_T(0x0aad) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0ab0) WW(SB[2]+((R[5]+0xf7f0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xf7f0], 0x1 */
  case 0x0ab6:
    KG_T(0x0ab6) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0ab8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xf800UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xf800] */
    KG_T(0x0abc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0abd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0abe) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x0ac2) t=0x10UL; PUSH16(t); /* push 0x10 */
    KG_T(0x0ac4) PUSH16(SR[1]); PUSH16(0x0ac9UL); FARJMP(0x0080,0x0038); return 0; /* lcall 80:38 */
  case 0x0ac9:
    KG_T(0x0ac9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0aca) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0acb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0acc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ace:
    KG_T(0x0ace) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x0ad2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x0ad4) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x0ad7) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x0ada) R[0]=(R[0]&0xffff0000UL)|((0x1600UL)&0xffffUL); /* mov ax, 0x1600 */
    KG_T(0x0add) IP=0x0adf; INTR(0x2f); return 1; /* int 0x2f */
  case 0x0adf:
    KG_T(0x0adf) u=((R[0]&0xffUL))&(0x7fUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x7f */
    KG_T(0x0ae1) if (ZF) goto L_0af1; /* jcc 0xaf1 */
    KG_T(0x0ae3) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x0ae5) if (ZF) goto L_0af1; /* jcc 0xaf1 */
    KG_T(0x0ae7) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0x0ae9) if (ZF) goto L_0af1; /* jcc 0xaf1 */
    KG_T(0x0aeb) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x0aee) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bss:[bp+0xfffc], ah */
 L_0af1:
    KG_T(0x0af1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x0af4) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffe] */
    KG_T(0x0af7) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0af8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0afa: L_0afa:
    KG_T(0x0afa) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x0afe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0aff) R[0]=(R[0]&0xffff0000UL)|((0x1684UL)&0xffffUL); /* mov ax, 0x1684 */
    KG_T(0x0b02) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x0b05) IP=0x0b07; INTR(0x2f); return 1; /* int 0x2f */
  case 0x0b07:
    KG_T(0x0b07) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x0b0a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x0b0d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x0b10) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x0b13) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0b14) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0b15) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b16:
    KG_T(0x0b16) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x0b1a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x0b1f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x0b22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b23) PUSH16(0x0b26UL); goto L_0afa; /* call 0xafa */
  case 0x0b26:
    KG_T(0x0b26) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0b29) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0b2c) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x0b2f) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x0b33) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x8], 0x0 */
    KG_T(0x0b37) if (!ZF) goto L_0b54; /* jcc 0xb54 */
    KG_T(0x0b39) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0b3c) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0b3f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0b40) t=0x128UL; PUSH16(t); /* push 0x128 */
    KG_T(0x0b43) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0b44) t=0x129UL; PUSH16(t); /* push 0x129 */
    KG_T(0x0b47) t=0x1301UL; PUSH16(t); /* push 0x1301 */
    KG_T(0x0b4a) ; /* nop  */
    KG_T(0x0b4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b4c) PUSH16(0x0b4fUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x0b4f:
    KG_T(0x0b4f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1301UL); /* mov wss:[bp+0xfffe], 0x1301 */
 L_0b54:
    KG_T(0x0b54) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0b57) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0b58) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b5a:
    KG_T(0x0b5a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x0b5e) t=0x27UL; PUSH16(t); /* push 0x27 */
    KG_T(0x0b60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b61) PUSH16(0x0b64UL); goto L_0afa; /* call 0xafa */
  case 0x0b64:
    KG_T(0x0b64) t=(R[2]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x1 */
    KG_T(0x0b67) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x0b69) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x0b6a) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0b6b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b6c:
    KG_T(0x0b6c) t=0x3aa8UL; PUSH16(t); /* push 0x3aa8 */
    KG_T(0x0b6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b70) PUSH16(0x0b73UL); goto L_0afa; /* call 0xafa */
  case 0x0b73:
    KG_T(0x0b73) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0b76) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x0b78) if (!ZF) goto L_0b7e; /* jcc 0xb7e */
    KG_T(0x0b7a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0b7c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0b7e:
    KG_T(0x0b7e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0b81) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0b82:
    KG_T(0x0b82) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x0b86) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20a0UL); /* mov wss:[bp+0xfffc], 0x20a0 */
    KG_T(0x0b8b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x0b8e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1302UL); /* mov wss:[bp+0xfff4], 0x1302 */
    KG_T(0x0b93) t=0x27UL; PUSH16(t); /* push 0x27 */
    KG_T(0x0b95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b96) PUSH16(0x0b99UL); goto L_0afa; /* call 0xafa */
  case 0x0b99:
    KG_T(0x0b99) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0b9c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x0b9f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x0ba2) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x0ba4) if (ZF) goto L_0c55; /* jcc 0xc55 */
    KG_T(0x0ba8) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0bab) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0bae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0baf) t=0x20a0UL; PUSH16(t); /* push 0x20a0 */
    KG_T(0x0bb2) ; /* nop  */
    KG_T(0x0bb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0bb4) PUSH16(0x0bb7UL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x0bb7:
    KG_T(0x0bb7) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0bba) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bbb) t=0x20a0UL; PUSH16(t); /* push 0x20a0 */
    KG_T(0x0bbe) ; /* nop  */
    KG_T(0x0bbf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0bc0) PUSH16(0x0bc3UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x0bc3:
    KG_T(0x0bc3) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0bc6) t=(R[0]&0xffffUL); v=0x103UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x103 */
    KG_T(0x0bc9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x0bcb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0bcc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bcd) t=0x135UL; PUSH16(t); /* push 0x135 */
    KG_T(0x0bd0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bd1) t=0x20a0UL; PUSH16(t); /* push 0x20a0 */
    KG_T(0x0bd4) ; /* nop  */
    KG_T(0x0bd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0bd6) PUSH16(0x0bd9UL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x0bd9:
    KG_T(0x0bd9) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0bdc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x0bdf) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0be2) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0be5UL); FARJMP(v,t); return 0; /* lcall_ind dss:[bp+0xfff8] */
  case 0x0be5:
    KG_T(0x0be5) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x0be8) if (CF) goto L_0bef; /* jcc 0xbef */
    KG_T(0x0bea) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
 L_0bef:
    KG_T(0x0bef) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x0bf3) if (ZF) goto L_0c18; /* jcc 0xc18 */
    KG_T(0x0bf5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bf6) t=0x141UL; PUSH16(t); /* push 0x141 */
    KG_T(0x0bf9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bfa) t=0x20a0UL; PUSH16(t); /* push 0x20a0 */
    KG_T(0x0bfd) ; /* nop  */
    KG_T(0x0bfe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0bff) PUSH16(0x0c02UL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x0c02:
    KG_T(0x0c02) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0c05) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x0c08) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0c0b) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0c0eUL); FARJMP(v,t); return 0; /* lcall_ind dss:[bp+0xfff8] */
  case 0x0c0e:
    KG_T(0x0c0e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x0c11) if (CF) goto L_0c18; /* jcc 0xc18 */
    KG_T(0x0c13) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
 L_0c18:
    KG_T(0x0c18) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x0c1c) if (ZF) goto L_0c50; /* jcc 0xc50 */
    KG_T(0x0c1e) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0c21) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0c24) t=0xaUL; PUSH16(t); /* push 0xa */
    KG_T(0x0c26) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0c27) t=0x207cUL; PUSH16(t); /* push 0x207c */
    KG_T(0x0c2a) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x0c2d) ; /* nop  */
    KG_T(0x0c2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0c2f) PUSH16(0x0c32UL); { IP=0x9da2; return 1; } /* call 0x9da2 */
  case 0x0c32:
    KG_T(0x0c32) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0c35) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0c36) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0c37) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0c38) t=0x20a0UL; PUSH16(t); /* push 0x20a0 */
    KG_T(0x0c3b) t=0x1303UL; PUSH16(t); /* push 0x1303 */
    KG_T(0x0c3e) ; /* nop  */
    KG_T(0x0c3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0c40) PUSH16(0x0c43UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x0c43:
    KG_T(0x0c43) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x0c46) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1303UL); /* mov wss:[bp+0xfff4], 0x1303 */
    KG_T(0x0c4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x0c4e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0c4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0c50:
    KG_T(0x0c50) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
 L_0c55:
    KG_T(0x0c55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x0c58) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0c59) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c5a:
    KG_T(0x0c5a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-8)&0xffffUL); /* enter 0x8, 0x0 */
    KG_T(0x0c5e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1302UL); /* mov wss:[bp+0xfff8], 0x1302 */
    KG_T(0x0c63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x0c66) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0c67) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c7e:
    KG_T(0x0c7e) R[0]=(R[0]&0xffff0000UL)|((0x14eUL)&0xffffUL); /* mov ax, 0x14e */
    KG_T(0x0c81) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0c83) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c84:
    KG_T(0x0c84) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c85) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c87) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0c8a) WW(SB[3]+0x1a1UL,(R[0]&0xffffUL)); /* mov wds:[0x1a1], ax */
    KG_T(0x0c8d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0c8e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0c90:
    KG_T(0x0c90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1a1UL))&0xffffUL); /* mov ax, wds:[0x1a1] */
    KG_T(0x0c93) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c94:
    KG_T(0x0c94) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c95) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c97) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0c9a) WW(SB[3]+0x1a3UL,(R[0]&0xffffUL)); /* mov wds:[0x1a3], ax */
    KG_T(0x0c9d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0c9e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ca0:
    KG_T(0x0ca0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1a3UL))&0xffffUL); /* mov ax, wds:[0x1a3] */
    KG_T(0x0ca3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ca4:
    KG_T(0x0ca4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0ca5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0ca7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0caa) WW(SB[3]+0x1a5UL,(R[0]&0xffffUL)); /* mov wds:[0x1a5], ax */
    KG_T(0x0cad) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0cae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cb0:
    KG_T(0x0cb0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1a5UL))&0xffffUL); /* mov ax, wds:[0x1a5] */
    KG_T(0x0cb3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cb4:
    KG_T(0x0cb4) t=RD(SB[3]+0x1a8UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x1a8], 0x0 */
    KG_T(0x0cba) if (ZF) goto L_0cc8; /* jcc 0xcc8 */
    KG_T(0x0cbc) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0cbf) t=0x9UL; PUSH16(t); /* push 0x9 */
    KG_T(0x0cc1) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0cc5UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0cc5:
    KG_T(0x0cc5) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
 L_0cc8:
    KG_T(0x0cc8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0ce0:
    KG_T(0x0ce0) t=RD(SB[3]+0x1a8UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x1a8], 0x0 */
    KG_T(0x0ce6) if (ZF) goto L_0cf4; /* jcc 0xcf4 */
    KG_T(0x0ce8) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0ceb) t=0xbUL; PUSH16(t); /* push 0xb */
    KG_T(0x0ced) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0cf1UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0cf1:
    KG_T(0x0cf1) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
 L_0cf4:
    KG_T(0x0cf4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cf6:
    KG_T(0x0cf6) t=RD(SB[3]+0x1a8UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x1a8], 0x0 */
    KG_T(0x0cfc) if (ZF) goto L_0d0c; /* jcc 0xd0c */
    KG_T(0x0cfe) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0d01) t=0x8UL; PUSH16(t); /* push 0x8 */
    KG_T(0x0d03) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0d07UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0d07:
    KG_T(0x0d07) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0d0a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0d0c:
    KG_T(0x0d0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d0d) PUSH16(0x0d10UL); { IP=0x1152; return 1; } /* call 0x1152 */
  case 0x0d10:
    KG_T(0x0d10) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d12:
    KG_T(0x0d12) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0d13) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0d15) t=RD(SB[3]+0x1a8UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x1a8], 0x0 */
    KG_T(0x0d1b) if (ZF) goto L_0d2a; /* jcc 0xd2a */
    KG_T(0x0d1d) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0d1f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0d22) t=0x6UL; PUSH16(t); /* push 0x6 */
    KG_T(0x0d24) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0d28UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0d28:
    KG_T(0x0d28) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
 L_0d2a:
    KG_T(0x0d2a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0d2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d2e) PUSH16(0x0d31UL); { IP=0x114c; return 1; } /* call 0x114c */
  case 0x0d31:
    KG_T(0x0d31) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0d32) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d34: L_0d34:
    KG_T(0x0d34) WW(SB[3]+0x21a4UL,0x400UL); /* mov wds:[0x21a4], 0x400 */
    KG_T(0x0d3a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0d3b) t=0x21a4UL; PUSH16(t); /* push 0x21a4 */
    KG_T(0x0d3e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0d3f) t=0x21a4UL; PUSH16(t); /* push 0x21a4 */
    KG_T(0x0d42) t=0x31UL; PUSH16(t); /* push 0x31 */
    KG_T(0x0d44) ; /* nop  */
    KG_T(0x0d45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d46) PUSH16(0x0d49UL); { IP=0x9df8; return 1; } /* call 0x9df8 */
  case 0x0d49:
    KG_T(0x0d49) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0d4c) t=RW(SB[3]+0x21b0UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x21b0], 0x0 */
    KG_T(0x0d51) if (ZF) goto L_0d56; /* jcc 0xd56 */
 L_0d53:
    KG_T(0x0d53) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d55) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0d56:
    KG_T(0x0d56) t=RB(SB[3]+0x21a5UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x21a5], 0x1 */
    KG_T(0x0d5b) if (!CF) goto L_0d64; /* jcc 0xd64 */
    KG_T(0x0d5d) t=RB(SB[3]+0x21a4UL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x21a4], 0x9 */
    KG_T(0x0d62) if (CF) goto L_0d53; /* jcc 0xd53 */
 L_0d64:
    KG_T(0x0d64) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0d67) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0d68:
    KG_T(0x0d68) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x0d6c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0d6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d6e) PUSH16(0x0d71UL); goto L_0d34; /* call 0xd34 */
  case 0x0d71:
    KG_T(0x0d71) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0d73) if (!ZF) goto L_0d7a; /* jcc 0xd7a */
 L_0d75:
    KG_T(0x0d75) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0d77) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0d78) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0d79) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0d7a:
    KG_T(0x0d7a) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0d7d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0d7e) t=0x1b2UL; PUSH16(t); /* push 0x1b2 */
    KG_T(0x0d81) ; /* nop  */
    KG_T(0x0d82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d83) PUSH16(0x0d86UL); { IP=0x7058; return 1; } /* call 0x7058 */
  case 0x0d86:
    KG_T(0x0d86) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0d89) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x0d8c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffe], 0x20 */
    KG_T(0x0d91) goto L_0d97; /* jmp 0xd97 */
 L_0d94:
    KG_T(0x0d94) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_0d97:
    KG_T(0x0d97) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    KG_T(0x0d9b) if (!CF) goto L_0dfb; /* jcc 0xdfb */
    KG_T(0x0d9d) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffe] */
    KG_T(0x0da0) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x0da2) WW(SB[3]+0x21d6UL,(R[0]&0xffffUL)); /* mov wds:[0x21d6], ax */
    KG_T(0x0da5) WW(SB[3]+0x21d8UL,0x0UL); /* mov wds:[0x21d8], 0x0 */
    KG_T(0x0dab) WD(SB[3]+0x21caUL,0x4b47UL); /* mov dds:[0x21ca], 0x4b47 */
    KG_T(0x0db4) WD(SB[3]+0x21d2UL,0x5643UL); /* mov dds:[0x21d2], 0x5643 */
    KG_T(0x0dbd) t=RW(SB[3]+0x1b0UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x1b0], 0x0 */
    KG_T(0x0dc2) if (!ZF) goto L_0dc9; /* jcc 0xdc9 */
    KG_T(0x0dc4) ; /* nop  */
    KG_T(0x0dc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0dc6) PUSH16(0x0dc9UL); { IP=0x133c; return 1; } /* call 0x133c */
  case 0x0dc9: L_0dc9:
    KG_T(0x0dc9) WW(SB[3]+0x1b0UL,0x1UL); /* mov wds:[0x1b0], 0x1 */
    KG_T(0x0dcf) R[0]=(R[0]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov ax, 0x300 */
    KG_T(0x0dd2) R[3]=(R[3]&0xffff0000UL)|((0x2fUL)&0xffffUL); /* mov bx, 0x2f */
    KG_T(0x0dd5) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0x0dd8) t=RW(SB[3]+0x1acUL); v=RW(SB[3]+((0x1acUL+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dds:[0x1ac] */
    KG_T(0x0ddc) IP=0x0dde; INTR(0x31); return 1; /* int 0x31 */
  case 0x0dde:
    KG_T(0x0dde) WW(SB[3]+0x21b0UL,0x1UL); /* mov wds:[0x21b0], 0x1 */
    KG_T(0x0de4) if (CF) goto L_0df4; /* jcc 0xdf4 */
    KG_T(0x0de6) WW(SB[3]+0x21b0UL,0x0UL); /* mov wds:[0x21b0], 0x0 */
    KG_T(0x0dec) WW(SB[3]+0x21ecUL,(R[7]&0xffffUL)); /* mov wds:[0x21ec], di */
    KG_T(0x0df0) WW(SB[3]+0x21eeUL,(unsigned long)SR[0]); /* mov wds:[0x21ee], es */
 L_0df4:
    KG_T(0x0df4) t=RW(SB[3]+0x21b0UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x21b0], 0x0 */
    KG_T(0x0df9) if (ZF) goto L_0e0e; /* jcc 0xe0e */
 L_0dfb:
    KG_T(0x0dfb) t=RW(SB[3]+0x21b0UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x21b0], 0x0 */
    KG_T(0x0e00) if (!ZF) goto L_0d75; /* jcc 0xd75 */
    goto L_0e04;
  case 0x0e02:
    KG_T(0x0e02) if (!OF) goto L_0e03; /* jcc 0xe03 */
    goto L_0e04;
 L_0e03:
    KG_T(0x0e03) u=(RW(SB[2]+((R[5]+R[7]+0xfe7eUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+R[7]+0xfe7eUL)&0xffffUL),u); /* inc wss:[bp+di+0xfe7e] */
    goto L_0e07;
 L_0e04:
    KG_T(0x0e04) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x40 */
    goto L_0e08;
 L_0e07:
    KG_T(0x0e07) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_0e08:
    KG_T(0x0e08) if (CF) goto L_0e28; /* jcc 0xe28 */
    KG_T(0x0e0a) goto L_0d75; /* jmp 0xd75 */
 L_0e0e:
    KG_T(0x0e0e) t=RW(SB[3]+0x21ecUL); v=RW(SB[3]+((0x21ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x21ec] */
    KG_T(0x0e12) u=(RB(SB[0]+((R[3]+0x1cUL)&0xffffUL)))&(0xffUL); ZF=(u)==0; /* test bes:[bx+0x1c], 0xff */
    KG_T(0x0e17) if (!ZF) goto L_0d94; /* jcc 0xd94 */
    KG_T(0x0e1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x0e1e) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0x0e21) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0e23) if ((ZF||(SF!=OF))) goto L_0dfb; /* jcc 0xdfb */
    KG_T(0x0e25) goto L_0d94; /* jmp 0xd94 */
 L_0e28:
    KG_T(0x0e28) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x0e2b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0e2c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0e2d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e2e:
    KG_T(0x0e2e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0e2f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0e31) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0e32) WD(SB[3]+0x21d6UL,0x1684UL); /* mov dds:[0x21d6], 0x1684 */
    KG_T(0x0e3b) WD(SB[3]+0x21caUL,0x3aa8UL); /* mov dds:[0x21ca], 0x3aa8 */
    KG_T(0x0e44) R[0]=(R[0]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov ax, 0x300 */
    KG_T(0x0e47) R[3]=(R[3]&0xffff0000UL)|((0x2fUL)&0xffffUL); /* mov bx, 0x2f */
    KG_T(0x0e4a) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0x0e4d) t=RW(SB[3]+0x1acUL); v=RW(SB[3]+((0x1acUL+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dds:[0x1ac] */
    KG_T(0x0e51) IP=0x0e53; INTR(0x31); return 1; /* int 0x31 */
  case 0x0e53:
    KG_T(0x0e53) WW(SB[3]+0x21b0UL,0x1UL); /* mov wds:[0x21b0], 0x1 */
    KG_T(0x0e59) if (CF) goto L_0e69; /* jcc 0xe69 */
    KG_T(0x0e5b) WW(SB[3]+0x21b0UL,0x0UL); /* mov wds:[0x21b0], 0x0 */
    KG_T(0x0e61) WW(SB[3]+0x21ecUL,(R[7]&0xffffUL)); /* mov wds:[0x21ec], di */
    KG_T(0x0e65) WW(SB[3]+0x21eeUL,(unsigned long)SR[0]); /* mov wds:[0x21ee], es */
 L_0e69:
    KG_T(0x0e69) t=RW(SB[3]+0x21b0UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x21b0], 0x0 */
    KG_T(0x0e6e) if (ZF) goto L_0e76; /* jcc 0xe76 */
    KG_T(0x0e70) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x0e72) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0e73) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0e74) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0e75) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_0e76:
    KG_T(0x0e76) t=RW(SB[3]+0x21ecUL); v=RW(SB[3]+((0x21ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x21ec] */
    KG_T(0x0e7a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x22UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x22] */
    KG_T(0x0e7e) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x0e80) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x0e82) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wes:[bx] */
    KG_T(0x0e85) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x0e88) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0e89) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x0e8a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0e8c:
    KG_T(0x0e8c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-24)&0xffffUL); /* enter 0x18, 0x0 */
    KG_T(0x0e90) WW(SB[3]+0x207aUL,0x1UL); /* mov wds:[0x207a], 0x1 */
    KG_T(0x0e96) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x0e9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e9c) PUSH16(0x0e9fUL); { IP=0x0b6c; return 1; } /* call 0xb6c */
  case 0x0e9f:
    KG_T(0x0e9f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0ea1) if (!ZF) goto L_0eaa; /* jcc 0xeaa */
    KG_T(0x0ea3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ea4) PUSH16(0x0ea7UL); { IP=0x0b82; return 1; } /* call 0xb82 */
  case 0x0ea7:
    KG_T(0x0ea7) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
 L_0eaa:
    KG_T(0x0eaa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eab) PUSH16(0x0eaeUL); { IP=0x0b6c; return 1; } /* call 0xb6c */
  case 0x0eae:
    KG_T(0x0eae) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0eb0) if (!ZF) { IP=0x0edf; return 1; } /* jcc 0xedf */
    KG_T(0x0eb2) WW(SB[3]+0x207aUL,(R[0]&0xffffUL)); /* mov wds:[0x207a], ax */
    KG_T(0x0eb5) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe8], ax */
    KG_T(0x0eb8) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], ax */
    KG_T(0x0ebb) if (!ZF) { IP=0x0edb; return 1; } /* jcc 0xedb */
    KG_T(0x0ebd) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x0ec0) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x0ec3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ec4) t=0x1c5UL; PUSH16(t); /* push 0x1c5 */
    KG_T(0x0ec7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ec8) t=0x1c6UL; PUSH16(t); /* push 0x1c6 */
    KG_T(0x0ecb) t=0x1301UL; PUSH16(t); /* push 0x1301 */
    KG_T(0x0ece) ; /* nop  */
    KG_T(0x0ecf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ed0) PUSH16(0x0ed3UL); { IP=0x070e; return 1; } /* call 0x70e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0ed3:
    KG_T(0x0ed3) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x0ed6) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1301UL); /* mov wss:[bp+0xffea], 0x1301 */
  case 0x0edb:
    KG_T(0x0edb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0edc) PUSH16(0x0edfUL); { IP=0x114e; return 1; } /* call 0x114e */
  case 0x0edf:
    KG_T(0x0edf) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x0ee4) if (ZF) goto L_0efd; /* jcc 0xefd */
    KG_T(0x0ee6) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x0eea) if (!ZF) goto L_0efd; /* jcc 0xefd */
    KG_T(0x0eec) t=0x3aa8UL; PUSH16(t); /* push 0x3aa8 */
    KG_T(0x0eef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ef0) t=0x1a8UL; PUSH16(t); /* push 0x1a8 */
    KG_T(0x0ef3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ef4) PUSH16(0x0ef7UL); { IP=0x0b16; return 1; } /* call 0xb16 */
  case 0x0ef7:
    KG_T(0x0ef7) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0efa) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
 L_0efd:
    KG_T(0x0efd) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x0f02) if (ZF) goto L_0f9a; /* jcc 0xf9a */
    KG_T(0x0f06) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x0f0a) if (!ZF) goto L_0f9a; /* jcc 0xf9a */
    KG_T(0x0f0e) WD(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov dss:[bp+0xffec], 0x0 */
    KG_T(0x0f16) WD(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov dss:[bp+0xfff0], 0x0 */
    KG_T(0x0f1e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0x0f21) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0f22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f23) t=0x7UL; PUSH16(t); /* push 0x7 */
    goto L_0f25;
  case 0x0f24:
    KG_T(0x0f24) POP16(t); LSEG(0,t); /* pop es */
 L_0f25:
    KG_T(0x0f25) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0f29UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0f29:
    KG_T(0x0f29) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0f2c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x0f2f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x0f31) if (!ZF) goto L_0f4b; /* jcc 0xf4b */
    KG_T(0x0f33) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffec], 0x1 */
    KG_T(0x0f37) if (!ZF) goto L_0f4b; /* jcc 0xf4b */
    KG_T(0x0f39) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffee], 0xf */
    KG_T(0x0f3d) if (!ZF) goto L_0f4b; /* jcc 0xf4b */
    KG_T(0x0f3f) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x8 */
    KG_T(0x0f43) if (!ZF) goto L_0f4b; /* jcc 0xf4b */
    KG_T(0x0f45) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x2 */
    KG_T(0x0f49) if (ZF) goto L_0f9a; /* jcc 0xf9a */
 L_0f4b:
    KG_T(0x0f4b) t=RD(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfff0] */
    KG_T(0x0f4f) t=RD(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xffec] */
    KG_T(0x0f53) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f54) t=0x1d2UL; PUSH16(t); /* push 0x1d2 */
    KG_T(0x0f57) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f58) t=0x207cUL; PUSH16(t); /* push 0x207c */
    KG_T(0x0f5b) PUSH16(SR[1]); PUSH16(0x0f60UL); FARJMP(0x0080,0x0078); return 0; /* lcall 80:78 */
  case 0x0f60:
    KG_T(0x0f60) t=(R[4]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x10 */
    KG_T(0x0f63) t=0x20008UL; PUSH32(t); /* push 0x20008 */
    KG_T(0x0f69) t=0xf0001UL; PUSH32(t); /* push 0xf0001 */
    KG_T(0x0f6f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f70) t=0x1e2UL; PUSH16(t); /* push 0x1e2 */
    KG_T(0x0f73) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f74) t=0x208eUL; PUSH16(t); /* push 0x208e */
    KG_T(0x0f77) PUSH16(SR[1]); PUSH16(0x0f7cUL); FARJMP(0x0080,0x0078); return 0; /* lcall 80:78 */
  case 0x0f7c:
    KG_T(0x0f7c) t=(R[4]&0xffffUL); v=0x10UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x10 */
    KG_T(0x0f7f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x0f82) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f83) t=0x208eUL; PUSH16(t); /* push 0x208e */
    KG_T(0x0f86) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f87) t=0x207cUL; PUSH16(t); /* push 0x207c */
    KG_T(0x0f8a) t=0x1308UL; PUSH16(t); /* push 0x1308 */
    KG_T(0x0f8d) ; /* nop  */
    KG_T(0x0f8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f8f) PUSH16(0x0f92UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x0f92:
    KG_T(0x0f92) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x0f95) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1308UL); /* mov wss:[bp+0xffea], 0x1308 */
 L_0f9a:
    KG_T(0x0f9a) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x0f9f) if (!ZF) goto L_0fa5; /* jcc 0xfa5 */
    KG_T(0x0fa1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fa2) PUSH16(0x0fa5UL); { IP=0x1150; return 1; } /* call 0x1150 */
  case 0x0fa5: L_0fa5:
    KG_T(0x0fa5) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x0faa) if (ZF) goto L_0feb; /* jcc 0xfeb */
    KG_T(0x0fac) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x0fb0) if (!ZF) goto L_0feb; /* jcc 0xfeb */
    KG_T(0x0fb2) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x0fb6) t=0x2UL; PUSH16(t); /* push 0x2 */
    KG_T(0x0fb8) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0fbcUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0fbc:
    KG_T(0x0fbc) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0fbf) ; /* nop  */
    KG_T(0x0fc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fc1) PUSH16(0x0fc4UL); { IP=0x88d2; return 1; } /* call 0x88d2 */
  case 0x0fc4:
    KG_T(0x0fc4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0fc5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fc6) t=0x3UL; PUSH16(t); /* push 0x3 */
    KG_T(0x0fc8) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0fccUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0fcc:
    KG_T(0x0fcc) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0fcf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fd0) PUSH16(0x0fd3UL); { IP=0x0c7e; return 1; } /* call 0xc7e */
  case 0x0fd3:
    KG_T(0x0fd3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0fd4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fd5) t=0x4UL; PUSH16(t); /* push 0x4 */
    KG_T(0x0fd7) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0fdbUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0fdb:
    KG_T(0x0fdb) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x0fde) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fdf) t=0x1f2UL; PUSH16(t); /* push 0x1f2 */
    KG_T(0x0fe2) t=0x5UL; PUSH16(t); /* push 0x5 */
    KG_T(0x0fe4) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0fe8UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x0fe8:
    KG_T(0x0fe8) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
 L_0feb:
    KG_T(0x0feb) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x0ff0) if (ZF) goto L_1002; /* jcc 0x1002 */
    KG_T(0x0ff2) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x0ff6) if (!ZF) goto L_1002; /* jcc 0x1002 */
    KG_T(0x0ff8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
    KG_T(0x0ffd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x98UL); /* mov wss:[bp+0xfffc], 0x98 */
    goto L_1002;
  case 0x1000:
    KG_T(0x1000) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1001) t=RB(SB[2]+((R[5]+R[7]+0x7a3eUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[2]+((R[5]+R[7]+0x7a3eUL)&0xffffUL),u); /* add bss:[bp+di+0x7a3e], al */
    { IP=0x1005; return 1; }
 L_1002:
    KG_T(0x1002) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x1007) if (ZF) goto L_1030; /* jcc 0x1030 */
    KG_T(0x1009) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x100d) if (!ZF) goto L_1030; /* jcc 0x1030 */
    KG_T(0x100f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1010) PUSH16(0x1013UL); { IP=0x0d68; return 1; } /* call 0xd68 */
  case 0x1013:
    KG_T(0x1013) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x1016) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1018) if (!ZF) goto L_1030; /* jcc 0x1030 */
    KG_T(0x101a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x101b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x101c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x101d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x101e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x101f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1020) t=0x1306UL; PUSH16(t); /* push 0x1306 */
    KG_T(0x1023) ; /* nop  */
    KG_T(0x1024) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1025) PUSH16(0x1028UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x1028:
    KG_T(0x1028) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x102b) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1306UL); /* mov wss:[bp+0xffea], 0x1306 */
 L_1030:
    KG_T(0x1030) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x1035) if (ZF) goto L_1067; /* jcc 0x1067 */
    KG_T(0x1037) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x103b) if (!ZF) goto L_1067; /* jcc 0x1067 */
    KG_T(0x103d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x103e) PUSH16(0x1041UL); { IP=0x0e2e; return 1; } /* call 0xe2e */
  case 0x1041:
    KG_T(0x1041) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x1044) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x1047) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x1049) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff6] */
    KG_T(0x104c) if (!ZF) goto L_1067; /* jcc 0x1067 */
    KG_T(0x104e) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x1051) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x1054) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x1057) t=0x1305UL; PUSH16(t); /* push 0x1305 */
    KG_T(0x105a) ; /* nop  */
    KG_T(0x105b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x105c) PUSH16(0x105fUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x105f:
    KG_T(0x105f) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x1062) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1305UL); /* mov wss:[bp+0xffea], 0x1305 */
 L_1067:
    KG_T(0x1067) t=RW(SB[3]+0x207aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x207a], 0x0 */
    KG_T(0x106c) if (ZF) goto L_10b4; /* jcc 0x10b4 */
    KG_T(0x106e) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x1072) if (!ZF) goto L_10b4; /* jcc 0x10b4 */
    KG_T(0x1074) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0x1077) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1078) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1079) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x107b) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x107fUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x107f:
    KG_T(0x107f) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x1082) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1085) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1087) if (ZF) goto L_10b4; /* jcc 0x10b4 */
    KG_T(0x1089) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x108c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x108f) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x1092) t=(R[0]&0xffffUL); v=0x1380UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1380 */
    KG_T(0x1095) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1096) ; /* nop  */
    KG_T(0x1097) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1098) PUSH16(0x109bUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x109b:
    KG_T(0x109b) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x109e) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x10a1) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x10a4) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x10a7) t=0x1307UL; PUSH16(t); /* push 0x1307 */
    KG_T(0x10aa) ; /* nop  */
    KG_T(0x10ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10ac) PUSH16(0x10afUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x10af:
    KG_T(0x10af) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x1307UL); /* mov wss:[bp+0xffea], 0x1307 */
 L_10b4:
    KG_T(0x10b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x10b7) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x10b8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x10ba:
    KG_T(0x10ba) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x10be) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
    KG_T(0x10c3) ; /* nop  */
    KG_T(0x10c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10c5) PUSH16(0x10c8UL); { IP=0x88ca; return 1; } /* call 0x88ca */
  case 0x10c8:
    KG_T(0x10c8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x10cb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x10ce) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x10d2) if (!ZF) goto L_10e0; /* jcc 0x10e0 */
    KG_T(0x10d4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x10d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x10d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10d7) PUSH16(0x10daUL); { IP=0x0e8c; return 1; } /* call 0xe8c */
  case 0x10da:
    KG_T(0x10da) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x10dd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
 L_10e0:
    KG_T(0x10e0) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x10e4) if (!ZF) goto L_10ed; /* jcc 0x10ed */
    KG_T(0x10e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10e7) PUSH16(0x10eaUL); { IP=0x1154; return 1; } /* call 0x1154 */
  case 0x10ea:
    KG_T(0x10ea) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
 L_10ed:
    KG_T(0x10ed) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x10f1) if (!ZF) { IP=0x1109; return 1; } /* jcc 0x1109 */
    KG_T(0x10f3) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0xfffc], 0x0 */
    KG_T(0x10f8) if (ZF) { IP=0x1109; return 1; } /* jcc 0x1109 */
    KG_T(0x10fa) ; /* nop  */
    KG_T(0x10fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10fc) PUSH16(0x10ffUL); { IP=0x7220; return 1; } /* call 0x7220 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x10ff:
    KG_T(0x10ff) ; /* nop  */
    KG_T(0x1100) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1101) PUSH16(0x1104UL); { IP=0x722a; return 1; } /* call 0x722a */
  case 0x1104:
    KG_T(0x1104) ; /* nop  */
    KG_T(0x1105) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1106) PUSH16(0x1109UL); { IP=0x726e; return 1; } /* call 0x726e */
  case 0x1109:
    KG_T(0x1109) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x110c) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x110d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x110e:
    KG_T(0x110e) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x1112) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x1117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1118) PUSH16(0x111bUL); goto L_1158; /* call 0x1158 */
  case 0x111b:
    KG_T(0x111b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x111c) PUSH16(0x111fUL); { IP=0x0b6c; return 1; } /* call 0xb6c */
  case 0x111f:
    KG_T(0x111f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1121) if (ZF) goto L_1147; /* jcc 0x1147 */
    KG_T(0x1123) t=RD(SB[3]+0x1a8UL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x1a8], 0x0 */
    KG_T(0x1129) if (ZF) goto L_1137; /* jcc 0x1137 */
    KG_T(0x112b) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x112e) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x1130) t=RW(SB[3]+0x1a8UL); v=RW(SB[3]+((0x1a8UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x1134UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1a8] */
  case 0x1134:
    KG_T(0x1134) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
 L_1137:
    KG_T(0x1137) WD(SB[3]+0x1a8UL,0x0UL); /* mov dds:[0x1a8], 0x0 */
    KG_T(0x1140) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1141) PUSH16(0x1144UL); { IP=0x0c5a; return 1; } /* call 0xc5a */
  case 0x1144:
    KG_T(0x1144) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
 L_1147:
    KG_T(0x1147) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x114a) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x114b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x114c:
    KG_T(0x114c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x114e:
    KG_T(0x114e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1150:
    KG_T(0x1150) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1152:
    KG_T(0x1152) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1154:
    KG_T(0x1154) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1156) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1158: L_1158:
    KG_T(0x1158) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x115a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x115c: L_115c:
    KG_T(0x115c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-18)&0xffffUL); /* enter 0x12, 0x0 */
    KG_T(0x1160) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x1163) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1164) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1165) t=0x113UL; PUSH32(t); /* push 0x113 */
    KG_T(0x116b) t=0x1130001UL; PUSH32(t); /* push 0x1130001 */
    KG_T(0x1171) PUSH16(SR[1]); PUSH16(0x1176UL); FARJMP(0x0080,0x00e0); return 0; /* lcall 80:e0 */
  case 0x1176:
    KG_T(0x1176) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1178) if (ZF) goto L_1190; /* jcc 0x1190 */
    KG_T(0x117a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x117d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x117e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x117f) PUSH16(SR[1]); PUSH16(0x1184UL); FARJMP(0x0080,0x000c); return 0; /* lcall 80:c */
  case 0x1184:
    KG_T(0x1184) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0x1187) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1188) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1189) PUSH16(SR[1]); PUSH16(0x118eUL); FARJMP(0x0080,0x0010); return 0; /* lcall 80:10 */
  case 0x118e:
    KG_T(0x118e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x118f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_1190:
    KG_T(0x1190) PUSH16(SR[1]); PUSH16(0x1195UL); FARJMP(0x0080,0x0008); return 0; /* lcall 80:8 */
  case 0x1195:
    KG_T(0x1195) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x1196) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1198: L_1198:
    KG_T(0x1198) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-4)&0xffffUL); /* enter 0x4, 0x0 */
    KG_T(0x119c) PUSH16(SR[1]); PUSH16(0x11a1UL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x11a1:
    KG_T(0x11a1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0x6] */
    KG_T(0x11a4) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wss:[bp+0x8] */
    KG_T(0x11a7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x11aa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x11ad) goto L_11cc; /* jmp 0x11cc */
 L_11b0:
    KG_T(0x11b0) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dss:[bp+0x6], 0x0 */
    KG_T(0x11b5) if (ZF) goto L_11c8; /* jcc 0x11c8 */
    KG_T(0x11b7) PUSH16(SR[1]); PUSH16(0x11bcUL); FARJMP(0x0080,0x0060); return 0; /* lcall 80:60 */
  case 0x11bc:
    KG_T(0x11bc) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, wss:[bp+0xfffe] */
    KG_T(0x11bf) if (CF) goto L_11c8; /* jcc 0x11c8 */
    KG_T(0x11c1) if ((!CF&&!ZF)) goto L_11d5; /* jcc 0x11d5 */
    KG_T(0x11c3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffc] */
    KG_T(0x11c6) if (!CF) goto L_11d5; /* jcc 0x11d5 */
 L_11c8:
    KG_T(0x11c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11c9) PUSH16(0x11ccUL); goto L_115c; /* call 0x115c */
  case 0x11cc: L_11cc:
    KG_T(0x11cc) ; /* nop  */
    KG_T(0x11cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11ce) PUSH16(0x11d1UL); { IP=0x8aa2; return 1; } /* call 0x8aa2 */
  case 0x11d1:
    KG_T(0x11d1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x11d3) if (!ZF) goto L_11b0; /* jcc 0x11b0 */
 L_11d5:
    KG_T(0x11d5) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x11d6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x11d8:
    KG_T(0x11d8) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x11dc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x11dd) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x11e0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x11e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11e3) PUSH16(0x11e6UL); { IP=0x0b6c; return 1; } /* call 0xb6c */
  case 0x11e6:
    KG_T(0x11e6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x11e9) t=0xfa0UL; PUSH32(t); /* push 0xfa0 */
    KG_T(0x11ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11f0) PUSH16(0x11f3UL); goto L_1198; /* call 0x1198 */
  case 0x11f3:
    KG_T(0x11f3) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x11f6) WB(SB[3]+0x1feUL,0x0UL); /* mov bds:[0x1fe], 0x0 */
    KG_T(0x11fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x11fe) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x11ff) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x1200) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1202:
    KG_T(0x1202) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1203) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x1206) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1208) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x120b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x120c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x120e:
    KG_T(0x120e) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x1212) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1213) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1214) R[0]=(R[0]&0xffff0000UL)|((0xb0UL)&0xffffUL); /* mov ax, 0xb0 */
    KG_T(0x1217) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1219) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1fcUL))&0xffffUL); /* mov ax, wds:[0x1fc] */
    KG_T(0x121c) u=((R[0]&0xffffUL))|(RW(SB[3]+0x1faUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x1fa] */
    KG_T(0x1220) if (!ZF) goto L_122d; /* jcc 0x122d */
    KG_T(0x1222) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1223) PUSH16(0x1226UL); { IP=0x0e2e; return 1; } /* call 0xe2e */
  case 0x1226:
    KG_T(0x1226) WW(SB[3]+0x1faUL,(R[0]&0xffffUL)); /* mov wds:[0x1fa], ax */
    KG_T(0x1229) WW(SB[3]+0x1fcUL,(R[2]&0xffffUL)); /* mov wds:[0x1fc], dx */
 L_122d:
    KG_T(0x122d) t=0x7d0UL; PUSH32(t); /* push 0x7d0 */
    KG_T(0x1233) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1234) PUSH16(0x1237UL); goto L_1198; /* call 0x1198 */
  case 0x1237:
    KG_T(0x1237) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x123a) t=RB(SB[3]+0x1feUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x1fe], 0x0 */
    KG_T(0x123f) if (ZF) goto L_1248; /* jcc 0x1248 */
    KG_T(0x1241) u=(RB(SB[3]+0x1feUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x1feUL,u); /* dec bds:[0x1fe] */
    KG_T(0x1245) goto L_129e; /* jmp 0x129e */
 L_1248:
    KG_T(0x1248) t=RB(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x1fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0x6], 0x1f */
    KG_T(0x124c) if ((!CF&&!ZF)) goto L_1284; /* jcc 0x1284 */
    KG_T(0x124e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x1251) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1253) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x5 */
    KG_T(0x1256) if ((!ZF&&(SF==OF))) goto L_1270; /* jcc 0x1270 */
    KG_T(0x1258) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x125b) if (SF==OF) goto L_1268; /* jcc 0x1268 */
    KG_T(0x125d) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x125e) goto L_1278; /* jmp 0x1278 */
 L_1260:
    KG_T(0x1260) WB(SB[3]+0x1feUL,0x5UL); /* mov bds:[0x1fe], 0x5 */
    KG_T(0x1265) goto L_129e; /* jmp 0x129e */
 L_1268:
    KG_T(0x1268) WB(SB[3]+0x1feUL,0x1UL); /* mov bds:[0x1fe], 0x1 */
    KG_T(0x126d) goto L_129e; /* jmp 0x129e */
 L_1270:
    KG_T(0x1270) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x1273) if (ZF) goto L_1260; /* jcc 0x1260 */
    KG_T(0x1275) t=(R[0]&0xffffUL); v=0x17UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x17 */
 L_1278:
    KG_T(0x1278) if (SF!=OF) goto L_127d; /* jcc 0x127d */
    KG_T(0x127a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x127b) if ((ZF||(SF!=OF))) goto L_1268; /* jcc 0x1268 */
 L_127d:
    KG_T(0x127d) WB(SB[3]+0x1feUL,0x0UL); /* mov bds:[0x1fe], 0x0 */
    KG_T(0x1282) goto L_129e; /* jmp 0x129e */
 L_1284:
    KG_T(0x1284) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x1287) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x128a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x128d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x128e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x128f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1290) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1291) t=0x1UL; PUSH16(t); /* push 0x1 */
    KG_T(0x1293) PUSH16(SR[1]); PUSH16(0x1298UL); FARJMP(0x0080,0x0064); return 0; /* lcall 80:64 */
  case 0x1298:
    KG_T(0x1298) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x129b) WB(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0x6], al */
 L_129e:
    KG_T(0x129e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1fcUL))&0xffffUL); /* mov ax, wds:[0x1fc] */
    KG_T(0x12a1) WW(SB[3]+0x21e6UL,(R[0]&0xffffUL)); /* mov wds:[0x21e6], ax */
    KG_T(0x12a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1faUL))&0xffffUL); /* mov ax, wds:[0x1fa] */
    KG_T(0x12a7) WW(SB[3]+0x21e4UL,(R[0]&0xffffUL)); /* mov wds:[0x21e4], ax */
    KG_T(0x12aa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x12ad) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0x6] */
    KG_T(0x12b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12b1) t=RW(SB[3]+0x1acUL); v=RW(SB[3]+((0x1acUL+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dds:[0x1ac] */
    KG_T(0x12b5) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x12b8) R[3]=(R[3]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov bx, 0x0 */
    KG_T(0x12bb) R[0]=(R[0]&0xffff0000UL)|((0x301UL)&0xffffUL); /* mov ax, 0x301 */
    KG_T(0x12be) IP=0x12c0; INTR(0x31); return 1; /* int 0x31 */
  case 0x12c0:
    KG_T(0x12c0) WW(SB[3]+0x21b0UL,0x0UL); /* mov wds:[0x21b0], 0x0 */
    KG_T(0x12c6) if (!CF) goto L_12ce; /* jcc 0x12ce */
    KG_T(0x12c8) WW(SB[3]+0x21b0UL,0x1UL); /* mov wds:[0x21b0], 0x1 */
 L_12ce:
    KG_T(0x12ce) WW(SB[3]+0x21eeUL,(unsigned long)SR[0]); /* mov wds:[0x21ee], es */
    KG_T(0x12d2) WW(SB[3]+0x21ecUL,(R[7]&0xffffUL)); /* mov wds:[0x21ec], di */
    KG_T(0x12d6) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x12d9) t=RW(SB[3]+0x21b0UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x21b0], 0x0 */
    KG_T(0x12de) if (ZF) goto L_12e8; /* jcc 0x12e8 */
    KG_T(0x12e0) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x12e2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x12e3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x12e4) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x12e5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
 L_12e8:
    KG_T(0x12e8) t=RW(SB[3]+0x21ecUL); v=RW(SB[3]+((0x21ecUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x21ec] */
    KG_T(0x12ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1cUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1c] */
    KG_T(0x12f0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x12f1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x12f2) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x12f3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x133c:
    KG_T(0x133c) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-14)&0xffffUL); /* enter 0xe, 0x0 */
    KG_T(0x1340) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1341) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x1346) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x334UL))&0xffffUL); /* mov ax, wds:[0x334] */
    KG_T(0x1349) WW(SB[3]+0x197UL,(R[0]&0xffffUL)); /* mov wds:[0x197], ax */
    KG_T(0x134c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x18fUL))&0xffffUL); /* mov ax, wds:[0x18f] */
    KG_T(0x134f) u=((R[0]&0xffffUL))|(RW(SB[3]+0x18dUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x18d] */
    KG_T(0x1353) if (ZF) { IP=0x13ce; return 1; } /* jcc 0x13ce */
    KG_T(0x1355) R[0]=(R[0]&0xffff0000UL)|((0x6f00UL)&0xffffUL); /* mov ax, 0x6f00 */
    KG_T(0x1358) t=(R[0]&0xffffUL); v=0x1400UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1400 */
    KG_T(0x135b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x135e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x32aUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x32a] */
    KG_T(0x1362) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x32cUL))&0xffffUL); /* mov dx, wds:[0x32c] */
    KG_T(0x1366) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1369) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x136c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x136f) t=0x98UL; PUSH16(t); /* push 0x98 */
    goto L_1372;
  case 0x1370:
    KG_T(0x1370) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    { IP=0x1371; return 1; }
 L_1372:
    KG_T(0x1372) t=0x1400UL; PUSH16(t); /* push 0x1400 */
    KG_T(0x1375) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1376) t=RW(SB[3]+0x32aUL); PUSH16(t); /* push wds:[0x32a] */
    KG_T(0x137a) ; /* nop  */
    KG_T(0x137b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x137c) PUSH16(0x137fUL); { IP=0xa2a2; return 1; } /* call 0xa2a2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x137f:
    KG_T(0x137f) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x1382) t=0x320000UL; PUSH32(t); /* push 0x320000 */
    goto L_1388;
    KG_T(0x1385) t=RB(SB[2]+((R[5]+R[6])&0xffffUL)); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; WB(SB[2]+((R[5]+R[6])&0xffffUL),u); /* add bss:[bp+si], dh */
    KG_T(0x1387) t=RB(SB[3]+0x4068UL); v=(R[3]&0xffUL); u=(t+v)&0xffUL; WB(SB[3]+0x4068UL,u); /* add bds:[0x4068], bl */
    goto L_138b;
 L_1388:
    KG_T(0x1388) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1389) t=0x3240UL; PUSH16(t); /* push 0x3240 */
    goto L_138c;
 L_138b:
    KG_T(0x138b) u=((R[2]&0xffUL))^(RB(SB[3]+((R[3]+R[6]+0xe80eUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* xor dl, bds:[bx+si+0xe80e] */
    goto L_138f;
 L_138c:
    KG_T(0x138c) ; /* nop  */
    KG_T(0x138d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x138e) PUSH16(0x1391UL); { IP=0xa300; return 1; } /* call 0xa300 */
 L_138f:
    KG_T(0x138f) FAULT(0x138f, "unsupported io"); /* io  */
    KG_T(0x1390) POP16(t); WW(SB[2]+((R[5]+R[7]+0x8c4UL)&0xffffUL),t); /* pop wss:[bp+di+0x8c4] */
    goto L_1394;
  case 0x1391:
    KG_T(0x1391) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
 L_1394:
    KG_T(0x1394) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x3240UL); /* mov wss:[bp+0xfff6], 0x3240 */
    KG_T(0x1399) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x139c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x197UL))&0xffffUL); /* mov ax, wds:[0x197] */
    KG_T(0x139f) WW(SB[3]+0x326cUL,(R[0]&0xffffUL)); /* mov wds:[0x326c], ax */
    KG_T(0x13a2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x13a5) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x13a8) R[3]=(R[3]&0xffff00ffUL)|(((0x0UL)&0xffUL)<<8); /* mov bh, 0x0 */
    KG_T(0x13aa) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x13ad) R[0]=(R[0]&0xffff0000UL)|((0x301UL)&0xffffUL); /* mov ax, 0x301 */
    KG_T(0x13b0) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x13b3) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff6] */
    KG_T(0x13b6) IP=0x13b8; INTR(0x31); return 1; /* int 0x31 */
  case 0x13b8:
    KG_T(0x13b8) ; /* nop  */
    KG_T(0x13b9) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x13bc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0x13bf) if (!CF) goto L_13c8; /* jcc 0x13c8 */
    KG_T(0x13c1) ; /* nop  */
    KG_T(0x13c2) WW(SB[3]+0x197UL,(R[0]&0xffffUL)); /* mov wds:[0x197], ax */
    KG_T(0x13c5) goto L_13ce; /* jmp 0x13ce */
 L_13c8:
    KG_T(0x13c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x325cUL))&0xffffUL); /* mov ax, wds:[0x325c] */
    KG_T(0x13cb) WW(SB[3]+0x197UL,(R[0]&0xffffUL)); /* mov wds:[0x197], ax */
  case 0x13ce: L_13ce:
    KG_T(0x13ce) ; /* nop  */
    KG_T(0x13cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13d0) PUSH16(0x13d3UL); { IP=0x0cf6; return 1; } /* call 0xcf6 */
  case 0x13d3:
    KG_T(0x13d3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x18fUL))&0xffffUL); /* mov ax, wds:[0x18f] */
    KG_T(0x13d6) u=((R[0]&0xffffUL))|(RW(SB[3]+0x18dUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x18d] */
    KG_T(0x13da) if (ZF) goto L_13f2; /* jcc 0x13f2 */
    KG_T(0x13dc) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x13df) t=0x98UL; PUSH16(t); /* push 0x98 */
    goto L_13e2;
  case 0x13e0:
    KG_T(0x13e0) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    { IP=0x13e1; return 1; }
 L_13e2:
    KG_T(0x13e2) t=0x1400UL; PUSH16(t); /* push 0x1400 */
    KG_T(0x13e5) t=RD(SB[3]+0x32aUL); PUSH32(t); /* push dds:[0x32a] */
    KG_T(0x13ea) ; /* nop  */
    KG_T(0x13eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x13ec) PUSH16(0x13efUL); { IP=0xa2a2; return 1; } /* call 0xa2a2 */
  case 0x13ef:
    KG_T(0x13ef) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_13f2:
    KG_T(0x13f2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffc], 0x1 */
    KG_T(0x13f6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x13f8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x13f9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x13fa) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x13fb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6f00:
    KG_T(0x6f00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f03) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f06) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x2], 0x0 */
    KG_T(0x6f0c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f0f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6f11) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x6f14) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x6f15) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6f16:
    KG_T(0x6f16) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x6f1a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6f1b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x6f22) u=((R[0]&0xffUL)+1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x6f24) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0x6f27) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6f2a) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x6f2d) if (!ZF) goto L_6f36; /* jcc 0x6f36 */
    KG_T(0x6f2f) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x6f32) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f33) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x6f34) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_6f36:
    KG_T(0x6f36) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xa] */
    KG_T(0x6f39) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x6f3d) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x4], al */
    KG_T(0x6f41) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x6f44) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6f47) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x2], ax */
    KG_T(0x6f4b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6f4d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f4e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x6f4f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6fb4: L_6fb4:
    KG_T(0x6fb4) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x6fb8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
    KG_T(0x6fbd) t=0xa8UL; PUSH16(t); /* push 0xa8 */
    KG_T(0x6fc0) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x6fc3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6fc4) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x6fc7) ; /* nop  */
    KG_T(0x6fc8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fc9) PUSH16(0x6fccUL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x6fcc:
    KG_T(0x6fcc) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x6fcf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6fd0) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x6fd3) ; /* nop  */
    KG_T(0x6fd4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fd5) PUSH16(0x6fd8UL); { IP=0x9d1e; return 1; } /* call 0x9d1e */
  case 0x6fd8:
    KG_T(0x6fd8) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x6fdb) t=(R[0]&0xffffUL); v=0x103UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x103 */
    KG_T(0x6fde) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x6fe0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6fe1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6fe2) t=0x200UL; PUSH16(t); /* push 0x200 */
    KG_T(0x6fe5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6fe6) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x6fe9) ; /* nop  */
    KG_T(0x6fea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6feb) PUSH16(0x6feeUL); { IP=0x9d38; return 1; } /* call 0x9d38 */
  case 0x6fee:
    KG_T(0x6fee) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x6ff1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6ff2) t=0x20dUL; PUSH16(t); /* push 0x20d */
    KG_T(0x6ff5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6ff6) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x6ff9) ; /* nop  */
    KG_T(0x6ffa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ffb) PUSH16(0x6ffeUL); { IP=0x9cc2; return 1; } /* call 0x9cc2 */
  case 0x6ffe:
    KG_T(0x6ffe) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7001) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7004) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x7006) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x7009) if (ZF) goto L_701c; /* jcc 0x701c */
    KG_T(0x700b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x700c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x700f) ; /* nop  */
    KG_T(0x7010) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7011) PUSH16(0x7014UL); { IP=0x9bb4; return 1; } /* call 0x9bb4 */
  case 0x7014:
    KG_T(0x7014) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7017) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
 L_701c:
    KG_T(0x701c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7020) if (!ZF) goto L_702f; /* jcc 0x702f */
    KG_T(0x7022) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7023) t=0x20fUL; PUSH16(t); /* push 0x20f */
    KG_T(0x7026) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7027) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x702a) ; /* nop  */
    KG_T(0x702b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x702c) PUSH16(0x702fUL); { IP=0x9ce2; return 1; } /* call 0x9ce2 */
  case 0x702f: L_702f:
    KG_T(0x702f) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7030) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7032: L_7032:
    KG_T(0x7032) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x7036) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7037) PUSH16(0x703aUL); goto L_6fb4; /* call 0x6fb4 */
  case 0x703a:
    KG_T(0x703a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x703b) t=0x21cUL; PUSH16(t); /* push 0x21c */
    KG_T(0x703e) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x7042) t=RD(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xa] */
    KG_T(0x7046) t=RD(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xe] */
    KG_T(0x704a) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0x704d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x704e) t=0x24f2UL; PUSH16(t); /* push 0x24f2 */
    KG_T(0x7051) PUSH16(SR[1]); PUSH16(0x7056UL); FARJMP(0x0080,0x0014); return 0; /* lcall 80:14 */
  case 0x7056:
    KG_T(0x7056) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7057) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7058:
    KG_T(0x7058) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-6)&0xffffUL); /* enter 0x6, 0x0 */
    KG_T(0x705c) t=0x50UL; PUSH16(t); /* push 0x50 */
    KG_T(0x705e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x705f) t=0x25f6UL; PUSH16(t); /* push 0x25f6 */
    KG_T(0x7062) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7063) t=0x220UL; PUSH16(t); /* push 0x220 */
    KG_T(0x7066) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x706a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x706b) PUSH16(0x706eUL); goto L_7032; /* call 0x7032 */
  case 0x706e:
    KG_T(0x706e) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x7071) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7074) R[0]=(RD(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xa] */
    KG_T(0x7078) WD(SB[2]+((R[5]+0xfffaUL)&0xffffUL),R[0]); /* mov dss:[bp+0xfffa], eax */
    KG_T(0x707c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7080) if ((ZF||(SF!=OF))) goto L_7091; /* jcc 0x7091 */
    KG_T(0x7082) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7083) t=0x25f6UL; PUSH16(t); /* push 0x25f6 */
    KG_T(0x7086) ; /* nop  */
    KG_T(0x7087) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7088) PUSH16(0x708bUL); { IP=0x9d9e; return 1; } /* call 0x9d9e */
  case 0x708b:
    KG_T(0x708b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x708e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_7091:
    KG_T(0x7091) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x7094) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x7097) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7098) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x709a:
    KG_T(0x709a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x709e) t=0x3UL; PUSH16(t); /* push 0x3 */
    KG_T(0x70a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x70a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x70a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70a5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x70a6) t=0x221UL; PUSH16(t); /* push 0x221 */
    KG_T(0x70a9) t=RD(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0x6] */
    KG_T(0x70ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70ae) PUSH16(0x70b1UL); goto L_7032; /* call 0x7032 */
  case 0x70b1:
    KG_T(0x70b1) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x70b4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x70b7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0x70bc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x70be) if ((ZF||(SF!=OF))) { IP=0x7135; return 1; } /* jcc 0x7135 */
    KG_T(0x70c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x70c3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x70c4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70c5) ; /* nop  */
    KG_T(0x70c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70c7) PUSH16(0x70caUL); { IP=0x9dda; return 1; } /* call 0x9dda */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x70ca:
    KG_T(0x70ca) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x70cd) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x70d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x70d3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x70d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70d5) ; /* nop  */
    KG_T(0x70d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70d7) PUSH16(0x70daUL); { IP=0x9dda; return 1; } /* call 0x9dda */
  case 0x70da:
    KG_T(0x70da) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x70dd) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x70e0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x70e3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x70e4) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x70e7) if (ZF) goto L_711c; /* jcc 0x711c */
    KG_T(0x70e9) if ((!ZF&&(SF==OF))) goto L_7126; /* jcc 0x7126 */
    KG_T(0x70eb) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x70ee) if (ZF) goto L_711c; /* jcc 0x711c */
    KG_T(0x70f0) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x70f1) if (ZF) goto L_7104; /* jcc 0x7104 */
    KG_T(0x70f3) t=(R[0]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x35 */
    KG_T(0x70f6) if (ZF) goto L_711c; /* jcc 0x711c */
    KG_T(0x70f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x70fb) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x70fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_70fe:
    KG_T(0x70fe) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff6], 0x6e */
    KG_T(0x7102) if (!ZF) goto L_7116; /* jcc 0x7116 */
 L_7104:
    KG_T(0x7104) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x7107) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
 L_710c:
    KG_T(0x710c) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
    KG_T(0x7111) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7114) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7115) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7116:
    KG_T(0x7116) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x66UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff6], 0x66 */
    KG_T(0x711a) if (!ZF) goto L_7135; /* jcc 0x7135 */
 L_711c:
    KG_T(0x711c) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x711f) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x7124) goto L_710c; /* jmp 0x710c */
 L_7126:
    KG_T(0x7126) t=(R[0]&0xffffUL); v=0x6fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6f */
    KG_T(0x7129) if (ZF) goto L_70fe; /* jcc 0x70fe */
    KG_T(0x712b) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x712e) if (ZF) goto L_7104; /* jcc 0x7104 */
    KG_T(0x7130) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x7133) if (ZF) goto L_7104; /* jcc 0x7104 */
  case 0x7135: L_7135:
    KG_T(0x7135) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7138) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7139) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x713a: L_713a:
    KG_T(0x713a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x713e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
 L_7143:
    KG_T(0x7143) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x7146) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7148) WW(SB[3]+((R[3]+0x2646UL)&0xffffUL),0x0UL); /* mov wds:[bx+0x2646], 0x0 */
    KG_T(0x714e) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x7151) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x3 */
    KG_T(0x7155) if (SF!=OF) goto L_7143; /* jcc 0x7143 */
    KG_T(0x7157) WW(SB[3]+0x2648UL,0x1UL); /* mov wds:[0x2648], 0x1 */
    KG_T(0x715d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x715e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7160: L_7160:
    KG_T(0x7160) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x7164) t=0x81UL; PUSH16(t); /* push 0x81 */
    KG_T(0x7167) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7168) t=0x244UL; PUSH16(t); /* push 0x244 */
    KG_T(0x716b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x716c) t=0x2c5UL; PUSH16(t); /* push 0x2c5 */
    KG_T(0x716f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7170) t=0x2c6UL; PUSH16(t); /* push 0x2c6 */
    KG_T(0x7173) ; /* nop  */
    KG_T(0x7174) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7175) PUSH16(0x7178UL); { IP=0x7032; return 1; } /* call 0x7032 */
  case 0x7178:
    KG_T(0x7178) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x717b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x717e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x717f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7180) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7181) t=0x2d9UL; PUSH16(t); /* push 0x2d9 */
    KG_T(0x7184) ; /* nop  */
    KG_T(0x7185) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7186) PUSH16(0x7189UL); { IP=0x709a; return 1; } /* call 0x709a */
  case 0x7189:
    KG_T(0x7189) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x718c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x718e) if (ZF) goto L_71b1; /* jcc 0x71b1 */
    KG_T(0x7190) WW(SB[3]+0x2646UL,0x1UL); /* mov wds:[0x2646], 0x1 */
    KG_T(0x7196) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x719a) if (ZF) goto L_71a8; /* jcc 0x71a8 */
    KG_T(0x719c) t=RW(SB[3]+0x238UL); v=RW(SB[3]+((0x238UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x238] */
    KG_T(0x71a0) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x31UL); /* mov bes:[bx+0x4], 0x31 */
    KG_T(0x71a5) goto L_71b1; /* jmp 0x71b1 */
 L_71a8:
    KG_T(0x71a8) t=RW(SB[3]+0x238UL); v=RW(SB[3]+((0x238UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x238] */
    KG_T(0x71ac) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x30UL); /* mov bes:[bx+0x4], 0x30 */
 L_71b1:
    KG_T(0x71b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x71b4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x71b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71b6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71b7) t=0x2e9UL; PUSH16(t); /* push 0x2e9 */
    KG_T(0x71ba) ; /* nop  */
    KG_T(0x71bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71bc) PUSH16(0x71bfUL); { IP=0x709a; return 1; } /* call 0x709a */
  case 0x71bf:
    KG_T(0x71bf) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x71c2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x71c4) if (ZF) goto L_71e7; /* jcc 0x71e7 */
    KG_T(0x71c6) WW(SB[3]+0x2648UL,0x1UL); /* mov wds:[0x2648], 0x1 */
    KG_T(0x71cc) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x71d0) if (ZF) goto L_71de; /* jcc 0x71de */
    KG_T(0x71d2) t=RW(SB[3]+0x23cUL); v=RW(SB[3]+((0x23cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x23c] */
    KG_T(0x71d6) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x31UL); /* mov bes:[bx+0x4], 0x31 */
    KG_T(0x71db) goto L_71e7; /* jmp 0x71e7 */
 L_71de:
    KG_T(0x71de) t=RW(SB[3]+0x23cUL); v=RW(SB[3]+((0x23cUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x23c] */
    KG_T(0x71e2) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x30UL); /* mov bes:[bx+0x4], 0x30 */
 L_71e7:
    KG_T(0x71e7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x71ea) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x71eb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71ed) t=0x2f8UL; PUSH16(t); /* push 0x2f8 */
    KG_T(0x71f0) ; /* nop  */
    KG_T(0x71f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71f2) PUSH16(0x71f5UL); { IP=0x709a; return 1; } /* call 0x709a */
  case 0x71f5:
    KG_T(0x71f5) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x71f8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x71fa) if (ZF) goto L_721d; /* jcc 0x721d */
    KG_T(0x71fc) WW(SB[3]+0x264aUL,0x1UL); /* mov wds:[0x264a], 0x1 */
    KG_T(0x7202) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7206) if (ZF) goto L_7214; /* jcc 0x7214 */
    KG_T(0x7208) t=RW(SB[3]+0x240UL); v=RW(SB[3]+((0x240UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x240] */
    KG_T(0x720c) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x30UL); /* mov bes:[bx+0x5], 0x30 */
    KG_T(0x7211) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7212) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7214:
    KG_T(0x7214) t=RW(SB[3]+0x240UL); v=RW(SB[3]+((0x240UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x240] */
    KG_T(0x7218) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x31UL); /* mov bes:[bx+0x5], 0x31 */
 L_721d:
    KG_T(0x721d) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x721e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7220:
    KG_T(0x7220) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7221) PUSH16(0x7224UL); goto L_713a; /* call 0x713a */
  case 0x7224:
    KG_T(0x7224) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7225) PUSH16(0x7228UL); goto L_7160; /* call 0x7160 */
  case 0x7228:
    KG_T(0x7228) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x722a:
    KG_T(0x722a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-2)&0xffffUL); /* enter 0x2, 0x0 */
    KG_T(0x722e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
 L_7233:
    KG_T(0x7233) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x7236) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7238) t=RW(SB[3]+((R[3]+0x2646UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx+0x2646], 0x0 */
    KG_T(0x723d) if (ZF) goto L_7252; /* jcc 0x7252 */
    KG_T(0x723f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x7242) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x2 */
    KG_T(0x7245) t=RD(SB[3]+((R[3]+0x238UL)&0xffffUL)); PUSH32(t); /* push dds:[bx+0x238] */
    KG_T(0x724a) ; /* nop  */
    KG_T(0x724b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x724c) PUSH16(0x724fUL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x724f:
    KG_T(0x724f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_7252:
    KG_T(0x7252) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x7255) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x3 */
    KG_T(0x7259) if (SF!=OF) goto L_7233; /* jcc 0x7233 */
    KG_T(0x725b) t=RB(SB[3]+0x244UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x244], 0x0 */
    KG_T(0x7260) if (ZF) goto L_726b; /* jcc 0x726b */
    KG_T(0x7262) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7263) t=0x244UL; PUSH16(t); /* push 0x244 */
    KG_T(0x7266) ; /* nop  */
    KG_T(0x7267) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7268) PUSH16(0x726bUL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x726b: L_726b:
    KG_T(0x726b) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x726c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x726e:
    KG_T(0x726e) t=0x100UL; PUSH16(t); /* push 0x100 */
    KG_T(0x7271) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7272) t=0x264cUL; PUSH16(t); /* push 0x264c */
    KG_T(0x7275) t=0x110UL; PUSH16(t); /* push 0x110 */
    KG_T(0x7278) ; /* nop  */
    KG_T(0x7279) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x727a) PUSH16(0x727dUL); { IP=0x8840; return 1; } /* call 0x8840 */
  case 0x727d:
    KG_T(0x727d) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x7280) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7281) t=0x30cUL; PUSH16(t); /* push 0x30c */
    KG_T(0x7284) ; /* nop  */
    KG_T(0x7285) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7286) PUSH16(0x7289UL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x7289:
    KG_T(0x7289) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x728c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x728d) t=0x264cUL; PUSH16(t); /* push 0x264c */
    KG_T(0x7290) ; /* nop  */
    KG_T(0x7291) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7292) PUSH16(0x7295UL); { IP=0x8a0c; return 1; } /* call 0x8a0c */
  case 0x7295:
    KG_T(0x7295) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x7298) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x729a:
    KG_T(0x729a) PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-12)&0xffffUL); /* enter 0xc, 0x0 */
    KG_T(0x729e) t=RD(SB[3]+0x32aUL); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x32a], 0x0 */
    KG_T(0x72a4) if (!ZF) { IP=0x73c0; return 1; } /* jcc 0x73c0 */
    KG_T(0x72a8) t=R[0]; v=R[0]; u=(t-v)&0xffffffffUL; R[0]=(u)&0xffffffffUL; /* sub eax, eax */
    KG_T(0x72ab) WD(SB[3]+0x32aUL,R[0]); /* mov dds:[0x32a], eax */
    KG_T(0x72af) WW(SB[3]+0x322UL,(R[0]&0xffffUL)); /* mov wds:[0x322], ax */
    KG_T(0x72b2) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0xffffUL); /* mov wss:[bp+0xfff4], 0xffff */
    KG_T(0x72b7) R[0]=(R[0]&0xffff0000UL)|((0x6f00UL)&0xffffUL); /* mov ax, 0x6f00 */
    KG_T(0x72ba) t=(R[0]&0xffffUL); v=0x10feUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10fe */
    KG_T(0x72bd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x72c0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x72c5) t=0x120000UL; PUSH32(t); /* push 0x120000 */
    KG_T(0x72cb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x72cc) t=0x324UL; PUSH16(t); /* push 0x324 */
    KG_T(0x72cf) ; /* nop  */
    KG_T(0x72d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72d1) PUSH16(0x72d4UL); { IP=0xa08e; return 1; } /* call 0xa08e */
  case 0x72d4:
    KG_T(0x72d4) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x72d7) WW(SB[3]+0x324UL,0x12UL); /* mov wds:[0x324], 0x12 */
    KG_T(0x72dd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x72de) t=0x314UL; PUSH16(t); /* push 0x314 */
    KG_T(0x72e1) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x72e4) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x72e7) PUSH16(SR[1]); PUSH16(0x72ecUL); FARJMP(0x0080,0x0028); return 0; /* lcall 80:28 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x72ec:
    KG_T(0x72ec) WW(SB[3]+0x322UL,(R[0]&0xffffUL)); /* mov wds:[0x322], ax */
    KG_T(0x72ef) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x72f1) if (!ZF) goto L_72fa; /* jcc 0x72fa */
    KG_T(0x72f3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0xffffUL); /* mov wss:[bp+0xfff4], 0xffff */
    KG_T(0x72f8) goto L_7333; /* jmp 0x7333 */
 L_72fa:
    KG_T(0x72fa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x72fb) t=0x802UL; PUSH16(t); /* push 0x802 */
    KG_T(0x72fe) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x7302) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7303) t=0x324UL; PUSH16(t); /* push 0x324 */
    KG_T(0x7306) PUSH16(SR[1]); PUSH16(0x730bUL); FARJMP(0x0080,0x0020); return 0; /* lcall 80:20 */
  case 0x730b:
    KG_T(0x730b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x730e) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x7310) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff4] */
    KG_T(0x7313) if (ZF) goto L_7333; /* jcc 0x7333 */
    KG_T(0x7315) t=RW(SB[3]+0x322UL); PUSH16(t); /* push wds:[0x322] */
    KG_T(0x7319) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x731c) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x731f) PUSH16(SR[1]); PUSH16(0x7324UL); FARJMP(0x0080,0x0030); return 0; /* lcall 80:30 */
  case 0x7324:
    KG_T(0x7324) WW(SB[3]+0x322UL,0x0UL); /* mov wds:[0x322], 0x0 */
    KG_T(0x732a) WD(SB[3]+0x32aUL,0x0UL); /* mov dds:[0x32a], 0x0 */
 L_7333:
    KG_T(0x7333) t=RD(SB[3]+0x32aUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x32a], 0x0 */
    KG_T(0x7339) if (!ZF) goto L_7379; /* jcc 0x7379 */
    KG_T(0x733b) t=RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH32(t); /* push dss:[bp+0xfffc] */
    KG_T(0x733f) PUSH16(SR[1]); PUSH16(0x7344UL); FARJMP(0x0080,0x00b0); return 0; /* lcall 80:b0 */
  case 0x7344:
    KG_T(0x7344) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x7347) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x7349) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff8] */
    KG_T(0x734c) if (ZF) goto L_7379; /* jcc 0x7379 */
    KG_T(0x734e) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x7350) WW(SB[3]+0x334UL,(R[0]&0xffffUL)); /* mov wds:[0x334], ax */
    KG_T(0x7353) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x7356) WW(SB[3]+0x332UL,(R[0]&0xffffUL)); /* mov wds:[0x332], ax */
    KG_T(0x7359) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x334UL))&0xffffUL); /* mov ax, wds:[0x334] */
    KG_T(0x735c) WW(SB[3]+0x32eUL,0x0UL); /* mov wds:[0x32e], 0x0 */
    KG_T(0x7362) WW(SB[3]+0x330UL,(R[0]&0xffffUL)); /* mov wds:[0x330], ax */
    KG_T(0x7365) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x332UL))&0xffffUL); /* mov ax, wds:[0x332] */
    KG_T(0x7368) WW(SB[3]+0x32aUL,0x0UL); /* mov wds:[0x32a], 0x0 */
    KG_T(0x736e) WW(SB[3]+0x32cUL,(R[0]&0xffffUL)); /* mov wds:[0x32c], ax */
    KG_T(0x7371) R[0]=(RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfffc] */
    KG_T(0x7375) WD(SB[3]+0x326UL,R[0]); /* mov dds:[0x326], eax */
 L_7379:
    KG_T(0x7379) t=RD(SB[3]+0x32aUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x32a], 0x0 */
    KG_T(0x737f) if (ZF) goto L_7394; /* jcc 0x7394 */
    KG_T(0x7381) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x7384) t=0xffUL; PUSH16(t); /* push 0xff */
    KG_T(0x7387) t=RD(SB[3]+0x32aUL); PUSH32(t); /* push dds:[0x32a] */
    KG_T(0x738c) ; /* nop  */
    KG_T(0x738d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x738e) PUSH16(0x7391UL); { IP=0xa08e; return 1; } /* call 0xa08e */
  case 0x7391:
    KG_T(0x7391) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
 L_7394:
    KG_T(0x7394) R[0]=(RD(SB[3]+0x32aUL))&0xffffffffUL; /* mov eax, dds:[0x32a] */
    KG_T(0x7398) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x739b) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x739f) R[0]=(RD(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffffffUL; /* mov eax, dss:[bp+0xfffc] */
    KG_T(0x73a3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x73a6) WD(SB[0]+((R[3])&0xffffUL),R[0]); /* mov des:[bx], eax */
    KG_T(0x73aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x73ad) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0x73b0) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x73b3) t=RD(SB[3]+0x32aUL); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[0x32a], 0x0 */
    KG_T(0x73b9) if (ZF) goto L_73c0; /* jcc 0x73c0 */
    KG_T(0x73bb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x73be) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x73bf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x73c0: L_73c0:
    KG_T(0x73c0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x73c2) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x73c3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x73c4:
    KG_T(0x73c4) t=RD(SB[3]+0x32aUL); v=0x0UL; u=(t-v)&0xffffffffUL; ZF=(u)==0; /* cmp dds:[0x32a], 0x0 */
    KG_T(0x73ca) if (ZF) goto L_73f3; /* jcc 0x73f3 */
    KG_T(0x73cc) t=RW(SB[3]+0x322UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x322], 0x0 */
    KG_T(0x73d1) if (ZF) goto L_73ea; /* jcc 0x73ea */
    KG_T(0x73d3) t=RW(SB[3]+0x322UL); PUSH16(t); /* push wds:[0x322] */
    KG_T(0x73d7) t=0x8030000UL; PUSH32(t); /* push 0x8030000 */
    KG_T(0x73dd) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x73e0) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x73e2) PUSH16(SR[1]); PUSH16(0x73e7UL); FARJMP(0x0080,0x0020); return 0; /* lcall 80:20 */
  case 0x73e7:
    KG_T(0x73e7) goto L_73f3; /* jmp 0x73f3 */
 L_73ea:
    KG_T(0x73ea) t=RW(SB[3]+0x332UL); PUSH16(t); /* push wds:[0x332] */
    KG_T(0x73ee) PUSH16(SR[1]); PUSH16(0x73f3UL); FARJMP(0x0080,0x00b4); return 0; /* lcall 80:b4 */
  case 0x73f3: L_73f3:
    KG_T(0x73f3) t=RW(SB[3]+0x322UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x322], 0x0 */
    KG_T(0x73f8) if (ZF) goto L_740f; /* jcc 0x740f */
    KG_T(0x73fa) t=RW(SB[3]+0x322UL); PUSH16(t); /* push wds:[0x322] */
    KG_T(0x73fe) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7401) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x7404) PUSH16(SR[1]); PUSH16(0x7409UL); FARJMP(0x0080,0x0030); return 0; /* lcall 80:30 */
  case 0x7409:
    KG_T(0x7409) WW(SB[3]+0x322UL,0x0UL); /* mov wds:[0x322], 0x0 */
 L_740f:
    KG_T(0x740f) WD(SB[3]+0x32aUL,0x0UL); /* mov dds:[0x32a], 0x0 */
    KG_T(0x7418) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x741a:
    KG_T(0x741a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x741b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x741d) t=RB(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x80UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0x6], 0x80 */
    KG_T(0x7421) if (CF) goto L_742a; /* jcc 0x742a */
    KG_T(0x7423) R[0]=(R[0]&0xffffff00UL)|((0x7fUL)&0xffUL); /* mov al, 0x7f */
    KG_T(0x7425) WB(SB[3]+0x436UL,(R[0]&0xffUL)); /* mov bds:[0x436], al */
    KG_T(0x7428) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7429) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_742a:
    KG_T(0x742a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x742d) WB(SB[3]+0x436UL,(R[0]&0xffUL)); /* mov bds:[0x436], al */
    KG_T(0x7430) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7431) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7436:
    KG_T(0x7436) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7437) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7439) t=RB(SB[3]+0x436UL); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x436], 0x7f */
    KG_T(0x743e) if (!ZF) goto L_7445; /* jcc 0x7445 */
    KG_T(0x7440) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7441) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7442:
    KG_T(0x7442) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* dec wss:[bp+0xa] */
 L_7445:
    KG_T(0x7445) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xa], 0x0 */
    KG_T(0x7449) if (ZF) goto L_747e; /* jcc 0x747e */
    KG_T(0x744b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x744e) R[0]=(SXT(RW(SB[0]+((R[3])&0xffffUL)),0x8000UL,0xffffffffUL))&0xffffffffUL; /* movsx eax, wes:[bx] */
    KG_T(0x7453) t=R[0]; PUSH32(t); /* push eax */
    KG_T(0x7455) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x436UL))&0xffUL); /* mov bl, bds:[0x436] */
    KG_T(0x7459) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x745b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x745d) t=0x0UL; PUSH16(t); /* push 0x0 */
    KG_T(0x745f) t=RW(SB[3]+((R[3]+0x336UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x336] */
    KG_T(0x7463) POP32(t); R[0]=(t)&0xffffffffUL; /* pop eax */
    KG_T(0x7465) POP32(t); R[1]=(t)&0xffffffffUL; /* pop ecx */
    KG_T(0x7467) MUL1(32,R[1]); /* mul ecx */
    KG_T(0x746a) R[2]=(R[0])&0xffffffffUL; /* mov edx, eax */
    KG_T(0x746d) t=R[2]; w=(0x10UL&0x1fUL); u=SHR32(t,w); R[2]=(u)&0xffffffffUL;  /* shr edx, 0x10 */
    KG_T(0x7471) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7474) WW(SB[0]+((R[3])&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx], dx */
    KG_T(0x7477) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* add wss:[bp+0x6], 0x2 */
    KG_T(0x747b) goto L_7442; /* jmp 0x7442 */
 L_747e:
    KG_T(0x747e) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x747f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7480:
    KG_T(0x7480) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7481) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7483) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7484) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7485) t=0x20020000UL; PUSH32(t); /* push 0x20020000 */
    KG_T(0x748b) t=0x20UL; PUSH16(t); /* push 0x20 */
    KG_T(0x748d) PUSH16(SR[1]); PUSH16(0x7492UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0x7492:
    KG_T(0x7492) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7495) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7497) WW(SB[3]+((R[3]+0x4bcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4bc], ax */
    KG_T(0x749b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x749e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x74a0) t=RW(SB[3]+((R[3]+0x4bcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x4bc], 0x0 */
    KG_T(0x74a5) if (!ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74a7) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74aa) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74ad) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74b0) t=0x1281UL; PUSH16(t); /* push 0x1281 */
    KG_T(0x74b3) ; /* nop  */
    KG_T(0x74b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74b5) PUSH16(0x74b8UL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x74b8:
    KG_T(0x74b8) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x74bb) R[0]=(R[0]&0xffff0000UL)|((0x1281UL)&0xffffUL); /* mov ax, 0x1281 */
    KG_T(0x74be) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x74bf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x74c0) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x74c1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_74c2:
    KG_T(0x74c2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x74c5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x74c7) t=RW(SB[3]+((R[3]+0x4bcUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x4bc] */
    KG_T(0x74cb) PUSH16(SR[1]); PUSH16(0x74d0UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0x74d0:
    KG_T(0x74d0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x74d3) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x74d6) WW(SB[3]+((R[3]+0x53cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x53c], ax */
    KG_T(0x74da) WW(SB[3]+((R[3]+0x53eUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x53e], dx */
    KG_T(0x74de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x74e1) t=(R[3]&0xffffUL); w=(0x2UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x2 */
    KG_T(0x74e4) t=RD(SB[3]+((R[3]+0x53cUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffffffUL; OF=((t^v)&(t^u)&0x80000000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80000000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dds:[bx+0x53c], 0x0 */
    KG_T(0x74ea) if (!ZF) goto L_7508; /* jcc 0x7508 */
    KG_T(0x74ec) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74ef) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74f2) t=0x0UL; PUSH32(t); /* push 0x0 */
    KG_T(0x74f5) t=0x1282UL; PUSH16(t); /* push 0x1282 */
    KG_T(0x74f8) ; /* nop  */
    KG_T(0x74f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74fa) PUSH16(0x74fdUL); { IP=0x070e; return 1; } /* call 0x70e */
  case 0x74fd:
    KG_T(0x74fd) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x7500) R[0]=(R[0]&0xffff0000UL)|((0x1282UL)&0xffffUL); /* mov ax, 0x1282 */
    KG_T(0x7503) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7504) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7505) R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t; /* leave  */
    KG_T(0x7506) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_7508:
    KG_T(0x7508) t=0x20020000UL; PUSH32(t); /* push 0x20020000 */
    KG_T(0x750e) t=0x800UL; PUSH16(t); /* push 0x800 */
    KG_T(0x7511) PUSH16(SR[1]); PUSH16(0x7516UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0x7516:
    KG_T(0x7516) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x7519) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x751b) WW(SB[3]+((R[3]+0x43cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x43c], ax */
    KG_T(0x751f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    goto L_7522;
  case 0x7520:
    KG_T(0x7520) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7521) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_7522:
    KG_T(0x7522) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7524) t=RW(SB[3]+((R[3]+0x43cUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x43c], 0x0 */
    KG_T(0x7529) if (!ZF) { IP=0x7546; return 1; } /* jcc 0x7546 */
  case 0x752b:
    KG_T(0x752b) t=0x0UL; PUSH32(t); /* push 0x0 */
    goto L_752e;
  case 0x752d:
    KG_T(0x752d) t=RB(SB[2]+((R[5]+0x6aUL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t+v)&0xffUL; WB(SB[2]+((R[5]+0x6aUL)&0xffffUL),u); /* add bss:[bp+0x6a], ah */
    goto L_7530;
 L_752e:
    KG_T(0x752e) t=0x0UL; PUSH32(t); /* push 0x0 */
    goto L_7531;
 L_7530:
    KG_T(0x7530) t=RB(SB[2]+((R[5]+0x6aUL)&0xffffUL)); v=((R[0]>>8)&0xffUL); u=(t+v)&0xffUL; WB(SB[2]+((R[5]+0x6aUL)&0xffffUL),u); /* add bss:[bp+0x6a], ah */
    goto L_7533;
 L_7531:
    KG_T(0x7531) t=0x0UL; PUSH32(t); /* push 0x0 */
    goto L_7534;
 L_7533:
    KG_T(0x7533) t=RB(SB[3]+((R[3]+R[6]+0xff83UL)&0xffffUL)); v=((R[1]>>8)&0xffUL); u=(t+v)&0xffUL; CF=u<t; WB(SB[3]+((R[3]+R[6]+0xff83UL)&0xffffUL),u); /* add bds:[bx+si+0xff83], ch */
    goto L_7536;
 L_7534:
    KG_T(0x7534) t=0x1283UL; PUSH16(t); /* push 0x1283 */
    goto L_7537;
 L_7536:
    KG_T(0x7536) t=(R[2]&0xffUL); v=RB(SB[3]+((R[3]+R[6]+0xe80eUL)&0xffffUL)); u=(t+v+CF)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* adc dl, bds:[bx+si+0xe80e] */
    { IP=0x753a; return 1; }
 L_7537:
    KG_T(0x7537) ; /* nop  */
    KG_T(0x7538) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7539) PUSH16(0x753cUL); { IP=0x070e; return 1; } /* call 0x70e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

