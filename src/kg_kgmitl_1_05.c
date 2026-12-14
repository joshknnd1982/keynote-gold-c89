/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 60-71 */

int kg_c0270_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x840b:
    KG_T(0x840b) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x840f) { IP=0x838a; return 1; } /* jmp 0x838a */
  case 0x8412:
    KG_T(0x8412) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x8416) if (ZF) goto L_841f; /* jcc 0x841f */
    KG_T(0x8418) t=RW(SB[2]+((R[5]+0xff5cUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xff5c], 0x2 */
    KG_T(0x841d) if ((ZF||(SF!=OF))) goto L_8436; /* jcc 0x8436 */
 L_841f:
    KG_T(0x841f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x22d8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x22d8 */
    KG_T(0x8424) if (!ZF) goto L_8436; /* jcc 0x8436 */
    KG_T(0x8426) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x842a) t=RW(SB[0]+0x259aUL); PUSH16(t); /* push wes:[0x259a] */
    KG_T(0x842f) t=RW(SB[0]+0x2598UL); PUSH16(t); /* push wes:[0x2598] */
    KG_T(0x8434) goto L_84b1; /* jmp 0x84b1 */
 L_8436:
    KG_T(0x8436) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8439) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x843a) LSEG(0,RW(SB[3]+0x288cUL)); /* mov es, wds:[0x288c] */
    KG_T(0x843e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x8441) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0x8445) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0x8448) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff5eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff5e] */
    KG_T(0x844c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x844d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x844e) ; /* nop  */
    KG_T(0x844f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8450) PUSH16(0x8453UL); { IP=0xc908; return 1; } /* call 0xc908 */
  case 0x8453:
    KG_T(0x8453) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8456) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x845a) if (!ZF) goto L_84ab; /* jcc 0x84ab */
    KG_T(0x845c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x22d8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x22d8 */
    KG_T(0x8461) if ((CF||ZF)) goto L_84ab; /* jcc 0x84ab */
    KG_T(0x8463) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8465) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8466) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff5eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff5e] */
    KG_T(0x846a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x846b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x846c) ; /* nop  */
    KG_T(0x846d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x846e) PUSH16(0x8471UL); { IP=0xc972; return 1; } /* call 0xc972 */
  case 0x8471:
    KG_T(0x8471) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x8474) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8475) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8478) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x847b) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x847f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+0x2594UL))&0xffffUL); /* mov bx, wes:[0x2594] */
    KG_T(0x8484) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+0x2596UL))&0xffffUL); /* mov cx, wes:[0x2596] */
    KG_T(0x8489) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x848b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x848d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x848e) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xfffc] */
    KG_T(0x8491) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x8494) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8496) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x8498) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x849a) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x849c) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg si, di */
    KG_T(0x849e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x849f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x84a0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x84a1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x84a2) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x84a4) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x84a6) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x84a8) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x84aa) POP16(t); LSEG(3,t); /* pop ds */
 L_84ab:
    KG_T(0x84ab) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff5eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff5e] */
    KG_T(0x84af) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x84b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
 L_84b1:
    KG_T(0x84b1) ; /* nop  */
    KG_T(0x84b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84b3) PUSH16(0x84b6UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x84b6:
    KG_T(0x84b6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x84b8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x84bb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
  case 0x84be:
    KG_T(0x84be) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* sub wss:[bp+0xfffa], 0x4 */
    KG_T(0x84c2) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0x84c5) if (SF) goto L_84ca; /* jcc 0x84ca */
    KG_T(0x84c7) { IP=0x82fd; return 1; } /* jmp 0x82fd */
  case 0x84ca: L_84ca:
    KG_T(0x84ca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x84cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x84cc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x84ce) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x84cf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x84d2:
    KG_T(0x84d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x84d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x84d5) t=(R[4]&0xffffUL); v=0xa0UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa0 */
    KG_T(0x84d9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x84da) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x84db) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x84de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x84e1) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x84e4) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x84e8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x84eb) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x84ed) if (!ZF) goto L_84f9; /* jcc 0x84f9 */
    KG_T(0x84ef) R[0]=(R[0]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov al, cl */
    KG_T(0x84f1) ; /* nop  */
    KG_T(0x84f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84f3) PUSH16(0x84f6UL); { IP=0x85f8; return 1; } /* call 0x85f8 */
  case 0x84f6:
    KG_T(0x84f6) { IP=0x85ef; return 1; } /* jmp 0x85ef */
 L_84f9:
    KG_T(0x84f9) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x84fd) if (!ZF) goto L_8513; /* jcc 0x8513 */
    KG_T(0x84ff) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8502) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8504) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8506) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8508) t=RW(SB[3]+((R[3]+0x2128UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2128] */
    KG_T(0x850c) t=RW(SB[3]+((R[3]+0x2126UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2126] */
    KG_T(0x8510) goto L_85ea; /* jmp 0x85ea */
 L_8513:
    KG_T(0x8513) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8516) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8517) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x851a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x851c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x851e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8520) t=RW(SB[3]+((R[3]+0x20a0UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20a0] */
    KG_T(0x8524) t=RW(SB[3]+((R[3]+0x209eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x209e] */
    KG_T(0x8528) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff64UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff64] */
    KG_T(0x852c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x852d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x852e) ; /* nop  */
    KG_T(0x852f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8530) PUSH16(0x8533UL); { IP=0xc908; return 1; } /* call 0xc908 */
  case 0x8533:
    KG_T(0x8533) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8536) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x853a) if (!ZF) goto L_85a2; /* jcc 0x85a2 */
    KG_T(0x853c) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffe], 0x33 */
    KG_T(0x8540) if ((CF||ZF)) goto L_85a2; /* jcc 0x85a2 */
    KG_T(0x8542) R[0]=(R[0]&0xffff0000UL)|((0x172aUL)&0xffffUL); /* mov ax, 0x172a */
    KG_T(0x8545) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8546) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8547) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8549) ; /* nop  */
    KG_T(0x854a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x854b) PUSH16(0x854eUL); { IP=0xa6bc; return 1; } /* call 0xa6bc */
  case 0x854e:
    KG_T(0x854e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8550) if (ZF) goto L_85a2; /* jcc 0x85a2 */
    KG_T(0x8552) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff64UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff64] */
    KG_T(0x8556) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x8558) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x855a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
 L_855c:
    KG_T(0x855c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x855e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x855f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8562) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8564) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x8569) if (!ZF) goto L_855c; /* jcc 0x855c */
    KG_T(0x856b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x856e) R[0]=(R[0]&0xffff0000UL)|((0x2aUL)&0xffffUL); /* mov ax, 0x2a */
    KG_T(0x8571) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8572) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8573) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8574) R[7]=(R[7]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov di, es */
    KG_T(0x8576) ; /* nop  */
    KG_T(0x8577) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8578) PUSH16(0x857bUL); { IP=0xc972; return 1; } /* call 0xc972 */
  case 0x857b:
    KG_T(0x857b) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x857e) WW(SB[2]+((R[5]+0xff60UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xff60], si */
    KG_T(0x8582) WW(SB[2]+((R[5]+0xff62UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xff62], di */
    KG_T(0x8586) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8588) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8589) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x858a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x858c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x858d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x858e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x858f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8590) ; /* nop  */
    KG_T(0x8591) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8592) PUSH16(0x8595UL); { IP=0xc9fc; return 1; } /* call 0xc9fc */
  case 0x8595:
    KG_T(0x8595) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8598) t=RW(SB[2]+((R[5]+0xff60UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xff60UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xff60] */
    KG_T(0x859c) WB(SB[0]+((R[3])&0xffffUL),0x2aUL); /* mov bes:[bx], 0x2a */
    KG_T(0x85a0) goto L_85ae; /* jmp 0x85ae */
 L_85a2:
    KG_T(0x85a2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x85a6) if (ZF) goto L_85ae; /* jcc 0x85ae */
    KG_T(0x85a8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x38 */
    KG_T(0x85ac) if (!ZF) goto L_85c8; /* jcc 0x85c8 */
 L_85ae:
    KG_T(0x85ae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x85b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x85b1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff64UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff64] */
    KG_T(0x85b5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x85b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x85b7) ; /* nop  */
    KG_T(0x85b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85b9) PUSH16(0x85bcUL); { IP=0xc972; return 1; } /* call 0xc972 */
  case 0x85bc:
    KG_T(0x85bc) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x85bf) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x85c1) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x85c3) WB(SB[0]+((R[3]+0xffffUL)&0xffffUL),0x0UL); /* mov bes:[bx+0xffff], 0x0 */
 L_85c8:
    KG_T(0x85c8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff64UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff64] */
    KG_T(0x85cc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x85cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x85ce) ; /* nop  */
    KG_T(0x85cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85d0) PUSH16(0x85d3UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x85d3:
    KG_T(0x85d3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x85d7) if (ZF) { IP=0x85ef; return 1; } /* jcc 0x85ef */
    KG_T(0x85d9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x85dc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x85de) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x85e0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x85e2) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x85e6) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
 L_85ea:
    KG_T(0x85ea) ; /* nop  */
    KG_T(0x85eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85ec) PUSH16(0x85efUL); { IP=0x7974; return 1; } /* call 0x7974 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x85ef:
    KG_T(0x85ef) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x85f0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x85f1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x85f3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x85f4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x85f8:
    KG_T(0x85f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x85f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x85fb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x85fc) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x85fe) if (!ZF) goto L_8605; /* jcc 0x8605 */
    KG_T(0x8600) WB(SB[3]+0x597eUL,0x1UL); /* mov bds:[0x597e], 0x1 */
 L_8605:
    KG_T(0x8605) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8608) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x860a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x860c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x860e) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x8612) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x8616) ; /* nop  */
    KG_T(0x8617) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8618) PUSH16(0x861bUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x861b:
    KG_T(0x861b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x861d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x861e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8620:
    KG_T(0x8620) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x8622) ; /* nop  */
    KG_T(0x8623) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8624) PUSH16(0x8627UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8627:
    KG_T(0x8627) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x862b) t=RW(SB[0]+0x2562UL); PUSH16(t); /* push wes:[0x2562] */
    KG_T(0x8630) t=RW(SB[0]+0x2560UL); PUSH16(t); /* push wes:[0x2560] */
    KG_T(0x8635) ; /* nop  */
    KG_T(0x8636) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8637) PUSH16(0x863aUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x863a: L_863a:
    KG_T(0x863a) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x863e) u=(RW(SB[3]+0x4d78UL)+1)&0xffffUL; WW(SB[3]+0x4d78UL,u); /* inc wds:[0x4d78] */
    KG_T(0x8642) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8645) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8647) ; /* nop  */
    KG_T(0x8648) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8649) PUSH16(0x864cUL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x864c:
    KG_T(0x864c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x864e) if (ZF) goto L_863a; /* jcc 0x863a */
    KG_T(0x8650) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x8654) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x8658) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x865b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x865f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8660) ; /* nop  */
    KG_T(0x8661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8662) PUSH16(0x8665UL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x8665:
    KG_T(0x8665) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8666:
    KG_T(0x8666) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8667) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8669) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x866c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x866d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x866e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8670) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8672) ; /* nop  */
    KG_T(0x8673) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8674) PUSH16(0x8677UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8677:
    KG_T(0x8677) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x867a) if ((ZF||(SF!=OF))) goto L_8680; /* jcc 0x8680 */
    KG_T(0x867c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x867e) goto L_8682; /* jmp 0x8682 */
 L_8680:
    KG_T(0x8680) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8682:
    KG_T(0x8682) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8685) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x8688) goto L_86c6; /* jmp 0x86c6 */
 L_868a:
    KG_T(0x868a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x868d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x868f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8690) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8693) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8695) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8697) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8699) t=RW(SB[3]+((R[3]+0x202cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202c] */
    KG_T(0x869d) t=RW(SB[3]+((R[3]+0x202aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x202a] */
    KG_T(0x86a1) ; /* nop  */
    KG_T(0x86a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86a3) PUSH16(0x86a6UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x86a6:
    KG_T(0x86a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x86aa) if (ZF) goto L_86c6; /* jcc 0x86c6 */
    KG_T(0x86ac) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x86ae) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x86b1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x86b2) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x86b2; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x86b4) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x86b6) if (!ZF) goto L_86c6; /* jcc 0x86c6 */
    KG_T(0x86b8) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x86ba) if (ZF) goto L_86c6; /* jcc 0x86c6 */
    KG_T(0x86bc) R[0]=(R[0]&0xffff0000UL)|((0x172fUL)&0xffffUL); /* mov ax, 0x172f */
    KG_T(0x86bf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x86c0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x86c1) ; /* nop  */
    KG_T(0x86c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86c3) PUSH16(0x86c6UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x86c6: L_86c6:
    KG_T(0x86c6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x86c8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x86c9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86cb) if (!ZF) goto L_868a; /* jcc 0x868a */
    KG_T(0x86cd) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x86cf) goto L_86d2; /* jmp 0x86d2 */
 L_86d1:
    KG_T(0x86d1) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_86d2:
    KG_T(0x86d2) ; /* nop  */
    KG_T(0x86d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86d4) PUSH16(0x86d7UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x86d7:
    KG_T(0x86d7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x86d9) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x86dc) if (ZF) goto L_86d1; /* jcc 0x86d1 */
    KG_T(0x86de) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x86e0) if (ZF) goto L_86f3; /* jcc 0x86f3 */
    KG_T(0x86e2) u=(RB(SB[3]+((R[7]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x2707], 0x4 */
    KG_T(0x86e7) if (ZF) goto L_86f3; /* jcc 0x86f3 */
    KG_T(0x86e9) R[0]=(R[0]&0xffff0000UL)|((0x1731UL)&0xffffUL); /* mov ax, 0x1731 */
    KG_T(0x86ec) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x86ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x86ee) ; /* nop  */
    KG_T(0x86ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86f0) PUSH16(0x86f3UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x86f3: L_86f3:
    KG_T(0x86f3) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x86f6) ; /* nop  */
    KG_T(0x86f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86f8) PUSH16(0x86fbUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x86fb:
    KG_T(0x86fb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x86fc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x86fd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x86ff) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8700) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8704:
    KG_T(0x8704) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8705) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8707) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x870a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x870b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x870c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8711) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0x8716) if (ZF) goto L_8724; /* jcc 0x8724 */
    KG_T(0x8718) t=RB(SB[3]+0x4d7cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0xd */
    KG_T(0x871d) if (ZF) goto L_8724; /* jcc 0x8724 */
    KG_T(0x871f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d7cUL))&0xffUL); /* mov al, bds:[0x4d7c] */
    KG_T(0x8722) goto L_8727; /* jmp 0x8727 */
 L_8724:
    KG_T(0x8724) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d54UL))&0xffUL); /* mov al, bds:[0x4d54] */
 L_8727:
    KG_T(0x8727) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x872a) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x872c) if (ZF) goto L_873a; /* jcc 0x873a */
    KG_T(0x872e) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x8730) if (ZF) goto L_873a; /* jcc 0x873a */
    KG_T(0x8732) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x8734) if (ZF) goto L_873a; /* jcc 0x873a */
    KG_T(0x8736) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x8738) if (!ZF) goto L_87a1; /* jcc 0x87a1 */
 L_873a:
    KG_T(0x873a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x873f) ; /* nop  */
    KG_T(0x8740) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8741) PUSH16(0x8744UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8744:
    KG_T(0x8744) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8746) ; /* nop  */
    KG_T(0x8747) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8748) PUSH16(0x874bUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x874b:
    KG_T(0x874b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x874d) if (ZF) goto L_876b; /* jcc 0x876b */
    KG_T(0x874f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_8752:
    KG_T(0x8752) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8755) if (ZF) goto L_8768; /* jcc 0x8768 */
    KG_T(0x8757) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8758) ; /* nop  */
    KG_T(0x8759) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x875a) PUSH16(0x875dUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x875d:
    KG_T(0x875d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x875f) ; /* nop  */
    KG_T(0x8760) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8761) PUSH16(0x8764UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8764:
    KG_T(0x8764) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8766) if (!ZF) goto L_8752; /* jcc 0x8752 */
 L_8768:
    KG_T(0x8768) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_876b:
    KG_T(0x876b) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x876e) if (ZF) goto L_8775; /* jcc 0x8775 */
    KG_T(0x8770) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x8773) if (!ZF) goto L_877f; /* jcc 0x877f */
 L_8775:
    KG_T(0x8775) ; /* nop  */
    KG_T(0x8776) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8777) PUSH16(0x877aUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x877a:
    KG_T(0x877a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x877c) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_877f:
    KG_T(0x877f) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x8782) if (!ZF) goto L_878e; /* jcc 0x878e */
    KG_T(0x8784) ; /* nop  */
    KG_T(0x8785) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8786) PUSH16(0x8789UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8789:
    KG_T(0x8789) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x878b) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_878e:
    KG_T(0x878e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8791) ; /* nop  */
    KG_T(0x8792) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8793) PUSH16(0x8796UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8796:
    KG_T(0x8796) u=(RB(SB[3]+((R[6]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x2707], 0x4 */
    KG_T(0x879b) if (ZF) goto L_87a1; /* jcc 0x87a1 */
    KG_T(0x879d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x879f) goto L_87a3; /* jmp 0x87a3 */
 L_87a1:
    KG_T(0x87a1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_87a3:
    KG_T(0x87a3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x87a4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x87a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x87a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x87a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x87aa:
    KG_T(0x87aa) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x87ae) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x87b2) if (!ZF) goto L_87c4; /* jcc 0x87c4 */
    KG_T(0x87b4) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x87b8) t=RW(SB[0]+0x25aaUL); PUSH16(t); /* push wes:[0x25aa] */
    KG_T(0x87bd) t=RW(SB[0]+0x25a8UL); PUSH16(t); /* push wes:[0x25a8] */
    KG_T(0x87c2) goto L_87d8; /* jmp 0x87d8 */
 L_87c4:
    KG_T(0x87c4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x87c8) if (!ZF) goto L_87dd; /* jcc 0x87dd */
    KG_T(0x87ca) LSEG(0,RW(SB[3]+0x288aUL)); /* mov es, wds:[0x288a] */
    KG_T(0x87ce) t=RW(SB[0]+0x257aUL); PUSH16(t); /* push wes:[0x257a] */
    KG_T(0x87d3) t=RW(SB[0]+0x2578UL); PUSH16(t); /* push wes:[0x2578] */
 L_87d8:
    KG_T(0x87d8) ; /* nop  */
    KG_T(0x87d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87da) PUSH16(0x87ddUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x87dd: L_87dd:
    KG_T(0x87dd) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x87e0) ; /* nop  */
    KG_T(0x87e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87e2) PUSH16(0x87e5UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x87e5:
    KG_T(0x87e5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x87e7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x87e8:
    KG_T(0x87e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x87e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x87eb) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x87ee) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x87ef) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x87f0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x87f3) ; /* nop  */
    KG_T(0x87f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87f5) PUSH16(0x87f8UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x87f8:
    KG_T(0x87f8) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x87fc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x87ff) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8801) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x8806) if (!ZF) goto L_8820; /* jcc 0x8820 */
 L_8808:
    KG_T(0x8808) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x880b) ; /* nop  */
    KG_T(0x880c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x880d) PUSH16(0x8810UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8810:
    KG_T(0x8810) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x8814) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8817) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8819) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x881e) if (ZF) goto L_8808; /* jcc 0x8808 */
 L_8820:
    KG_T(0x8820) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x8823) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x8827) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8829) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_882c:
    KG_T(0x882c) t=RW(SB[3]+0x4a74UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], di */
    KG_T(0x8830) if (CF) goto L_8846; /* jcc 0x8846 */
    KG_T(0x8832) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8835) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8837) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8838) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x883b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x883d) ; /* nop  */
    KG_T(0x883e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x883f) PUSH16(0x8842UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x8842:
    KG_T(0x8842) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8844) if (!ZF) goto L_882c; /* jcc 0x882c */
 L_8846:
    KG_T(0x8846) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8847) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x884a) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4a74] */
    KG_T(0x884e) if (!ZF) goto L_8888; /* jcc 0x8888 */
    KG_T(0x8850) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a76UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a76] */
    KG_T(0x8854) if (!ZF) goto L_8888; /* jcc 0x8888 */
    KG_T(0x8856) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8858) ; /* nop  */
    KG_T(0x8859) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x885a) PUSH16(0x885dUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x885d:
    KG_T(0x885d) WB(SB[3]+0x597eUL,0x0UL); /* mov bds:[0x597e], 0x0 */
    KG_T(0x8862) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x8866) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x886a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x886d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x8871) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8872) ; /* nop  */
    KG_T(0x8873) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8874) PUSH16(0x8877UL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x8877:
    KG_T(0x8877) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x887c) if (ZF) goto L_8883; /* jcc 0x8883 */
    KG_T(0x887e) ; /* nop  */
    KG_T(0x887f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8880) PUSH16(0x8883UL); { IP=0x8d0c; return 1; } /* call 0x8d0c */
  case 0x8883: L_8883:
    KG_T(0x8883) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8885) goto L_8916; /* jmp 0x8916 */
 L_8888:
    KG_T(0x8888) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x888a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x888d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x888f) ; /* nop  */
    KG_T(0x8890) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8891) PUSH16(0x8894UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8894:
    KG_T(0x8894) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8896) if (ZF) goto L_8914; /* jcc 0x8914 */
    KG_T(0x8898) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x889b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x889e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x88a0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_88a3:
    KG_T(0x88a3) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x88a7) if (CF) goto L_88bd; /* jcc 0x88bd */
    KG_T(0x88a9) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x88ac) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x88ae) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x88af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x88b2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x88b4) ; /* nop  */
    KG_T(0x88b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88b6) PUSH16(0x88b9UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x88b9:
    KG_T(0x88b9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x88bb) if (!ZF) goto L_88a3; /* jcc 0x88a3 */
 L_88bd:
    KG_T(0x88bd) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x88c0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x88c3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4a74] */
    KG_T(0x88c7) if (!ZF) goto L_8914; /* jcc 0x8914 */
    KG_T(0x88c9) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4a76UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4a76] */
    KG_T(0x88cd) if (!ZF) goto L_8914; /* jcc 0x8914 */
    KG_T(0x88cf) WB(SB[3]+0x597eUL,0x0UL); /* mov bds:[0x597e], 0x0 */
    KG_T(0x88d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x88d7) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4d78] */
    KG_T(0x88db) if (!ZF) goto L_88e3; /* jcc 0x88e3 */
    KG_T(0x88dd) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d7aUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4d7a] */
    KG_T(0x88e1) if (ZF) goto L_88fd; /* jcc 0x88fd */
 L_88e3:
    KG_T(0x88e3) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x88e7) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x88eb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x88ed) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x88f1) ; /* nop  */
    KG_T(0x88f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88f3) PUSH16(0x88f6UL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x88f6:
    KG_T(0x88f6) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x88f8) ; /* nop  */
    KG_T(0x88f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88fa) PUSH16(0x88fdUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x88fd: L_88fd:
    KG_T(0x88fd) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x8902) if (ZF) goto L_890c; /* jcc 0x890c */
    KG_T(0x8904) ; /* nop  */
    KG_T(0x8905) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8906) PUSH16(0x8909UL); { IP=0x8d6a; return 1; } /* call 0x8d6a */
  case 0x8909:
    KG_T(0x8909) goto L_8883; /* jmp 0x8883 */
 L_890c:
    KG_T(0x890c) ; /* nop  */
    KG_T(0x890d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x890e) PUSH16(0x8911UL); { IP=0x8620; return 1; } /* call 0x8620 */
  case 0x8911:
    KG_T(0x8911) goto L_8883; /* jmp 0x8883 */
 L_8914:
    KG_T(0x8914) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8916:
    KG_T(0x8916) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8917) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8918) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x891a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x891b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x891e:
    KG_T(0x891e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x891f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8921) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8924) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8925) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8926) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8928) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x892c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x892f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x8933) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8935) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
  case 0x8938:
    KG_T(0x8938) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x893c) if (CF) { IP=0x89a7; return 1; } /* jcc 0x89a7 */
    KG_T(0x893e) if (CF) goto L_895b; /* jcc 0x895b */
 L_8940:
    KG_T(0x8940) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8943) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8945) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8946) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8949) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x894b) ; /* nop  */
    KG_T(0x894c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x894d) PUSH16(0x8950UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x8950:
    KG_T(0x8950) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8952) if (ZF) goto L_895b; /* jcc 0x895b */
    KG_T(0x8954) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8955) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x8959) if (!CF) goto L_8940; /* jcc 0x8940 */
 L_895b:
    KG_T(0x895b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x895f) if (ZF) goto L_896a; /* jcc 0x896a */
    KG_T(0x8961) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x8964) if ((!ZF&&(SF==OF))) goto L_896a; /* jcc 0x896a */
    KG_T(0x8966) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8968) if ((!ZF&&(SF==OF))) goto L_8972; /* jcc 0x8972 */
 L_896a:
    KG_T(0x896a) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x896d) if (ZF) goto L_8972; /* jcc 0x8972 */
    KG_T(0x896f) { IP=0x8a63; return 1; } /* jmp 0x8a63 */
 L_8972:
    KG_T(0x8972) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8974) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8978) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x897c) if (CF) { IP=0x89a7; return 1; } /* jcc 0x89a7 */
    KG_T(0x897e) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8981) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x8984) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8986) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8989) ; /* nop  */
    KG_T(0x898a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x898b) PUSH16(0x898eUL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x898e:
    KG_T(0x898e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8990) if (!ZF) { IP=0x89a7; return 1; } /* jcc 0x89a7 */
    KG_T(0x8992) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8995) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x8998) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x899b) ; /* nop  */
    KG_T(0x899c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x899d) PUSH16(0x89a0UL); { IP=0x0c5e; return 1; } /* call 0xc5e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x89a0:
    KG_T(0x89a0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x89a2) if (!ZF) { IP=0x8938; return 1; } /* jcc 0x8938 */
    KG_T(0x89a4) goto L_8a65; /* jmp 0x8a65 */
  case 0x89a7:
    KG_T(0x89a7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x89a8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x89ab) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x4a74] */
    KG_T(0x89af) if (!ZF) goto L_89e8; /* jcc 0x89e8 */
    KG_T(0x89b1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a76UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4a76] */
    KG_T(0x89b5) if (!ZF) goto L_89e8; /* jcc 0x89e8 */
    KG_T(0x89b7) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x89b9) ; /* nop  */
    KG_T(0x89ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89bb) PUSH16(0x89beUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x89be:
    KG_T(0x89be) WB(SB[3]+0x597eUL,0x0UL); /* mov bds:[0x597e], 0x0 */
    KG_T(0x89c3) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x89c7) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x89cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x89ce) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x89d2) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89d3) ; /* nop  */
    KG_T(0x89d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89d5) PUSH16(0x89d8UL); { IP=0x813c; return 1; } /* call 0x813c */
  case 0x89d8:
    KG_T(0x89d8) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x89dd) if (ZF) goto L_89e4; /* jcc 0x89e4 */
    KG_T(0x89df) ; /* nop  */
    KG_T(0x89e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89e1) PUSH16(0x89e4UL); { IP=0x8d0c; return 1; } /* call 0x8d0c */
  case 0x89e4: L_89e4:
    KG_T(0x89e4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x89e6) goto L_8a65; /* jmp 0x8a65 */
 L_89e8:
    KG_T(0x89e8) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x89ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x89ed) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x89ef) ; /* nop  */
    KG_T(0x89f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89f1) PUSH16(0x89f4UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x89f4:
    KG_T(0x89f4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x89f6) if (ZF) goto L_8a63; /* jcc 0x8a63 */
    KG_T(0x89f8) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x89fb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x89fe) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8a00) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_8a03:
    KG_T(0x8a03) t=RW(SB[3]+0x4a74UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4a74], di */
    KG_T(0x8a07) if (CF) goto L_8a1d; /* jcc 0x8a1d */
    KG_T(0x8a09) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8a0c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8a0e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8a12) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8a14) ; /* nop  */
    KG_T(0x8a15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a16) PUSH16(0x8a19UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x8a19:
    KG_T(0x8a19) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8a1b) if (!ZF) goto L_8a03; /* jcc 0x8a03 */
 L_8a1d:
    KG_T(0x8a1d) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8a20) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x8a23) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4a74] */
    KG_T(0x8a27) if (!ZF) goto L_8a63; /* jcc 0x8a63 */
    KG_T(0x8a29) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4a76UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4a76] */
    KG_T(0x8a2d) if (!ZF) goto L_8a63; /* jcc 0x8a63 */
    KG_T(0x8a2f) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8a31) ; /* nop  */
    KG_T(0x8a32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a33) PUSH16(0x8a36UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8a36:
    KG_T(0x8a36) WB(SB[3]+0x597eUL,0x0UL); /* mov bds:[0x597e], 0x0 */
    KG_T(0x8a3b) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x8a3f) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x8a43) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a45) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x8a49) ; /* nop  */
    KG_T(0x8a4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a4b) PUSH16(0x8a4eUL); { IP=0x813c; return 1; } /* call 0x813c */
  case 0x8a4e:
    KG_T(0x8a4e) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x8a53) if (ZF) goto L_8a5c; /* jcc 0x8a5c */
    KG_T(0x8a55) ; /* nop  */
    KG_T(0x8a56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a57) PUSH16(0x8a5aUL); { IP=0x8d6a; return 1; } /* call 0x8d6a */
  case 0x8a5a:
    KG_T(0x8a5a) goto L_89e4; /* jmp 0x89e4 */
 L_8a5c:
    KG_T(0x8a5c) ; /* nop  */
    KG_T(0x8a5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a5e) PUSH16(0x8a61UL); { IP=0x8620; return 1; } /* call 0x8620 */
  case 0x8a61:
    KG_T(0x8a61) goto L_89e4; /* jmp 0x89e4 */
  case 0x8a63: L_8a63:
    KG_T(0x8a63) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8a65:
    KG_T(0x8a65) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8a66) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8a67) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8a69) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8a6a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a6c:
    KG_T(0x8a6c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8a6e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a70:
    KG_T(0x8a70) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8a72) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a74:
    KG_T(0x8a74) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8a75) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8a77) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8a7a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8a7b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8a7c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x8a7f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x8a83) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a85) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x8a88) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8a8c) t=RB(SB[3]+0x4a6dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a6d], 0x1 */
    KG_T(0x8a91) if (!ZF) goto L_8a98; /* jcc 0x8a98 */
 L_8a93:
    KG_T(0x8a93) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8a95) goto L_8b5e; /* jmp 0x8b5e */
 L_8a98:
    KG_T(0x8a98) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x8a9c) if ((!CF&&!ZF)) goto L_8aa1; /* jcc 0x8aa1 */
    KG_T(0x8a9e) goto L_8b3e; /* jmp 0x8b3e */
 L_8aa1:
    KG_T(0x8aa1) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8aa4) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x8aa6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x8aa9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8aac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8aae) ; /* nop  */
    KG_T(0x8aaf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ab0) PUSH16(0x8ab3UL); { IP=0x75e8; return 1; } /* call 0x75e8 */
  case 0x8ab3:
    KG_T(0x8ab3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8ab5) if (!ZF) goto L_8aba; /* jcc 0x8aba */
    KG_T(0x8ab7) goto L_8b3e; /* jmp 0x8b3e */
 L_8aba:
    KG_T(0x8aba) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8abb) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8abe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8ac1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ac3) ; /* nop  */
    KG_T(0x8ac4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ac5) PUSH16(0x8ac8UL); { IP=0x75e8; return 1; } /* call 0x75e8 */
  case 0x8ac8:
    KG_T(0x8ac8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8aca) if (!ZF) goto L_8aba; /* jcc 0x8aba */
    KG_T(0x8acc) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x8acf) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x8ad1) if (CF) goto L_8b47; /* jcc 0x8b47 */
    KG_T(0x8ad3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8ad7) if (ZF) goto L_8af5; /* jcc 0x8af5 */
    KG_T(0x8ad9) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8adc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8adf) ; /* nop  */
    KG_T(0x8ae0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ae1) PUSH16(0x8ae4UL); { IP=0x0c5e; return 1; } /* call 0xc5e */
  case 0x8ae4:
    KG_T(0x8ae4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8ae6) if (ZF) goto L_8a93; /* jcc 0x8a93 */
    KG_T(0x8ae8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8aeb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8aee) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8af1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_8af5:
    KG_T(0x8af5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8af8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8af9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8afa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8afc) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8afe) ; /* nop  */
    KG_T(0x8aff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b00) PUSH16(0x8b03UL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x8b03:
    KG_T(0x8b03) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x8b08) if (ZF) goto L_8b17; /* jcc 0x8b17 */
    KG_T(0x8b0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x597eUL))&0xffUL); /* mov al, bds:[0x597e] */
    KG_T(0x8b0d) ; /* nop  */
    KG_T(0x8b0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b0f) PUSH16(0x8b12UL); { IP=0x906e; return 1; } /* call 0x906e */
  case 0x8b12:
    KG_T(0x8b12) WB(SB[3]+0x4afeUL,0x0UL); /* mov bds:[0x4afe], 0x0 */
 L_8b17:
    KG_T(0x8b17) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8b1a) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8b1d) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x8b20) if (!ZF) goto L_8b3e; /* jcc 0x8b3e */
    KG_T(0x8b22) t=RW(SB[3]+0x4a74UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4a74], si */
    KG_T(0x8b26) if (CF) goto L_8b3e; /* jcc 0x8b3e */
    KG_T(0x8b28) R[0]=(R[0]&0xffff0000UL)|((0x1733UL)&0xffffUL); /* mov ax, 0x1733 */
    KG_T(0x8b2b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8b2c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b2d) ; /* nop  */
    KG_T(0x8b2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b2f) PUSH16(0x8b32UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x8b32:
    KG_T(0x8b32) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8b33) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8b35) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a74UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x4a74] */
    KG_T(0x8b39) if (!CF) goto L_8b3e; /* jcc 0x8b3e */
    KG_T(0x8b3b) goto L_8aa1; /* jmp 0x8aa1 */
 L_8b3e:
    KG_T(0x8b3e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8b42) if (ZF) goto L_8b51; /* jcc 0x8b51 */
    KG_T(0x8b44) goto L_8a93; /* jmp 0x8a93 */
 L_8b47:
    KG_T(0x8b47) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8b4a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x8b4c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8b4f) goto L_8b3e; /* jmp 0x8b3e */
 L_8b51:
    KG_T(0x8b51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8b54) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8b56) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8b57) ; /* nop  */
    KG_T(0x8b58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b59) PUSH16(0x8b5cUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8b5c:
    KG_T(0x8b5c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8b5e:
    KG_T(0x8b5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8b5f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8b60) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8b62) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8b63) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b66:
    KG_T(0x8b66) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8b67) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8b69) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8b6c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8b6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d78UL))&0xffffUL); /* mov ax, wds:[0x4d78] */
    KG_T(0x8b70) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d7aUL))&0xffffUL); /* mov dx, wds:[0x4d7a] */
    KG_T(0x8b74) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8b76) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8b79) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8b7b) ; /* nop  */
    KG_T(0x8b7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b7d) PUSH16(0x8b80UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8b80:
    KG_T(0x8b80) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8b83) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8b86) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8b88) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x8b8d) if (!ZF) goto L_8ba7; /* jcc 0x8ba7 */
    KG_T(0x8b8f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8b91) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8b92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b95) ; /* nop  */
    KG_T(0x8b96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b97) PUSH16(0x8b9aUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x8b9a:
    KG_T(0x8b9a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8b9d) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8b9f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8ba0) ; /* nop  */
    KG_T(0x8ba1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba2) PUSH16(0x8ba5UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8ba5:
    KG_T(0x8ba5) goto L_8bdc; /* jmp 0x8bdc */
 L_8ba7:
    KG_T(0x8ba7) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8baa) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8bac) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8bad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8bb0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8bb2) ; /* nop  */
    KG_T(0x8bb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bb4) PUSH16(0x8bb7UL); { IP=0x7aaa; return 1; } /* call 0x7aaa */
  case 0x8bb7:
    KG_T(0x8bb7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8bb9) if (!ZF) goto L_8ba7; /* jcc 0x8ba7 */
    KG_T(0x8bbb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8bbe) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8bc0) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8bc1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8bc2) ; /* nop  */
    KG_T(0x8bc3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bc4) PUSH16(0x8bc7UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8bc7:
    KG_T(0x8bc7) t=RW(SB[3]+0x4d7aUL); PUSH16(t); /* push wds:[0x4d7a] */
    KG_T(0x8bcb) t=RW(SB[3]+0x4d78UL); PUSH16(t); /* push wds:[0x4d78] */
    KG_T(0x8bcf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8bd2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x8bd6) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8bd7) ; /* nop  */
    KG_T(0x8bd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bd9) PUSH16(0x8bdcUL); { IP=0x81e8; return 1; } /* call 0x81e8 */
  case 0x8bdc: L_8bdc:
    KG_T(0x8bdc) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x8be1) if (ZF) goto L_8bf0; /* jcc 0x8bf0 */
    KG_T(0x8be3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x597eUL))&0xffUL); /* mov al, bds:[0x597e] */
    KG_T(0x8be6) ; /* nop  */
    KG_T(0x8be7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8be8) PUSH16(0x8bebUL); { IP=0x906e; return 1; } /* call 0x906e */
  case 0x8beb:
    KG_T(0x8beb) WB(SB[3]+0x4afeUL,0x0UL); /* mov bds:[0x4afe], 0x0 */
 L_8bf0:
    KG_T(0x8bf0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8bf2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8bf3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8bf5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8bf6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8bf8:
    KG_T(0x8bf8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8bf9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8bfb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8bfe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8bff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8c00) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8c02) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8c05) ; /* nop  */
    KG_T(0x8c06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c07) PUSH16(0x8c0aUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8c0a:
    KG_T(0x8c0a) ; /* nop  */
    KG_T(0x8c0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c0c) PUSH16(0x8c0fUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8c0f:
    KG_T(0x8c0f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8c12) ; /* nop  */
    KG_T(0x8c13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c14) PUSH16(0x8c17UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8c17:
    KG_T(0x8c17) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x8c1a) t=RB(SB[3]+0x4da9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4da9], 0x0 */
    KG_T(0x8c1f) if (ZF) goto L_8c6a; /* jcc 0x8c6a */
    KG_T(0x8c21) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8c23) ; /* nop  */
    KG_T(0x8c24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c25) PUSH16(0x8c28UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8c28:
    KG_T(0x8c28) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8c2b) ; /* nop  */
    KG_T(0x8c2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c2d) PUSH16(0x8c30UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x8c30:
    KG_T(0x8c30) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8c32) ; /* nop  */
    KG_T(0x8c33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c34) PUSH16(0x8c37UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8c37:
    KG_T(0x8c37) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c39) if (!ZF) goto L_8c42; /* jcc 0x8c42 */
    KG_T(0x8c3b) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8c3d) ; /* nop  */
    KG_T(0x8c3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c3f) PUSH16(0x8c42UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x8c42: L_8c42:
    KG_T(0x8c42) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8c44) ; /* nop  */
    KG_T(0x8c45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c46) PUSH16(0x8c49UL); { IP=0x776e; return 1; } /* call 0x776e */
  case 0x8c49:
    KG_T(0x8c49) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c4b) if (ZF) goto L_8c5b; /* jcc 0x8c5b */
    KG_T(0x8c4d) ; /* nop  */
    KG_T(0x8c4e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c4f) PUSH16(0x8c52UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8c52:
    KG_T(0x8c52) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8c54) ; /* nop  */
    KG_T(0x8c55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c56) PUSH16(0x8c59UL); { IP=0xa6a0; return 1; } /* call 0xa6a0 */
  case 0x8c59:
    KG_T(0x8c59) goto L_8c62; /* jmp 0x8c62 */
 L_8c5b:
    KG_T(0x8c5b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8c5d) ; /* nop  */
    KG_T(0x8c5e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c5f) PUSH16(0x8c62UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8c62: L_8c62:
    KG_T(0x8c62) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8c64) WB(SB[3]+0x4a6cUL,(R[0]&0xffUL)); /* mov bds:[0x4a6c], al */
    KG_T(0x8c67) goto L_8cf2; /* jmp 0x8cf2 */
 L_8c6a:
    KG_T(0x8c6a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8c6c) ; /* nop  */
    KG_T(0x8c6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c6e) PUSH16(0x8c71UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8c71:
    KG_T(0x8c71) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c73) if (ZF) goto L_8c8b; /* jcc 0x8c8b */
 L_8c75:
    KG_T(0x8c75) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8c78) if (ZF) goto L_8c8b; /* jcc 0x8c8b */
    KG_T(0x8c7a) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8c7b) ; /* nop  */
    KG_T(0x8c7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c7d) PUSH16(0x8c80UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8c80:
    KG_T(0x8c80) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8c82) ; /* nop  */
    KG_T(0x8c83) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c84) PUSH16(0x8c87UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8c87:
    KG_T(0x8c87) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c89) if (!ZF) goto L_8c75; /* jcc 0x8c75 */
 L_8c8b:
    KG_T(0x8c8b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8c8d) ; /* nop  */
    KG_T(0x8c8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c8f) PUSH16(0x8c92UL); { IP=0x0be8; return 1; } /* call 0xbe8 */
  case 0x8c92:
    KG_T(0x8c92) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8c94) if (ZF) goto L_8c9e; /* jcc 0x8c9e */
    KG_T(0x8c96) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8c97) ; /* nop  */
    KG_T(0x8c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c99) PUSH16(0x8c9cUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8c9c:
    KG_T(0x8c9c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_8c9e:
    KG_T(0x8c9e) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8ca0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8ca2) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x8ca7) if (ZF) goto L_8cb3; /* jcc 0x8cb3 */
    KG_T(0x8ca9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8cac) WB(SB[3]+0x4afeUL,(R[0]&0xffUL)); /* mov bds:[0x4afe], al */
    KG_T(0x8caf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8cb1) goto L_8ceb; /* jmp 0x8ceb */
 L_8cb3:
    KG_T(0x8cb3) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8cb5) ; /* nop  */
    KG_T(0x8cb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cb7) PUSH16(0x8cbaUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8cba:
    KG_T(0x8cba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8cbd) ; /* nop  */
    KG_T(0x8cbe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cbf) PUSH16(0x8cc2UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x8cc2:
    KG_T(0x8cc2) WB(SB[3]+0x4a6cUL,0x1UL); /* mov bds:[0x4a6c], 0x1 */
    KG_T(0x8cc7) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8cca) ; /* nop  */
    KG_T(0x8ccb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ccc) PUSH16(0x8ccfUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8ccf:
    KG_T(0x8ccf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8cd1) ; /* nop  */
    KG_T(0x8cd2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cd3) PUSH16(0x8cd6UL); { IP=0x776e; return 1; } /* call 0x776e */
  case 0x8cd6:
    KG_T(0x8cd6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8cd8) if (ZF) goto L_8ce8; /* jcc 0x8ce8 */
    KG_T(0x8cda) ; /* nop  */
    KG_T(0x8cdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cdc) PUSH16(0x8cdfUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8cdf:
    KG_T(0x8cdf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ce1) ; /* nop  */
    KG_T(0x8ce2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ce3) PUSH16(0x8ce6UL); { IP=0xa6a0; return 1; } /* call 0xa6a0 */
  case 0x8ce6:
    KG_T(0x8ce6) goto L_8cf0; /* jmp 0x8cf0 */
 L_8ce8:
    KG_T(0x8ce8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8ceb:
    KG_T(0x8ceb) ; /* nop  */
    KG_T(0x8cec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ced) PUSH16(0x8cf0UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8cf0: L_8cf0:
    KG_T(0x8cf0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8cf2:
    KG_T(0x8cf2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8cf3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8cf4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8cf6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8cf7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8cf8:
    KG_T(0x8cf8) t=RB(SB[3]+0x4afeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x0 */
    KG_T(0x8cfd) if (ZF) goto L_8d07; /* jcc 0x8d07 */
    KG_T(0x8cff) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8d02) ; /* nop  */
    KG_T(0x8d03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d04) PUSH16(0x8d07UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8d07: L_8d07:
    KG_T(0x8d07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4afeUL))&0xffUL); /* mov al, bds:[0x4afe] */
    KG_T(0x8d0a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d0c:
    KG_T(0x8d0c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8d0d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d0f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x8d12) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
  case 0x8d16:
    KG_T(0x8d16) ; /* nop  */
    KG_T(0x8d17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d18) PUSH16(0x8d1bUL); { IP=0x700a; return 1; } /* call 0x700a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8d1b:
    KG_T(0x8d1b) ; /* nop  */
    KG_T(0x8d1c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d1d) PUSH16(0x8d20UL); { IP=0x8ef6; return 1; } /* call 0x8ef6 */
  case 0x8d20:
    KG_T(0x8d20) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x8d23) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8d25) if (ZF) goto L_8d36; /* jcc 0x8d36 */
    KG_T(0x8d27) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8d2b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x8d2e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d2f) ; /* nop  */
    KG_T(0x8d30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d31) PUSH16(0x8d34UL); { IP=0x8fea; return 1; } /* call 0x8fea */
  case 0x8d34:
    KG_T(0x8d34) { IP=0x8d16; return 1; } /* jmp 0x8d16 */
 L_8d36:
    KG_T(0x8d36) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8d39) ; /* nop  */
    KG_T(0x8d3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d3b) PUSH16(0x8d3eUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8d3e:
    KG_T(0x8d3e) t=RB(SB[3]+0x597eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597e], 0x0 */
    KG_T(0x8d43) if (ZF) goto L_8d50; /* jcc 0x8d50 */
    KG_T(0x8d45) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8d49) if (!ZF) goto L_8d50; /* jcc 0x8d50 */
    KG_T(0x8d4b) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x8d4e) goto L_8d52; /* jmp 0x8d52 */
 L_8d50:
    KG_T(0x8d50) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
 L_8d52:
    KG_T(0x8d52) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8d54) ; /* nop  */
    KG_T(0x8d55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d56) PUSH16(0x8d59UL); { IP=0x906e; return 1; } /* call 0x906e */
  case 0x8d59:
    KG_T(0x8d59) WB(SB[3]+0x4afeUL,0x0UL); /* mov bds:[0x4afe], 0x0 */
    KG_T(0x8d5e) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8d60) ; /* nop  */
    KG_T(0x8d61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d62) PUSH16(0x8d65UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x8d65:
    KG_T(0x8d65) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8d67) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8d68) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d6a:
    KG_T(0x8d6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8d6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d6d) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8d70) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8d71) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d72) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x8d76) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x8d78) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x8d7b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x8d7f) if (ZF) goto L_8d88; /* jcc 0x8d88 */
 L_8d81:
    KG_T(0x8d81) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8d82) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x8d86) if (!ZF) goto L_8d81; /* jcc 0x8d81 */
 L_8d88:
    KG_T(0x8d88) ; /* nop  */
    KG_T(0x8d89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d8a) PUSH16(0x8d8dUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8d8d:
    KG_T(0x8d8d) ; /* nop  */
    KG_T(0x8d8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d8f) PUSH16(0x8d92UL); { IP=0x8ef6; return 1; } /* call 0x8ef6 */
  case 0x8d92:
    KG_T(0x8d92) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8d94) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8d97) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8d99) if (!ZF) goto L_8da3; /* jcc 0x8da3 */
    KG_T(0x8d9b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8d9e) ; /* nop  */
    KG_T(0x8d9f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8da0) PUSH16(0x8da3UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8da3: L_8da3:
    KG_T(0x8da3) t=RB(SB[3]+0x4afeUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4afe], 0xbe */
    KG_T(0x8da8) if (!ZF) goto L_8dad; /* jcc 0x8dad */
    KG_T(0x8daa) goto L_8e84; /* jmp 0x8e84 */
 L_8dad:
    KG_T(0x8dad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8db0) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8db2) if (!ZF) goto L_8dbe; /* jcc 0x8dbe */
    KG_T(0x8db4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8db7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8db9) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x8dbc) if (ZF) goto L_8dc1; /* jcc 0x8dc1 */
 L_8dbe:
    KG_T(0x8dbe) goto L_8e84; /* jmp 0x8e84 */
 L_8dc1:
    KG_T(0x8dc1) t=RB(SB[3]+0x4d7cUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x6 */
    KG_T(0x8dc6) if (ZF) goto L_8dcf; /* jcc 0x8dcf */
    KG_T(0x8dc8) t=RB(SB[3]+0x4d7cUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0xa */
    KG_T(0x8dcd) if (!ZF) goto L_8dea; /* jcc 0x8dea */
 L_8dcf:
    KG_T(0x8dcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x597eUL))&0xffUL); /* mov al, bds:[0x597e] */
    KG_T(0x8dd2) ; /* nop  */
    KG_T(0x8dd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dd4) PUSH16(0x8dd7UL); { IP=0x906e; return 1; } /* call 0x906e */
  case 0x8dd7:
    KG_T(0x8dd7) LSEG(0,RW(SB[3]+0x288eUL)); /* mov es, wds:[0x288e] */
    KG_T(0x8ddb) t=RW(SB[0]+0x2546UL); PUSH16(t); /* push wes:[0x2546] */
    KG_T(0x8de0) t=RW(SB[0]+0x2544UL); PUSH16(t); /* push wes:[0x2544] */
    KG_T(0x8de5) ; /* nop  */
    KG_T(0x8de6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8de7) PUSH16(0x8deaUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x8dea: L_8dea:
    KG_T(0x8dea) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8ded) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dee) R[0]=(R[0]&0xffff0000UL)|((0x1736UL)&0xffffUL); /* mov ax, 0x1736 */
    KG_T(0x8df1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8df2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8df3) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8df6) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8df9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dfa) ; /* nop  */
    KG_T(0x8dfb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dfc) PUSH16(0x8dffUL); { IP=0xc932; return 1; } /* call 0xc932 */
  case 0x8dff:
    KG_T(0x8dff) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8e02) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8e04) if (!ZF) goto L_8e2f; /* jcc 0x8e2f */
  case 0x8e06:
    KG_T(0x8e06) t=RB(SB[3]+0x4afeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4afe], 0x24 */
    KG_T(0x8e0b) if (!ZF) goto L_8e12; /* jcc 0x8e12 */
    KG_T(0x8e0d) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x8e10) goto L_8e15; /* jmp 0x8e15 */
 L_8e12:
    KG_T(0x8e12) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_8e15:
    KG_T(0x8e15) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e17) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e19) LSEG(0,RW(SB[3]+0x288eUL)); /* mov es, wds:[0x288e] */
    KG_T(0x8e1d) t=RW(SB[0]+((R[3]+0x2532UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2532] */
    KG_T(0x8e22) t=RW(SB[0]+((R[3]+0x2530UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2530] */
 L_8e27:
    KG_T(0x8e27) ; /* nop  */
    KG_T(0x8e28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e29) PUSH16(0x8e2cUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x8e2c:
    KG_T(0x8e2c) goto L_8ee3; /* jmp 0x8ee3 */
 L_8e2f:
    KG_T(0x8e2f) t=RB(SB[3]+0x4afeUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4afe], 0x24 */
    KG_T(0x8e34) if (!ZF) goto L_8e62; /* jcc 0x8e62 */
    KG_T(0x8e36) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8e39) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e3a) R[0]=(R[0]&0xffff0000UL)|((0x1739UL)&0xffffUL); /* mov ax, 0x1739 */
    KG_T(0x8e3d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8e3e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e3f) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8e42) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8e45) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e46) ; /* nop  */
    KG_T(0x8e47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e48) PUSH16(0x8e4bUL); { IP=0xc932; return 1; } /* call 0xc932 */
  case 0x8e4b:
    KG_T(0x8e4b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8e4e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8e50) if (!ZF) goto L_8e62; /* jcc 0x8e62 */
    KG_T(0x8e52) LSEG(0,RW(SB[3]+0x288eUL)); /* mov es, wds:[0x288e] */
    goto L_8e56;
  case 0x8e54:
    KG_T(0x8e54) LSEG(5,RW(SB[3]+((R[3]+R[6])&0xffffUL))); /* mov gs, wds:[bx+si] */
 L_8e56:
    KG_T(0x8e56) t=RW(SB[0]+0x254eUL); PUSH16(t); /* push wes:[0x254e] */
    KG_T(0x8e5b) t=RW(SB[0]+0x254cUL); PUSH16(t); /* push wes:[0x254c] */
    KG_T(0x8e60) goto L_8e27; /* jmp 0x8e27 */
 L_8e62:
    KG_T(0x8e62) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x8e65) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x8e69) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8e6a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8e6b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8e6e) ; /* nop  */
    KG_T(0x8e6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e70) PUSH16(0x8e73UL); { IP=0x82ac; return 1; } /* call 0x82ac */
  case 0x8e73:
    KG_T(0x8e73) t=RB(SB[3]+0x4afeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4afe], 0x24 */
    KG_T(0x8e78) if (!ZF) goto L_8e7f; /* jcc 0x8e7f */
    KG_T(0x8e7a) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x8e7d) goto L_8e15; /* jmp 0x8e15 */
 L_8e7f:
    KG_T(0x8e7f) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x8e82) goto L_8e15; /* jmp 0x8e15 */
 L_8e84:
    KG_T(0x8e84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8e87) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8e89) if (ZF) goto L_8e94; /* jcc 0x8e94 */
    KG_T(0x8e8b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x59bcUL))&0xffffUL); /* mov ax, wds:[0x59bc] */
    KG_T(0x8e8e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8e8f) ; /* nop  */
    KG_T(0x8e90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e91) PUSH16(0x8e94UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8e94: L_8e94:
    KG_T(0x8e94) ; /* nop  */
    KG_T(0x8e95) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e96) PUSH16(0x8e99UL); { IP=0x8620; return 1; } /* call 0x8620 */
  case 0x8e99:
    KG_T(0x8e99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8e9c) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8e9e) if (ZF) goto L_8edc; /* jcc 0x8edc */
    KG_T(0x8ea0) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x8ea2) t=RW(SB[3]+0x59bcUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x59bc], si */
    KG_T(0x8ea6) if (SF!=OF) goto L_8eb4; /* jcc 0x8eb4 */
 L_8ea8:
    KG_T(0x8ea8) ; /* nop  */
    KG_T(0x8ea9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8eaa) PUSH16(0x8eadUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8ead:
    KG_T(0x8ead) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8eae) t=(R[6]&0xffffUL); v=RW(SB[3]+0x59bcUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x59bc] */
    KG_T(0x8eb2) if ((ZF||(SF!=OF))) goto L_8ea8; /* jcc 0x8ea8 */
 L_8eb4:
    KG_T(0x8eb4) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8eb7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_8eb8:
    KG_T(0x8eb8) ; /* nop  */
    KG_T(0x8eb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8eba) PUSH16(0x8ebdUL); { IP=0x8fea; return 1; } /* call 0x8fea */
  case 0x8ebd:
    KG_T(0x8ebd) ; /* nop  */
    KG_T(0x8ebe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ebf) PUSH16(0x8ec2UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8ec2:
    KG_T(0x8ec2) ; /* nop  */
    KG_T(0x8ec3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ec4) PUSH16(0x8ec7UL); { IP=0x8ef6; return 1; } /* call 0x8ef6 */
  case 0x8ec7:
    KG_T(0x8ec7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8eca) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8ecc) if (ZF) goto L_8ed4; /* jcc 0x8ed4 */
    KG_T(0x8ece) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8ed1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8ed2) goto L_8eb8; /* jmp 0x8eb8 */
 L_8ed4:
    KG_T(0x8ed4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8ed7) ; /* nop  */
    KG_T(0x8ed8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ed9) PUSH16(0x8edcUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8edc: L_8edc:
    KG_T(0x8edc) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8ede) ; /* nop  */
    KG_T(0x8edf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ee0) PUSH16(0x8ee3UL); { IP=0x906e; return 1; } /* call 0x906e */
  case 0x8ee3: L_8ee3:
    KG_T(0x8ee3) WB(SB[3]+0x4afeUL,0x0UL); /* mov bds:[0x4afe], 0x0 */
    KG_T(0x8ee8) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8eea) ; /* nop  */
    KG_T(0x8eeb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8eec) PUSH16(0x8eefUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8eef:
    KG_T(0x8eef) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ef0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8ef1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8ef3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8ef4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ef6:
    KG_T(0x8ef6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8ef7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8ef9) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8efc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8efd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8efe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8f01) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x8f05) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8f07) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x8f0a) t=RB(SB[3]+0x59d8UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59d8], 0x0 */
    KG_T(0x8f0f) if (ZF) goto L_8f17; /* jcc 0x8f17 */
 L_8f11:
    KG_T(0x8f11) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8f13) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x8f14) goto L_8fe4; /* jmp 0x8fe4 */
 L_8f17:
    KG_T(0x8f17) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x8f1b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8f1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8f20) ; /* nop  */
    KG_T(0x8f21) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f22) PUSH16(0x8f25UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8f25:
    KG_T(0x8f25) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8f27) if (ZF) goto L_8f40; /* jcc 0x8f40 */
 L_8f29:
    KG_T(0x8f29) ; /* nop  */
    KG_T(0x8f2a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f2b) PUSH16(0x8f2eUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8f2e:
    KG_T(0x8f2e) t=RW(SB[3]+0x4a74UL); v=RW(SB[3]+((0x4a74UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4a74] */
    KG_T(0x8f32) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8f34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8f37) ; /* nop  */
    KG_T(0x8f38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f39) PUSH16(0x8f3cUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x8f3c:
    KG_T(0x8f3c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8f3e) if (!ZF) goto L_8f29; /* jcc 0x8f29 */
 L_8f40:
    KG_T(0x8f40) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8f43) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x8f47) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8f49) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_8f4c:
    KG_T(0x8f4c) ; /* nop  */
    KG_T(0x8f4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f4e) PUSH16(0x8f51UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x8f51:
    KG_T(0x8f51) ; /* nop  */
    KG_T(0x8f52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f53) PUSH16(0x8f56UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x8f56:
    KG_T(0x8f56) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8f58) if (!ZF) goto L_8f4c; /* jcc 0x8f4c */
    KG_T(0x8f5a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8f5d) ; /* nop  */
    KG_T(0x8f5e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f5f) PUSH16(0x8f62UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8f62:
    KG_T(0x8f62) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8f65) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x8f69) if (ZF) goto L_8fc9; /* jcc 0x8fc9 */
    KG_T(0x8f6b) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x8f6e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f6f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8f70) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8f71) R[0]=(R[0]&0xffff0000UL)|((0x173cUL)&0xffffUL); /* mov ax, 0x173c */
    KG_T(0x8f74) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f75) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f76) ; /* nop  */
    KG_T(0x8f77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f78) PUSH16(0x8f7bUL); { IP=0xc66e; return 1; } /* call 0xc66e */
  case 0x8f7b:
    KG_T(0x8f7b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8f7e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8f80) if (ZF) goto L_8fc9; /* jcc 0x8fc9 */
    KG_T(0x8f82) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x8f85) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f86) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8f89) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8f8a) R[0]=(R[0]&0xffff0000UL)|((0x1744UL)&0xffffUL); /* mov ax, 0x1744 */
    KG_T(0x8f8d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f8e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f8f) ; /* nop  */
    KG_T(0x8f90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f91) PUSH16(0x8f94UL); { IP=0xc66e; return 1; } /* call 0xc66e */
  case 0x8f94:
    KG_T(0x8f94) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8f97) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8f99) if (ZF) goto L_8fc9; /* jcc 0x8fc9 */
    KG_T(0x8f9b) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x8f9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8fa2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x8fa6) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x8fa9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8faa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fab) R[0]=(R[0]&0xffff0000UL)|((0x174dUL)&0xffffUL); /* mov ax, 0x174d */
    KG_T(0x8fae) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8faf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fb0) ; /* nop  */
    KG_T(0x8fb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fb2) PUSH16(0x8fb5UL); { IP=0xc66e; return 1; } /* call 0xc66e */
  case 0x8fb5:
    KG_T(0x8fb5) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8fb8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8fba) if (ZF) goto L_8fc9; /* jcc 0x8fc9 */
    KG_T(0x8fbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8fbf) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8fc1) ; /* nop  */
    KG_T(0x8fc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fc3) PUSH16(0x8fc6UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x8fc6:
    KG_T(0x8fc6) goto L_8f11; /* jmp 0x8f11 */
 L_8fc9:
    KG_T(0x8fc9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x8fcc) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8fce) WW(SB[3]+0x59bcUL,(R[0]&0xffffUL)); /* mov wds:[0x59bc], ax */
    KG_T(0x8fd1) t=RB(SB[3]+0x29bdUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29bd], 0x0 */
    KG_T(0x8fd6) if (ZF) goto L_8fdf; /* jcc 0x8fdf */
    KG_T(0x8fd8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8fda) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x8fdd) goto L_8fe4; /* jmp 0x8fe4 */
 L_8fdf:
    KG_T(0x8fdf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8fe1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_8fe4:
    KG_T(0x8fe4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8fe5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8fe6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8fe8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8fe9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8fea:
    KG_T(0x8fea) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8feb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8fed) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8fee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8ff1) t=RB(SB[3]+0x29bdUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x29bd], 0x0 */
    KG_T(0x8ff6) if (ZF) goto L_9028; /* jcc 0x9028 */
    KG_T(0x8ff8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8ffb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8ffe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9000) ; /* nop  */
    KG_T(0x9001) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9002) PUSH16(0x9005UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9005:
    KG_T(0x9005) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9007) if (ZF) goto L_9028; /* jcc 0x9028 */
 L_9009:
    KG_T(0x9009) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x900c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x900e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x900f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9012) ; /* nop  */
    KG_T(0x9013) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9014) PUSH16(0x9017UL); { IP=0xa7c4; return 1; } /* call 0xa7c4 */
  case 0x9017:
    KG_T(0x9017) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x901a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x901d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x901f) ; /* nop  */
    KG_T(0x9020) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9021) PUSH16(0x9024UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9024:
    KG_T(0x9024) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9026) if (!ZF) goto L_9009; /* jcc 0x9009 */
 L_9028:
    KG_T(0x9028) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x902a) ; /* nop  */
    KG_T(0x902b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x902c) PUSH16(0x902fUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x902f:
    KG_T(0x902f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9032) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9035) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9037) ; /* nop  */
    KG_T(0x9038) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9039) PUSH16(0x903cUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x903c:
    KG_T(0x903c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x903e) if (ZF) goto L_905f; /* jcc 0x905f */
 L_9040:
    KG_T(0x9040) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9043) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9045) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9046) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9049) ; /* nop  */
    KG_T(0x904a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x904b) PUSH16(0x904eUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x904e:
    KG_T(0x904e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9051) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9054) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9056) ; /* nop  */
    KG_T(0x9057) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9058) PUSH16(0x905bUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x905b:
    KG_T(0x905b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x905d) if (!ZF) goto L_9040; /* jcc 0x9040 */
 L_905f:
    KG_T(0x905f) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9061) ; /* nop  */
    KG_T(0x9062) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9063) PUSH16(0x9066UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9066:
    KG_T(0x9066) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9067) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9069) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x906a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x906e:
    KG_T(0x906e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x906f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9071) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9072) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9073) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4afeUL))&0xffUL); /* mov al, bds:[0x4afe] */
    KG_T(0x9076) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9078) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x907b) if (ZF) goto L_9087; /* jcc 0x9087 */
    KG_T(0x907d) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x9080) if (ZF) { IP=0x9095; return 1; } /* jcc 0x9095 */
    KG_T(0x9082) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x9085) { IP=0x90a1; return 1; } /* jmp 0x90a1 */
 L_9087:
    KG_T(0x9087) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x908b) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x908d) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x9090) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x9093) { IP=0x90a1; return 1; } /* jmp 0x90a1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9095:
    KG_T(0x9095) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9099) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x909b) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x909e) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
  case 0x90a1:
    KG_T(0x90a1) LSEG(0,RW(SB[3]+0x288eUL)); /* mov es, wds:[0x288e] */
    KG_T(0x90a5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x90a7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x90a9) t=RW(SB[0]+((R[6]+0x2532UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2532] */
    KG_T(0x90ae) t=RW(SB[0]+((R[6]+0x2530UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2530] */
    KG_T(0x90b3) ; /* nop  */
    KG_T(0x90b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90b5) PUSH16(0x90b8UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x90b8:
    KG_T(0x90b8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x90b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x90bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x90bc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x90be:
    KG_T(0x90be) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x90bf) WW(SB[3]+0x4da4UL,0x29c0UL); /* mov wds:[0x4da4], 0x29c0 */
    KG_T(0x90c5) WW(SB[3]+0x4da6UL,(unsigned long)SR[3]); /* mov wds:[0x4da6], ds */
    KG_T(0x90c9) WB(SB[3]+0x4d82UL,0x0UL); /* mov bds:[0x4d82], 0x0 */
    KG_T(0x90ce) R[0]=(R[0]&0xffff0000UL)|((0x570cUL)&0xffffUL); /* mov ax, 0x570c */
    KG_T(0x90d1) WW(SB[3]+0x6592UL,(R[0]&0xffffUL)); /* mov wds:[0x6592], ax */
    KG_T(0x90d4) WW(SB[3]+0x6594UL,(unsigned long)SR[3]); /* mov wds:[0x6594], ds */
    KG_T(0x90d8) WW(SB[3]+0x570cUL,0x4dabUL); /* mov wds:[0x570c], 0x4dab */
    KG_T(0x90de) WW(SB[3]+0x570eUL,(unsigned long)SR[3]); /* mov wds:[0x570e], ds */
    KG_T(0x90e2) WW(SB[3]+0x29c9UL,0x1UL); /* mov wds:[0x29c9], 0x1 */
    KG_T(0x90e8) R[1]=(R[1]&0xffff0000UL)|((0x5130UL)&0xffffUL); /* mov cx, 0x5130 */
    KG_T(0x90eb) WW(SB[3]+0x29c1UL,(R[1]&0xffffUL)); /* mov wds:[0x29c1], cx */
    KG_T(0x90ef) WW(SB[3]+0x29c3UL,(unsigned long)SR[3]); /* mov wds:[0x29c3], ds */
    KG_T(0x90f3) WW(SB[3]+0x29cbUL,0x0UL); /* mov wds:[0x29cb], 0x0 */
    KG_T(0x90f9) WW(SB[3]+0x29c5UL,(R[0]&0xffffUL)); /* mov wds:[0x29c5], ax */
    KG_T(0x90fc) WW(SB[3]+0x29c7UL,(unsigned long)SR[3]); /* mov wds:[0x29c7], ds */
    KG_T(0x9100) WB(SB[3]+0x29c0UL,0x1UL); /* mov bds:[0x29c0], 0x1 */
    KG_T(0x9105) WW(SB[3]+0x29cdUL,0x4daaUL); /* mov wds:[0x29cd], 0x4daa */
    KG_T(0x910b) WW(SB[3]+0x29cfUL,(unsigned long)SR[3]); /* mov wds:[0x29cf], ds */
    KG_T(0x910f) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x9112) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9114) R[3]=(R[3]&0xffff0000UL)|((0x5130UL)&0xffffUL); /* mov bx, 0x5130 */
    KG_T(0x9117) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x9119) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x911a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x911b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x911d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x911e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9120:
    KG_T(0x9120) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9121) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9123) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x9127) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9128) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9129) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x912a) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x912c) ; /* nop  */
    KG_T(0x912d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x912e) PUSH16(0x9131UL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  case 0x9131:
    KG_T(0x9131) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x9134) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9138) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x913b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x913e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9141) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x9144) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x9147) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x9149) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x914c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x914f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x9153) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x9156) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x9159) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x915c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x915f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4d78] */
    KG_T(0x9163) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9164) ; /* nop  */
    KG_T(0x9165) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9166) PUSH16(0x9169UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9169: L_9169:
    KG_T(0x9169) ; /* nop  */
    KG_T(0x916a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x916b) PUSH16(0x916eUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x916e:
    KG_T(0x916e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9170) ; /* nop  */
    KG_T(0x9171) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9172) PUSH16(0x9175UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9175:
    KG_T(0x9175) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9177) if (ZF) goto L_917e; /* jcc 0x917e */
    KG_T(0x9179) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x917c) if (!ZF) goto L_9169; /* jcc 0x9169 */
 L_917e:
    KG_T(0x917e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1324UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1324] */
    KG_T(0x9182) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9184) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9187) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x918a) if (ZF) goto L_91a4; /* jcc 0x91a4 */
    KG_T(0x918c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
  case 0x918f:
    KG_T(0x918f) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x9192) if (!ZF) goto L_9206; /* jcc 0x9206 */
    KG_T(0x9194) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0x9198) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x919c) if (!ZF) goto L_91fa; /* jcc 0x91fa */
    KG_T(0x919e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x91a2) goto L_91a7; /* jmp 0x91a7 */
 L_91a4:
    KG_T(0x91a4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
  case 0x91a7: L_91a7:
    KG_T(0x91a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x91aa) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x91ae) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x91b0) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x91b2) if (!ZF) goto L_91c2; /* jcc 0x91c2 */
    KG_T(0x91b4) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x91b6) if (!ZF) goto L_91c2; /* jcc 0x91c2 */
    KG_T(0x91b8) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x91bb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x91bc) ; /* nop  */
    KG_T(0x91bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91be) PUSH16(0x91c1UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x91c1:
    KG_T(0x91c1) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_91c2:
    KG_T(0x91c2) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x91c6) if (ZF) goto L_91cb; /* jcc 0x91cb */
    KG_T(0x91c8) { IP=0x92e8; return 1; } /* jmp 0x92e8 */
 L_91cb:
    KG_T(0x91cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x91ce) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x91d1) if (!ZF) goto L_91d6; /* jcc 0x91d6 */
    KG_T(0x91d3) { IP=0x92e8; return 1; } /* jmp 0x92e8 */
 L_91d6:
    KG_T(0x91d6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x91d9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x91dc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x91df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x91e2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x91e5) ; /* nop  */
    KG_T(0x91e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91e7) PUSH16(0x91eaUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x91ea:
    KG_T(0x91ea) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x91ee) if (!ZF) goto L_91f3; /* jcc 0x91f3 */
    KG_T(0x91f0) { IP=0x9310; return 1; } /* jmp 0x9310 */
 L_91f3:
    KG_T(0x91f3) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x91f7) { IP=0x9310; return 1; } /* jmp 0x9310 */
 L_91fa:
    KG_T(0x91fa) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x91fe) if (ZF) goto L_91a7; /* jcc 0x91a7 */
    KG_T(0x9200) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9204) if (ZF) goto L_91a7; /* jcc 0x91a7 */
 L_9206:
    KG_T(0x9206) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9209) if (!ZF) goto L_920e; /* jcc 0x920e */
    KG_T(0x920b) { IP=0x92cc; return 1; } /* jmp 0x92cc */
 L_920e:
    KG_T(0x920e) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9211) if (ZF) goto L_9225; /* jcc 0x9225 */
    KG_T(0x9213) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9216) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9218) if ((!CF&&!ZF)) goto L_9225; /* jcc 0x9225 */
    KG_T(0x921a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x921c) ; /* nop  */
    KG_T(0x921d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x921e) PUSH16(0x9221UL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  case 0x9221:
    KG_T(0x9221) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9223) if (!ZF) goto L_9228; /* jcc 0x9228 */
 L_9225:
    KG_T(0x9225) { IP=0x92cc; return 1; } /* jmp 0x92cc */
 L_9228:
    KG_T(0x9228) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x922a) ; /* nop  */
    KG_T(0x922b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x922c) PUSH16(0x922fUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x922f:
    KG_T(0x922f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9231) if (ZF) goto L_9255; /* jcc 0x9255 */
    KG_T(0x9233) u=(RB(SB[3]+((R[6]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x1324], 0x20 */
    KG_T(0x9238) if (!ZF) goto L_9255; /* jcc 0x9255 */
    KG_T(0x923a) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x923e) if (!ZF) goto L_924c; /* jcc 0x924c */
    KG_T(0x9240) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9243) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9246) if (ZF) goto L_924c; /* jcc 0x924c */
    KG_T(0x9248) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_924c:
    KG_T(0x924c) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_9250:
    KG_T(0x9250) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9253) goto L_92a9; /* jmp 0x92a9 */
 L_9255:
    KG_T(0x9255) u=(RB(SB[3]+((R[6]+0x1324UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x1324], 0x20 */
    KG_T(0x925a) if (ZF) goto L_926b; /* jcc 0x926b */
    KG_T(0x925c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x925f) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x9263) if (ZF) goto L_92a9; /* jcc 0x92a9 */
    KG_T(0x9265) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9269) goto L_9250; /* jmp 0x9250 */
 L_926b:
    KG_T(0x926b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x926e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9270) ; /* nop  */
    KG_T(0x9271) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9272) PUSH16(0x9275UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9275:
    KG_T(0x9275) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9277) if (ZF) goto L_92a9; /* jcc 0x92a9 */
    KG_T(0x9279) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x927c) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x927f) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9282) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9285) if (ZF) { IP=0x92ba; return 1; } /* jcc 0x92ba */
    KG_T(0x9287) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x928a) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x928d) if (!ZF) goto L_92a4; /* jcc 0x92a4 */
    KG_T(0x928f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov ax, wds:[0x4a74] */
    KG_T(0x9292) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a76UL))&0xffffUL); /* mov dx, wds:[0x4a76] */
    KG_T(0x9296) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x9299) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x929c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x929e) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x92a1) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_92a4:
    KG_T(0x92a4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_92a9:
    KG_T(0x92a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x92ac) ; /* nop  */
    KG_T(0x92ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92ae) PUSH16(0x92b1UL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x92b1:
    KG_T(0x92b1) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x92b4) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x92b6) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x92b7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x92ba:
    KG_T(0x92ba) ; /* nop  */
    KG_T(0x92bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92bc) PUSH16(0x92bfUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x92bf:
    KG_T(0x92bf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x92c1) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x92c4) if (ZF) goto L_92c9; /* jcc 0x92c9 */
    KG_T(0x92c6) { IP=0x918f; return 1; } /* jmp 0x918f */
 L_92c9:
    KG_T(0x92c9) { IP=0x91a7; return 1; } /* jmp 0x91a7 */
  case 0x92cc:
    KG_T(0x92cc) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x92cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x92d0) ; /* nop  */
    KG_T(0x92d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d2) PUSH16(0x92d5UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x92d5:
    KG_T(0x92d5) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x92d6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x92d9) ; /* nop  */
    KG_T(0x92da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92db) PUSH16(0x92deUL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x92de:
    KG_T(0x92de) WB(SB[3]+0x61f0UL,0x0UL); /* mov bds:[0x61f0], 0x0 */
 L_92e3:
    KG_T(0x92e3) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x92e5) { IP=0x94bd; return 1; } /* jmp 0x94bd */
  case 0x92e8:
    KG_T(0x92e8) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x92eb) if (!ZF) goto L_92f9; /* jcc 0x92f9 */
    KG_T(0x92ed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x92f0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x92f3) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x92f6) goto L_9496; /* jmp 0x9496 */
 L_92f9:
    KG_T(0x92f9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x92fd) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x92ff) if ((CF||ZF)) goto L_9310; /* jcc 0x9310 */
    KG_T(0x9301) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9304) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9307) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x930a) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x930d) if (!ZF) goto L_9310; /* jcc 0x9310 */
    KG_T(0x930f) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
  case 0x9310: L_9310:
    KG_T(0x9310) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9313) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x9316) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9319) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
 L_931c:
    KG_T(0x931c) ; /* nop  */
    KG_T(0x931d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x931e) PUSH16(0x9321UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x9321:
    KG_T(0x9321) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9323) ; /* nop  */
    KG_T(0x9324) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9325) PUSH16(0x9328UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9328:
    KG_T(0x9328) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x932a) if (ZF) goto L_9331; /* jcc 0x9331 */
    KG_T(0x932c) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x932f) if (!ZF) goto L_931c; /* jcc 0x931c */
 L_9331:
    KG_T(0x9331) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x9334) if (!ZF) goto L_9339; /* jcc 0x9339 */
    KG_T(0x9336) goto L_940c; /* jmp 0x940c */
 L_9339:
    KG_T(0x9339) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x933c) if (!ZF) goto L_9341; /* jcc 0x9341 */
    KG_T(0x933e) goto L_940c; /* jmp 0x940c */
 L_9341:
    KG_T(0x9341) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9344) if (!ZF) goto L_93a2; /* jcc 0x93a2 */
    KG_T(0x9346) t=RW(SB[3]+0x4d58UL); v=RW(SB[3]+((0x4d58UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d58] */
    KG_T(0x934a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x934e) if (ZF) goto L_9356; /* jcc 0x9356 */
    KG_T(0x9350) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9354) if (!ZF) goto L_9359; /* jcc 0x9359 */
 L_9356:
    KG_T(0x9356) goto L_940c; /* jmp 0x940c */
 L_9359:
    KG_T(0x9359) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x935c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x935f) if ((CF||ZF)) goto L_9364; /* jcc 0x9364 */
    KG_T(0x9361) goto L_945c; /* jmp 0x945c */
 L_9364:
    KG_T(0x9364) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9367) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x936a) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x936e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9371) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9374) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9378) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d58UL))&0xffffUL); /* mov ax, wds:[0x4d58] */
    KG_T(0x937b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d5aUL))&0xffffUL); /* mov dx, wds:[0x4d5a] */
    KG_T(0x937f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9380) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9382) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x9384) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0x9387) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9388) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x9389) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x938a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x938b) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0x938f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0x9392) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0x9396) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x9399) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x939c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x939f) goto L_931c; /* jmp 0x931c */
 L_93a2:
    KG_T(0x93a2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x93a4) ; /* nop  */
    KG_T(0x93a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93a6) PUSH16(0x93a9UL); { IP=0xb058; return 1; } /* call 0xb058 */
  case 0x93a9:
    KG_T(0x93a9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x93ac) t=(R[0]&0xffUL); v=0x71UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x71 */
    KG_T(0x93ae) if (ZF) goto L_93b8; /* jcc 0x93b8 */
    KG_T(0x93b0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x93b3) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x93b6) if ((CF||ZF)) goto L_93bb; /* jcc 0x93bb */
 L_93b8:
    KG_T(0x93b8) goto L_945c; /* jmp 0x945c */
 L_93bb:
    KG_T(0x93bb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x93bf) if (CF) goto L_93c9; /* jcc 0x93c9 */
    KG_T(0x93c1) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x93c4) if (CF) goto L_93c9; /* jcc 0x93c9 */
    KG_T(0x93c6) goto L_945c; /* jmp 0x945c */
 L_93c9:
    KG_T(0x93c9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x93cd) if (CF) goto L_93e0; /* jcc 0x93e0 */
    KG_T(0x93cf) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x93d2) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x93d5) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x93d9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x93dc) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0x93de) goto L_93e3; /* jmp 0x93e3 */
 L_93e0:
    KG_T(0x93e0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_93e3:
    KG_T(0x93e3) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x93e6) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x93e9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x93ec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x51 */
    KG_T(0x93f0) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93f2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x93f6) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93f8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x59UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x59 */
    KG_T(0x93fc) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93fe) goto L_931c; /* jmp 0x931c */
 L_9401:
    KG_T(0x9401) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9403) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9406) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x9409) goto L_931c; /* jmp 0x931c */
 L_940c:
    KG_T(0x940c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x940f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9412) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0x9415) if (!ZF) goto L_9425; /* jcc 0x9425 */
    KG_T(0x9417) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0x941a) if (!ZF) goto L_9425; /* jcc 0x9425 */
    KG_T(0x941c) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x941e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9420) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9421) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_9425:
    KG_T(0x9425) WB(SB[3]+0x61f0UL,0x0UL); /* mov bds:[0x61f0], 0x0 */
    KG_T(0x942a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x942d) ; /* nop  */
    KG_T(0x942e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x942f) PUSH16(0x9432UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9432:
    KG_T(0x9432) t=RB(SB[3]+0x3a64UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a64], 0x1 */
    KG_T(0x9437) if (ZF) goto L_9496; /* jcc 0x9496 */
    KG_T(0x9439) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x943d) if (!ZF) goto L_9445; /* jcc 0x9445 */
    KG_T(0x943f) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x59UL); /* mov bss:[bp+0xfff8], 0x59 */
    KG_T(0x9443) goto L_944f; /* jmp 0x944f */
 L_9445:
    KG_T(0x9445) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9449) if (ZF) goto L_944f; /* jcc 0x944f */
    KG_T(0x944b) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x57UL); /* mov bss:[bp+0xfff8], 0x57 */
 L_944f:
    KG_T(0x944f) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x9453) if (ZF) goto L_9496; /* jcc 0x9496 */
    KG_T(0x9455) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9458) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x945a) if ((CF||ZF)) goto L_948a; /* jcc 0x948a */
 L_945c:
    KG_T(0x945c) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0x945f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9460) ; /* nop  */
    KG_T(0x9461) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9462) PUSH16(0x9465UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x9465:
    KG_T(0x9465) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_9466:
    KG_T(0x9466) ; /* nop  */
    KG_T(0x9467) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9468) PUSH16(0x946bUL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x946b:
    KG_T(0x946b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x946d) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9470) if (ZF) goto L_947a; /* jcc 0x947a */
    KG_T(0x9472) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x9475) if (ZF) goto L_947a; /* jcc 0x947a */
    KG_T(0x9477) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9478) if (!ZF) goto L_9466; /* jcc 0x9466 */
 L_947a:
    KG_T(0x947a) WB(SB[3]+0x61f0UL,0x0UL); /* mov bds:[0x61f0], 0x0 */
    KG_T(0x947f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9482) ; /* nop  */
    KG_T(0x9483) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9484) PUSH16(0x9487UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9487:
    KG_T(0x9487) goto L_92e3; /* jmp 0x92e3 */
 L_948a:
    KG_T(0x948a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x948d) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9490) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9492) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9493) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_9496:
    KG_T(0x9496) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9499) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0x949e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x94a2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x94a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x94a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x94a7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x94aa) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x94ab) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x94ac) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x94ad) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x94ae) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x94b1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x94b3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x94b6) ; /* nop  */
    KG_T(0x94b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94b8) PUSH16(0x94bbUL); { IP=0xbd62; return 1; } /* call 0xbd62 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x94bb:
    KG_T(0x94bb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x94bd:
    KG_T(0x94bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x94be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x94bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x94c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x94c2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x94c4:
    KG_T(0x94c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x94c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x94c7) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x94ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x94cb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x94cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d58UL))&0xffffUL); /* mov ax, wds:[0x4d58] */
    KG_T(0x94cf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d5aUL))&0xffffUL); /* mov dx, wds:[0x4d5a] */
    KG_T(0x94d3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x94d6) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x94d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d64UL))&0xffffUL); /* mov ax, wds:[0x4d64] */
    KG_T(0x94dc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d66UL))&0xffffUL); /* mov dx, wds:[0x4d66] */
    KG_T(0x94e0) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x94e3) WW(SB[3]+0x4d58UL,(R[0]&0xffffUL)); /* mov wds:[0x4d58], ax */
    KG_T(0x94e6) WW(SB[3]+0x4d5aUL,(R[2]&0xffffUL)); /* mov wds:[0x4d5a], dx */
    KG_T(0x94ea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3838UL))&0xffffUL); /* mov ax, wds:[0x3838] */
    KG_T(0x94ed) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x383aUL))&0xffffUL); /* mov dx, wds:[0x383a] */
    KG_T(0x94f1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x94f3) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x94f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x383cUL))&0xffffUL); /* mov ax, wds:[0x383c] */
    KG_T(0x94f9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x94fb) ; /* nop  */
    KG_T(0x94fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94fd) PUSH16(0x9500UL); { IP=0x7a4c; return 1; } /* call 0x7a4c */
  case 0x9500:
    KG_T(0x9500) WB(SB[3]+0x61f0UL,0x1UL); /* mov bds:[0x61f0], 0x1 */
    KG_T(0x9505) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0x9507) if (CF) goto L_9567; /* jcc 0x9567 */
    KG_T(0x9509) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_950c:
    KG_T(0x950c) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0x950f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x70 */
    KG_T(0x9513) if (!ZF) goto L_9524; /* jcc 0x9524 */
    KG_T(0x9515) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9518) ; /* nop  */
    KG_T(0x9519) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x951a) PUSH16(0x951dUL); { IP=0xac7e; return 1; } /* call 0xac7e */
  case 0x951d:
    KG_T(0x951d) t=RW(SB[3]+0x4d58UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4d58UL,u); /* sub wds:[0x4d58], 0x5 */
    KG_T(0x9522) goto L_955f; /* jmp 0x955f */
 L_9524:
    KG_T(0x9524) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0x9528) if (!ZF) goto L_9557; /* jcc 0x9557 */
    KG_T(0x952a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d58UL))&0xffffUL); /* mov ax, wds:[0x4d58] */
    KG_T(0x952d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d5aUL))&0xffffUL); /* mov dx, wds:[0x4d5a] */
    KG_T(0x9531) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9533) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9536) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9539) WW(SB[3]+0x4d58UL,(R[0]&0xffffUL)); /* mov wds:[0x4d58], ax */
    KG_T(0x953c) WW(SB[3]+0x4d5aUL,(unsigned long)SR[0]); /* mov wds:[0x4d5a], es */
    KG_T(0x9540) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x9543) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9546) ; /* nop  */
    KG_T(0x9547) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9548) PUSH16(0x954bUL); { IP=0xac7e; return 1; } /* call 0xac7e */
  case 0x954b:
    KG_T(0x954b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x954e) WW(SB[3]+0x4d58UL,(R[7]&0xffffUL)); /* mov wds:[0x4d58], di */
    KG_T(0x9552) WW(SB[3]+0x4d5aUL,(R[0]&0xffffUL)); /* mov wds:[0x4d5a], ax */
    KG_T(0x9555) goto L_955f; /* jmp 0x955f */
 L_9557:
    KG_T(0x9557) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x955a) ; /* nop  */
    KG_T(0x955b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x955c) PUSH16(0x955fUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x955f: L_955f:
    KG_T(0x955f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9560) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9562) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x9565) if ((CF||ZF)) goto L_950c; /* jcc 0x950c */
 L_9567:
    KG_T(0x9567) ; /* nop  */
    KG_T(0x9568) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9569) PUSH16(0x956cUL); { IP=0x7a54; return 1; } /* call 0x7a54 */
  case 0x956c:
    KG_T(0x956c) WB(SB[3]+0x61f0UL,0x0UL); /* mov bds:[0x61f0], 0x0 */
    KG_T(0x9571) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x9574) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0x9577) WW(SB[3]+0x4d58UL,(R[0]&0xffffUL)); /* mov wds:[0x4d58], ax */
    KG_T(0x957a) WW(SB[3]+0x4d5aUL,(R[2]&0xffffUL)); /* mov wds:[0x4d5a], dx */
    KG_T(0x957e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x957f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9580) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9582) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9583) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9584:
    KG_T(0x9584) t=(R[0]&0xffUL); v=0x51UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x51 */
    KG_T(0x9586) if (CF) goto L_9590; /* jcc 0x9590 */
    KG_T(0x9588) t=(R[0]&0xffUL); v=0x66UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x66 */
    KG_T(0x958a) if ((!CF&&!ZF)) goto L_9590; /* jcc 0x9590 */
    KG_T(0x958c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x958e) goto L_9592; /* jmp 0x9592 */
 L_9590:
    KG_T(0x9590) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9592:
    KG_T(0x9592) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9594:
    KG_T(0x9594) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9595) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9597) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x959a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x959b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x959d) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x95a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x95a4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x95a7) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x95a9) ; /* nop  */
    KG_T(0x95aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95ab) PUSH16(0x95aeUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x95ae:
    KG_T(0x95ae) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x95b1) ; /* nop  */
    KG_T(0x95b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95b3) PUSH16(0x95b6UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x95b6:
    KG_T(0x95b6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x95ba) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95bc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x95c0) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95c2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x95c6) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95c8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x95cc) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95ce) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x95d2) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95d4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x95d8) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95da) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x95de) if (ZF) goto L_95e7; /* jcc 0x95e7 */
    KG_T(0x95e0) WB(SB[3]+0x571fUL,0x0UL); /* mov bds:[0x571f], 0x0 */
    KG_T(0x95e5) goto L_95ec; /* jmp 0x95ec */
 L_95e7:
    KG_T(0x95e7) WB(SB[3]+0x571fUL,0x1UL); /* mov bds:[0x571f], 0x1 */
 L_95ec:
    KG_T(0x95ec) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x95f0) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x95f2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x95f6) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x95f8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x95fc) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x95fe) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x9602) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9604) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9608) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x960a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x960e) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9610) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9614) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9616) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x961a) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x961c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x9620) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9622) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9626) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9628) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0x962c) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x962e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x9632) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9634) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0x9638) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x963a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x963e) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9640) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0x9644) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9646) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x964a) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x964c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0x9650) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9652) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x9656) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9658) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x965c) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x965e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9662) if (ZF) goto L_966b; /* jcc 0x966b */
    KG_T(0x9664) WB(SB[3]+0x4a6cUL,0x1UL); /* mov bds:[0x4a6c], 0x1 */
    KG_T(0x9669) goto L_9670; /* jmp 0x9670 */
 L_966b:
    KG_T(0x966b) WB(SB[3]+0x4a6cUL,0x0UL); /* mov bds:[0x4a6c], 0x0 */
 L_9670:
    KG_T(0x9670) t=RB(SB[3]+0x659cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659c], 0x1 */
    KG_T(0x9675) if (ZF) goto L_967a; /* jcc 0x967a */
    KG_T(0x9677) { IP=0x970f; return 1; } /* jmp 0x970f */
 L_967a:
    KG_T(0x967a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x967e) if (ZF) goto L_9698; /* jcc 0x9698 */
    KG_T(0x9680) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x9684) if (ZF) goto L_9698; /* jcc 0x9698 */
    KG_T(0x9686) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x968a) if (ZF) goto L_9698; /* jcc 0x9698 */
    KG_T(0x968c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x9690) if (ZF) goto L_9698; /* jcc 0x9698 */
    KG_T(0x9692) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x9696) if (!ZF) { IP=0x970f; return 1; } /* jcc 0x970f */
 L_9698:
    KG_T(0x9698) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x969b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x969d) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x96a0) if (ZF) { IP=0x96fa; return 1; } /* jcc 0x96fa */
    KG_T(0x96a2) if ((CF||ZF)) goto L_96a7; /* jcc 0x96a7 */
    KG_T(0x96a4) { IP=0x9776; return 1; } /* jmp 0x9776 */
 L_96a7:
    KG_T(0x96a7) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x96a9) if (ZF) goto L_96ba; /* jcc 0x96ba */
    KG_T(0x96ab) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0x96ad) if (ZF) goto L_96ca; /* jcc 0x96ca */
    KG_T(0x96af) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x96b1) if (ZF) { IP=0x96da; return 1; } /* jcc 0x96da */
    KG_T(0x96b3) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x96b5) if (ZF) { IP=0x96ea; return 1; } /* jcc 0x96ea */
    KG_T(0x96b7) { IP=0x9776; return 1; } /* jmp 0x9776 */
 L_96ba:
    KG_T(0x96ba) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x96be) t=RW(SB[0]+0x2576UL); PUSH16(t); /* push wes:[0x2576] */
    KG_T(0x96c3) t=RW(SB[0]+0x2574UL); PUSH16(t); /* push wes:[0x2574] */
    KG_T(0x96c8) { IP=0x9708; return 1; } /* jmp 0x9708 */
 L_96ca:
    KG_T(0x96ca) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x96ce) t=RW(SB[0]+0x2566UL); PUSH16(t); /* push wes:[0x2566] */
    KG_T(0x96d3) t=RW(SB[0]+0x2564UL); PUSH16(t); /* push wes:[0x2564] */
    KG_T(0x96d8) { IP=0x9708; return 1; } /* jmp 0x9708 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x96da:
    KG_T(0x96da) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x96de) t=RW(SB[0]+0x256aUL); PUSH16(t); /* push wes:[0x256a] */
    KG_T(0x96e3) t=RW(SB[0]+0x2568UL); PUSH16(t); /* push wes:[0x2568] */
    KG_T(0x96e8) goto L_9708; /* jmp 0x9708 */
  case 0x96ea:
    KG_T(0x96ea) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x96ee) t=RW(SB[0]+0x2572UL); PUSH16(t); /* push wes:[0x2572] */
    KG_T(0x96f3) t=RW(SB[0]+0x2570UL); PUSH16(t); /* push wes:[0x2570] */
    KG_T(0x96f8) goto L_9708; /* jmp 0x9708 */
  case 0x96fa:
    KG_T(0x96fa) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x96fe) t=RW(SB[0]+0x256eUL); PUSH16(t); /* push wes:[0x256e] */
    KG_T(0x9703) t=RW(SB[0]+0x256cUL); PUSH16(t); /* push wes:[0x256c] */
  case 0x9708: L_9708:
    KG_T(0x9708) ; /* nop  */
    KG_T(0x9709) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x970a) PUSH16(0x970dUL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x970d:
    KG_T(0x970d) goto L_9776; /* jmp 0x9776 */
  case 0x970f:
    KG_T(0x970f) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x9714) if (ZF) goto L_976e; /* jcc 0x976e */
    KG_T(0x9716) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x971a) if (!ZF) goto L_9734; /* jcc 0x9734 */
    KG_T(0x971c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x59d7UL))&0xffUL); /* mov bl, bds:[0x59d7] */
    KG_T(0x9720) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9722) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x9727) if (ZF) goto L_9734; /* jcc 0x9734 */
    KG_T(0x9729) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x972b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x972d) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x9732) if (!ZF) goto L_9752; /* jcc 0x9752 */
 L_9734:
    KG_T(0x9734) t=RB(SB[3]+0x4a6cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a6c], 0x0 */
    KG_T(0x9739) if (!ZF) goto L_974c; /* jcc 0x974c */
    KG_T(0x973b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x973f) if (ZF) goto L_974c; /* jcc 0x974c */
    KG_T(0x9741) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x9745) if (ZF) goto L_974c; /* jcc 0x974c */
    KG_T(0x9747) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x974a) goto L_9754; /* jmp 0x9754 */
 L_974c:
    KG_T(0x974c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9750) if (!ZF) goto L_975b; /* jcc 0x975b */
 L_9752:
    KG_T(0x9752) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_9754:
    KG_T(0x9754) ; /* nop  */
    KG_T(0x9755) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9756) PUSH16(0x9759UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9759:
    KG_T(0x9759) goto L_9776; /* jmp 0x9776 */
 L_975b:
    KG_T(0x975b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0x975f) if (ZF) goto L_9776; /* jcc 0x9776 */
    KG_T(0x9761) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0x9765) if (ZF) goto L_9776; /* jcc 0x9776 */
    KG_T(0x9767) t=RB(SB[3]+0x5752UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5752], 0x0 */
    KG_T(0x976c) if (!ZF) goto L_9776; /* jcc 0x9776 */
 L_976e:
    KG_T(0x976e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9771) ; /* nop  */
    KG_T(0x9772) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9773) PUSH16(0x9776UL); goto L_9780; /* call 0x9780 */
  case 0x9776: L_9776:
    KG_T(0x9776) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9778) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9779) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x977b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x977c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9780: L_9780:
    KG_T(0x9780) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9781) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9783) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9786) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9787) t=RW(SB[3]+0x4d78UL); v=RW(SB[3]+((0x4d78UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d78] */
    KG_T(0x978b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x978e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9791) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x9795) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9798) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x979a) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x979d) if (ZF) goto L_97fd; /* jcc 0x97fd */
    KG_T(0x979f) if ((!CF&&!ZF)) goto L_97d5; /* jcc 0x97d5 */
    KG_T(0x97a1) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x97a3) if (ZF) goto L_97df; /* jcc 0x97df */
    KG_T(0x97a5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x97a7) if (ZF) goto L_97fd; /* jcc 0x97fd */
    KG_T(0x97a9) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x97ab) if (ZF) goto L_9814; /* jcc 0x9814 */
    KG_T(0x97ad) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x97af) if (SF!=OF) goto L_97d5; /* jcc 0x97d5 */
    KG_T(0x97b1) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x97b3) if ((ZF||(SF!=OF))) goto L_97fd; /* jcc 0x97fd */
    KG_T(0x97b5) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x97b7) if (ZF) goto L_981d; /* jcc 0x981d */
    KG_T(0x97b9) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0x97bb) if (SF!=OF) goto L_97d5; /* jcc 0x97d5 */
    KG_T(0x97bd) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x97bf) if ((ZF||(SF!=OF))) goto L_981d; /* jcc 0x981d */
    KG_T(0x97c1) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x97c3) if (ZF) goto L_97df; /* jcc 0x97df */
    KG_T(0x97c5) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0x97c7) if (ZF) goto L_97fd; /* jcc 0x97fd */
    KG_T(0x97c9) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x97cb) if (ZF) goto L_97fd; /* jcc 0x97fd */
    KG_T(0x97cd) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x97cf) if (ZF) goto L_9814; /* jcc 0x9814 */
    KG_T(0x97d1) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0x97d3) if (ZF) goto L_97fd; /* jcc 0x97fd */
 L_97d5:
    KG_T(0x97d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x97d8) ; /* nop  */
    KG_T(0x97d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97da) PUSH16(0x97ddUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x97dd:
    KG_T(0x97dd) goto L_9834; /* jmp 0x9834 */
 L_97df:
    KG_T(0x97df) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x97e2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x97e3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x97e4) ; /* nop  */
    KG_T(0x97e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97e6) PUSH16(0x97e9UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x97e9:
    KG_T(0x97e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x97ec) ; /* nop  */
    KG_T(0x97ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97ee) PUSH16(0x97f1UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x97f1:
    KG_T(0x97f1) R[0]=(R[0]&0xffff0000UL)|((0x25d4UL)&0xffffUL); /* mov ax, 0x25d4 */
 L_97f4:
    KG_T(0x97f4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x97f5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x97f6) ; /* nop  */
    KG_T(0x97f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97f8) PUSH16(0x97fbUL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x97fb:
    KG_T(0x97fb) goto L_9834; /* jmp 0x9834 */
 L_97fd:
    KG_T(0x97fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x9800) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9801) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9802) ; /* nop  */
    KG_T(0x9803) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9804) PUSH16(0x9807UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x9807:
    KG_T(0x9807) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x980a) ; /* nop  */
    KG_T(0x980b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x980c) PUSH16(0x980fUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x980f:
    KG_T(0x980f) R[0]=(R[0]&0xffff0000UL)|((0x25d6UL)&0xffffUL); /* mov ax, 0x25d6 */
    KG_T(0x9812) goto L_97f4; /* jmp 0x97f4 */
 L_9814:
    KG_T(0x9814) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x9819) if (!ZF) goto L_9834; /* jcc 0x9834 */
    KG_T(0x981b) goto L_97d5; /* jmp 0x97d5 */
 L_981d:
    KG_T(0x981d) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x981f) ; /* nop  */
    KG_T(0x9820) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9821) PUSH16(0x9824UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9824:
    KG_T(0x9824) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9827) ; /* nop  */
    KG_T(0x9828) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9829) PUSH16(0x982cUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x982c:
    KG_T(0x982c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x982f) ; /* nop  */
    KG_T(0x9830) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9831) PUSH16(0x9834UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9834: L_9834:
    KG_T(0x9834) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9836) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9837) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x983a:
    KG_T(0x983a) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x983c) ; /* nop  */
    KG_T(0x983d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x983e) PUSH16(0x9841UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9841:
    KG_T(0x9841) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x9846) if (!ZF) goto L_985f; /* jcc 0x985f */
    KG_T(0x9848) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x984a) ; /* nop  */
    KG_T(0x984b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x984c) PUSH16(0x984fUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x984f:
    KG_T(0x984f) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9851) ; /* nop  */
    KG_T(0x9852) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9853) PUSH16(0x9856UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x9856:
    KG_T(0x9856) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9858) ; /* nop  */
    KG_T(0x9859) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x985a) PUSH16(0x985dUL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x985d:
    KG_T(0x985d) goto L_9869; /* jmp 0x9869 */
 L_985f:
    KG_T(0x985f) R[0]=(R[0]&0xffff0000UL)|((0x25d8UL)&0xffffUL); /* mov ax, 0x25d8 */
    KG_T(0x9862) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9863) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9864) ; /* nop  */
    KG_T(0x9865) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9866) PUSH16(0x9869UL); { IP=0x793a; return 1; } /* call 0x793a */
  case 0x9869: L_9869:
    KG_T(0x9869) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x986a:
    KG_T(0x986a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x986b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x986d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9870) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9871) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9872) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9873) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9875) WB(SB[3]+0x4a6cUL,0x0UL); /* mov bds:[0x4a6c], 0x0 */
    KG_T(0x987a) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x987c) ; /* nop  */
    KG_T(0x987d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x987e) PUSH16(0x9881UL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x9881:
    KG_T(0x9881) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9884) ; /* nop  */
    KG_T(0x9885) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9886) PUSH16(0x9889UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x9889:
    KG_T(0x9889) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x988e) if (!ZF) { IP=0x98a1; return 1; } /* jcc 0x98a1 */
    KG_T(0x9890) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x9892) ; /* nop  */
    KG_T(0x9893) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9894) PUSH16(0x9897UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9897:
    KG_T(0x9897) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x9899) ; /* nop  */
    KG_T(0x989a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x989b) PUSH16(0x989eUL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x989e:
    KG_T(0x989e) goto L_996a; /* jmp 0x996a */
  case 0x98a1:
    KG_T(0x98a1) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0x98a4) if (ZF) goto L_98bc; /* jcc 0x98bc */
    KG_T(0x98a6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x98a9) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0x98ac) if (!ZF) goto L_98c1; /* jcc 0x98c1 */
 L_98ae:
    KG_T(0x98ae) ; /* nop  */
    KG_T(0x98af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98b0) PUSH16(0x98b3UL); { IP=0x9bf2; return 1; } /* call 0x9bf2 */
  case 0x98b3:
    KG_T(0x98b3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x98b5) if (ZF) goto L_98c1; /* jcc 0x98c1 */
    KG_T(0x98b7) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x98b9) goto L_996c; /* jmp 0x996c */
 L_98bc:
    KG_T(0x98bc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x98bf) goto L_98ae; /* jmp 0x98ae */
 L_98c1:
    KG_T(0x98c1) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_98c3:
    KG_T(0x98c3) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x98c4) ; /* nop  */
    KG_T(0x98c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98c6) PUSH16(0x98c9UL); { IP=0x700a; return 1; } /* call 0x700a */
  case 0x98c9:
    KG_T(0x98c9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98cb) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0x98ce) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98d0) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0x98d4) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98d6) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0x98d9) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98db) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0x98de) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98e0) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0x98e3) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98e5) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0x98e8) if (ZF) goto L_98c3; /* jcc 0x98c3 */
    KG_T(0x98ea) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x98ed) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x98ef) ; /* nop  */
    KG_T(0x98f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98f1) PUSH16(0x98f4UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x98f4:
    KG_T(0x98f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x98f7) ; /* nop  */
    KG_T(0x98f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98f9) PUSH16(0x98fcUL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x98fc:
    KG_T(0x98fc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x98fe) if (!ZF) goto L_996a; /* jcc 0x996a */
    KG_T(0x9900) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0x9904) if (ZF) goto L_990c; /* jcc 0x990c */
    KG_T(0x9906) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0x990a) if (!ZF) goto L_990e; /* jcc 0x990e */
 L_990c:
    KG_T(0x990c) goto L_996a; /* jmp 0x996a */
 L_990e:
    KG_T(0x990e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x9911) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0x9914) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9916) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0x9919) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x991b) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0x991e) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9920) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0x9923) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9925) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0x9928) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x992a) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0x992d) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x992f) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0x9932) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9934) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0x9937) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9939) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0x993c) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x993e) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0x9941) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9943) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0x9946) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9948) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0x994b) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x994d) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0x9950) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9952) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0x9955) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9957) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0x995a) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x995c) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0x995f) if (!ZF) goto L_9971; /* jcc 0x9971 */
 L_9961:
    KG_T(0x9961) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x9963) ; /* nop  */
    KG_T(0x9964) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9965) PUSH16(0x9968UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x9968:
    KG_T(0x9968) goto L_9971; /* jmp 0x9971 */
 L_996a:
    KG_T(0x996a) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
 L_996c:
    KG_T(0x996c) ; /* nop  */
    KG_T(0x996d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x996e) PUSH16(0x9971UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9971: L_9971:
    KG_T(0x9971) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9973) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9974) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9975) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9977) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9978) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x997a:
    KG_T(0x997a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x997b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x997d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9980) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9981) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9982) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9983) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9985) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4a74UL))&0xffffUL); /* mov si, wds:[0x4a74] */
    KG_T(0x9989) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4d78UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x4d78] */
    KG_T(0x998d) t=RB(SB[3]+0x4d7cUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4d7c], 0x4 */
    KG_T(0x9992) if (ZF) goto L_999b; /* jcc 0x999b */
    KG_T(0x9994) t=RB(SB[3]+0x4d7cUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x5 */
    KG_T(0x9999) if (!ZF) goto L_99a4; /* jcc 0x99a4 */
 L_999b:
    KG_T(0x999b) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x999e) if (!ZF) goto L_99a4; /* jcc 0x99a4 */
    KG_T(0x99a0) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0x99a2) goto L_99a6; /* jmp 0x99a6 */
 L_99a4:
    KG_T(0x99a4) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_99a6:
    KG_T(0x99a6) ; /* nop  */
    KG_T(0x99a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99a8) PUSH16(0x99abUL); { IP=0xa68c; return 1; } /* call 0xa68c */
  case 0x99ab:
    KG_T(0x99ab) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x99ae) ; /* nop  */
    KG_T(0x99af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99b0) PUSH16(0x99b3UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x99b3:
    KG_T(0x99b3) t=RB(SB[3]+0x659cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659c], 0x1 */
    KG_T(0x99b8) if (!ZF) goto L_99c2; /* jcc 0x99c2 */
    KG_T(0x99ba) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x99bd) if (!ZF) goto L_99c2; /* jcc 0x99c2 */
    KG_T(0x99bf) goto L_9a65; /* jmp 0x9a65 */
 L_99c2:
    KG_T(0x99c2) u=(RB(SB[3]+((R[7]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x2707], 0x4 */
    KG_T(0x99c7) if (!ZF) goto L_99ce; /* jcc 0x99ce */
    KG_T(0x99c9) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0x99cc) if (!ZF) goto L_99e2; /* jcc 0x99e2 */
 L_99ce:
    KG_T(0x99ce) t=RB(SB[3]+0x4d54UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d54], 0x2 */
    KG_T(0x99d3) if (!ZF) goto L_99d8; /* jcc 0x99d8 */
    KG_T(0x99d5) goto L_9a65; /* jmp 0x9a65 */
 L_99d8:
    KG_T(0x99d8) t=RB(SB[3]+0x4d54UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d54], 0x0 */
    KG_T(0x99dd) if (!ZF) goto L_99e2; /* jcc 0x99e2 */
    KG_T(0x99df) goto L_9a65; /* jmp 0x9a65 */
 L_99e2:
    KG_T(0x99e2) t=RB(SB[3]+0x5752UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5752], 0x1 */
    KG_T(0x99e7) if (!ZF) goto L_99fe; /* jcc 0x99fe */
    KG_T(0x99e9) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x99eb) if ((!ZF&&(SF==OF))) goto L_99f0; /* jcc 0x99f0 */
    KG_T(0x99ed) goto L_9a78; /* jmp 0x9a78 */
 L_99f0:
    KG_T(0x99f0) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x99f2) ; /* nop  */
    KG_T(0x99f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f4) PUSH16(0x99f7UL); { IP=0xa3bc; return 1; } /* call 0xa3bc */
  case 0x99f7:
    KG_T(0x99f7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x99f8) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x99fa) if ((!ZF&&(SF==OF))) goto L_99f0; /* jcc 0x99f0 */
    KG_T(0x99fc) goto L_9a78; /* jmp 0x9a78 */
 L_99fe:
    KG_T(0x99fe) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x9a01) if ((!ZF&&(SF==OF))) goto L_9a5c; /* jcc 0x9a5c */
    KG_T(0x9a03) t=RB(SB[3]+0x4d7cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d7c], 0x2 */
    KG_T(0x9a08) if (!ZF) goto L_9a15; /* jcc 0x9a15 */
    KG_T(0x9a0a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9a0c) ; /* nop  */
    KG_T(0x9a0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a0e) PUSH16(0x9a11UL); { IP=0x7924; return 1; } /* call 0x7924 */
  case 0x9a11:
    KG_T(0x9a11) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9a13) if (!ZF) goto L_9a5c; /* jcc 0x9a5c */
 L_9a15:
    KG_T(0x9a15) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x59d7UL))&0xffUL); /* mov bl, bds:[0x59d7] */
    KG_T(0x9a19) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9a1b) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x9a20) if (ZF) goto L_9a3d; /* jcc 0x9a3d */
    KG_T(0x9a22) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9a24) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9a26) u=(RB(SB[3]+((R[3]+0x2707UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2707], 0x4 */
    KG_T(0x9a2b) if (ZF) goto L_9a3d; /* jcc 0x9a3d */
    KG_T(0x9a2d) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x9a31) t=RW(SB[0]+0x25aeUL); PUSH16(t); /* push wes:[0x25ae] */
    KG_T(0x9a36) t=RW(SB[0]+0x25acUL); PUSH16(t); /* push wes:[0x25ac] */
    KG_T(0x9a3b) goto L_9a73; /* jmp 0x9a73 */
 L_9a3d:
    KG_T(0x9a3d) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0x9a41) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0x9a45) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9a47) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9a4a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9a4d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x9a50) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x9a53) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9a54) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9a55) ; /* nop  */
    KG_T(0x9a56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a57) PUSH16(0x9a5aUL); { IP=0xafa8; return 1; } /* call 0xafa8 */
  case 0x9a5a:
    KG_T(0x9a5a) goto L_9a78; /* jmp 0x9a78 */
 L_9a5c:
    KG_T(0x9a5c) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x9a5e) ; /* nop  */
    KG_T(0x9a5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a60) PUSH16(0x9a63UL); { IP=0x79f6; return 1; } /* call 0x79f6 */
  case 0x9a63:
    KG_T(0x9a63) goto L_9a78; /* jmp 0x9a78 */
 L_9a65:
    KG_T(0x9a65) LSEG(0,RW(SB[3]+0x2890UL)); /* mov es, wds:[0x2890] */
    KG_T(0x9a69) t=RW(SB[0]+0x256aUL); PUSH16(t); /* push wes:[0x256a] */
    KG_T(0x9a6e) t=RW(SB[0]+0x2568UL); PUSH16(t); /* push wes:[0x2568] */
 L_9a73:
    KG_T(0x9a73) ; /* nop  */
    KG_T(0x9a74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a75) PUSH16(0x9a78UL); { IP=0x7974; return 1; } /* call 0x7974 */
  case 0x9a78: L_9a78:
    KG_T(0x9a78) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a7a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9a7b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9a7c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9a7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9a7f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

