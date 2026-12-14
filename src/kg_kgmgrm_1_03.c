/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 36-47 */

int kg_c0218_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4f5f:
    KG_T(0x4f5f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4f61) if (!ZF) goto L_4f68; /* jcc 0x4f68 */
    KG_T(0x4f63) ; /* nop  */
    KG_T(0x4f64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f65) PUSH16(0x4f68UL); { IP=0x5712; return 1; } /* call 0x5712 */
  case 0x4f68: L_4f68:
    KG_T(0x4f68) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4f6a) WB(SB[3]+0x6675UL,(R[0]&0xffUL)); /* mov bds:[0x6675], al */
    KG_T(0x4f6d) WB(SB[3]+0x4666UL,(R[0]&0xffUL)); /* mov bds:[0x4666], al */
    KG_T(0x4f70) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4f73) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4f74) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f75) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x4f79) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x4f7d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4f7f) ; /* nop  */
    KG_T(0x4f80) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f81) PUSH16(0x4f84UL); { IP=0x57e4; return 1; } /* call 0x57e4 */
  case 0x4f84:
    KG_T(0x4f84) t=RW(SB[3]+0x3fd4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3fd4], 0x0 */
    KG_T(0x4f89) if (ZF) goto L_4fca; /* jcc 0x4fca */
    KG_T(0x4f8b) ; /* nop  */
    KG_T(0x4f8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f8d) PUSH16(0x4f90UL); { IP=0x5176; return 1; } /* call 0x5176 */
  case 0x4f90:
    KG_T(0x4f90) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4f93) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4f94) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4f95) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3fd4UL))&0xffffUL); /* mov ax, wds:[0x3fd4] */
    KG_T(0x4f98) ; /* nop  */
    KG_T(0x4f99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f9a) PUSH16(0x4f9dUL); { IP=0x5760; return 1; } /* call 0x5760 */
  case 0x4f9d:
    KG_T(0x4f9d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4fa0) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x4fa2) if (ZF) goto L_4fca; /* jcc 0x4fca */
    KG_T(0x4fa4) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x4fa7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4fa8) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x4fac) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x4fb0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4fb2) ; /* nop  */
    KG_T(0x4fb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4fb4) PUSH16(0x4fb7UL); { IP=0x57e4; return 1; } /* call 0x57e4 */
  case 0x4fb7:
    KG_T(0x4fb7) goto L_4fca; /* jmp 0x4fca */
  case 0x4fb9:
    KG_T(0x4fb9) ; /* nop  */
    KG_T(0x4fba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4fbb) PUSH16(0x4fbeUL); { IP=0x5712; return 1; } /* call 0x5712 */
  case 0x4fbe:
    KG_T(0x4fbe) t=RW(SB[3]+0x3fd4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3fd4], 0x0 */
    KG_T(0x4fc3) if (ZF) goto L_4fca; /* jcc 0x4fca */
    KG_T(0x4fc5) ; /* nop  */
    KG_T(0x4fc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4fc7) PUSH16(0x4fcaUL); { IP=0x5176; return 1; } /* call 0x5176 */
  case 0x4fca: L_4fca:
    KG_T(0x4fca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov al, bds:[0x723e] */
    KG_T(0x4fcd) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4fd0) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x4fd3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4fd4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4fd5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4fd7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4fd8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4fdc:
    KG_T(0x4fdc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4fdd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4fdf) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x4fe2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4fe3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4fe4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4fe7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4fe8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4feb) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4fed) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x4ff0) WB(SB[3]+0x5a17UL,0x0UL); /* mov bds:[0x5a17], 0x0 */
    KG_T(0x4ff5) WB(SB[3]+0x63f1UL,0x0UL); /* mov bds:[0x63f1], 0x0 */
    KG_T(0x4ffa) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x4ffc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x4fff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5001) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x5004) if (!ZF) goto L_5009; /* jcc 0x5009 */
    KG_T(0x5006) goto L_5111; /* jmp 0x5111 */
 L_5009:
    KG_T(0x5009) if ((CF||ZF)) goto L_500e; /* jcc 0x500e */
    KG_T(0x500b) goto L_514d; /* jmp 0x514d */
 L_500e:
    KG_T(0x500e) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x5010) if (ZF) goto L_5024; /* jcc 0x5024 */
    KG_T(0x5012) t=(R[0]&0xffUL); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x8 */
    KG_T(0x5014) if (ZF) goto L_5056; /* jcc 0x5056 */
    KG_T(0x5016) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x5018) if (ZF) goto L_508f; /* jcc 0x508f */
    KG_T(0x501a) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x501c) if (!ZF) goto L_5021; /* jcc 0x5021 */
    KG_T(0x501e) goto L_50dc; /* jmp 0x50dc */
 L_5021:
    KG_T(0x5021) goto L_514d; /* jmp 0x514d */
 L_5024:
    KG_T(0x5024) t=RW(SB[3]+0x469aUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x469a], 0x1 */
    KG_T(0x5029) if ((ZF||(SF!=OF))) goto L_5036; /* jcc 0x5036 */
    KG_T(0x502b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x502c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x502d) ; /* nop  */
    KG_T(0x502e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x502f) PUSH16(0x5032UL); { IP=0x5cd8; return 1; } /* call 0x5cd8 */
  case 0x5032:
    KG_T(0x5032) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5034) if (!ZF) goto L_5039; /* jcc 0x5039 */
 L_5036:
    KG_T(0x5036) goto L_514d; /* jmp 0x514d */
 L_5039:
    KG_T(0x5039) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x503c) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x503f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x67 */
    KG_T(0x5043) if (!ZF) goto L_504e; /* jcc 0x504e */
    KG_T(0x5045) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x5048) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x69 */
    KG_T(0x504c) if (ZF) goto L_506f; /* jcc 0x506f */
 L_504e:
    KG_T(0x504e) u=(RB(SB[3]+0x5a17UL))|(0x8UL); CF=0; WB(SB[3]+0x5a17UL,u); /* or bds:[0x5a17], 0x8 */
    KG_T(0x5053) goto L_5145; /* jmp 0x5145 */
 L_5056:
    KG_T(0x5056) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5057) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[di], 0x65 */
    KG_T(0x505b) if (!ZF) goto L_506f; /* jcc 0x506f */
    KG_T(0x505d) t=RW(SB[3]+0x469aUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x469a], 0x1 */
    KG_T(0x5062) if ((ZF||(SF!=OF))) goto L_506f; /* jcc 0x506f */
    KG_T(0x5064) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x5065) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5066) ; /* nop  */
    KG_T(0x5067) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5068) PUSH16(0x506bUL); { IP=0x5cd8; return 1; } /* call 0x5cd8 */
  case 0x506b:
    KG_T(0x506b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x506d) if (!ZF) goto L_5072; /* jcc 0x5072 */
 L_506f:
    KG_T(0x506f) goto L_514d; /* jmp 0x514d */
 L_5072:
    KG_T(0x5072) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5075) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x5078) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x67 */
    KG_T(0x507c) if (!ZF) goto L_5087; /* jcc 0x5087 */
    KG_T(0x507e) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x5081) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x69 */
    KG_T(0x5085) if (ZF) goto L_50a8; /* jcc 0x50a8 */
 L_5087:
    KG_T(0x5087) u=(RB(SB[3]+0x5a17UL))|(0x10UL); CF=0; WB(SB[3]+0x5a17UL,u); /* or bds:[0x5a17], 0x10 */
    KG_T(0x508c) goto L_5145; /* jmp 0x5145 */
 L_508f:
    KG_T(0x508f) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5090) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[di], 0x65 */
    KG_T(0x5094) if (!ZF) goto L_50a8; /* jcc 0x50a8 */
    KG_T(0x5096) t=RW(SB[3]+0x469aUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x469a], 0x1 */
    KG_T(0x509b) if ((ZF||(SF!=OF))) goto L_50a8; /* jcc 0x50a8 */
    KG_T(0x509d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x509e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x509f) ; /* nop  */
    KG_T(0x50a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50a1) PUSH16(0x50a4UL); { IP=0x5cd8; return 1; } /* call 0x5cd8 */
  case 0x50a4:
    KG_T(0x50a4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x50a6) if (!ZF) goto L_50ab; /* jcc 0x50ab */
 L_50a8:
    KG_T(0x50a8) goto L_514d; /* jmp 0x514d */
 L_50ab:
    KG_T(0x50ab) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x50ae) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x50b1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x67 */
    KG_T(0x50b5) if (!ZF) goto L_50c3; /* jcc 0x50c3 */
    KG_T(0x50b7) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x50ba) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x69 */
    KG_T(0x50be) if (!ZF) goto L_50c3; /* jcc 0x50c3 */
    KG_T(0x50c0) goto L_514d; /* jmp 0x514d */
 L_50c3:
    KG_T(0x50c3) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x50c6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x68 */
    KG_T(0x50ca) if (!ZF) goto L_50d5; /* jcc 0x50d5 */
    KG_T(0x50cc) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x50cf) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x63 */
    KG_T(0x50d3) if (ZF) goto L_514d; /* jcc 0x514d */
 L_50d5:
    KG_T(0x50d5) u=(RB(SB[3]+0x5a17UL))|(0x20UL); CF=0; WB(SB[3]+0x5a17UL,u); /* or bds:[0x5a17], 0x20 */
    KG_T(0x50da) goto L_5145; /* jmp 0x5145 */
 L_50dc:
    KG_T(0x50dc) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x50dd) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[di], 0x65 */
    KG_T(0x50e1) if (!ZF) goto L_514d; /* jcc 0x514d */
    KG_T(0x50e3) t=RW(SB[3]+0x469aUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x469a], 0x1 */
    KG_T(0x50e8) if ((ZF||(SF!=OF))) goto L_514d; /* jcc 0x514d */
    KG_T(0x50ea) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x50eb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x50ec) ; /* nop  */
    KG_T(0x50ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50ee) PUSH16(0x50f1UL); { IP=0x5cd8; return 1; } /* call 0x5cd8 */
  case 0x50f1:
    KG_T(0x50f1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x50f3) if (ZF) goto L_514d; /* jcc 0x514d */
    KG_T(0x50f5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x50f8) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x50fb) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x67 */
    KG_T(0x50ff) if (!ZF) goto L_510a; /* jcc 0x510a */
    KG_T(0x5101) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x5104) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x69 */
    KG_T(0x5108) if (ZF) goto L_514d; /* jcc 0x514d */
 L_510a:
    KG_T(0x510a) u=(RB(SB[3]+0x5a17UL))|(0x40UL); CF=0; WB(SB[3]+0x5a17UL,u); /* or bds:[0x5a17], 0x40 */
    KG_T(0x510f) goto L_5145; /* jmp 0x5145 */
 L_5111:
    KG_T(0x5111) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5112) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[di], 0x65 */
    KG_T(0x5116) if (!ZF) goto L_514d; /* jcc 0x514d */
    KG_T(0x5118) t=RW(SB[3]+0x469aUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x469a], 0x1 */
    KG_T(0x511d) if ((ZF||(SF!=OF))) goto L_514d; /* jcc 0x514d */
    KG_T(0x511f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x5120) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5121) ; /* nop  */
    KG_T(0x5122) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5123) PUSH16(0x5126UL); { IP=0x5cd8; return 1; } /* call 0x5cd8 */
  case 0x5126:
    KG_T(0x5126) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5128) if (ZF) goto L_514d; /* jcc 0x514d */
    KG_T(0x512a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x512d) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x5130) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x67 */
    KG_T(0x5134) if (!ZF) goto L_513f; /* jcc 0x513f */
    KG_T(0x5136) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xfffe] */
    KG_T(0x5139) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x69 */
    KG_T(0x513d) if (ZF) goto L_514d; /* jcc 0x514d */
 L_513f:
    KG_T(0x513f) u=(RB(SB[2]+0x5a17UL))|(0x80UL); CF=0; WB(SB[2]+0x5a17UL,u); /* or bss:[0x5a17], 0x80 */
 L_5145:
    KG_T(0x5145) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x5148) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x514a) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
 L_514d:
    KG_T(0x514d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x514e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5151) WB(SB[0]+((R[6])&0xffffUL),0x5fUL); /* mov bes:[si], 0x5f */
    KG_T(0x5155) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0x1] */
    KG_T(0x5158) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x515b) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x515f) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5160) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x5163) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5167) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5169) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x516b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x516c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x516d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x516e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x516f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5171) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5172) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5176:
    KG_T(0x5176) t=RB(SB[3]+0x5a17UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a17], 0x0 */
    KG_T(0x517b) if (!ZF) goto L_5180; /* jcc 0x5180 */
    KG_T(0x517d) goto L_52f5; /* jmp 0x52f5 */
 L_5180:
    KG_T(0x5180) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a17UL))&0xffUL); /* mov al, bds:[0x5a17] */
    KG_T(0x5183) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5185) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0x5188) if (ZF) goto L_51aa; /* jcc 0x51aa */
    KG_T(0x518a) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0x518d) if (ZF) goto L_51d0; /* jcc 0x51d0 */
    KG_T(0x518f) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x5192) if (!ZF) goto L_5197; /* jcc 0x5197 */
    KG_T(0x5194) goto L_521e; /* jmp 0x521e */
 L_5197:
    KG_T(0x5197) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x519a) if (!ZF) goto L_519f; /* jcc 0x519f */
    KG_T(0x519c) goto L_526c; /* jmp 0x526c */
 L_519f:
    KG_T(0x519f) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x51a2) if (!ZF) goto L_51a7; /* jcc 0x51a7 */
    KG_T(0x51a4) goto L_52a5; /* jmp 0x52a5 */
 L_51a7:
    KG_T(0x51a7) goto L_52f5; /* jmp 0x52f5 */
 L_51aa:
    KG_T(0x51aa) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x51ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x51ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51af) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x51b3) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x51b7) R[0]=(R[0]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov al, 0x51 */
    KG_T(0x51b9) ; /* nop  */
    KG_T(0x51ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x51bb) PUSH16(0x51beUL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x51be:
    KG_T(0x51be) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x51c1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x51c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51c3) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x51c7) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x51cb) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x51cd) goto L_528f; /* jmp 0x528f */
 L_51d0:
    KG_T(0x51d0) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x51d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x51d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51d5) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x51d9) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x51dd) R[0]=(R[0]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov al, 0x51 */
    KG_T(0x51df) ; /* nop  */
    KG_T(0x51e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x51e1) PUSH16(0x51e4UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x51e4:
    KG_T(0x51e4) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x51e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x51e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51e9) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x51ed) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x51f1) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x51f3) ; /* nop  */
    KG_T(0x51f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x51f5) PUSH16(0x51f8UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x51f8:
    KG_T(0x51f8) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x51fb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x51fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51fd) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5201) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5205) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0x5207) ; /* nop  */
    KG_T(0x5208) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5209) PUSH16(0x520cUL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x520c:
    KG_T(0x520c) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x520f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5210) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5211) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5215) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5219) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x521b) goto L_52f0; /* jmp 0x52f0 */
 L_521e:
    KG_T(0x521e) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5221) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5222) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5223) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5227) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x522b) R[0]=(R[0]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov al, 0x51 */
    KG_T(0x522d) ; /* nop  */
    KG_T(0x522e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x522f) PUSH16(0x5232UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x5232:
    KG_T(0x5232) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5235) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5236) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5237) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x523b) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x523f) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x5241) ; /* nop  */
    KG_T(0x5242) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5243) PUSH16(0x5246UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x5246:
    KG_T(0x5246) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5249) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x524a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x524b) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x524f) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5253) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0x5255) ; /* nop  */
    KG_T(0x5256) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5257) PUSH16(0x525aUL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x525a:
    KG_T(0x525a) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x525d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x525e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x525f) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5263) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5267) R[0]=(R[0]&0xffffff00UL)|((0xcUL)&0xffUL); /* mov al, 0xc */
    KG_T(0x5269) goto L_52f0; /* jmp 0x52f0 */
 L_526c:
    KG_T(0x526c) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x526f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5270) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5271) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5275) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5279) R[0]=(R[0]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov al, 0x51 */
    KG_T(0x527b) ; /* nop  */
    KG_T(0x527c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x527d) PUSH16(0x5280UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x5280:
    KG_T(0x5280) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5283) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5284) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5285) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5289) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x528d) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
 L_528f:
    KG_T(0x528f) ; /* nop  */
    KG_T(0x5290) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5291) PUSH16(0x5294UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x5294:
    KG_T(0x5294) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5297) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5298) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5299) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x529d) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x52a1) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0x52a3) goto L_52f0; /* jmp 0x52f0 */
 L_52a5:
    KG_T(0x52a5) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x52a8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x52a9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52aa) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x52ae) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x52b2) R[0]=(R[0]&0xffffff00UL)|((0x51UL)&0xffUL); /* mov al, 0x51 */
    KG_T(0x52b4) ; /* nop  */
    KG_T(0x52b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52b6) PUSH16(0x52b9UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x52b9:
    KG_T(0x52b9) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x52bc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x52bd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52be) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x52c2) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x52c6) R[0]=(R[0]&0xffffff00UL)|((0x2fUL)&0xffUL); /* mov al, 0x2f */
    KG_T(0x52c8) ; /* nop  */
    KG_T(0x52c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52ca) PUSH16(0x52cdUL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x52cd:
    KG_T(0x52cd) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x52d0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x52d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52d2) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x52d6) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x52da) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0x52dc) ; /* nop  */
    KG_T(0x52dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52de) PUSH16(0x52e1UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x52e1:
    KG_T(0x52e1) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x52e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x52e5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52e6) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x52ea) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x52ee) R[0]=(R[0]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov al, 0x10 */
 L_52f0:
    KG_T(0x52f0) ; /* nop  */
    KG_T(0x52f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52f2) PUSH16(0x52f5UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x52f5: L_52f5:
    KG_T(0x52f5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x52f6:
    KG_T(0x52f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x52f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x52f9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x52fc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x52fd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x52fe) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x5301) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5304) WW(SB[3]+0x469aUL,0x0UL); /* mov wds:[0x469a], 0x0 */
    KG_T(0x530a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x530d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x530f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5310) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x5314) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x5316) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5317) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x531a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x531c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x531f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x5321) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5323) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x5327) if (ZF) { IP=0x5370; return 1; } /* jcc 0x5370 */
  case 0x5329:
    KG_T(0x5329) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x532c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x532e) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x5331) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x5333) if ((!CF&&!ZF)) { IP=0x535c; return 1; } /* jcc 0x535c */
    KG_T(0x5335) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x5337) if (ZF) { IP=0x534f; return 1; } /* jcc 0x534f */
    KG_T(0x5339) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x533b) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x533d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x533f) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x5341) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x5343) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x5345) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x5347) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x5349) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x534b) if (ZF) { IP=0x5358; return 1; } /* jcc 0x5358 */
    KG_T(0x534d) { IP=0x535c; return 1; } /* jmp 0x535c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x534f:
    KG_T(0x534f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5352) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x5356) goto L_5365; /* jmp 0x5365 */
  case 0x5358:
    KG_T(0x5358) u=(RW(SB[3]+0x469aUL)+1)&0xffffUL; WW(SB[3]+0x469aUL,u); /* inc wds:[0x469a] */
  case 0x535c:
    KG_T(0x535c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x535f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5362) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_5365:
    KG_T(0x5365) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5366) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5369) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x536a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x536e) if (!ZF) { IP=0x5329; return 1; } /* jcc 0x5329 */
  case 0x5370:
    KG_T(0x5370) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x5372) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x5375) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5378) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x537c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x537e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5381) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5382) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5383) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5385) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5386) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5712:
    KG_T(0x5712) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5713) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5715) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5718) WW(SB[3]+0x63b2UL,0x1UL); /* mov wds:[0x63b2], 0x1 */
    KG_T(0x571e) goto L_5737; /* jmp 0x5737 */
 L_5720:
    KG_T(0x5720) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5724) if (ZF) goto L_5746; /* jcc 0x5746 */
    KG_T(0x5726) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x572a) if (!ZF) goto L_5732; /* jcc 0x5732 */
    KG_T(0x572c) u=(RW(SB[3]+0x63b2UL)+1)&0xffffUL; WW(SB[3]+0x63b2UL,u); /* inc wds:[0x63b2] */
    KG_T(0x5730) goto L_5737; /* jmp 0x5737 */
 L_5732:
    KG_T(0x5732) ; /* nop  */
    KG_T(0x5733) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5734) PUSH16(0x5737UL); { IP=0x5d4c; return 1; } /* call 0x5d4c */
  case 0x5737: L_5737:
    KG_T(0x5737) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x63b2UL))&0xffffUL); /* mov bx, wds:[0x63b2] */
    KG_T(0x573b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x469cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x469c] */
    KG_T(0x573f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5742) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x5744) if (!ZF) goto L_5720; /* jcc 0x5720 */
 L_5746:
    KG_T(0x5746) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5748) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5749) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x574a:
    KG_T(0x574a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x574b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x574d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5750) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x5754) if (!ZF) goto L_575a; /* jcc 0x575a */
    KG_T(0x5756) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5758) goto L_575c; /* jmp 0x575c */
 L_575a:
    KG_T(0x575a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_575c:
    KG_T(0x575c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x575d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5760:
    KG_T(0x5760) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5761) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5763) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5764) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5765) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x5768) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x576a) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x576d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x576f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5771) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x5775) if (ZF) goto L_5798; /* jcc 0x5798 */
 L_5777:
    KG_T(0x5777) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x577b) if (!ZF) goto L_5785; /* jcc 0x5785 */
    KG_T(0x577d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x577f) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x5783) if (ZF) goto L_5790; /* jcc 0x5790 */
 L_5785:
    KG_T(0x5785) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x5788) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x578c) if (!ZF) goto L_5777; /* jcc 0x5777 */
    KG_T(0x578e) goto L_5798; /* jmp 0x5798 */
 L_5790:
    KG_T(0x5790) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x5793) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5796) goto L_579b; /* jmp 0x579b */
 L_5798:
    KG_T(0x5798) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x579a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_579b:
    KG_T(0x579b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x579c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x579d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x579f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x57a0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x57a4:
    KG_T(0x57a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x57a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x57a7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x57a8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x57ab) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x57ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x57b1) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x57b3) if (!ZF) goto L_57ba; /* jcc 0x57ba */
    KG_T(0x57b5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x57b8) if (ZF) goto L_57da; /* jcc 0x57da */
 L_57ba:
    KG_T(0x57ba) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x57bd) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x57be) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57bf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x57c0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x57c3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x57c6) ; /* nop  */
    KG_T(0x57c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57c8) PUSH16(0x57cbUL); { IP=0x6c82; return 1; } /* call 0x6c82 */
  case 0x57cb:
    KG_T(0x57cb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x57cd) if (ZF) goto L_57d3; /* jcc 0x57d3 */
    KG_T(0x57cf) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x57d1) goto L_57dc; /* jmp 0x57dc */
 L_57d3:
    KG_T(0x57d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x57d6) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_57da:
    KG_T(0x57da) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_57dc:
    KG_T(0x57dc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x57dd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x57df) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x57e0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x57e4:
    KG_T(0x57e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x57e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x57e7) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x57eb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57ec) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x57ed) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x57ee) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x57f0) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x57f2) t=RB(SB[3]+0x723eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723e], 0x0 */
    KG_T(0x57f7) if (ZF) goto L_584c; /* jcc 0x584c */
    KG_T(0x57f9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x57fc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_57ff:
    KG_T(0x57ff) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x5801) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5803) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5807) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x580a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x580c) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x5811) if (ZF) goto L_581d; /* jcc 0x581d */
    KG_T(0x5813) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5817) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x581a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x581b) goto L_5840; /* jmp 0x5840 */
 L_581d:
    KG_T(0x581d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x5820) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5822) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x5827) if (ZF) goto L_5834; /* jcc 0x5834 */
    KG_T(0x5829) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x582d) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x5830) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_5831:
    KG_T(0x5831) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5832) goto L_5843; /* jmp 0x5843 */
 L_5834:
    KG_T(0x5834) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x54 */
    KG_T(0x5838) if (ZF) goto L_5840; /* jcc 0x5840 */
    KG_T(0x583a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x51 */
    KG_T(0x583e) if (!ZF) goto L_5831; /* jcc 0x5831 */
 L_5840:
    KG_T(0x5840) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_5843:
    KG_T(0x5843) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov al, bds:[0x723e] */
    KG_T(0x5846) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5848) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x584a) if ((!ZF&&(SF==OF))) goto L_57ff; /* jcc 0x57ff */
 L_584c:
    KG_T(0x584c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x584f) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x5854) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5858) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x585b:
    KG_T(0x585b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x585e) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x5861) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5864) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5866) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x5869) if (!ZF) goto L_586e; /* jcc 0x586e */
    KG_T(0x586b) { IP=0x5c16; return 1; } /* jmp 0x5c16 */
 L_586e:
    KG_T(0x586e) if ((CF||ZF)) goto L_5873; /* jcc 0x5873 */
    KG_T(0x5870) { IP=0x5c3b; return 1; } /* jmp 0x5c3b */
 L_5873:
    KG_T(0x5873) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x5875) if (ZF) goto L_589d; /* jcc 0x589d */
    KG_T(0x5877) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5879) if (!ZF) goto L_587e; /* jcc 0x587e */
    KG_T(0x587b) { IP=0x5905; return 1; } /* jmp 0x5905 */
 L_587e:
    KG_T(0x587e) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x5880) if (!ZF) goto L_5885; /* jcc 0x5885 */
    KG_T(0x5882) { IP=0x5914; return 1; } /* jmp 0x5914 */
 L_5885:
    KG_T(0x5885) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5887) if (!ZF) goto L_588c; /* jcc 0x588c */
    KG_T(0x5889) { IP=0x5a69; return 1; } /* jmp 0x5a69 */
 L_588c:
    KG_T(0x588c) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x588e) if (!ZF) goto L_5893; /* jcc 0x5893 */
    KG_T(0x5890) { IP=0x5b66; return 1; } /* jmp 0x5b66 */
 L_5893:
    KG_T(0x5893) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x5895) if (!ZF) goto L_589a; /* jcc 0x589a */
    KG_T(0x5897) { IP=0x5b7a; return 1; } /* jmp 0x5b7a */
 L_589a:
    KG_T(0x589a) { IP=0x5c3b; return 1; } /* jmp 0x5c3b */
 L_589d:
    KG_T(0x589d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x58a1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x58a2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x58a3) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x58a6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x58a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x58ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x58ae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x58b1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x58b2) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x58b4) ; /* nop  */
    KG_T(0x58b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x58b6) PUSH16(0x58b9UL); { IP=0x5c8e; return 1; } /* call 0x5c8e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x58b9:
    KG_T(0x58b9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x58bb) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x58bf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x58c2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x58c5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x58c9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x58cc) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x58d0) ; /* nop  */
    KG_T(0x58d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x58d2) PUSH16(0x58d5UL); { IP=0x6c64; return 1; } /* call 0x6c64 */
  case 0x58d5:
    KG_T(0x58d5) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x58d8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x58dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x58df) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x58e2) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x58e6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x58e9) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x58eb) if (ZF) goto L_58f0; /* jcc 0x58f0 */
    KG_T(0x58ed) { IP=0x5c31; return 1; } /* jmp 0x5c31 */
 L_58f0:
    KG_T(0x58f0) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x58f4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x58f7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x58fa) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
  case 0x58ff: L_58ff:
    KG_T(0x58ff) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5902) { IP=0x5c31; return 1; } /* jmp 0x5c31 */
  case 0x5905:
    KG_T(0x5905) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5908) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x590b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x590e) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x5912) goto L_58ff; /* jmp 0x58ff */
  case 0x5914:
    KG_T(0x5914) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5917) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5919) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x591c) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x591e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5922) ; /* nop  */
    KG_T(0x5923) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5924) PUSH16(0x5927UL); { IP=0x6c56; return 1; } /* call 0x6c56 */
  case 0x5927:
    KG_T(0x5927) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5929) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x592c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x592e) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x5933) if (!ZF) goto L_5938; /* jcc 0x5938 */
    KG_T(0x5935) goto L_59ba; /* jmp 0x59ba */
 L_5938:
    KG_T(0x5938) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x593b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov dl, bds:[0x723e] */
    KG_T(0x593f) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x5941) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5945) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x5948) if ((ZF||(SF!=OF))) goto L_5952; /* jcc 0x5952 */
    KG_T(0x594a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x594d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x5950) goto L_597f; /* jmp 0x597f */
 L_5952:
    KG_T(0x5952) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5954) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5956) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x595a) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x595e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x5961) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x5963) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5966) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5969:
    KG_T(0x5969) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x596c) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x596d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5970) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5972) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x5976) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5977) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x597b) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x597d) if ((ZF||(SF!=OF))) goto L_5969; /* jcc 0x5969 */
 L_597f:
    KG_T(0x597f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5981) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5983) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x5987) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x598b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x598d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5990) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x5993) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x5997) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5999) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x599b) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x59a0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x59a2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x59a4) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x59a9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x59ab) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x59ad) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x59b2) t=RW(SB[3]+0x723eUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x723eUL,u); /* add wds:[0x723e], 0x4 */
    KG_T(0x59b7) { IP=0x5c31; return 1; } /* jmp 0x5c31 */
 L_59ba:
    KG_T(0x59ba) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x54 */
    KG_T(0x59be) if (ZF) goto L_5a23; /* jcc 0x5a23 */
    KG_T(0x59c0) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x51 */
    KG_T(0x59c4) if (ZF) goto L_5a23; /* jcc 0x5a23 */
    KG_T(0x59c6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x59c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov al, bds:[0x723e] */
    KG_T(0x59cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59ce) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x59d0) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x59d4) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x59d7) if ((ZF||(SF!=OF))) goto L_59dd; /* jcc 0x59dd */
    KG_T(0x59d9) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x59db) goto L_5a0a; /* jmp 0x5a0a */
 L_59dd:
    KG_T(0x59dd) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x59df) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x59e1) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x59e5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x59e7) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x59eb) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x59ee) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x59f1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_59f4:
    KG_T(0x59f4) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x59f7) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x59f8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x59fb) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x59fd) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5a01) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5a02) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5a06) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5a08) if ((ZF||(SF!=OF))) goto L_59f4; /* jcc 0x59f4 */
 L_5a0a:
    KG_T(0x5a0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x5a0d) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5a0f) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5a11) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5a15) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5a18) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x5a1c) u=(RW(SB[3]+0x723eUL)+1)&0xffffUL; WW(SB[3]+0x723eUL,u); /* inc wds:[0x723e] */
    KG_T(0x5a20) { IP=0x5c31; return 1; } /* jmp 0x5c31 */
 L_5a23:
    KG_T(0x5a23) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5a26) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x5a28) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x5a2a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x723eUL))&0xffffUL); /* mov si, wds:[0x723e] */
    KG_T(0x5a2e) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5a32) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x5a36) if ((!ZF&&(SF==OF))) goto L_5a63; /* jcc 0x5a63 */
    KG_T(0x5a38) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x5a3a) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x5a3c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x5a40) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5a44) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5a47) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5a4a:
    KG_T(0x5a4a) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5a4d) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5a4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5a51) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5a53) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x5a57) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5a58) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5a5c) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5a5e) if ((ZF||(SF!=OF))) goto L_5a4a; /* jcc 0x5a4a */
    KG_T(0x5a60) goto L_597f; /* jmp 0x597f */
 L_5a63:
    KG_T(0x5a63) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5a66) goto L_597f; /* jmp 0x597f */
  case 0x5a69:
    KG_T(0x5a69) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5a6c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x5a70) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a71) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5a72) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5a75) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5a78) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5a7b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a7d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5a80) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x5a83) ; /* nop  */
    KG_T(0x5a84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a85) PUSH16(0x5a88UL); { IP=0x5c44; return 1; } /* call 0x5c44 */
  case 0x5a88:
    KG_T(0x5a88) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5a8b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5a8e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5a92) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5a95) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a97) if (!ZF) goto L_5a9f; /* jcc 0x5a9f */
    KG_T(0x5a99) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3eUL); /* mov bss:[bp+0xfffd], 0x3e */
    KG_T(0x5a9d) goto L_5ab5; /* jmp 0x5ab5 */
 L_5a9f:
    KG_T(0x5a9f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x5aa3) if (!ZF) goto L_5aab; /* jcc 0x5aab */
    KG_T(0x5aa5) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3dUL); /* mov bss:[bp+0xfffd], 0x3d */
    KG_T(0x5aa9) goto L_5ab5; /* jmp 0x5ab5 */
 L_5aab:
    KG_T(0x5aab) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x5aaf) if (!ZF) goto L_5ab5; /* jcc 0x5ab5 */
    KG_T(0x5ab1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3bUL); /* mov bss:[bp+0xfffd], 0x3b */
 L_5ab5:
    KG_T(0x5ab5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3e */
    KG_T(0x5ab9) if (!ZF) { IP=0x5b04; return 1; } /* jcc 0x5b04 */
    KG_T(0x5abb) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5ac0) if (!ZF) goto L_5aca; /* jcc 0x5aca */
    KG_T(0x5ac2) WB(SB[3]+0x4666UL,0x1UL); /* mov bds:[0x4666], 0x1 */
    KG_T(0x5ac7) { IP=0x5b50; return 1; } /* jmp 0x5b50 */
 L_5aca:
    KG_T(0x5aca) t=RB(SB[3]+0x4666UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4666], 0x0 */
    KG_T(0x5acf) if (ZF) { IP=0x5b50; return 1; } /* jcc 0x5b50 */
    KG_T(0x5ad1) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5ad3) t=RB(SB[3]+0x723eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723e], bl */
    KG_T(0x5ad7) if (ZF) goto L_5afd; /* jcc 0x5afd */
    KG_T(0x5ad9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5adc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5adf:
    KG_T(0x5adf) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5ae1) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5ae3) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x3e */
    KG_T(0x5ae8) if (!ZF) goto L_5af3; /* jcc 0x5af3 */
    KG_T(0x5aea) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5aec) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5aee) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5af3:
    KG_T(0x5af3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov al, bds:[0x723e] */
    KG_T(0x5af6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5af8) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5af9) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x5afb) if ((!ZF&&(SF==OF))) goto L_5adf; /* jcc 0x5adf */
 L_5afd:
    KG_T(0x5afd) WB(SB[3]+0x4666UL,0x0UL); /* mov bds:[0x4666], 0x0 */
    KG_T(0x5b02) { IP=0x5b50; return 1; } /* jmp 0x5b50 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5b04:
    KG_T(0x5b04) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3d */
    KG_T(0x5b08) if (!ZF) goto L_5b50; /* jcc 0x5b50 */
    KG_T(0x5b0a) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5b0f) if (!ZF) goto L_5b18; /* jcc 0x5b18 */
    KG_T(0x5b11) WB(SB[3]+0x6675UL,0x1UL); /* mov bds:[0x6675], 0x1 */
    KG_T(0x5b16) goto L_5b50; /* jmp 0x5b50 */
 L_5b18:
    KG_T(0x5b18) t=RB(SB[3]+0x6675UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6675], 0x0 */
    KG_T(0x5b1d) if (ZF) goto L_5b50; /* jcc 0x5b50 */
    KG_T(0x5b1f) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5b21) t=RB(SB[3]+0x723eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723e], bl */
    KG_T(0x5b25) if (ZF) goto L_5b4b; /* jcc 0x5b4b */
    KG_T(0x5b27) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5b2a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5b2d:
    KG_T(0x5b2d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5b2f) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5b31) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x3d */
    KG_T(0x5b36) if (!ZF) goto L_5b41; /* jcc 0x5b41 */
    KG_T(0x5b38) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5b3a) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5b3c) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5b41:
    KG_T(0x5b41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x723eUL))&0xffUL); /* mov al, bds:[0x723e] */
    KG_T(0x5b44) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b46) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5b47) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x5b49) if ((!ZF&&(SF==OF))) goto L_5b2d; /* jcc 0x5b2d */
 L_5b4b:
    KG_T(0x5b4b) WB(SB[3]+0x6675UL,0x0UL); /* mov bds:[0x6675], 0x0 */
  case 0x5b50: L_5b50:
    KG_T(0x5b50) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x5b53) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x5b56) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x5b58) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5b5c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5b5f) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5b63) goto L_5c31; /* jmp 0x5c31 */
  case 0x5b66:
    KG_T(0x5b66) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5b69) WW(SB[3]+0x723eUL,0x0UL); /* mov wds:[0x723e], 0x0 */
    KG_T(0x5b6f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5b72) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x5b77) goto L_5c31; /* jmp 0x5c31 */
  case 0x5b7a:
    KG_T(0x5b7a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5b7d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x5b81) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b82) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b83) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5b86) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5b87) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5b8a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b8c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5b8f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5b90) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x5b92) ; /* nop  */
    KG_T(0x5b93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b94) PUSH16(0x5b97UL); goto L_5c44; /* call 0x5c44 */
  case 0x5b97:
    KG_T(0x5b97) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5b99) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5b9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5ba0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5ba3) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5ba5) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5ba7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x5bab) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5bae) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5bb2) ; /* nop  */
    KG_T(0x5bb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5bb4) PUSH16(0x5bb7UL); { IP=0x6c64; return 1; } /* call 0x6c64 */
  case 0x5bb7:
    KG_T(0x5bb7) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5bba) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5bbe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5bc1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5bc4) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5bc6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5bc8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x5bcb) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x5bcf) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5bd2) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x5bd4) if (!ZF) goto L_5c31; /* jcc 0x5c31 */
    KG_T(0x5bd6) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5bda) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5bdd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5be0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5be2) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5be4) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x5be9) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5bed) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5bf0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5bf2) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x3], 0x0 */
    KG_T(0x5bf7) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5bfb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5bfe) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5c00) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x5c05) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5c09) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5c0c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5c0e) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x5], 0x0 */
    KG_T(0x5c13) { IP=0x58ff; return 1; } /* jmp 0x58ff */
  case 0x5c16:
    KG_T(0x5c16) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5c19) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x5c1c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5c1d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5c1e) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x5c22) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x5c26) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5c29) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5c2c) ; /* nop  */
    KG_T(0x5c2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c2e) PUSH16(0x5c31UL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x5c31: L_5c31:
    KG_T(0x5c31) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x5c35) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x5c38) { IP=0x585b; return 1; } /* jmp 0x585b */
  case 0x5c3b:
    KG_T(0x5c3b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5c3c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5c3d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5c3f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5c40) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5c44: L_5c44:
    KG_T(0x5c44) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c45) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5c47) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5c4a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5c4b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5c4c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5c4e) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x5c50) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x5c52) if ((ZF||(SF!=OF))) goto L_5c84; /* jcc 0x5c84 */
    KG_T(0x5c54) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5c56) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x5c58) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x5c5b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x5c5e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5c60) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_5c63:
    KG_T(0x5c63) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5c64) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5c67) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5c68) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5c69) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5c6c) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x5c6f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5c72) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5c76) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5c78) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x80 */
    KG_T(0x5c7d) if (ZF) goto L_5c80; /* jcc 0x5c80 */
    KG_T(0x5c7f) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_5c80:
    KG_T(0x5c80) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5c82) if ((!ZF&&(SF==OF))) goto L_5c63; /* jcc 0x5c63 */
 L_5c84:
    KG_T(0x5c84) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5c86) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5c87) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5c88) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5c8a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5c8b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5c8e:
    KG_T(0x5c8e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c8f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5c91) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5c94) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5c95) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5c96) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5c98) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x5c9a) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x5c9c) if ((ZF||(SF!=OF))) goto L_5cce; /* jcc 0x5cce */
    KG_T(0x5c9e) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5ca0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x5ca2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x5ca5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x5ca8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5caa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_5cad:
    KG_T(0x5cad) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5cae) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5cb1) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5cb2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5cb3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5cb6) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x5cb9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5cbc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5cc0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5cc2) u=(RB(SB[3]+((R[3]+0x1156UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1156], 0x1 */
    KG_T(0x5cc7) if (ZF) goto L_5cca; /* jcc 0x5cca */
    KG_T(0x5cc9) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_5cca:
    KG_T(0x5cca) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5ccc) if ((!ZF&&(SF==OF))) goto L_5cad; /* jcc 0x5cad */
 L_5cce:
    KG_T(0x5cce) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5cd0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5cd1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5cd2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5cd4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5cd5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5cd8:
    KG_T(0x5cd8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5cd9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5cdb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5cde) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5cdf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0x5ce2) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x5ce5) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5ce7) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5cea) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bds:[bx] */
    KG_T(0x5cec) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5cee) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx+0x17ea], 0x4 */
    KG_T(0x5cf4) if (!ZF) { IP=0x5d3c; return 1; } /* jcc 0x5d3c */
    KG_T(0x5cf6) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xfffe] */
    KG_T(0x5cf9) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x65 */
    KG_T(0x5cfc) if (!ZF) goto L_5d06; /* jcc 0x5d06 */
    KG_T(0x5cfe) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5d01) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x69 */
    KG_T(0x5d04) if (ZF) { IP=0x5d3c; return 1; } /* jcc 0x5d3c */
 L_5d06:
    KG_T(0x5d06) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xfffe] */
    KG_T(0x5d09) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x61 */
    KG_T(0x5d0c) if (!ZF) goto L_5d16; /* jcc 0x5d16 */
    KG_T(0x5d0e) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5d11) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x75 */
    KG_T(0x5d14) if (ZF) { IP=0x5d3c; return 1; } /* jcc 0x5d3c */
 L_5d16:
    KG_T(0x5d16) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xfffe] */
    KG_T(0x5d19) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x65 */
    KG_T(0x5d1c) if (!ZF) goto L_5d26; /* jcc 0x5d26 */
    KG_T(0x5d1e) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5d21) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x75 */
    KG_T(0x5d24) if (ZF) { IP=0x5d3c; return 1; } /* jcc 0x5d3c */
 L_5d26:
    KG_T(0x5d26) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xfffe] */
    KG_T(0x5d29) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x84UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x84 */
    KG_T(0x5d2c) if (!ZF) goto L_5d36; /* jcc 0x5d36 */
    KG_T(0x5d2e) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x5d31) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x75 */
    KG_T(0x5d34) if (ZF) { IP=0x5d3c; return 1; } /* jcc 0x5d3c */
 L_5d36:
    KG_T(0x5d36) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5d3a) { IP=0x5d40; return 1; } /* jmp 0x5d40 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5d3c:
    KG_T(0x5d3c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0x5d40:
    KG_T(0x5d40) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5d43) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d44) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5d45) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d46) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d48) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d49) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5d4c:
    KG_T(0x5d4c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d4d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d4f) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x5d52) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5d53) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d54) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x5d59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x63b2UL))&0xffffUL); /* mov ax, wds:[0x63b2] */
    KG_T(0x5d5c) t=(R[0]&0xffffUL); v=0x469cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x469c */
    KG_T(0x5d5f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x5d62) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x5d65) WW(SB[3]+0x5724UL,0x240UL); /* mov wds:[0x5724], 0x240 */
    KG_T(0x5d6b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
 L_5d70:
    KG_T(0x5d70) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x467eUL))&0xffffUL); /* mov ax, wds:[0x467e] */
    KG_T(0x5d73) t=(R[0]&0xffffUL); v=RW(SB[3]+0x63b2UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x63b2] */
    KG_T(0x5d77) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x5d7a) if (SF!=OF) goto L_5db2; /* jcc 0x5db2 */
    KG_T(0x5d7c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x5d7f) WW(SB[3]+0x5a08UL,(R[0]&0xffffUL)); /* mov wds:[0x5a08], ax */
    KG_T(0x5d82) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x5d85) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5d88) ; /* nop  */
    KG_T(0x5d89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d8a) PUSH16(0x5d8dUL); { IP=0x63c8; return 1; } /* call 0x63c8 */
  case 0x5d8d:
    KG_T(0x5d8d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5d90) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5d91) if (ZF) goto L_5db2; /* jcc 0x5db2 */
    KG_T(0x5d93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5d96) ; /* nop  */
    KG_T(0x5d97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d98) PUSH16(0x5d9bUL); { IP=0x647e; return 1; } /* call 0x647e */
  case 0x5d9b:
    KG_T(0x5d9b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5d9d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d9f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x5da1) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x5da3) LSEG(0,RW(SB[3]+0x3522UL)); /* mov es, wds:[0x3522] */
    KG_T(0x5da7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5dac) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x5daf) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5db0) if (!ZF) goto L_5db5; /* jcc 0x5db5 */
 L_5db2:
    KG_T(0x5db2) goto L_5e44; /* jmp 0x5e44 */
 L_5db5:
    KG_T(0x5db5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x5db8) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5dba) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5dbc) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5dbf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5dc2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x238UL); /* mov wss:[bp+0xfffe], 0x238 */
    KG_T(0x5dc7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5dc9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5dcb) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5dcd) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x5dcf) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x5dd4) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5dd8) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5dda) if ((ZF||(SF!=OF))) goto L_5e07; /* jcc 0x5e07 */
    KG_T(0x5ddc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x5ddf) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_5de2:
    KG_T(0x5de2) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5de6) if (ZF) goto L_5e04; /* jcc 0x5e04 */
    KG_T(0x5de8) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5deb) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x5dee) if (SF!=OF) goto L_5e04; /* jcc 0x5e04 */
    KG_T(0x5df0) if (!ZF) goto L_5df8; /* jcc 0x5df8 */
    KG_T(0x5df2) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5df6) goto L_5e00; /* jmp 0x5e00 */
 L_5df8:
    KG_T(0x5df8) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x5df9) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5dfb) if ((ZF||(SF!=OF))) goto L_5e00; /* jcc 0x5e00 */
    KG_T(0x5dfd) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_5e00:
    KG_T(0x5e00) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5e02) if ((!ZF&&(SF==OF))) goto L_5de2; /* jcc 0x5de2 */
 L_5e04:
    KG_T(0x5e04) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_5e07:
    KG_T(0x5e07) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5e0b) if (!ZF) goto L_5e44; /* jcc 0x5e44 */
    KG_T(0x5e0d) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x5e10) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x5e13) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x5e17) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5e1a) R[1]=(R[1]&0xffff0000UL)|((0x228UL)&0xffffUL); /* mov cx, 0x228 */
    KG_T(0x5e1d) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5e1e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e1f) ; /* nop  */
    KG_T(0x5e20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e21) PUSH16(0x5e24UL); goto L_5eb4; /* call 0x5eb4 */
  case 0x5e24:
    KG_T(0x5e24) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5e26) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5e29) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x5e2b) if (ZF) goto L_5e44; /* jcc 0x5e44 */
    KG_T(0x5e2d) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x5e30) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x5e33) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x5e36) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5e39) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5e3b) WW(SB[3]+0x5724UL,(R[0]&0xffffUL)); /* mov wds:[0x5724], ax */
    KG_T(0x5e3e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x5e41) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
 L_5e44:
    KG_T(0x5e44) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x5e47) if (ZF) goto L_5e4c; /* jcc 0x5e4c */
    KG_T(0x5e49) goto L_5d70; /* jmp 0x5d70 */
 L_5e4c:
    KG_T(0x5e4c) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x5e50) if (!ZF) goto L_5e62; /* jcc 0x5e62 */
    KG_T(0x5e52) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x5e55) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e56) ; /* nop  */
    KG_T(0x5e57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e58) PUSH16(0x5e5bUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x5e5b:
    KG_T(0x5e5b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5e5c) u=(RW(SB[3]+0x63b2UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x63b2UL,u); /* inc wds:[0x63b2] */
    KG_T(0x5e60) goto L_5ead; /* jmp 0x5ead */
 L_5e62:
    KG_T(0x5e62) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5e65) t=RW(SB[3]+0x63b2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x63b2UL,u); /* add wds:[0x63b2], ax */
    KG_T(0x5e69) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x5e6c) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x5e6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x5e73) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5e76) R[1]=(R[1]&0xffff0000UL)|((0x220UL)&0xffffUL); /* mov cx, 0x220 */
    KG_T(0x5e79) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5e7b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x5e7e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_5e81:
    KG_T(0x5e81) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5e83) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5e84) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x5e88) if (!ZF) goto L_5e81; /* jcc 0x5e81 */
    KG_T(0x5e8a) goto L_5e90; /* jmp 0x5e90 */
 L_5e8c:
    KG_T(0x5e8c) u=(RW(SB[3]+0x63b2UL)+1)&0xffffUL; WW(SB[3]+0x63b2UL,u); /* inc wds:[0x63b2] */
 L_5e90:
    KG_T(0x5e90) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5e92) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5e93) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x5e97) if (!ZF) goto L_5e8c; /* jcc 0x5e8c */
    KG_T(0x5e99) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x5e9c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x5ea0) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5ea3) R[1]=(R[1]&0xffff0000UL)|((0x230UL)&0xffffUL); /* mov cx, 0x230 */
    KG_T(0x5ea6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5ea7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ea8) ; /* nop  */
    KG_T(0x5ea9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5eaa) PUSH16(0x5eadUL); { IP=0x643c; return 1; } /* call 0x643c */
  case 0x5ead: L_5ead:
    KG_T(0x5ead) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5eae) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5eaf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5eb1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5eb2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5eb4: L_5eb4:
    KG_T(0x5eb4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5eb5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5eb7) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5eba) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ebb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ebc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5ebf) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x5ec3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ec6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5ec9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5ecb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5724UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x5724] */
    KG_T(0x5ecf) if (SF==OF) goto L_5ed7; /* jcc 0x5ed7 */
  case 0x5ed1:
    KG_T(0x5ed1) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5ed5) if (ZF) goto L_5eda; /* jcc 0x5eda */
 L_5ed7:
    KG_T(0x5ed7) { IP=0x5fa0; return 1; } /* jmp 0x5fa0 */
 L_5eda:
    KG_T(0x5eda) WW(SB[3]+0x6e8cUL,0x0UL); /* mov wds:[0x6e8c], 0x0 */
    KG_T(0x5ee0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x5ee4) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5ee7) R[1]=(R[1]&0xffff0000UL)|((0x220UL)&0xffffUL); /* mov cx, 0x220 */
    KG_T(0x5eea) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5eec) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5eee) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ef0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5ef4) if (ZF) goto L_5f0f; /* jcc 0x5f0f */
    KG_T(0x5ef6) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_5ef9:
    KG_T(0x5ef9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov bx, wds:[0x6e8c] */
    KG_T(0x5efd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5f00) WB(SB[3]+((R[3]+0x63c2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x63c2], al */
    KG_T(0x5f04) u=(RW(SB[3]+0x6e8cUL)+1)&0xffffUL; WW(SB[3]+0x6e8cUL,u); /* inc wds:[0x6e8c] */
    KG_T(0x5f08) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5f09) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x5f0d) if (!ZF) goto L_5ef9; /* jcc 0x5ef9 */
 L_5f0f:
    KG_T(0x5f0f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov bx, wds:[0x6e8c] */
    KG_T(0x5f13) WB(SB[3]+((R[3]+0x63c2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x63c2], 0x0 */
    KG_T(0x5f18) u=(RW(SB[3]+0x6e8cUL)+1)&0xffffUL; WW(SB[3]+0x6e8cUL,u); /* inc wds:[0x6e8c] */
    KG_T(0x5f1c) WW(SB[3]+0x6e8cUL,0x0UL); /* mov wds:[0x6e8c], 0x0 */
    KG_T(0x5f22) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_5f25:
    KG_T(0x5f25) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov bx, wds:[0x6e8c] */
    KG_T(0x5f29) u=(RW(SB[3]+0x6e8cUL)+1)&0xffffUL; WW(SB[3]+0x6e8cUL,u); /* inc wds:[0x6e8c] */
    KG_T(0x5f2d) t=RB(SB[3]+((R[3]+0x63c2UL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x63c2], 0x54 */
    KG_T(0x5f32) if (!ZF) goto L_5f25; /* jcc 0x5f25 */
    KG_T(0x5f34) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a08UL))&0xffffUL); /* mov dx, wds:[0x5a08] */
    KG_T(0x5f38) t=(R[2]&0xffffUL); v=RW(SB[3]+0x63b2UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x63b2] */
    KG_T(0x5f3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov ax, wds:[0x6e8c] */
    KG_T(0x5f3f) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x5f42) ; /* nop  */
    KG_T(0x5f43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5f44) PUSH16(0x5f47UL); { IP=0x5fba; return 1; } /* call 0x5fba */
  case 0x5f47:
    KG_T(0x5f47) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5f49) if (ZF) { IP=0x5f6b; return 1; } /* jcc 0x5f6b */
    KG_T(0x5f4b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov ax, wds:[0x6e8c] */
    KG_T(0x5f4e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5f4f) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5f50) if (SF) { IP=0x5f66; return 1; } /* jcc 0x5f66 */
    KG_T(0x5f52) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6e8cUL))&0xffffUL); /* mov ax, wds:[0x6e8c] */
    KG_T(0x5f55) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5f56) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5f57) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x63b2UL))&0xffffUL); /* mov dx, wds:[0x63b2] */
    KG_T(0x5f5b) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x5f5c) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x5f5f) ; /* nop  */
    KG_T(0x5f60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5f61) PUSH16(0x5f64UL); { IP=0x5fba; return 1; } /* call 0x5fba */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5f64:
    KG_T(0x5f64) goto L_5f68; /* jmp 0x5f68 */
  case 0x5f66:
    KG_T(0x5f66) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_5f68:
    KG_T(0x5f68) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
  case 0x5f6b:
    KG_T(0x5f6b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5f6f) if (!ZF) goto L_5f8f; /* jcc 0x5f8f */
    KG_T(0x5f71) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f74) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x5f78) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x5f7b) if (ZF) goto L_5fad; /* jcc 0x5fad */
    KG_T(0x5f7d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5f7f) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x5f82) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x5f84) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5f87) R[1]=(R[1]&0xffff0000UL)|((0x228UL)&0xffffUL); /* mov cx, 0x228 */
    KG_T(0x5f8a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5f8c) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_5f8f:
    KG_T(0x5f8f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5f95) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f97) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5724UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x5724] */
    KG_T(0x5f9b) if (SF==OF) goto L_5fa0; /* jcc 0x5fa0 */
    KG_T(0x5f9d) { IP=0x5ed1; return 1; } /* jmp 0x5ed1 */
  case 0x5fa0: L_5fa0:
    KG_T(0x5fa0) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5fa4) if (ZF) goto L_5fad; /* jcc 0x5fad */
    KG_T(0x5fa6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5fa8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5fab) goto L_5fb0; /* jmp 0x5fb0 */
 L_5fad:
    KG_T(0x5fad) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5faf) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_5fb0:
    KG_T(0x5fb0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5fb1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5fb2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5fb4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5fb5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5fba:
    KG_T(0x5fba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5fbb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5fbd) t=(R[4]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x1e */
    KG_T(0x5fc0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x5fc1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x5fc2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5fc3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5fc4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5fc5) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5fc9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5fcb) t=RB(SB[3]+((R[3]+0x63c2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x63c2], 0x0 */
    KG_T(0x5fd0) if (ZF) goto L_5fde; /* jcc 0x5fde */
    KG_T(0x5fd2) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
  case 0x5fd4:
    KG_T(0x5fd4) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x5fd6) if (SF!=OF) goto L_5fde; /* jcc 0x5fde */
    KG_T(0x5fd8) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5fdc) if (!ZF) goto L_5fe1; /* jcc 0x5fe1 */
 L_5fde:
    KG_T(0x5fde) { IP=0x63bd; return 1; } /* jmp 0x63bd */
 L_5fe1:
    KG_T(0x5fe1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x63c2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x63c2] */
    KG_T(0x5fe5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5fe8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[si+0x469c] */
    KG_T(0x5fec) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x5fef) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x5ff1) if (!ZF) goto L_5ff9; /* jcc 0x5ff9 */
  case 0x5ff3:
    KG_T(0x5ff3) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* inc wss:[bp+0xffdc] */
    KG_T(0x5ff6) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_5ff9:
    KG_T(0x5ff9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5ffc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5ffe) ; /* nop  */
    KG_T(0x5fff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6000) PUSH16(0x6003UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x6003:
    KG_T(0x6003) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6005) if (!ZF) goto L_600d; /* jcc 0x600d */
    KG_T(0x6007) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x600b) if (!ZF) goto L_6010; /* jcc 0x6010 */
 L_600d:
    KG_T(0x600d) { IP=0x6387; return 1; } /* jmp 0x6387 */
 L_6010:
    KG_T(0x6010) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x6014) if (!ZF) goto L_6038; /* jcc 0x6038 */
    KG_T(0x6016) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6019) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x601b) ; /* nop  */
    KG_T(0x601c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x601d) PUSH16(0x6020UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x6020:
    KG_T(0x6020) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6022) if (!ZF) goto L_602a; /* jcc 0x602a */
    KG_T(0x6024) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x6028) if (!ZF) goto L_602d; /* jcc 0x602d */
 L_602a:
    KG_T(0x602a) { IP=0x63ac; return 1; } /* jmp 0x63ac */
  case 0x602d: L_602d:
    KG_T(0x602d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe0] */
    KG_T(0x6030) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], ax */
    KG_T(0x6033) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x6035) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_6038:
    KG_T(0x6038) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0x603b) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x603d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x6041) if (!ZF) goto L_6049; /* jcc 0x6049 */
    KG_T(0x6043) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xffe0] */
    KG_T(0x6046) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_6049:
    KG_T(0x6049) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x604c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x604e) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x6051) if (!ZF) goto L_6056; /* jcc 0x6056 */
    KG_T(0x6053) { IP=0x62bb; return 1; } /* jmp 0x62bb */
 L_6056:
    KG_T(0x6056) if ((!CF&&!ZF)) goto L_608a; /* jcc 0x608a */
    KG_T(0x6058) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x605a) if (ZF) goto L_6097; /* jcc 0x6097 */
    KG_T(0x605c) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x605e) if (ZF) goto L_60b3; /* jcc 0x60b3 */
    KG_T(0x6060) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6062) if (!ZF) goto L_6067; /* jcc 0x6067 */
    KG_T(0x6064) { IP=0x618f; return 1; } /* jmp 0x618f */
 L_6067:
    KG_T(0x6067) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x6069) if (!ZF) goto L_606e; /* jcc 0x606e */
    KG_T(0x606b) { IP=0x61bf; return 1; } /* jmp 0x61bf */
 L_606e:
    KG_T(0x606e) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x6070) if (!ZF) goto L_6075; /* jcc 0x6075 */
    KG_T(0x6072) { IP=0x61df; return 1; } /* jmp 0x61df */
 L_6075:
    KG_T(0x6075) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x6077) if (!ZF) goto L_607c; /* jcc 0x607c */
    KG_T(0x6079) { IP=0x620a; return 1; } /* jmp 0x620a */
 L_607c:
    KG_T(0x607c) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x607e) if (!ZF) goto L_6083; /* jcc 0x6083 */
    KG_T(0x6080) { IP=0x624b; return 1; } /* jmp 0x624b */
 L_6083:
    KG_T(0x6083) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6085) if (!ZF) goto L_608a; /* jcc 0x608a */
    KG_T(0x6087) { IP=0x6294; return 1; } /* jmp 0x6294 */
 L_608a:
    KG_T(0x608a) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x608d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x608e) ; /* nop  */
    KG_T(0x608f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6090) PUSH16(0x6093UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x6093:
    KG_T(0x6093) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6094) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_6097:
    KG_T(0x6097) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x609a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x609c) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x1 */
    KG_T(0x60a2) if (!ZF) goto L_60a7; /* jcc 0x60a7 */
    KG_T(0x60a4) { IP=0x63ac; return 1; } /* jmp 0x63ac */
 L_60a7:
    KG_T(0x60a7) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xffe0] */
  case 0x60aa:
    KG_T(0x60aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe0] */
    KG_T(0x60ad) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], ax */
    KG_T(0x60b0) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_60b3:
    KG_T(0x60b3) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x60b7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x60bb) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x60bd) t=(R[0]&0xffffUL); v=0x469cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x469c */
    KG_T(0x60c0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x60c3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x60c6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x60c8) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x60cb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x60cd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x60cf) ; /* nop  */
    KG_T(0x60d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x60d1) PUSH16(0x60d4UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x60d4:
    KG_T(0x60d4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x60d6) if (ZF) goto L_610b; /* jcc 0x610b */
    KG_T(0x60d8) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x60db) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
 L_60de:
    KG_T(0x60de) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x6 */
    KG_T(0x60e2) if (!CF) goto L_610b; /* jcc 0x610b */
    KG_T(0x60e4) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x60e7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x60e9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x60ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x60ed) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x60f0) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x60f4) WB(SB[2]+((R[5]+R[7]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffee], al */
    KG_T(0x60f7) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x60fa) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x60fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6100) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6102) ; /* nop  */
    KG_T(0x6103) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6104) PUSH16(0x6107UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x6107:
    KG_T(0x6107) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6109) if (!ZF) goto L_60de; /* jcc 0x60de */
 L_610b:
    KG_T(0x610b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x610d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x6110) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6114) WB(SB[2]+((R[5]+R[6]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffee], al */
    KG_T(0x6117) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_611a:
    KG_T(0x611a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x13UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x13 */
    KG_T(0x611e) if (!CF) goto L_615d; /* jcc 0x615d */
    KG_T(0x6120) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6123) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6125) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6127) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6129) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xaa] */
    KG_T(0x612d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xacUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0xac] */
    KG_T(0x6131) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x6133) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x6136) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6138) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x613b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x613d) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x613f) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x6141) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x6143) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x6145) if (ZF) goto L_614c; /* jcc 0x614c */
    KG_T(0x6147) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x6149) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_614c:
    KG_T(0x614c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x614f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6151) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6153) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x6156) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x6159) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x615b) if (ZF) goto L_611a; /* jcc 0x611a */
 L_615d:
    KG_T(0x615d) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x6161) if (ZF) { IP=0x6185; return 1; } /* jcc 0x6185 */
    KG_T(0x6163) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6166) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6168) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x616a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x616c) t=RW(SB[3]+((R[3]+0xa6UL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xa6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0xa6] */
    KG_T(0x6170) { IP=0x6175; return 1; } /* jmp 0x6175 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_6172:
    KG_T(0x6172) u=(RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),u); /* inc wss:[bp+0xffde] */
  case 0x6175:
    KG_T(0x6175) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6177) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6178) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x617c) if (!ZF) goto L_6172; /* jcc 0x6172 */
    KG_T(0x617e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x6181) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6182) { IP=0x5ff3; return 1; } /* jmp 0x5ff3 */
  case 0x6185: L_6185:
    KG_T(0x6185) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x6189) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x618c) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
  case 0x618f:
    KG_T(0x618f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x6193) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6196) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6198) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x4 */
    KG_T(0x619e) if (!ZF) goto L_61a3; /* jcc 0x61a3 */
    KG_T(0x61a0) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_61a3:
    KG_T(0x61a3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x61a6) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x61a8) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x61aa) t=RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x469c], bl */
    KG_T(0x61ae) if (ZF) goto L_61b3; /* jcc 0x61b3 */
    KG_T(0x61b0) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_61b3:
    KG_T(0x61b3) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x61b5) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], di */
 L_61b8:
    KG_T(0x61b8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x61bc) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
  case 0x61bf:
    KG_T(0x61bf) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x61c3) if (ZF) goto L_61d4; /* jcc 0x61d4 */
    KG_T(0x61c5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x61c9) if (ZF) goto L_61d4; /* jcc 0x61d4 */
    KG_T(0x61cb) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x61cf) if (ZF) goto L_61d4; /* jcc 0x61d4 */
    KG_T(0x61d1) { IP=0x63ac; return 1; } /* jmp 0x63ac */
 L_61d4:
    KG_T(0x61d4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe0] */
    KG_T(0x61d7) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x61d9) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], dx */
    KG_T(0x61dc) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
  case 0x61df:
    KG_T(0x61df) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x61e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x61e6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x61e8) ; /* nop  */
    KG_T(0x61e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x61ea) PUSH16(0x61edUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x61ed:
    KG_T(0x61ed) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x61ef) if (ZF) goto L_6202; /* jcc 0x6202 */
    KG_T(0x61f1) LSEG(0,RW(SB[3]+0x3524UL)); /* mov es, wds:[0x3524] */
    KG_T(0x61f5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x61f8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x61fa) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x2 */
 L_6200:
    KG_T(0x6200) if (!ZF) goto L_6205; /* jcc 0x6205 */
 L_6202:
    KG_T(0x6202) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_6205:
    KG_T(0x6205) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x6208) goto L_61b3; /* jmp 0x61b3 */
  case 0x620a:
    KG_T(0x620a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x620e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
 L_6211:
    KG_T(0x6211) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6214) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6216) ; /* nop  */
    KG_T(0x6217) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6218) PUSH16(0x621bUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x621b:
    KG_T(0x621b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x621d) if (ZF) goto L_623b; /* jcc 0x623b */
    KG_T(0x621f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6222) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6224) LSEG(0,RW(SB[3]+0x3524UL)); /* mov es, wds:[0x3524] */
    KG_T(0x6228) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x4 */
    KG_T(0x622e) if (ZF) goto L_623b; /* jcc 0x623b */
    KG_T(0x6230) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x6232) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x469c] */
    KG_T(0x6236) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6239) goto L_623f; /* jmp 0x623f */
 L_623b:
    KG_T(0x623b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_623f:
    KG_T(0x623f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6243) if (!ZF) goto L_6211; /* jcc 0x6211 */
    KG_T(0x6245) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], di */
    KG_T(0x6248) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
  case 0x624b:
    KG_T(0x624b) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x624f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x6253) if (!ZF) goto L_6273; /* jcc 0x6273 */
    KG_T(0x6255) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6256) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x469c] */
    KG_T(0x625a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x625d) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x625f) if (ZF) goto L_626c; /* jcc 0x626c */
    KG_T(0x6261) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x6263) if (ZF) goto L_626c; /* jcc 0x626c */
    KG_T(0x6265) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x6267) if (ZF) goto L_626c; /* jcc 0x626c */
    KG_T(0x6269) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_626c:
    KG_T(0x626c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x626d) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* dec wss:[bp+0xffdc] */
    KG_T(0x6270) goto L_61b8; /* jmp 0x61b8 */
 L_6273:
    KG_T(0x6273) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6276) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6278) ; /* nop  */
    KG_T(0x6279) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x627a) PUSH16(0x627dUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x627d:
    KG_T(0x627d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x627f) if (ZF) goto L_62a6; /* jcc 0x62a6 */
    KG_T(0x6281) LSEG(0,RW(SB[3]+0x3524UL)); /* mov es, wds:[0x3524] */
    KG_T(0x6285) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6288) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x628a) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x10 */
    KG_T(0x6290) if (ZF) goto L_62a6; /* jcc 0x62a6 */
    KG_T(0x6292) goto L_626c; /* jmp 0x626c */
  case 0x6294:
    KG_T(0x6294) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x6298) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x629b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x629d) ; /* nop  */
    KG_T(0x629e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x629f) PUSH16(0x62a2UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x62a2:
    KG_T(0x62a2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x62a4) if (!ZF) goto L_62a9; /* jcc 0x62a9 */
 L_62a6:
    KG_T(0x62a6) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
 L_62a9:
    KG_T(0x62a9) LSEG(0,RW(SB[3]+0x3524UL)); /* mov es, wds:[0x3524] */
    KG_T(0x62ad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x62b0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x62b2) u=(RB(SB[0]+((R[3]+0x17eaUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x17ea], 0x4 */
    KG_T(0x62b8) goto L_6200; /* jmp 0x6200 */
  case 0x62bb:
    KG_T(0x62bb) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x62be) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x62c2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x62c4) t=(R[0]&0xffffUL); v=0x469cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x469c */
    KG_T(0x62c7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x62c9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x62cc) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0x62d0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x62d4) t=(R[0]&0xffffUL); v=0x469cUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x469c */
    KG_T(0x62d7) if (CF) goto L_630e; /* jcc 0x630e */
 L_62d9:
    KG_T(0x62d9) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x62dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x62df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x62e1) ; /* nop  */
    KG_T(0x62e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x62e3) PUSH16(0x62e6UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x62e6:
    KG_T(0x62e6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x62e8) if (ZF) goto L_630e; /* jcc 0x630e */
    KG_T(0x62ea) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x8 */
    KG_T(0x62ee) if ((!CF&&!ZF)) goto L_630e; /* jcc 0x630e */
    KG_T(0x62f0) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x62f3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x62f5) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x62f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x62f9) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xffec] */
    KG_T(0x62fc) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x62ff) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x6301) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, cx */
    KG_T(0x6303) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
    KG_T(0x6305) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x6308) t=(R[6]&0xffffUL); v=0x469cUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp si, 0x469c */
    KG_T(0x630c) if (!CF) goto L_62d9; /* jcc 0x62d9 */
 L_630e:
    KG_T(0x630e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_6312:
    KG_T(0x6312) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1f */
    KG_T(0x6316) if (!CF) goto L_6373; /* jcc 0x6373 */
    KG_T(0x6318) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x631b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x631d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x631f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6321) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17aUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x17a] */
    KG_T(0x6325) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17cUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x17c] */
    KG_T(0x6329) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x632b) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x632d) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x6330) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6332) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6334) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x6336) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x6337) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffe2], cx */
    KG_T(0x633a) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x633d) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe2] */
    KG_T(0x6340) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17aUL)&0xffffUL)))&0xffffUL); /* mov di, wds:[bx+0x17a] */
    KG_T(0x6344) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17cUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x17c] */
    KG_T(0x6348) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x634a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x634b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x634d) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x634f) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x6352) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6354) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x6356) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x6358) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x635a) if (ZF) goto L_6361; /* jcc 0x6361 */
    KG_T(0x635c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x635e) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_6361:
    KG_T(0x6361) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6362) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x6365) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6367) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6369) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x636c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x636f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6371) if (ZF) goto L_6312; /* jcc 0x6312 */
 L_6373:
    KG_T(0x6373) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x6377) if (!ZF) goto L_637c; /* jcc 0x637c */
    KG_T(0x6379) goto L_6185; /* jmp 0x6185 */
 L_637c:
    KG_T(0x637c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x637f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe2] */
    KG_T(0x6382) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* dec wss:[bp+0xffdc] */
    KG_T(0x6385) { IP=0x63b0; return 1; } /* jmp 0x63b0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6387:
    KG_T(0x6387) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x638a) t=RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x469c], al */
    KG_T(0x638e) if (!ZF) goto L_6393; /* jcc 0x6393 */
    KG_T(0x6390) { IP=0x602d; return 1; } /* jmp 0x602d */
 L_6393:
    KG_T(0x6393) t=RB(SB[3]+((R[6]+0x469cUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x469c], 0x60 */
    KG_T(0x6398) if (!ZF) goto L_63ac; /* jcc 0x63ac */
    KG_T(0x639a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffe0] */
    KG_T(0x639d) t=RB(SB[3]+((R[3]+R[6]+0x469cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+si+0x469c], al */
    KG_T(0x63a1) if (!ZF) goto L_63ac; /* jcc 0x63ac */
    KG_T(0x63a3) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x63a5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x63a7) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x63a9) { IP=0x60aa; return 1; } /* jmp 0x60aa */
  case 0x63ac: L_63ac:
    KG_T(0x63ac) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
  case 0x63b0:
    KG_T(0x63b0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffdc] */
    KG_T(0x63b3) t=RB(SB[3]+((R[3]+0x63c2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x63c2], 0x0 */
    KG_T(0x63b8) if (ZF) goto L_63bd; /* jcc 0x63bd */
    KG_T(0x63ba) { IP=0x5fd4; return 1; } /* jmp 0x5fd4 */
  case 0x63bd: L_63bd:
    KG_T(0x63bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff9] */
    KG_T(0x63c0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x63c1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x63c2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x63c4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x63c5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x63c8:
    KG_T(0x63c8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x63c9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x63cb) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x63ce) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x63cf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x63d0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x63d1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x63d6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x63d8) if (ZF) goto L_63f7; /* jcc 0x63f7 */
    KG_T(0x63da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x63dd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x63e0) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x63e3) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x63e5) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x63e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x63e8) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x63eb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x63ed) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x63ee) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x63ef) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x63f1) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x63f3) if (!CF) goto L_63f6; /* jcc 0x63f6 */
    KG_T(0x63f5) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_63f6:
    KG_T(0x63f6) POP16(t); LSEG(3,t); /* pop ds */
 L_63f7:
    KG_T(0x63f7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x63fa) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x63fe) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x6402) if ((ZF||(SF!=OF))) goto L_6431; /* jcc 0x6431 */
    KG_T(0x6404) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6407) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x640a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x640c) ; /* nop  */
    KG_T(0x640d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x640e) PUSH16(0x6411UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x6411:
    KG_T(0x6411) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6413) if (!ZF) goto L_642a; /* jcc 0x642a */
    KG_T(0x6415) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x6419) if (ZF) goto L_642a; /* jcc 0x642a */
    KG_T(0x641b) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x641e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x641f) ; /* nop  */
    KG_T(0x6420) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6421) PUSH16(0x6424UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x6424:
    KG_T(0x6424) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6425) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x6428) goto L_6433; /* jmp 0x6433 */
 L_642a:
    KG_T(0x642a) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x642d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x642f) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
 L_6431:
    KG_T(0x6431) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_6433:
    KG_T(0x6433) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6434) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6435) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6437) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6438) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x643c:
    KG_T(0x643c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x643d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x643f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6442) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6443) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6446) goto L_645d; /* jmp 0x645d */
 L_6448:
    KG_T(0x6448) R[0]=(R[0]&0xffff0000UL)|((0x723eUL)&0xffffUL); /* mov ax, 0x723e */
    KG_T(0x644b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x644c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x644d) t=RW(SB[3]+0x71caUL); PUSH16(t); /* push wds:[0x71ca] */
    KG_T(0x6451) t=RW(SB[3]+0x71c8UL); PUSH16(t); /* push wds:[0x71c8] */
    KG_T(0x6455) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6458) ; /* nop  */
    KG_T(0x6459) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x645a) PUSH16(0x645dUL); { IP=0x4d8a; return 1; } /* call 0x4d8a */
  case 0x645d: L_645d:
    KG_T(0x645d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6460) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6462) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6463) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6466) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6469) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x646b) if (!ZF) goto L_6448; /* jcc 0x6448 */
    KG_T(0x646d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x646e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6470) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6471) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6474:
    KG_T(0x6474) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6476) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6478) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x19eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x19ea] */
    KG_T(0x647c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x647e:
    KG_T(0x647e) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x6481) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x6483) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x6483; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x6485) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6487) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6488:
    KG_T(0x6488) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6489) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x648b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x648e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x648f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6490) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6494) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6497) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x649b) if (ZF) goto L_64e3; /* jcc 0x64e3 */
    KG_T(0x649d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x64a2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xf46UL); /* mov wss:[bp+0xfffe], 0xf46 */
 L_64a7:
    KG_T(0x64a7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x64aa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x64ac) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x64af) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x64b0) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x64b2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x64b5) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x64b8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x64ba) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x64bc) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x64be) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x64c0) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x64c2) if (ZF) goto L_64c9; /* jcc 0x64c9 */
    KG_T(0x64c4) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x64c6) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_64c9:
    KG_T(0x64c9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x64ca) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x64cc) if (ZF) goto L_64de; /* jcc 0x64de */
    KG_T(0x64ce) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x64d1) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x64d5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1152UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0x1152 */
    KG_T(0x64da) if ((CF||ZF)) goto L_64a7; /* jcc 0x64a7 */
    KG_T(0x64dc) goto L_64e3; /* jmp 0x64e3 */
 L_64de:
    KG_T(0x64de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x64e1) goto L_64e5; /* jmp 0x64e5 */
 L_64e3:
    KG_T(0x64e3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_64e5:
    KG_T(0x64e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x64e6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x64e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x64e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x64ea) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x64ee:
    KG_T(0x64ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x64ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x64f1) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x64f5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x64f6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x64f7) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x64fa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x64fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6501) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x6503) if (CF) goto L_651f; /* jcc 0x651f */
    KG_T(0x6505) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_6508:
    KG_T(0x6508) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x650a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x650b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x650e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x6511) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x6515) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x6518) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x651b) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x651d) if (!CF) goto L_6508; /* jcc 0x6508 */
 L_651f:
    KG_T(0x651f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x6522) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6526) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x652a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x652d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x652e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x652f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6533) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6534) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6535) ; /* nop  */
    KG_T(0x6536) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6537) PUSH16(0x653aUL); { IP=0x6ca2; return 1; } /* call 0x6ca2 */
  case 0x653a:
    KG_T(0x653a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x653e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6540) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6541) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x6544) if ((!CF&&!ZF)) goto L_656c; /* jcc 0x656c */
    KG_T(0x6546) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6548) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6549) IP=(unsigned)RW(SB[1]+((R[3]+0x654eUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x654e] */
 L_656c:
    KG_T(0x656c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x656f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x6572) { IP=0x668d; return 1; } /* jmp 0x668d */
  case 0x6575:
    KG_T(0x6575) R[0]=(R[0]&0xffff0000UL)|((0x216cUL)&0xffffUL); /* mov ax, 0x216c */
    KG_T(0x6578) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x657b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x657d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x657f) R[0]=(R[0]&0xffff0000UL)|((0xf6UL)&0xffffUL); /* mov ax, 0xf6 */
    KG_T(0x6582) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6585) { IP=0x6688; return 1; } /* jmp 0x6688 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6588:
    KG_T(0x6588) R[0]=(R[0]&0xffff0000UL)|((0x2e36UL)&0xffffUL); /* mov ax, 0x2e36 */
    KG_T(0x658b) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x658e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6590) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6592) R[0]=(R[0]&0xffff0000UL)|((0x21d6UL)&0xffffUL); /* mov ax, 0x21d6 */
    KG_T(0x6595) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6598) goto L_6688; /* jmp 0x6688 */
  case 0x659b:
    KG_T(0x659b) R[0]=(R[0]&0xffff0000UL)|((0x48a0UL)&0xffffUL); /* mov ax, 0x48a0 */
    KG_T(0x659e) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x65a1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65a3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65a5) R[0]=(R[0]&0xffff0000UL)|((0x2e60UL)&0xffffUL); /* mov ax, 0x2e60 */
    KG_T(0x65a8) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x65ab) goto L_6688; /* jmp 0x6688 */
  case 0x65ae:
    KG_T(0x65ae) R[0]=(R[0]&0xffff0000UL)|((0x4f88UL)&0xffffUL); /* mov ax, 0x4f88 */
    KG_T(0x65b1) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x65b4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65b6) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65b8) R[0]=(R[0]&0xffff0000UL)|((0x48f6UL)&0xffffUL); /* mov ax, 0x48f6 */
    KG_T(0x65bb) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x65be) goto L_6688; /* jmp 0x6688 */
  case 0x65c1:
    KG_T(0x65c1) R[0]=(R[0]&0xffff0000UL)|((0x5a94UL)&0xffffUL); /* mov ax, 0x5a94 */
    KG_T(0x65c4) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x65c7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65c9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65cb) R[0]=(R[0]&0xffff0000UL)|((0x4fa0UL)&0xffffUL); /* mov ax, 0x4fa0 */
    KG_T(0x65ce) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x65d1) goto L_6688; /* jmp 0x6688 */
  case 0x65d4:
    KG_T(0x65d4) R[0]=(R[0]&0xffff0000UL)|((0x62c0UL)&0xffffUL); /* mov ax, 0x62c0 */
    KG_T(0x65d7) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x65da) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65dc) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65de) R[0]=(R[0]&0xffff0000UL)|((0x5abaUL)&0xffffUL); /* mov ax, 0x5aba */
    KG_T(0x65e1) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x65e4) goto L_6688; /* jmp 0x6688 */
  case 0x65e7:
    KG_T(0x65e7) R[0]=(R[0]&0xffff0000UL)|((0x7192UL)&0xffffUL); /* mov ax, 0x7192 */
    KG_T(0x65ea) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x65ed) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x65ef) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65f1) R[0]=(R[0]&0xffff0000UL)|((0x62deUL)&0xffffUL); /* mov ax, 0x62de */
    KG_T(0x65f4) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x65f7) goto L_6688; /* jmp 0x6688 */
  case 0x65fa:
    KG_T(0x65fa) R[0]=(R[0]&0xffff0000UL)|((0x7ca6UL)&0xffffUL); /* mov ax, 0x7ca6 */
    KG_T(0x65fd) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x6600) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6602) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6604) R[0]=(R[0]&0xffff0000UL)|((0x71c2UL)&0xffffUL); /* mov ax, 0x71c2 */
    KG_T(0x6607) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x660a) goto L_6688; /* jmp 0x6688 */
  case 0x660c:
    KG_T(0x660c) R[0]=(R[0]&0xffff0000UL)|((0x85acUL)&0xffffUL); /* mov ax, 0x85ac */
    KG_T(0x660f) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x6612) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6614) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6616) R[0]=(R[0]&0xffff0000UL)|((0x7cccUL)&0xffffUL); /* mov ax, 0x7ccc */
    KG_T(0x6619) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x661c) goto L_6688; /* jmp 0x6688 */
  case 0x661e:
    KG_T(0x661e) R[0]=(R[0]&0xffff0000UL)|((0x8cb6UL)&0xffffUL); /* mov ax, 0x8cb6 */
    KG_T(0x6621) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x6624) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6626) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6628) R[0]=(R[0]&0xffff0000UL)|((0x85ceUL)&0xffffUL); /* mov ax, 0x85ce */
    KG_T(0x662b) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x662e) goto L_6688; /* jmp 0x6688 */
  case 0x6630:
    KG_T(0x6630) R[0]=(R[0]&0xffff0000UL)|((0x95a0UL)&0xffffUL); /* mov ax, 0x95a0 */
    KG_T(0x6633) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x6636) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6638) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x663a) R[0]=(R[0]&0xffff0000UL)|((0x8cceUL)&0xffffUL); /* mov ax, 0x8cce */
    KG_T(0x663d) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6640) goto L_6688; /* jmp 0x6688 */
  case 0x6642:
    KG_T(0x6642) R[0]=(R[0]&0xffff0000UL)|((0x9a50UL)&0xffffUL); /* mov ax, 0x9a50 */
    KG_T(0x6645) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x6648) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x664a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x664c) R[0]=(R[0]&0xffff0000UL)|((0x95c0UL)&0xffffUL); /* mov ax, 0x95c0 */
    KG_T(0x664f) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6652) goto L_6688; /* jmp 0x6688 */
  case 0x6654:
    KG_T(0x6654) R[0]=(R[0]&0xffff0000UL)|((0xa142UL)&0xffffUL); /* mov ax, 0xa142 */
    KG_T(0x6657) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x665a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x665c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x665e) R[0]=(R[0]&0xffff0000UL)|((0x9a62UL)&0xffffUL); /* mov ax, 0x9a62 */
    KG_T(0x6661) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6664) goto L_6688; /* jmp 0x6688 */
  case 0x6666:
    KG_T(0x6666) R[0]=(R[0]&0xffff0000UL)|((0xa5b8UL)&0xffffUL); /* mov ax, 0xa5b8 */
    KG_T(0x6669) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x666c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x666e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6670) R[0]=(R[0]&0xffff0000UL)|((0xa15cUL)&0xffffUL); /* mov ax, 0xa15c */
    KG_T(0x6673) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
    KG_T(0x6676) goto L_6688; /* jmp 0x6688 */
  case 0x6678:
    KG_T(0x6678) R[0]=(R[0]&0xffff0000UL)|((0xb2b0UL)&0xffffUL); /* mov ax, 0xb2b0 */
    KG_T(0x667b) R[1]=(R[1]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov cx, 0x250 */
    KG_T(0x667e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6680) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6682) R[0]=(R[0]&0xffff0000UL)|((0xa5caUL)&0xffffUL); /* mov ax, 0xa5ca */
    KG_T(0x6685) R[2]=(R[2]&0xffff0000UL)|((0x250UL)&0xffffUL); /* mov dx, 0x250 */
  case 0x6688: L_6688:
    KG_T(0x6688) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x668a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
  case 0x668d:
    KG_T(0x668d) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x6691) if (!CF) goto L_669a; /* jcc 0x669a */
    KG_T(0x6693) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6695) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6696) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6697) { IP=0x67a3; return 1; } /* jmp 0x67a3 */
 L_669a:
    KG_T(0x669a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x669d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x66a0) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x66a3) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x66a8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x66ab) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x66ac) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x66af) if (CF) goto L_6702; /* jcc 0x6702 */
    KG_T(0x66b1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x66b4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x66b5) POP16(t); LSEG(3,t); /* pop ds */
 L_66b6:
    KG_T(0x66b6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x66b9) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x66bc) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x66be) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x66c0) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x66c2) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x66c5) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x66c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x66cb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x66ce) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x66d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x66d3) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x66d6) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x66db) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x66df) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x66e0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x66e1) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x66e4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x66e5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x66e8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x66e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x66ea) ; /* nop  */
    KG_T(0x66eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66ec) PUSH16(0x66efUL); { IP=0x67de; return 1; } /* call 0x67de */
  case 0x66ef:
    KG_T(0x66ef) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x66f2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x66f4) if (ZF) goto L_6723; /* jcc 0x6723 */
    KG_T(0x66f6) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x66f8) if ((ZF||(SF!=OF))) goto L_6715; /* jcc 0x6715 */
    KG_T(0x66fa) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x66fd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6700) goto L_671b; /* jmp 0x671b */
 L_6702:
    KG_T(0x6702) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x6705) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6706) POP16(t); LSEG(3,t); /* pop ds */
 L_6707:
    KG_T(0x6707) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x670b) if (SF==OF) goto L_6729; /* jcc 0x6729 */
    KG_T(0x670d) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x6710) if (!ZF) goto L_6728; /* jcc 0x6728 */
    KG_T(0x6712) { IP=0x67a1; return 1; } /* jmp 0x67a1 */
 L_6715:
    KG_T(0x6715) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x6718) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_671b:
    KG_T(0x671b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x671e) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x6721) if (!CF) goto L_66b6; /* jcc 0x66b6 */
 L_6723:
    KG_T(0x6723) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x6726) goto L_6707; /* jmp 0x6707 */
 L_6728:
    KG_T(0x6728) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_6729:
    KG_T(0x6729) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x672d) if (ZF) { IP=0x6799; return 1; } /* jcc 0x6799 */
    KG_T(0x672f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x6731) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6733) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x6736) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x6739) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x673c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x673f) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x6742) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6744) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x6747) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x674b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x674e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x6751) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x6754) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x6759) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
 L_675c:
    KG_T(0x675c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6760) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6761) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6762) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6765) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6766) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x6769) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x676a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x676b) ; /* nop  */
    KG_T(0x676c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x676d) PUSH16(0x6770UL); { IP=0x67de; return 1; } /* call 0x67de */
  case 0x6770:
    KG_T(0x6770) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6772) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x6774) if ((ZF||(SF!=OF))) goto L_677f; /* jcc 0x677f */
    KG_T(0x6776) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x6778) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x677a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x677d) if (CF) goto L_675c; /* jcc 0x675c */
  case 0x677f: L_677f:
    KG_T(0x677f) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6781) if (!ZF) { IP=0x67a1; return 1; } /* jcc 0x67a1 */
    KG_T(0x6783) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6786) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6787) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x678a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x678d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x6790) ; /* nop  */
    KG_T(0x6791) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6792) PUSH16(0x6795UL); { IP=0x6904; return 1; } /* call 0x6904 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6795:
    KG_T(0x6795) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6797) goto L_67a3; /* jmp 0x67a3 */
  case 0x6799:
    KG_T(0x6799) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x679c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x679f) { IP=0x677f; return 1; } /* jmp 0x677f */
  case 0x67a1:
    KG_T(0x67a1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x67a3: L_67a3:
    KG_T(0x67a3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x67a4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x67a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x67a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x67a8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x67ac: L_67ac:
    KG_T(0x67ac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x67ad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x67af) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x67b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x67b1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x67b4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x67b6) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x67ba) if (ZF) goto L_67c9; /* jcc 0x67c9 */
    KG_T(0x67bc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x67be) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x67c0) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x67c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x67c5) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x67c7) goto L_67d6; /* jmp 0x67d6 */
 L_67c9:
    KG_T(0x67c9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x67cb) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x67cd) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x67cf) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x67d1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x67d4) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_67d6:
    KG_T(0x67d6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x67d7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x67d8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x67da) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x67db) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x67de:
    KG_T(0x67de) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x67df) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x67e1) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x67e4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x67e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x67e6) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x67e9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x67ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x67ee) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x67f0) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x67f2) if (!ZF) goto L_6818; /* jcc 0x6818 */
    KG_T(0x67f4) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x67f7) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x67fa) if (!ZF) goto L_680b; /* jcc 0x680b */
    KG_T(0x67fc) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x67fd) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x67fe) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6800) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6802) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6804) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6806) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x6809) goto L_6822; /* jmp 0x6822 */
 L_680b:
    KG_T(0x680b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x680d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x680e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x6810) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6813) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x6816) goto L_6822; /* jmp 0x6822 */
 L_6818:
    KG_T(0x6818) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x681a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x681c) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x681e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6820) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6821) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_6822:
    KG_T(0x6822) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6825) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6827) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6828) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x682a) if (ZF) goto L_684a; /* jcc 0x684a */
    KG_T(0x682c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x682e) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6830) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x6832) if (!ZF) goto L_6843; /* jcc 0x6843 */
    KG_T(0x6834) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6835) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6837) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x683a) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x683c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_683e:
    KG_T(0x683e) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x6841) goto L_6862; /* jmp 0x6862 */
 L_6843:
    KG_T(0x6843) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6845) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6848) goto L_6862; /* jmp 0x6862 */
 L_684a:
    KG_T(0x684a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x684c) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x684e) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6850) if (!ZF) goto L_685a; /* jcc 0x685a */
    KG_T(0x6852) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6853) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6855) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6858) goto L_683e; /* jmp 0x683e */
 L_685a:
    KG_T(0x685a) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x685c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x685e) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6860) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6862:
    KG_T(0x6862) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6865) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x6868) if ((ZF||(SF!=OF))) goto L_6872; /* jcc 0x6872 */
    KG_T(0x686a) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_686d:
    KG_T(0x686d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x686e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x686f) goto L_68fb; /* jmp 0x68fb */
 L_6872:
    KG_T(0x6872) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6874) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x6877) if (SF==OF) goto L_687e; /* jcc 0x687e */
    KG_T(0x6879) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x687c) goto L_686d; /* jmp 0x686d */
 L_687e:
    KG_T(0x687e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x6881) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x6883) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x6886) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x6889) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x688c) if ((CF||ZF)) goto L_6892; /* jcc 0x6892 */
    KG_T(0x688e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x688f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6890) goto L_68bf; /* jmp 0x68bf */
 L_6892:
    KG_T(0x6892) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6893) POP16(t); LSEG(3,t); /* pop ds */
 L_6894:
    KG_T(0x6894) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6897) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x689a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x689c) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x689d) ; /* nop  */
    KG_T(0x689e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x689f) PUSH16(0x68a2UL); goto L_67ac; /* call 0x67ac */
  case 0x68a2:
    KG_T(0x68a2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x68a5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x68a8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x68aa) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x68ac) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x68af) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x68b2) if (!ZF) goto L_68bf; /* jcc 0x68bf */
    KG_T(0x68b4) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x68b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x68ba) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x68bd) if (!CF) goto L_6894; /* jcc 0x6894 */
 L_68bf:
    KG_T(0x68bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x68c2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x68c4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x68c6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x68c7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x68ca) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x68cd) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x68d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x68d3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x68d5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x68d7) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x68d8) if (!ZF) goto L_68e4; /* jcc 0x68e4 */
    KG_T(0x68da) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x68dd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x68df) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x68e2) goto L_68fb; /* jmp 0x68fb */
 L_68e4:
    KG_T(0x68e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x68e7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x68ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x68ec) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x68ee) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x68f1) if ((CF||ZF)) goto L_68f8; /* jcc 0x68f8 */
    KG_T(0x68f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x68f6) goto L_68fb; /* jmp 0x68fb */
 L_68f8:
    KG_T(0x68f8) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_68fb:
    KG_T(0x68fb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x68fc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x68fd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x68ff) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6900) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6904:
    KG_T(0x6904) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6905) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6907) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x690a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x690b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x690c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x690d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x6910) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x6913) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6915) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x6917) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x6919) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x691b) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x691d) if (!ZF) goto L_693c; /* jcc 0x693c */
    KG_T(0x691f) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x6922) if (!ZF) goto L_6932; /* jcc 0x6932 */
    KG_T(0x6924) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6926) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x6929) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x692b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x692d) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x6930) goto L_6946; /* jmp 0x6946 */
 L_6932:
    KG_T(0x6932) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6934) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6937) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x693a) goto L_6946; /* jmp 0x6946 */
 L_693c:
    KG_T(0x693c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x693e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6940) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6942) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6944) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6945) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_6946:
    KG_T(0x6946) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6949) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x694c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x694e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x6950) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x6953) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6955) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x6958) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x695c) if (ZF) { IP=0x696b; return 1; } /* jcc 0x696b */
    KG_T(0x695e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6960) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6963) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6965) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x6967) if (ZF) { IP=0x696f; return 1; } /* jcc 0x696f */
    KG_T(0x6969) { IP=0x6973; return 1; } /* jmp 0x6973 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x696b:
    KG_T(0x696b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x696c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x696d) goto L_6989; /* jmp 0x6989 */
  case 0x696f:
    KG_T(0x696f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6970) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6971) goto L_6988; /* jmp 0x6988 */
  case 0x6973:
    KG_T(0x6973) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6974) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6975) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x6978) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6979) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x697a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x697d) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x697f) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x6983) ; /* nop  */
    KG_T(0x6984) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6985) PUSH16(0x6988UL); goto L_69c0; /* call 0x69c0 */
  case 0x6988: L_6988:
    KG_T(0x6988) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6989:
    KG_T(0x6989) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x698c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x698e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x6990) if ((CF||ZF)) goto L_69b1; /* jcc 0x69b1 */
    KG_T(0x6992) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_6995:
    KG_T(0x6995) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x6998) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6999) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x699a) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x699d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x69a0) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x69a4) ; /* nop  */
    KG_T(0x69a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x69a6) PUSH16(0x69a9UL); goto L_69c0; /* call 0x69c0 */
  case 0x69a9:
    KG_T(0x69a9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x69ab) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x69ad) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x69af) if (CF) goto L_6995; /* jcc 0x6995 */
 L_69b1:
    KG_T(0x69b1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x69b4) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x69b8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x69b9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x69ba) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x69bc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x69bd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x69c0: L_69c0:
    KG_T(0x69c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x69c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x69c3) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x69c6) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x69c7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x69c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x69c9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x69ca) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x130eUL))&0xffffUL); /* mov dx, wds:[0x130e] */
    KG_T(0x69ce) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x69d0) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x69d4) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x69d6) if ((!ZF&&(SF==OF))) goto L_69f5; /* jcc 0x69f5 */
    KG_T(0x69d8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x69db) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x69de) LSEG(0,RW(SB[3]+0x3526UL)); /* mov es, wds:[0x3526] */
    KG_T(0x69e2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x69e4) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x69e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x1262UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x1262] */
    KG_T(0x69eb) ; /* nop  */
    KG_T(0x69ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x69ed) PUSH16(0x69f0UL); goto L_6a52; /* call 0x6a52 */
  case 0x69f0: L_69f0:
    KG_T(0x69f0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x69f3) goto L_6a4a; /* jmp 0x6a4a */
 L_69f5:
    KG_T(0x69f5) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x69f7) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x69f8) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x69fa) t=(R[6]&0xffffUL); v=RW(SB[3]+0x1448UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x1448] */
    KG_T(0x69fe) if ((!ZF&&(SF==OF))) goto L_6a36; /* jcc 0x6a36 */
    KG_T(0x6a00) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6a03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x6a06) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a07) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a08) LSEG(0,RW(SB[3]+0x3528UL)); /* mov es, wds:[0x3528] */
    KG_T(0x6a0c) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x6a0e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6a10) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1310UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1310] */
    KG_T(0x6a15) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x6a18) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x6a1b) ; /* nop  */
    KG_T(0x6a1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a1d) PUSH16(0x6a20UL); { IP=0x6b7a; return 1; } /* call 0x6b7a */
  case 0x6a20:
    KG_T(0x6a20) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x6a23) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x6a26) LSEG(0,RW(SB[3]+0x3528UL)); /* mov es, wds:[0x3528] */
    KG_T(0x6a2a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1311UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1311] */
    KG_T(0x6a2f) ; /* nop  */
    KG_T(0x6a30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a31) PUSH16(0x6a34UL); { IP=0x6b7a; return 1; } /* call 0x6b7a */
  case 0x6a34:
    KG_T(0x6a34) goto L_69f0; /* jmp 0x69f0 */
 L_6a36:
    KG_T(0x6a36) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6a39) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6a3c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6a3f) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x6a42) ; /* nop  */
    KG_T(0x6a43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a44) PUSH16(0x6a47UL); goto L_6a52; /* call 0x6a52 */
  case 0x6a47:
    KG_T(0x6a47) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_6a4a:
    KG_T(0x6a4a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6a4b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6a4c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6a4e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6a4f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6a52: L_6a52:
    KG_T(0x6a52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6a53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6a55) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a56) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6a57) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6a59) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x6a5c) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x6a5f) if (!ZF) goto L_6a6a; /* jcc 0x6a6a */
    KG_T(0x6a61) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x6a63) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6a65) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x6a68) if ((CF||ZF)) goto L_6a6d; /* jcc 0x6a6d */
 L_6a6a:
    KG_T(0x6a6a) goto L_6b71; /* jmp 0x6b71 */
 L_6a6d:
    KG_T(0x6a6d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6a6e) IP=(unsigned)RW(SB[1]+((R[3]+0x6a73UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6a73] */
  case 0x6a83:
    KG_T(0x6a83) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6a86) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6a89) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6a8c) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6a90) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6a93) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6a96) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6a99) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6a9d) goto L_6acb; /* jmp 0x6acb */
  case 0x6a9f:
    KG_T(0x6a9f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6aa2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6aa5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6aa8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6aaa) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x6aae) goto L_6abf; /* jmp 0x6abf */
  case 0x6ab0:
    KG_T(0x6ab0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ab3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ab6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ab9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6abb) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_6abf:
    KG_T(0x6abf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ac2) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6ac5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ac8) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6acb:
    KG_T(0x6acb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ace) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6ad1) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ad4) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6ad8) goto L_6b6b; /* jmp 0x6b6b */
  case 0x6adb:
    KG_T(0x6adb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ade) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ae1) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ae4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6ae6) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x6aea) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6aec) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6aef) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6af2) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6af5) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6af7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6afa) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6afc) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6afe) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6b00) goto L_6b5f; /* jmp 0x6b5f */
  case 0x6b02:
    KG_T(0x6b02) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6b05) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b08) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b0b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b0d) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
 L_6b11:
    KG_T(0x6b11) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6b13) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b16) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6b19) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b1c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6b1e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6b21) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6b23) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b25) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6b27) goto L_6b5f; /* jmp 0x6b5f */
  case 0x6b29:
    KG_T(0x6b29) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6b2c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b2f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b32) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b34) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6b38) goto L_6b11; /* jmp 0x6b11 */
  case 0x6b3a:
    KG_T(0x6b3a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6b3d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b40) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b43) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b45) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x6b49) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6b4b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b4e) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6b51) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b54) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6b56) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6b59) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6b5b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b5d) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
 L_6b5f:
    KG_T(0x6b5f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b62) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6b65) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6b68) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6b6b:
    KG_T(0x6b6b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b6e) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6b71:
    KG_T(0x6b71) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6b72) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6b73) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6b75) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6b76) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

