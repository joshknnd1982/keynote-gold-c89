/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 60-71 */

int kg_c0218_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8422:
    KG_T(0x8422) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x8426) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x8428) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x842b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x842f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8431) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8436) if (ZF) goto L_8463; /* jcc 0x8463 */
    KG_T(0x8438) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x843d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8441) if (ZF) goto L_8460; /* jcc 0x8460 */
    KG_T(0x8443) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x8447) if (ZF) goto L_8460; /* jcc 0x8460 */
    KG_T(0x8449) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x844d) if (ZF) goto L_8452; /* jcc 0x8452 */
    KG_T(0x844f) { IP=0x8670; return 1; } /* jmp 0x8670 */
 L_8452:
    KG_T(0x8452) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x8457) if (CF) goto L_8484; /* jcc 0x8484 */
    KG_T(0x8459) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x845e) if ((!CF&&!ZF)) goto L_8484; /* jcc 0x8484 */
 L_8460:
    KG_T(0x8460) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8461) goto L_8468; /* jmp 0x8468 */
 L_8463:
    KG_T(0x8463) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_8468:
    KG_T(0x8468) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8469) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x846c) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x846e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8471) R[1]=(R[1]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[si+0x1] */
    KG_T(0x8474) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x8476) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x8478) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x847b) ; /* nop  */
    KG_T(0x847c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x847d) PUSH16(0x8480UL); { IP=0x0c36; return 1; } /* call 0xc36 */
  case 0x8480:
    KG_T(0x8480) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8482) if (!ZF) goto L_8487; /* jcc 0x8487 */
 L_8484:
    KG_T(0x8484) { IP=0x8670; return 1; } /* jmp 0x8670 */
 L_8487:
    KG_T(0x8487) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8489) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
    KG_T(0x848c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x848f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x8492) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x8495) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_8498:
    KG_T(0x8498) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8499) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x849b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x849c) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x849f) if ((!CF&&!ZF)) goto L_84b7; /* jcc 0x84b7 */
    KG_T(0x84a1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x84a3) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x84a4) IP=(unsigned)RW(SB[1]+((R[3]+0x84a9UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x84a9] */
 L_84b7:
    KG_T(0x84b7) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x84ba) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x84bd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x84bf) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x84c4) if (!ZF) goto L_84c9; /* jcc 0x84c9 */
    KG_T(0x84c6) goto L_8556; /* jmp 0x8556 */
 L_84c9:
    KG_T(0x84c9) goto L_854a; /* jmp 0x854a */
  case 0x84cb:
    KG_T(0x84cb) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x84ce) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x84d2) if (!CF) goto L_84d7; /* jcc 0x84d7 */
    KG_T(0x84d4) { IP=0x8670; return 1; } /* jmp 0x8670 */
 L_84d7:
    KG_T(0x84d7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x84db) if ((!CF&&!ZF)) goto L_851b; /* jcc 0x851b */
    KG_T(0x84dd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x84e1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x84e3) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x84e8) if (ZF) goto L_851b; /* jcc 0x851b */
    KG_T(0x84ea) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x84eb) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x84ec) goto L_854a; /* jmp 0x854a */
  case 0x84ee:
    KG_T(0x84ee) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x84f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x84f4) ; /* nop  */
    KG_T(0x84f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84f6) PUSH16(0x84f9UL); { IP=0x0c36; return 1; } /* call 0xc36 */
  case 0x84f9: L_84f9:
    KG_T(0x84f9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x84fb) if (ZF) goto L_851b; /* jcc 0x851b */
    KG_T(0x84fd) goto L_854a; /* jmp 0x854a */
  case 0x84ff:
    KG_T(0x84ff) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8502) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8506) if (CF) goto L_851b; /* jcc 0x851b */
    KG_T(0x8508) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x850c) if ((!CF&&!ZF)) goto L_851b; /* jcc 0x851b */
    KG_T(0x850e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x8512) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8514) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8519) if (!ZF) goto L_851e; /* jcc 0x851e */
 L_851b:
    KG_T(0x851b) { IP=0x8670; return 1; } /* jmp 0x8670 */
 L_851e:
    KG_T(0x851e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x851f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8520) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x8525) goto L_854a; /* jmp 0x854a */
  case 0x8527:
    KG_T(0x8527) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x852a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x852d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x852f) ; /* nop  */
    KG_T(0x8530) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8531) PUSH16(0x8534UL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x8534:
    KG_T(0x8534) goto L_84f9; /* jmp 0x84f9 */
  case 0x8536:
    KG_T(0x8536) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8539) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x853c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x853e) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8543) if (ZF) goto L_8556; /* jcc 0x8556 */
    KG_T(0x8545) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_854a:
    KG_T(0x854a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x854b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x854d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0x8551) if ((!CF&&!ZF)) goto L_8556; /* jcc 0x8556 */
    KG_T(0x8553) goto L_8498; /* jmp 0x8498 */
  case 0x8556: L_8556:
    KG_T(0x8556) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8558) ; /* nop  */
    KG_T(0x8559) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x855a) PUSH16(0x855dUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x855d:
    KG_T(0x855d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x8561) if (ZF) goto L_8572; /* jcc 0x8572 */
    KG_T(0x8563) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x8567) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x856b) ; /* nop  */
    KG_T(0x856c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x856d) PUSH16(0x8570UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x8570:
    KG_T(0x8570) goto L_857e; /* jmp 0x857e */
 L_8572:
    KG_T(0x8572) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x8576) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8579) ; /* nop  */
    KG_T(0x857a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x857b) PUSH16(0x857eUL); { IP=0x8e86; return 1; } /* call 0x8e86 */
  case 0x857e: L_857e:
    KG_T(0x857e) R[0]=(R[0]&0xffff0000UL)|((0x1aeaUL)&0xffffUL); /* mov ax, 0x1aea */
    KG_T(0x8581) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8582) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8583) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8585) ; /* nop  */
    KG_T(0x8586) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8587) PUSH16(0x858aUL); { IP=0xaf44; return 1; } /* call 0xaf44 */
  case 0x858a:
    KG_T(0x858a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x858c) if (ZF) goto L_85ad; /* jcc 0x85ad */
    KG_T(0x858e) R[0]=(R[0]&0xffff0000UL)|((0x1aeeUL)&0xffffUL); /* mov ax, 0x1aee */
    KG_T(0x8591) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8592) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8593) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8595) ; /* nop  */
    KG_T(0x8596) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8597) PUSH16(0x859aUL); { IP=0xaf44; return 1; } /* call 0xaf44 */
  case 0x859a:
    KG_T(0x859a) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x859e) t=RW(SB[0]+0x2702UL); PUSH16(t); /* push wes:[0x2702] */
    KG_T(0x85a3) t=RW(SB[0]+0x2700UL); PUSH16(t); /* push wes:[0x2700] */
    KG_T(0x85a8) ; /* nop  */
    KG_T(0x85a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85aa) PUSH16(0x85adUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x85ad: L_85ad:
    KG_T(0x85ad) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x85b0) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x85b3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x85b7) if (!ZF) goto L_85c0; /* jcc 0x85c0 */
    KG_T(0x85b9) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x85be) if (ZF) goto L_85c7; /* jcc 0x85c7 */
 L_85c0:
    KG_T(0x85c0) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x85c1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x85c2) ; /* nop  */
    KG_T(0x85c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85c4) PUSH16(0x85c7UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x85c7: L_85c7:
    KG_T(0x85c7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x85cb) if (!ZF) goto L_85d0; /* jcc 0x85d0 */
    KG_T(0x85cd) { IP=0x866c; return 1; } /* jmp 0x866c */
 L_85d0:
    KG_T(0x85d0) WB(SB[3]+0x661eUL,0x0UL); /* mov bds:[0x661e], 0x0 */
    KG_T(0x85d5) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x85d9) t=RW(SB[0]+0x268eUL); PUSH16(t); /* push wes:[0x268e] */
    KG_T(0x85de) t=RW(SB[0]+0x268cUL); PUSH16(t); /* push wes:[0x268c] */
    KG_T(0x85e3) ; /* nop  */
    KG_T(0x85e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85e5) PUSH16(0x85e8UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x85e8:
    KG_T(0x85e8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x85eb) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x85ee) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x85f2) if (!ZF) goto L_862a; /* jcc 0x862a */
    KG_T(0x85f4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x85f5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x85f9) if (!ZF) goto L_8620; /* jcc 0x8620 */
    KG_T(0x85fb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x85ff) if (ZF) goto L_8610; /* jcc 0x8610 */
    KG_T(0x8601) t=RW(SB[3]+0x231aUL); PUSH16(t); /* push wds:[0x231a] */
    KG_T(0x8605) t=RW(SB[3]+0x2318UL); PUSH16(t); /* push wds:[0x2318] */
 L_8609:
    KG_T(0x8609) ; /* nop  */
    KG_T(0x860a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x860b) PUSH16(0x860eUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x860e:
    KG_T(0x860e) goto L_8631; /* jmp 0x8631 */
 L_8610:
    KG_T(0x8610) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8614) t=RW(SB[0]+0x26faUL); PUSH16(t); /* push wes:[0x26fa] */
    KG_T(0x8619) t=RW(SB[0]+0x26f8UL); PUSH16(t); /* push wes:[0x26f8] */
    KG_T(0x861e) goto L_8609; /* jmp 0x8609 */
 L_8620:
    KG_T(0x8620) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8623) ; /* nop  */
    KG_T(0x8624) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8625) PUSH16(0x8628UL); { IP=0x8e86; return 1; } /* call 0x8e86 */
  case 0x8628:
    KG_T(0x8628) goto L_8631; /* jmp 0x8631 */
 L_862a:
    KG_T(0x862a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x862b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x862c) ; /* nop  */
    KG_T(0x862d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x862e) PUSH16(0x8631UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x8631: L_8631:
    KG_T(0x8631) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8635) if (ZF) { IP=0x863c; return 1; } /* jcc 0x863c */
    KG_T(0x8637) ; /* nop  */
    KG_T(0x8638) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8639) PUSH16(0x863cUL); { IP=0x8eae; return 1; } /* call 0x8eae */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x863c:
    KG_T(0x863c) t=RB(SB[3]+0x661eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x661e], 0x0 */
    KG_T(0x8641) if (ZF) goto L_8659; /* jcc 0x8659 */
    KG_T(0x8643) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8647) if (!ZF) goto L_8659; /* jcc 0x8659 */
    KG_T(0x8649) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x864d) t=RW(SB[0]+0x26daUL); PUSH16(t); /* push wes:[0x26da] */
    KG_T(0x8652) t=RW(SB[0]+0x26d8UL); PUSH16(t); /* push wes:[0x26d8] */
    KG_T(0x8657) goto L_8667; /* jmp 0x8667 */
 L_8659:
    KG_T(0x8659) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x865d) t=RW(SB[0]+0x26feUL); PUSH16(t); /* push wes:[0x26fe] */
    KG_T(0x8662) t=RW(SB[0]+0x26fcUL); PUSH16(t); /* push wes:[0x26fc] */
 L_8667:
    KG_T(0x8667) ; /* nop  */
    KG_T(0x8668) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8669) PUSH16(0x866cUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x866c:
    KG_T(0x866c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x866e) goto L_8672; /* jmp 0x8672 */
  case 0x8670:
    KG_T(0x8670) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8672:
    KG_T(0x8672) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8673) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8674) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8676) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8677) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x867a:
    KG_T(0x867a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x867b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x867d) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x8680) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8681) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8682) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x8686) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8689) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x868b) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8690) if (ZF) goto L_86a4; /* jcc 0x86a4 */
    KG_T(0x8692) t=RB(SB[3]+0x5a49UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a49], bh */
    KG_T(0x8696) if (!ZF) goto L_86a4; /* jcc 0x86a4 */
    KG_T(0x8698) t=RB(SB[3]+0x579eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x579e], bh */
    KG_T(0x869c) if (!ZF) goto L_86a4; /* jcc 0x86a4 */
    KG_T(0x869e) t=RB(SB[3]+0x723cUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x723c], bh */
    KG_T(0x86a2) if (ZF) goto L_86a7; /* jcc 0x86a7 */
 L_86a4:
    KG_T(0x86a4) goto L_8807; /* jmp 0x8807 */
 L_86a7:
    KG_T(0x86a7) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x86aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x86ad) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x86b0) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x86b3) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x86b5) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x86b8) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x86bb) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x86bc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x86be) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x86c1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0x86c5) if ((!CF&&!ZF)) goto L_8708; /* jcc 0x8708 */
    KG_T(0x86c7) goto L_86ca; /* jmp 0x86ca */
 L_86c9:
    KG_T(0x86c9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_86ca:
    KG_T(0x86ca) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x86cb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x86ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x86d1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x86d3) ; /* nop  */
    KG_T(0x86d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86d5) PUSH16(0x86d8UL); { IP=0x8398; return 1; } /* call 0x8398 */
  case 0x86d8:
    KG_T(0x86d8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86da) if (!ZF) goto L_86c9; /* jcc 0x86c9 */
    KG_T(0x86dc) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x86df) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x86e3) if (!ZF) goto L_8708; /* jcc 0x8708 */
    KG_T(0x86e5) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x86e7) if (ZF) goto L_8708; /* jcc 0x8708 */
    KG_T(0x86e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x86ec) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x86ee) if (SF==OF) goto L_86f2; /* jcc 0x86f2 */
    KG_T(0x86f0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_86f2:
    KG_T(0x86f2) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x86f5) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x86f8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x86fa) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x86fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x8700) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8702) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x5714] */
    KG_T(0x8706) if ((CF||ZF)) goto L_86ca; /* jcc 0x86ca */
 L_8708:
    KG_T(0x8708) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x870c) if (!ZF) goto L_8711; /* jcc 0x8711 */
    KG_T(0x870e) goto L_8807; /* jmp 0x8807 */
 L_8711:
    KG_T(0x8711) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x8714) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x8718) if (CF) goto L_8725; /* jcc 0x8725 */
    KG_T(0x871a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x871d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x8720) ; /* nop  */
    KG_T(0x8721) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8722) PUSH16(0x8725UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x8725: L_8725:
    KG_T(0x8725) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8727) ; /* nop  */
    KG_T(0x8728) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8729) PUSH16(0x872cUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x872c:
    KG_T(0x872c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x872f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x8733) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8736) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8739) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x873c) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x873f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x8742) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x8746) if (!ZF) goto L_875b; /* jcc 0x875b */
    KG_T(0x8748) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x874b) if (!ZF) goto L_875b; /* jcc 0x875b */
    KG_T(0x874d) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x8750) if (ZF) goto L_876e; /* jcc 0x876e */
    KG_T(0x8752) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x8755) if (ZF) goto L_876e; /* jcc 0x876e */
    KG_T(0x8757) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x8759) if (ZF) goto L_876e; /* jcc 0x876e */
 L_875b:
    KG_T(0x875b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x875d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x875f) if (SF==OF) goto L_8763; /* jcc 0x8763 */
    KG_T(0x8761) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_8763:
    KG_T(0x8763) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8765) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x8768) if (SF!=OF) goto L_876e; /* jcc 0x876e */
    KG_T(0x876a) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_876e:
    KG_T(0x876e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_8771:
    KG_T(0x8771) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8774) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8778) if (ZF) goto L_8787; /* jcc 0x8787 */
 L_877a:
    KG_T(0x877a) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x877e) if (CF) goto L_8787; /* jcc 0x8787 */
    KG_T(0x8780) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8781) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8785) if (!ZF) goto L_877a; /* jcc 0x877a */
 L_8787:
    KG_T(0x8787) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8789) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x878c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x878f) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x8793) if (!ZF) goto L_87a2; /* jcc 0x87a2 */
    KG_T(0x8795) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x8798) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x879b) ; /* nop  */
    KG_T(0x879c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x879d) PUSH16(0x87a0UL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x87a0:
    KG_T(0x87a0) goto L_87ce; /* jmp 0x87ce */
 L_87a2:
    KG_T(0x87a2) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x87a5) if (ZF) goto L_87ac; /* jcc 0x87ac */
    KG_T(0x87a7) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x87aa) if (!ZF) goto L_87c0; /* jcc 0x87c0 */
 L_87ac:
    KG_T(0x87ac) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x87af) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x87b3) if (ZF) goto L_87c0; /* jcc 0x87c0 */
    KG_T(0x87b5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x87b6) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x87b7) ; /* nop  */
    KG_T(0x87b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87b9) PUSH16(0x87bcUL); { IP=0x88e8; return 1; } /* call 0x88e8 */
  case 0x87bc:
    KG_T(0x87bc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87be) if (!ZF) goto L_87ce; /* jcc 0x87ce */
 L_87c0:
    KG_T(0x87c0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x87c3) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x87c6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x87c9) ; /* nop  */
    KG_T(0x87ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87cb) PUSH16(0x87ceUL); { IP=0x8ef4; return 1; } /* call 0x8ef4 */
  case 0x87ce: L_87ce:
    KG_T(0x87ce) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x87d2) if ((CF||ZF)) goto L_8803; /* jcc 0x8803 */
    KG_T(0x87d4) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x87d8) if (ZF) goto L_87e3; /* jcc 0x87e3 */
    KG_T(0x87da) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x87dc) ; /* nop  */
    KG_T(0x87dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87de) PUSH16(0x87e1UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x87e1:
    KG_T(0x87e1) goto L_87f6; /* jmp 0x87f6 */
 L_87e3:
    KG_T(0x87e3) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x87e7) t=RW(SB[0]+0x26f6UL); PUSH16(t); /* push wes:[0x26f6] */
    KG_T(0x87ec) t=RW(SB[0]+0x26f4UL); PUSH16(t); /* push wes:[0x26f4] */
    KG_T(0x87f1) ; /* nop  */
    KG_T(0x87f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87f3) PUSH16(0x87f6UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x87f6: L_87f6:
    KG_T(0x87f6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x87f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x87fa) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x87fd) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x8800) goto L_8771; /* jmp 0x8771 */
 L_8803:
    KG_T(0x8803) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8805) goto L_8809; /* jmp 0x8809 */
 L_8807:
    KG_T(0x8807) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8809:
    KG_T(0x8809) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x880a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x880b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x880d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x880e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8810:
    KG_T(0x8810) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8811) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8813) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8816) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8817) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8818) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x881b) if (!ZF) goto L_8824; /* jcc 0x8824 */
    KG_T(0x881d) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0x8822) if (ZF) goto L_8827; /* jcc 0x8827 */
 L_8824:
    KG_T(0x8824) { IP=0x88df; return 1; } /* jmp 0x88df */
 L_8827:
    KG_T(0x8827) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x882a) ; /* nop  */
    KG_T(0x882b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x882c) PUSH16(0x882fUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x882f:
    KG_T(0x882f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8831) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x8834) if (SF!=OF) goto L_886a; /* jcc 0x886a */
    KG_T(0x8836) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x8839) if ((!ZF&&(SF==OF))) goto L_886a; /* jcc 0x886a */
    KG_T(0x883b) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x883e) ; /* nop  */
    KG_T(0x883f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8840) PUSH16(0x8843UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8843:
    KG_T(0x8843) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8845) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x8848) if (ZF) goto L_884f; /* jcc 0x884f */
    KG_T(0x884a) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x884d) if (!ZF) goto L_886a; /* jcc 0x886a */
 L_884f:
    KG_T(0x884f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8850) ; /* nop  */
    KG_T(0x8851) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8852) PUSH16(0x8855UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8855:
    KG_T(0x8855) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8857) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x885c) if (ZF) goto L_886a; /* jcc 0x886a */
    KG_T(0x885e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x885f) ; /* nop  */
    KG_T(0x8860) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8861) PUSH16(0x8864UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8864:
    KG_T(0x8864) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x8867) if (!ZF) goto L_886a; /* jcc 0x886a */
    KG_T(0x8869) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_886a:
    KG_T(0x886a) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x886d) if (ZF) goto L_8878; /* jcc 0x8878 */
    KG_T(0x886f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8871) ; /* nop  */
    KG_T(0x8872) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8873) PUSH16(0x8876UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x8876:
    KG_T(0x8876) goto L_88df; /* jmp 0x88df */
 L_8878:
    KG_T(0x8878) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x887b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x887f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8880) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8882) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8885) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8886) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8887) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x888a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x888c) ; /* nop  */
    KG_T(0x888d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x888e) PUSH16(0x8891UL); goto L_88e8; /* call 0x88e8 */
  case 0x8891:
    KG_T(0x8891) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8893) if (!ZF) goto L_88b4; /* jcc 0x88b4 */
 L_8895:
    KG_T(0x8895) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8898) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x889b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x889d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x889f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x88a1) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x88a5) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0x88a9) ; /* nop  */
    KG_T(0x88aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88ab) PUSH16(0x88aeUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x88ae:
    KG_T(0x88ae) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x88af) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x88b0) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x88b2) if ((!ZF&&(SF==OF))) goto L_8895; /* jcc 0x8895 */
 L_88b4:
    KG_T(0x88b4) ; /* nop  */
    KG_T(0x88b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88b6) PUSH16(0x88b9UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x88b9:
    KG_T(0x88b9) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x88bc) ; /* nop  */
    KG_T(0x88bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88be) PUSH16(0x88c1UL); { IP=0x83ce; return 1; } /* call 0x83ce */
  case 0x88c1:
    KG_T(0x88c1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88c3) if (ZF) goto L_88cc; /* jcc 0x88cc */
    KG_T(0x88c5) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x88c7) ; /* nop  */
    KG_T(0x88c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88c9) PUSH16(0x88ccUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x88cc: L_88cc:
    KG_T(0x88cc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x88cf) ; /* nop  */
    KG_T(0x88d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88d1) PUSH16(0x88d4UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x88d4:
    KG_T(0x88d4) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x88d6) ; /* nop  */
    KG_T(0x88d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88d8) PUSH16(0x88dbUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x88db:
    KG_T(0x88db) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x88dd) goto L_88e1; /* jmp 0x88e1 */
  case 0x88df: L_88df:
    KG_T(0x88df) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_88e1:
    KG_T(0x88e1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x88e2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x88e3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x88e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x88e6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88e8: L_88e8:
    KG_T(0x88e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x88e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x88eb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x88ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x88ef) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x88f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x88f3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x88f6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x88f9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x88fb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x88fe) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8900) goto L_8903; /* jmp 0x8903 */
 L_8902:
    KG_T(0x8902) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_8903:
    KG_T(0x8903) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8906) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x8907) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x890b) if (ZF) goto L_8902; /* jcc 0x8902 */
    KG_T(0x890d) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x8910) if ((ZF||(SF!=OF))) goto L_896f; /* jcc 0x896f */
    KG_T(0x8912) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x8916) if (!ZF) goto L_892a; /* jcc 0x892a */
    KG_T(0x8918) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x891b) if (!ZF) goto L_892a; /* jcc 0x892a */
    KG_T(0x891d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8920) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8923) ; /* nop  */
    KG_T(0x8924) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8925) PUSH16(0x8928UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x8928:
    KG_T(0x8928) goto L_8943; /* jmp 0x8943 */
 L_892a:
    KG_T(0x892a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x892d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8930) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8932) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8934) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8936) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x893a) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0x893e) ; /* nop  */
    KG_T(0x893f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8940) PUSH16(0x8943UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8943: L_8943:
    KG_T(0x8943) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x8946) if (!ZF) goto L_8958; /* jcc 0x8958 */
    KG_T(0x8948) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x894c) t=RW(SB[0]+0x269eUL); PUSH16(t); /* push wes:[0x269e] */
    KG_T(0x8951) t=RW(SB[0]+0x269cUL); PUSH16(t); /* push wes:[0x269c] */
    KG_T(0x8956) goto L_8966; /* jmp 0x8966 */
 L_8958:
    KG_T(0x8958) LSEG(0,RW(SB[3]+0x3532UL)); /* mov es, wds:[0x3532] */
    KG_T(0x895c) t=RW(SB[0]+0x2464UL); PUSH16(t); /* push wes:[0x2464] */
    KG_T(0x8961) t=RW(SB[0]+0x2462UL); PUSH16(t); /* push wes:[0x2462] */
 L_8966:
    KG_T(0x8966) ; /* nop  */
    KG_T(0x8967) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8968) PUSH16(0x896bUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x896b:
    KG_T(0x896b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x896d) goto L_8971; /* jmp 0x8971 */
 L_896f:
    KG_T(0x896f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8971:
    KG_T(0x8971) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8972) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8974) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8975) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8a44:
    KG_T(0x8a44) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8a45) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8a47) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8a4a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8a4b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8a4c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8a4e) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0x8a53) if (!ZF) goto L_8aae; /* jcc 0x8aae */
    KG_T(0x8a55) t=(R[7]&0xffffUL); v=0x17UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x17 */
    KG_T(0x8a58) if ((!ZF&&(SF==OF))) goto L_8aae; /* jcc 0x8aae */
    KG_T(0x8a5a) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8a5c) WB(SB[3]+0x63d3UL,(R[0]&0xffUL)); /* mov bds:[0x63d3], al */
    KG_T(0x8a5f) WB(SB[3]+0x63d2UL,(R[0]&0xffUL)); /* mov bds:[0x63d2], al */
    KG_T(0x8a62) R[0]=(R[0]&0xffff0000UL)|((0x63d4UL)&0xffffUL); /* mov ax, 0x63d4 */
    KG_T(0x8a65) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8a67) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x8a6a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8a6d) goto L_8a81; /* jmp 0x8a81 */
 L_8a6f:
    KG_T(0x8a6f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8a72) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8a74) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8a75) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8a78) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8a7b) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x8a7d) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x8a7e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_8a81:
    KG_T(0x8a81) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8a83) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8a84) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8a86) if (!ZF) goto L_8a6f; /* jcc 0x8a6f */
    KG_T(0x8a88) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8a8a) t=(R[0]&0xffffUL); v=0x63d4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x63d4 */
    KG_T(0x8a8d) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x8a90) if (ZF) goto L_8a97; /* jcc 0x8a97 */
    KG_T(0x8a92) t=(R[0]&0xffffUL); v=0x63d1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x63d1 */
    KG_T(0x8a95) goto L_8a9a; /* jmp 0x8a9a */
 L_8a97:
    KG_T(0x8a97) R[0]=(R[0]&0xffff0000UL)|((0x63d4UL)&0xffffUL); /* mov ax, 0x63d4 */
 L_8a9a:
    KG_T(0x8a9a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a9c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8a9d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8a9e) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8aa0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8aa2) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x8aa4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x8aa6) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8aa7) ; /* nop  */
    KG_T(0x8aa8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aa9) PUSH16(0x8aacUL); { IP=0x8bc8; return 1; } /* call 0x8bc8 */
  case 0x8aac:
    KG_T(0x8aac) { IP=0x8ae7; return 1; } /* jmp 0x8ae7 */
 L_8aae:
    KG_T(0x8aae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
  case 0x8ab1:
    KG_T(0x8ab1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8ab3) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8ab4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8ab6) if (ZF) { IP=0x8ae7; return 1; } /* jcc 0x8ae7 */
    KG_T(0x8ab8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8abb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8abe) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8ac0) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8ac5) if (!ZF) { IP=0x8ace; return 1; } /* jcc 0x8ace */
    KG_T(0x8ac7) ; /* nop  */
    KG_T(0x8ac8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ac9) PUSH16(0x8accUL); { IP=0xa0c8; return 1; } /* call 0xa0c8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8acc:
    KG_T(0x8acc) goto L_8ae4; /* jmp 0x8ae4 */
  case 0x8ace:
    KG_T(0x8ace) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8ad1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8ad3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8ad5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8ad7) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8adb) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0x8adf) ; /* nop  */
    KG_T(0x8ae0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ae1) PUSH16(0x8ae4UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8ae4: L_8ae4:
    KG_T(0x8ae4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8ae5) { IP=0x8ab1; return 1; } /* jmp 0x8ab1 */
  case 0x8ae7:
    KG_T(0x8ae7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ae8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8ae9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8aeb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8aec) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8af0:
    KG_T(0x8af0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8af1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8af3) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8af5) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0x8afa) if (!ZF) goto L_8b0d; /* jcc 0x8b0d */
    KG_T(0x8afc) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x4 */
    KG_T(0x8aff) if ((!ZF&&(SF==OF))) goto L_8b0d; /* jcc 0x8b0d */
    KG_T(0x8b01) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8b04) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x8b07) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x8b0b) if (!ZF) goto L_8b10; /* jcc 0x8b10 */
 L_8b0d:
    KG_T(0x8b0d) goto L_8bb7; /* jmp 0x8bb7 */
 L_8b10:
    KG_T(0x8b10) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8b11) if (ZF) goto L_8b1f; /* jcc 0x8b1f */
    KG_T(0x8b13) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8b14) if (ZF) goto L_8b2a; /* jcc 0x8b2a */
    KG_T(0x8b16) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8b17) if (ZF) goto L_8b34; /* jcc 0x8b34 */
    KG_T(0x8b19) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8b1a) if (ZF) goto L_8b41; /* jcc 0x8b41 */
    KG_T(0x8b1c) goto L_8bc2; /* jmp 0x8bc2 */
 L_8b1f:
    KG_T(0x8b1f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b22) ; /* nop  */
    KG_T(0x8b23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b24) PUSH16(0x8b27UL); { IP=0x8e86; return 1; } /* call 0x8e86 */
  case 0x8b27:
    KG_T(0x8b27) goto L_8bc2; /* jmp 0x8bc2 */
 L_8b2a:
    KG_T(0x8b2a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8b2b) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
 L_8b2c:
    KG_T(0x8b2c) ; /* nop  */
    KG_T(0x8b2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b2e) PUSH16(0x8b31UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x8b31:
    KG_T(0x8b31) goto L_8bc2; /* jmp 0x8bc2 */
 L_8b34:
    KG_T(0x8b34) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8b35) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x8b36) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8b39:
    KG_T(0x8b39) ; /* nop  */
    KG_T(0x8b3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b3b) PUSH16(0x8b3eUL); goto L_8bc8; /* call 0x8bc8 */
  case 0x8b3e:
    KG_T(0x8b3e) goto L_8bc2; /* jmp 0x8bc2 */
 L_8b41:
    KG_T(0x8b41) t=RB(SB[3]+0x3644UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3644], 0x0 */
    KG_T(0x8b46) if (!ZF) goto L_8b84; /* jcc 0x8b84 */
    KG_T(0x8b48) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x8b4d) if (!ZF) goto L_8b84; /* jcc 0x8b84 */
    KG_T(0x8b4f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x31 */
    KG_T(0x8b53) if ((!CF&&!ZF)) goto L_8b84; /* jcc 0x8b84 */
    KG_T(0x8b55) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x30 */
    KG_T(0x8b5a) if (ZF) goto L_8b84; /* jcc 0x8b84 */
    KG_T(0x8b5c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8b5d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x8b5e) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x8b61) ; /* nop  */
    KG_T(0x8b62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b63) PUSH16(0x8b66UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  case 0x8b66:
    KG_T(0x8b66) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8b6a) t=RW(SB[0]+0x269eUL); PUSH16(t); /* push wes:[0x269e] */
    KG_T(0x8b6f) t=RW(SB[0]+0x269cUL); PUSH16(t); /* push wes:[0x269c] */
    KG_T(0x8b74) ; /* nop  */
    KG_T(0x8b75) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b76) PUSH16(0x8b79UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8b79:
    KG_T(0x8b79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8b7c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x8b7f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8b80) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8b81) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b82) goto L_8b2c; /* jmp 0x8b2c */
 L_8b84:
    KG_T(0x8b84) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8b86) WB(SB[3]+0x63d3UL,(R[0]&0xffUL)); /* mov bds:[0x63d3], al */
    KG_T(0x8b89) WB(SB[3]+0x63d2UL,(R[0]&0xffUL)); /* mov bds:[0x63d2], al */
    KG_T(0x8b8c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b8f) WB(SB[3]+0x63d4UL,(R[0]&0xffUL)); /* mov bds:[0x63d4], al */
    KG_T(0x8b92) WB(SB[3]+0x63d5UL,0x2cUL); /* mov bds:[0x63d5], 0x2c */
    KG_T(0x8b97) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8b9a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b9b) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x8b9e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8b9f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8ba0) R[0]=(R[0]&0xffff0000UL)|((0x63d6UL)&0xffffUL); /* mov ax, 0x63d6 */
    KG_T(0x8ba3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8ba4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8ba5) ; /* nop  */
    KG_T(0x8ba6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba7) PUSH16(0x8baaUL); { IP=0xd6e0; return 1; } /* call 0xd6e0 */
  case 0x8baa:
    KG_T(0x8baa) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8bad) R[0]=(R[0]&0xffff0000UL)|((0x63d2UL)&0xffffUL); /* mov ax, 0x63d2 */
    KG_T(0x8bb0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8bb1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8bb2) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8bb5) goto L_8b39; /* jmp 0x8b39 */
 L_8bb7:
    KG_T(0x8bb7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8bba) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8bbd) ; /* nop  */
    KG_T(0x8bbe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bbf) PUSH16(0x8bc2UL); { IP=0x8ef4; return 1; } /* call 0x8ef4 */
  case 0x8bc2: L_8bc2:
    KG_T(0x8bc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8bc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8bc5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8bc8: L_8bc8:
    KG_T(0x8bc8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8bc9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8bcb) t=(R[4]&0xffffUL); v=0x9eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x9e */
    KG_T(0x8bcf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8bd0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8bd1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8bd2) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8bd4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8bd7) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x8bda) if (!ZF) goto L_8bf2; /* jcc 0x8bf2 */
    KG_T(0x8bdc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8bdf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x8be3) if (!ZF) goto L_8bf2; /* jcc 0x8bf2 */
    KG_T(0x8be5) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x8bea) if (!ZF) goto L_8bf2; /* jcc 0x8bf2 */
    KG_T(0x8bec) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
    KG_T(0x8bf0) goto L_8bf6; /* jmp 0x8bf6 */
 L_8bf2:
    KG_T(0x8bf2) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_8bf6:
    KG_T(0x8bf6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8bf8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8bfb) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8bfe) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x8c01) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x8c05) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x8c07) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x8c08) if (!SF) goto L_8c0d; /* jcc 0x8c0d */
    KG_T(0x8c0a) { IP=0x8dd9; return 1; } /* jmp 0x8dd9 */
 L_8c0d:
    KG_T(0x8c0d) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x8c0f) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x8c11) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x8c13) t=(R[7]&0xffffUL); v=0x245eUL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x245e */
    KG_T(0x8c17) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
  case 0x8c1a:
    KG_T(0x8c1a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8c1e) if (ZF) goto L_8c49; /* jcc 0x8c49 */
    KG_T(0x8c20) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x8c24) if (!ZF) goto L_8c49; /* jcc 0x8c49 */
    KG_T(0x8c26) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8c29) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c2a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8c2d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8c2e) R[0]=(R[0]&0xffff0000UL)|((0x1af2UL)&0xffffUL); /* mov ax, 0x1af2 */
    KG_T(0x8c31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c32) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c33) ; /* nop  */
    KG_T(0x8c34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c35) PUSH16(0x8c38UL); { IP=0xd70a; return 1; } /* call 0xd70a */
  case 0x8c38:
    KG_T(0x8c38) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8c3b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c3d) if (ZF) goto L_8c49; /* jcc 0x8c49 */
    KG_T(0x8c3f) R[0]=(R[0]&0xffff0000UL)|((0x1af6UL)&0xffffUL); /* mov ax, 0x1af6 */
    KG_T(0x8c42) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c43) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c44) ; /* nop  */
    KG_T(0x8c45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c46) PUSH16(0x8c49UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0x8c49: L_8c49:
    KG_T(0x8c49) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8c4c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x8c50) if (ZF) goto L_8c93; /* jcc 0x8c93 */
    KG_T(0x8c52) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x8c56) if (!ZF) goto L_8c68; /* jcc 0x8c68 */
    KG_T(0x8c58) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8c5c) t=RW(SB[0]+0x26a2UL); PUSH16(t); /* push wes:[0x26a2] */
    KG_T(0x8c61) t=RW(SB[0]+0x26a0UL); PUSH16(t); /* push wes:[0x26a0] */
    KG_T(0x8c66) goto L_8c79; /* jmp 0x8c79 */
 L_8c68:
    KG_T(0x8c68) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8c6b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8c6d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c6f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c71) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8c75) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
 L_8c79:
    KG_T(0x8c79) ; /* nop  */
    KG_T(0x8c7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c7b) PUSH16(0x8c7eUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8c7e:
    KG_T(0x8c7e) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8c82) t=RW(SB[0]+0x269eUL); PUSH16(t); /* push wes:[0x269e] */
    KG_T(0x8c87) t=RW(SB[0]+0x269cUL); PUSH16(t); /* push wes:[0x269c] */
    KG_T(0x8c8c) ; /* nop  */
    KG_T(0x8c8d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c8e) PUSH16(0x8c91UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8c91:
    KG_T(0x8c91) goto L_8c97; /* jmp 0x8c97 */
 L_8c93:
    KG_T(0x8c93) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
 L_8c97:
    KG_T(0x8c97) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8c9a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8c9b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8c9f) if (ZF) { IP=0x8cf2; return 1; } /* jcc 0x8cf2 */
    KG_T(0x8ca1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8ca2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8ca3) ; /* nop  */
    KG_T(0x8ca4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ca5) PUSH16(0x8ca8UL); { IP=0x8de2; return 1; } /* call 0x8de2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8ca8:
    KG_T(0x8ca8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8ca9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8cab) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x8cae) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
 L_8cb1:
    KG_T(0x8cb1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cb2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8cb5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8cb8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8cba) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x8cbf) if (!ZF) goto L_8cc2; /* jcc 0x8cc2 */
    KG_T(0x8cc1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_8cc2:
    KG_T(0x8cc2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8cc6) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x8cca) if (ZF) goto L_8ccf; /* jcc 0x8ccf */
    KG_T(0x8ccc) goto L_8d58; /* jmp 0x8d58 */
 L_8ccf:
    KG_T(0x8ccf) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x8cd3) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x8cd7) if (!ZF) goto L_8cdf; /* jcc 0x8cdf */
    KG_T(0x8cd9) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x8cdd) if (ZF) goto L_8ce2; /* jcc 0x8ce2 */
 L_8cdf:
    KG_T(0x8cdf) goto L_8dce; /* jmp 0x8dce */
 L_8ce2:
    KG_T(0x8ce2) t=RW(SB[3]+0x231aUL); PUSH16(t); /* push wds:[0x231a] */
    KG_T(0x8ce6) t=RW(SB[3]+0x2318UL); PUSH16(t); /* push wds:[0x2318] */
    KG_T(0x8cea) ; /* nop  */
    KG_T(0x8ceb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cec) PUSH16(0x8cefUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8cef:
    KG_T(0x8cef) goto L_8dce; /* jmp 0x8dce */
  case 0x8cf2:
    KG_T(0x8cf2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cf3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x8cf7) if (ZF) goto L_8cb1; /* jcc 0x8cb1 */
    KG_T(0x8cf9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x8cfd) if (!ZF) goto L_8d05; /* jcc 0x8d05 */
    KG_T(0x8cff) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x8d03) if (!ZF) goto L_8d09; /* jcc 0x8d09 */
 L_8d05:
    KG_T(0x8d05) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_8d09:
    KG_T(0x8d09) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x8d0d) if (!ZF) goto L_8d3b; /* jcc 0x8d3b */
    KG_T(0x8d0f) t=(R[7]&0xffffUL); v=0x2462UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2462 */
    KG_T(0x8d13) if ((CF||ZF)) goto L_8d25; /* jcc 0x8d25 */
    KG_T(0x8d15) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8d19) t=RW(SB[0]+0x26a6UL); PUSH16(t); /* push wes:[0x26a6] */
    KG_T(0x8d1e) t=RW(SB[0]+0x26a4UL); PUSH16(t); /* push wes:[0x26a4] */
    KG_T(0x8d23) goto L_8d4c; /* jmp 0x8d4c */
 L_8d25:
    KG_T(0x8d25) t=(R[7]&0xffffUL); v=0x2462UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2462 */
    KG_T(0x8d29) if (!ZF) goto L_8d3b; /* jcc 0x8d3b */
    KG_T(0x8d2b) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8d2f) t=RW(SB[0]+0x26a2UL); PUSH16(t); /* push wes:[0x26a2] */
    KG_T(0x8d34) t=RW(SB[0]+0x26a0UL); PUSH16(t); /* push wes:[0x26a0] */
    KG_T(0x8d39) goto L_8d4c; /* jmp 0x8d4c */
 L_8d3b:
    KG_T(0x8d3b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8d3e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8d40) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8d42) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8d44) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8d48) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
 L_8d4c:
    KG_T(0x8d4c) ; /* nop  */
    KG_T(0x8d4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d4e) PUSH16(0x8d51UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8d51:
    KG_T(0x8d51) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x8d55) goto L_8cb1; /* jmp 0x8cb1 */
 L_8d58:
    KG_T(0x8d58) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8d5b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d5c) LSEG(0,RW(SB[3]+0x3532UL)); /* mov es, wds:[0x3532] */
    KG_T(0x8d60) t=RW(SB[0]+((R[7]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[di+0x2] */
    KG_T(0x8d64) t=RW(SB[0]+((R[7])&0xffffUL)); PUSH16(t); /* push wes:[di] */
    KG_T(0x8d67) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8d6b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8d6c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d6d) ; /* nop  */
    KG_T(0x8d6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d6f) PUSH16(0x8d72UL); { IP=0xd6e0; return 1; } /* call 0xd6e0 */
  case 0x8d72:
    KG_T(0x8d72) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8d75) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x8d79) if (!ZF) goto L_8dbb; /* jcc 0x8dbb */
    KG_T(0x8d7b) t=(R[7]&0xffffUL); v=0x2462UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2462 */
    KG_T(0x8d7f) if ((CF||ZF)) goto L_8dbb; /* jcc 0x8dbb */
    KG_T(0x8d81) t=(R[7]&0xffffUL); v=0x246aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x246a */
    KG_T(0x8d85) if (!ZF) goto L_8d9b; /* jcc 0x8d9b */
    KG_T(0x8d87) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8d8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d8b) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8d8f) t=RW(SB[0]+0x26eaUL); PUSH16(t); /* push wes:[0x26ea] */
    KG_T(0x8d94) t=RW(SB[0]+0x26e8UL); PUSH16(t); /* push wes:[0x26e8] */
    KG_T(0x8d99) goto L_8dad; /* jmp 0x8dad */
 L_8d9b:
    KG_T(0x8d9b) R[0]=(R[0]&0xffff0000UL)|((0x96UL)&0xffffUL); /* mov ax, 0x96 */
    KG_T(0x8d9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d9f) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8da3) t=RW(SB[0]+0x26eeUL); PUSH16(t); /* push wes:[0x26ee] */
    KG_T(0x8da8) t=RW(SB[0]+0x26ecUL); PUSH16(t); /* push wes:[0x26ec] */
 L_8dad:
    KG_T(0x8dad) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8db1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8db2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8db3) ; /* nop  */
    KG_T(0x8db4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8db5) PUSH16(0x8db8UL); { IP=0xd6a8; return 1; } /* call 0xd6a8 */
  case 0x8db8:
    KG_T(0x8db8) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_8dbb:
    KG_T(0x8dbb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff62UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff62] */
    KG_T(0x8dbf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x8dc0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dc1) ; /* nop  */
    KG_T(0x8dc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dc3) PUSH16(0x8dc6UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8dc6:
    KG_T(0x8dc6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8dc8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x8dcb) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_8dce:
    KG_T(0x8dce) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0x8dd1) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x8dd4) if (SF) goto L_8dd9; /* jcc 0x8dd9 */
    KG_T(0x8dd6) { IP=0x8c1a; return 1; } /* jmp 0x8c1a */
  case 0x8dd9: L_8dd9:
    KG_T(0x8dd9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8dda) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8ddb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8ddd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8dde) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8de2:
    KG_T(0x8de2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8de3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8de5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8de8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8de9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x8dec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8def) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8df2) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x8df6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x8df9) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x30 */
    KG_T(0x8dfb) if (!ZF) goto L_8e0a; /* jcc 0x8e0a */
    KG_T(0x8dfd) t=(R[1]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, al */
    KG_T(0x8dff) if (ZF) goto L_8e7e; /* jcc 0x8e7e */
    KG_T(0x8e01) R[0]=(R[0]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov al, cl */
    KG_T(0x8e03) ; /* nop  */
    KG_T(0x8e04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e05) PUSH16(0x8e08UL); goto L_8e86; /* call 0x8e86 */
  case 0x8e06:
    KG_T(0x8e06) if ((ZF||(SF!=OF))) goto L_8e08; /* jcc 0x8e08 */
  case 0x8e08: L_8e08:
    KG_T(0x8e08) goto L_8e7e; /* jmp 0x8e7e */
 L_8e0a:
    KG_T(0x8e0a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x8e0e) if (!ZF) goto L_8e23; /* jcc 0x8e23 */
    KG_T(0x8e10) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8e13) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e15) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e17) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e19) t=RW(SB[3]+((R[3]+0x234aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x234a] */
    KG_T(0x8e1d) t=RW(SB[3]+((R[3]+0x2348UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2348] */
    KG_T(0x8e21) goto L_8e79; /* jmp 0x8e79 */
 L_8e23:
    KG_T(0x8e23) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x8e27) if (ZF) goto L_8e68; /* jcc 0x8e68 */
    KG_T(0x8e29) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x8e2d) if (!ZF) goto L_8e3f; /* jcc 0x8e3f */
    KG_T(0x8e2f) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8e33) t=RW(SB[0]+0x26a2UL); PUSH16(t); /* push wes:[0x26a2] */
    KG_T(0x8e38) t=RW(SB[0]+0x26a0UL); PUSH16(t); /* push wes:[0x26a0] */
    KG_T(0x8e3d) goto L_8e50; /* jmp 0x8e50 */
 L_8e3f:
    KG_T(0x8e3f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8e42) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e44) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e46) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e48) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8e4c) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
 L_8e50:
    KG_T(0x8e50) ; /* nop  */
    KG_T(0x8e51) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e52) PUSH16(0x8e55UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8e54:
    KG_T(0x8e54) FAULT(0x8e54, "unsupported hlt"); /* hlt  */
  case 0x8e55:
    KG_T(0x8e55) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8e59) t=RW(SB[0]+0x268eUL); PUSH16(t); /* push wes:[0x268e] */
    KG_T(0x8e5e) t=RW(SB[0]+0x268cUL); PUSH16(t); /* push wes:[0x268c] */
    KG_T(0x8e63) ; /* nop  */
    KG_T(0x8e64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e65) PUSH16(0x8e68UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8e68: L_8e68:
    KG_T(0x8e68) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8e6b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e6d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e6f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e71) t=RW(SB[3]+((R[3]+0x22d0UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x22d0] */
    KG_T(0x8e75) t=RW(SB[3]+((R[3]+0x22ceUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x22ce] */
 L_8e79:
    KG_T(0x8e79) ; /* nop  */
    KG_T(0x8e7a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e7b) PUSH16(0x8e7eUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8e7e: L_8e7e:
    KG_T(0x8e7e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8e7f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8e81) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e82) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8e86: L_8e86:
    KG_T(0x8e86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e89) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e8a) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x8e8c) if (!ZF) goto L_8e93; /* jcc 0x8e93 */
    KG_T(0x8e8e) WB(SB[3]+0x661eUL,0x1UL); /* mov bds:[0x661e], 0x1 */
 L_8e93:
    KG_T(0x8e93) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8e96) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e98) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e9a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e9c) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8ea0) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0x8ea4) ; /* nop  */
    KG_T(0x8ea5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ea6) PUSH16(0x8ea9UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8ea9:
    KG_T(0x8ea9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8eab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8eac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8eae:
    KG_T(0x8eae) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x8eb0) ; /* nop  */
    KG_T(0x8eb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8eb2) PUSH16(0x8eb5UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8eb5:
    KG_T(0x8eb5) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x8eb9) t=RW(SB[0]+0x26aaUL); PUSH16(t); /* push wes:[0x26aa] */
    KG_T(0x8ebe) t=RW(SB[0]+0x26a8UL); PUSH16(t); /* push wes:[0x26a8] */
    KG_T(0x8ec3) ; /* nop  */
    KG_T(0x8ec4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ec5) PUSH16(0x8ec8UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8ec8: L_8ec8:
    KG_T(0x8ec8) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x8ecc) u=(RW(SB[3]+0x5a18UL)+1)&0xffffUL; WW(SB[3]+0x5a18UL,u); /* inc wds:[0x5a18] */
    KG_T(0x8ed0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8ed3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ed5) ; /* nop  */
    KG_T(0x8ed6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ed7) PUSH16(0x8edaUL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x8eda:
    KG_T(0x8eda) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8edc) if (ZF) goto L_8ec8; /* jcc 0x8ec8 */
    KG_T(0x8ede) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x8ee2) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x8ee6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x8ee9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x8eed) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8eee) ; /* nop  */
    KG_T(0x8eef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ef0) PUSH16(0x8ef3UL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x8ef3:
    KG_T(0x8ef3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ef4:
    KG_T(0x8ef4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8ef5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8ef7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8efa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8efb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8efc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8efe) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8f00) ; /* nop  */
    KG_T(0x8f01) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f02) PUSH16(0x8f05UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x8f05:
    KG_T(0x8f05) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x8f08) if ((ZF||(SF!=OF))) goto L_8f0e; /* jcc 0x8f0e */
    KG_T(0x8f0a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8f0c) goto L_8f10; /* jmp 0x8f10 */
 L_8f0e:
    KG_T(0x8f0e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8f10:
    KG_T(0x8f10) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8f13) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x8f16) goto L_8f54; /* jmp 0x8f54 */
 L_8f18:
    KG_T(0x8f18) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8f1b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8f1d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8f1e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8f21) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8f23) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8f25) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8f27) t=RW(SB[3]+((R[3]+0x225aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x225a] */
    KG_T(0x8f2b) t=RW(SB[3]+((R[3]+0x2258UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2258] */
    KG_T(0x8f2f) ; /* nop  */
    KG_T(0x8f30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f31) PUSH16(0x8f34UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x8f34:
    KG_T(0x8f34) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8f38) if (ZF) goto L_8f54; /* jcc 0x8f54 */
    KG_T(0x8f3a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8f3c) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x8f3f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x8f40) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x8f40; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x8f42) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x8f44) if (!ZF) goto L_8f54; /* jcc 0x8f54 */
    KG_T(0x8f46) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x8f48) if (ZF) goto L_8f54; /* jcc 0x8f54 */
    KG_T(0x8f4a) R[0]=(R[0]&0xffff0000UL)|((0x1af8UL)&0xffffUL); /* mov ax, 0x1af8 */
    KG_T(0x8f4d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f4f) ; /* nop  */
    KG_T(0x8f50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f51) PUSH16(0x8f54UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0x8f54: L_8f54:
    KG_T(0x8f54) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8f56) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x8f57) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8f59) if (!ZF) goto L_8f18; /* jcc 0x8f18 */
    KG_T(0x8f5b) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x8f5d) goto L_8f60; /* jmp 0x8f60 */
 L_8f5f:
    KG_T(0x8f5f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_8f60:
    KG_T(0x8f60) ; /* nop  */
    KG_T(0x8f61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f62) PUSH16(0x8f65UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8f65:
    KG_T(0x8f65) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8f67) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x8f6a) if (ZF) goto L_8f5f; /* jcc 0x8f5f */
    KG_T(0x8f6c) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x8f6e) if (ZF) goto L_8f81; /* jcc 0x8f81 */
    KG_T(0x8f70) u=(RB(SB[3]+((R[7]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x33b3], 0x4 */
    KG_T(0x8f75) if (ZF) goto L_8f81; /* jcc 0x8f81 */
    KG_T(0x8f77) R[0]=(R[0]&0xffff0000UL)|((0x1afaUL)&0xffffUL); /* mov ax, 0x1afa */
    KG_T(0x8f7a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f7b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f7c) ; /* nop  */
    KG_T(0x8f7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f7e) PUSH16(0x8f81UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0x8f81: L_8f81:
    KG_T(0x8f81) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8f84) ; /* nop  */
    KG_T(0x8f85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f86) PUSH16(0x8f89UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x8f89:
    KG_T(0x8f89) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8f8a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8f8b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8f8d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8f8e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8f92:
    KG_T(0x8f92) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8f93) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8f95) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8f98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8f99) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8f9a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x8f9f) t=RB(SB[3]+0x5a1cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0x2 */
    KG_T(0x8fa4) if (ZF) goto L_8fb2; /* jcc 0x8fb2 */
    KG_T(0x8fa6) t=RB(SB[3]+0x5a1cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a1c], 0xd */
    KG_T(0x8fab) if (ZF) goto L_8fb2; /* jcc 0x8fb2 */
    KG_T(0x8fad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a1cUL))&0xffUL); /* mov al, bds:[0x5a1c] */
    KG_T(0x8fb0) goto L_8fb5; /* jmp 0x8fb5 */
 L_8fb2:
    KG_T(0x8fb2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59f4UL))&0xffUL); /* mov al, bds:[0x59f4] */
 L_8fb5:
    KG_T(0x8fb5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8fb8) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x8fba) if (ZF) goto L_8fc8; /* jcc 0x8fc8 */
    KG_T(0x8fbc) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x8fbe) if (ZF) goto L_8fc8; /* jcc 0x8fc8 */
    KG_T(0x8fc0) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x8fc2) if (ZF) goto L_8fc8; /* jcc 0x8fc8 */
    KG_T(0x8fc4) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x8fc6) if (!ZF) goto L_902f; /* jcc 0x902f */
 L_8fc8:
    KG_T(0x8fc8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x8fcd) ; /* nop  */
    KG_T(0x8fce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fcf) PUSH16(0x8fd2UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8fd2:
    KG_T(0x8fd2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8fd4) ; /* nop  */
    KG_T(0x8fd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fd6) PUSH16(0x8fd9UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x8fd9:
    KG_T(0x8fd9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8fdb) if (ZF) goto L_8ff9; /* jcc 0x8ff9 */
    KG_T(0x8fdd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_8fe0:
    KG_T(0x8fe0) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8fe3) if (ZF) goto L_8ff6; /* jcc 0x8ff6 */
    KG_T(0x8fe5) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8fe6) ; /* nop  */
    KG_T(0x8fe7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fe8) PUSH16(0x8febUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x8feb:
    KG_T(0x8feb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8fed) ; /* nop  */
    KG_T(0x8fee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fef) PUSH16(0x8ff2UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x8ff2:
    KG_T(0x8ff2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8ff4) if (!ZF) goto L_8fe0; /* jcc 0x8fe0 */
 L_8ff6:
    KG_T(0x8ff6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_8ff9:
    KG_T(0x8ff9) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x8ffc) if (ZF) goto L_9003; /* jcc 0x9003 */
    KG_T(0x8ffe) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x9001) if (!ZF) goto L_900d; /* jcc 0x900d */
 L_9003:
    KG_T(0x9003) ; /* nop  */
    KG_T(0x9004) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9005) PUSH16(0x9008UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x9008:
    KG_T(0x9008) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x900a) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_900d:
    KG_T(0x900d) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x9010) if (!ZF) goto L_901c; /* jcc 0x901c */
    KG_T(0x9012) ; /* nop  */
    KG_T(0x9013) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9014) PUSH16(0x9017UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x9017:
    KG_T(0x9017) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9019) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_901c:
    KG_T(0x901c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x901f) ; /* nop  */
    KG_T(0x9020) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9021) PUSH16(0x9024UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9024:
    KG_T(0x9024) u=(RB(SB[3]+((R[6]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x33b3], 0x4 */
    KG_T(0x9029) if (ZF) goto L_902f; /* jcc 0x902f */
    KG_T(0x902b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x902d) goto L_9031; /* jmp 0x9031 */
 L_902f:
    KG_T(0x902f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9031:
    KG_T(0x9031) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9032) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9033) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9035) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9036) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9038:
    KG_T(0x9038) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x903c) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x9040) if (!ZF) goto L_9052; /* jcc 0x9052 */
    KG_T(0x9042) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x9046) t=RW(SB[0]+0x26f2UL); PUSH16(t); /* push wes:[0x26f2] */
    KG_T(0x904b) t=RW(SB[0]+0x26f0UL); PUSH16(t); /* push wes:[0x26f0] */
    KG_T(0x9050) goto L_9066; /* jmp 0x9066 */
 L_9052:
    KG_T(0x9052) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x9056) if (!ZF) goto L_906b; /* jcc 0x906b */
    KG_T(0x9058) LSEG(0,RW(SB[3]+0x3530UL)); /* mov es, wds:[0x3530] */
    KG_T(0x905c) t=RW(SB[0]+0x26c2UL); PUSH16(t); /* push wes:[0x26c2] */
    KG_T(0x9061) t=RW(SB[0]+0x26c0UL); PUSH16(t); /* push wes:[0x26c0] */
 L_9066:
    KG_T(0x9066) ; /* nop  */
    KG_T(0x9067) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9068) PUSH16(0x906bUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x906b: L_906b:
    KG_T(0x906b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x906e) ; /* nop  */
    KG_T(0x906f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9070) PUSH16(0x9073UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9073:
    KG_T(0x9073) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9075) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9076:
    KG_T(0x9076) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9077) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9079) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x907c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x907d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x907e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9081) ; /* nop  */
    KG_T(0x9082) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9083) PUSH16(0x9086UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9086:
    KG_T(0x9086) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x908a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x908d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x908f) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x9094) if (!ZF) goto L_90ae; /* jcc 0x90ae */
 L_9096:
    KG_T(0x9096) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9099) ; /* nop  */
    KG_T(0x909a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x909b) PUSH16(0x909eUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x909e:
    KG_T(0x909e) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x90a2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x90a5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x90a7) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x90ac) if (ZF) goto L_9096; /* jcc 0x9096 */
 L_90ae:
    KG_T(0x90ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x90b1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x90b5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x90b7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_90ba:
    KG_T(0x90ba) t=RW(SB[3]+0x5714UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], di */
    KG_T(0x90be) if (CF) goto L_90d4; /* jcc 0x90d4 */
    KG_T(0x90c0) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x90c3) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x90c5) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x90c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x90c9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x90cb) ; /* nop  */
    KG_T(0x90cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90cd) PUSH16(0x90d0UL); { IP=0x8398; return 1; } /* call 0x8398 */
  case 0x90d0:
    KG_T(0x90d0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x90d2) if (!ZF) goto L_90ba; /* jcc 0x90ba */
 L_90d4:
    KG_T(0x90d4) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x90d5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x90d8) t=(R[7]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x5714] */
    KG_T(0x90dc) if (!ZF) goto L_9116; /* jcc 0x9116 */
    KG_T(0x90de) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5716UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5716] */
    KG_T(0x90e2) if (!ZF) goto L_9116; /* jcc 0x9116 */
    KG_T(0x90e4) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x90e6) ; /* nop  */
    KG_T(0x90e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90e8) PUSH16(0x90ebUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x90eb:
    KG_T(0x90eb) WB(SB[3]+0x661eUL,0x0UL); /* mov bds:[0x661e], 0x0 */
    KG_T(0x90f0) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x90f4) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x90f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x90fb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x90ff) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9100) ; /* nop  */
    KG_T(0x9101) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9102) PUSH16(0x9105UL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x9105:
    KG_T(0x9105) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x910a) if (ZF) goto L_9111; /* jcc 0x9111 */
    KG_T(0x910c) ; /* nop  */
    KG_T(0x910d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x910e) PUSH16(0x9111UL); { IP=0x959a; return 1; } /* call 0x959a */
  case 0x9111: L_9111:
    KG_T(0x9111) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9113) goto L_91a4; /* jmp 0x91a4 */
 L_9116:
    KG_T(0x9116) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9118) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x911b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x911d) ; /* nop  */
    KG_T(0x911e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x911f) PUSH16(0x9122UL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x9122:
    KG_T(0x9122) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9124) if (ZF) goto L_91a2; /* jcc 0x91a2 */
    KG_T(0x9126) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x9129) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x912c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x912e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_9131:
    KG_T(0x9131) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x9135) if (CF) goto L_914b; /* jcc 0x914b */
    KG_T(0x9137) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x913a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x913c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x913d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9140) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9142) ; /* nop  */
    KG_T(0x9143) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9144) PUSH16(0x9147UL); { IP=0x8398; return 1; } /* call 0x8398 */
  case 0x9147:
    KG_T(0x9147) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9149) if (!ZF) goto L_9131; /* jcc 0x9131 */
 L_914b:
    KG_T(0x914b) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x914e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x9151) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x5714] */
    KG_T(0x9155) if (!ZF) goto L_91a2; /* jcc 0x91a2 */
    KG_T(0x9157) t=(R[1]&0xffffUL); v=RW(SB[3]+0x5716UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x5716] */
    KG_T(0x915b) if (!ZF) goto L_91a2; /* jcc 0x91a2 */
    KG_T(0x915d) WB(SB[3]+0x661eUL,0x0UL); /* mov bds:[0x661e], 0x0 */
    KG_T(0x9162) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9165) t=(R[7]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x5a18] */
    KG_T(0x9169) if (!ZF) goto L_9171; /* jcc 0x9171 */
    KG_T(0x916b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a1aUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x5a1a] */
    KG_T(0x916f) if (ZF) goto L_918b; /* jcc 0x918b */
 L_9171:
    KG_T(0x9171) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x9175) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x9179) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x917b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x917f) ; /* nop  */
    KG_T(0x9180) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9181) PUSH16(0x9184UL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x9184:
    KG_T(0x9184) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x9186) ; /* nop  */
    KG_T(0x9187) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9188) PUSH16(0x918bUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x918b: L_918b:
    KG_T(0x918b) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x9190) if (ZF) goto L_919a; /* jcc 0x919a */
    KG_T(0x9192) ; /* nop  */
    KG_T(0x9193) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9194) PUSH16(0x9197UL); { IP=0x95f8; return 1; } /* call 0x95f8 */
  case 0x9197:
    KG_T(0x9197) goto L_9111; /* jmp 0x9111 */
 L_919a:
    KG_T(0x919a) ; /* nop  */
    KG_T(0x919b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x919c) PUSH16(0x919fUL); { IP=0x8eae; return 1; } /* call 0x8eae */
  case 0x919f:
    KG_T(0x919f) goto L_9111; /* jmp 0x9111 */
 L_91a2:
    KG_T(0x91a2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_91a4:
    KG_T(0x91a4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x91a5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x91a6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x91a8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x91a9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x91ac:
    KG_T(0x91ac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x91ad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x91af) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x91b2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x91b3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x91b4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x91b6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x91ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x91bd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x91c1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x91c3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_91c6:
    KG_T(0x91c6) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x91ca) if (CF) goto L_9235; /* jcc 0x9235 */
    KG_T(0x91cc) if (CF) goto L_91e9; /* jcc 0x91e9 */
 L_91ce:
    KG_T(0x91ce) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x91d1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x91d3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x91d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x91d7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x91d9) ; /* nop  */
    KG_T(0x91da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91db) PUSH16(0x91deUL); { IP=0x8398; return 1; } /* call 0x8398 */
  case 0x91de:
    KG_T(0x91de) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x91e0) if (ZF) goto L_91e9; /* jcc 0x91e9 */
    KG_T(0x91e2) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x91e3) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x91e7) if (!CF) goto L_91ce; /* jcc 0x91ce */
 L_91e9:
    KG_T(0x91e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x91ed) if (ZF) goto L_91f8; /* jcc 0x91f8 */
    KG_T(0x91ef) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x91f2) if ((!ZF&&(SF==OF))) goto L_91f8; /* jcc 0x91f8 */
    KG_T(0x91f4) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x91f6) if ((!ZF&&(SF==OF))) goto L_9200; /* jcc 0x9200 */
 L_91f8:
    KG_T(0x91f8) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x91fb) if (ZF) goto L_9200; /* jcc 0x9200 */
    KG_T(0x91fd) { IP=0x92f1; return 1; } /* jmp 0x92f1 */
 L_9200:
    KG_T(0x9200) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x9202) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x9206) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x920a) if (CF) goto L_9235; /* jcc 0x9235 */
    KG_T(0x920c) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x920f) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x9212) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9214) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9217) ; /* nop  */
    KG_T(0x9218) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9219) PUSH16(0x921cUL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x921c:
    KG_T(0x921c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x921e) if (!ZF) goto L_9235; /* jcc 0x9235 */
    KG_T(0x9220) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9223) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x9226) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9229) ; /* nop  */
    KG_T(0x922a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x922b) PUSH16(0x922eUL); { IP=0x0c8e; return 1; } /* call 0xc8e */
  case 0x922e:
    KG_T(0x922e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9230) if (!ZF) goto L_91c6; /* jcc 0x91c6 */
    KG_T(0x9232) { IP=0x92f3; return 1; } /* jmp 0x92f3 */
 L_9235:
    KG_T(0x9235) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9236) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x9239) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x5714] */
    KG_T(0x923d) if (!ZF) { IP=0x9276; return 1; } /* jcc 0x9276 */
    KG_T(0x923f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5716UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x5716] */
    KG_T(0x9243) if (!ZF) { IP=0x9276; return 1; } /* jcc 0x9276 */
    KG_T(0x9245) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x9247) ; /* nop  */
    KG_T(0x9248) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9249) PUSH16(0x924cUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x924c:
    KG_T(0x924c) WB(SB[3]+0x661eUL,0x0UL); /* mov bds:[0x661e], 0x0 */
    KG_T(0x9251) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x9255) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x9259) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x925c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x9260) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9261) ; /* nop  */
    KG_T(0x9262) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9263) PUSH16(0x9266UL); { IP=0x8a44; return 1; } /* call 0x8a44 */
  case 0x9266:
    KG_T(0x9266) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x926b) if (ZF) { IP=0x9272; return 1; } /* jcc 0x9272 */
    KG_T(0x926d) ; /* nop  */
    KG_T(0x926e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x926f) PUSH16(0x9272UL); { IP=0x959a; return 1; } /* call 0x959a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9272: L_9272:
    KG_T(0x9272) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9274) goto L_92f3; /* jmp 0x92f3 */
  case 0x9276:
    KG_T(0x9276) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9278) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x927b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x927d) ; /* nop  */
    KG_T(0x927e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x927f) PUSH16(0x9282UL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x9282:
    KG_T(0x9282) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9284) if (ZF) goto L_92f1; /* jcc 0x92f1 */
    KG_T(0x9286) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9289) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x928c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x928e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_9291:
    KG_T(0x9291) t=RW(SB[3]+0x5714UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x5714], di */
    KG_T(0x9295) if (CF) goto L_92ab; /* jcc 0x92ab */
    KG_T(0x9297) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x929a) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x929c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x929d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x92a0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x92a2) ; /* nop  */
    KG_T(0x92a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92a4) PUSH16(0x92a7UL); { IP=0x8398; return 1; } /* call 0x8398 */
  case 0x92a7:
    KG_T(0x92a7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x92a9) if (!ZF) goto L_9291; /* jcc 0x9291 */
 L_92ab:
    KG_T(0x92ab) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x92ae) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x92b1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x5714] */
    KG_T(0x92b5) if (!ZF) goto L_92f1; /* jcc 0x92f1 */
    KG_T(0x92b7) t=(R[1]&0xffffUL); v=RW(SB[3]+0x5716UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x5716] */
    KG_T(0x92bb) if (!ZF) goto L_92f1; /* jcc 0x92f1 */
    KG_T(0x92bd) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x92bf) ; /* nop  */
    KG_T(0x92c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92c1) PUSH16(0x92c4UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x92c4:
    KG_T(0x92c4) WB(SB[3]+0x661eUL,0x0UL); /* mov bds:[0x661e], 0x0 */
    KG_T(0x92c9) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x92cd) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x92d1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x92d3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x92d7) ; /* nop  */
    KG_T(0x92d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d9) PUSH16(0x92dcUL); { IP=0x8a44; return 1; } /* call 0x8a44 */
  case 0x92dc:
    KG_T(0x92dc) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x92e1) if (ZF) goto L_92ea; /* jcc 0x92ea */
    KG_T(0x92e3) ; /* nop  */
    KG_T(0x92e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92e5) PUSH16(0x92e8UL); { IP=0x95f8; return 1; } /* call 0x95f8 */
  case 0x92e8:
    KG_T(0x92e8) goto L_9272; /* jmp 0x9272 */
 L_92ea:
    KG_T(0x92ea) ; /* nop  */
    KG_T(0x92eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92ec) PUSH16(0x92efUL); { IP=0x8eae; return 1; } /* call 0x8eae */
  case 0x92ef:
    KG_T(0x92ef) goto L_9272; /* jmp 0x9272 */
  case 0x92f1: L_92f1:
    KG_T(0x92f1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x92f3: L_92f3:
    KG_T(0x92f3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x92f4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x92f5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x92f7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x92f8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x92fa:
    KG_T(0x92fa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x92fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x92fe:
    KG_T(0x92fe) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9300) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9302:
    KG_T(0x9302) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9303) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9305) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x9308) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9309) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x930a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x930d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x9311) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9313) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9316) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x931a) t=RB(SB[3]+0x570dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x570d], 0x1 */
    KG_T(0x931f) if (!ZF) goto L_9326; /* jcc 0x9326 */
 L_9321:
    KG_T(0x9321) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9323) goto L_93ec; /* jmp 0x93ec */
 L_9326:
    KG_T(0x9326) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x932a) if ((!CF&&!ZF)) goto L_932f; /* jcc 0x932f */
    KG_T(0x932c) goto L_93cc; /* jmp 0x93cc */
 L_932f:
    KG_T(0x932f) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x9332) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x9334) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x9337) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x933a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x933c) ; /* nop  */
    KG_T(0x933d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x933e) PUSH16(0x9341UL); { IP=0x7ed6; return 1; } /* call 0x7ed6 */
  case 0x9341:
    KG_T(0x9341) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9343) if (!ZF) goto L_9348; /* jcc 0x9348 */
    KG_T(0x9345) goto L_93cc; /* jmp 0x93cc */
 L_9348:
    KG_T(0x9348) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9349) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x934c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x934f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9351) ; /* nop  */
    KG_T(0x9352) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9353) PUSH16(0x9356UL); { IP=0x7ed6; return 1; } /* call 0x7ed6 */
  case 0x9356:
    KG_T(0x9356) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9358) if (!ZF) goto L_9348; /* jcc 0x9348 */
    KG_T(0x935a) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x935d) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x935f) if (CF) goto L_93d5; /* jcc 0x93d5 */
    KG_T(0x9361) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9365) if (ZF) goto L_9383; /* jcc 0x9383 */
    KG_T(0x9367) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x936a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x936d) ; /* nop  */
    KG_T(0x936e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x936f) PUSH16(0x9372UL); { IP=0x0c8e; return 1; } /* call 0xc8e */
  case 0x9372:
    KG_T(0x9372) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9374) if (ZF) goto L_9321; /* jcc 0x9321 */
    KG_T(0x9376) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x9379) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x937c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x937f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9383:
    KG_T(0x9383) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x9386) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9387) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9388) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x938a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x938c) ; /* nop  */
    KG_T(0x938d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x938e) PUSH16(0x9391UL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x9391:
    KG_T(0x9391) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x9396) if (ZF) goto L_93a5; /* jcc 0x93a5 */
    KG_T(0x9398) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x661eUL))&0xffUL); /* mov al, bds:[0x661e] */
    KG_T(0x939b) ; /* nop  */
    KG_T(0x939c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x939d) PUSH16(0x93a0UL); { IP=0x98fc; return 1; } /* call 0x98fc */
  case 0x93a0:
    KG_T(0x93a0) WB(SB[3]+0x579eUL,0x0UL); /* mov bds:[0x579e], 0x0 */
 L_93a5:
    KG_T(0x93a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x93a8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x93ab) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x93ae) if (!ZF) goto L_93cc; /* jcc 0x93cc */
    KG_T(0x93b0) t=RW(SB[3]+0x5714UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5714], si */
    KG_T(0x93b4) if (CF) goto L_93cc; /* jcc 0x93cc */
    KG_T(0x93b6) R[0]=(R[0]&0xffff0000UL)|((0x1afcUL)&0xffffUL); /* mov ax, 0x1afc */
    KG_T(0x93b9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x93ba) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x93bb) ; /* nop  */
    KG_T(0x93bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93bd) PUSH16(0x93c0UL); { IP=0x8228; return 1; } /* call 0x8228 */
  case 0x93c0:
    KG_T(0x93c0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x93c1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x93c3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5714UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x5714] */
    KG_T(0x93c7) if (!CF) goto L_93cc; /* jcc 0x93cc */
    KG_T(0x93c9) goto L_932f; /* jmp 0x932f */
 L_93cc:
    KG_T(0x93cc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x93d0) if (ZF) goto L_93df; /* jcc 0x93df */
    KG_T(0x93d2) goto L_9321; /* jmp 0x9321 */
 L_93d5:
    KG_T(0x93d5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x93d8) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x93da) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x93dd) goto L_93cc; /* jmp 0x93cc */
 L_93df:
    KG_T(0x93df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x93e2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x93e4) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x93e5) ; /* nop  */
    KG_T(0x93e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93e7) PUSH16(0x93eaUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x93ea:
    KG_T(0x93ea) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_93ec:
    KG_T(0x93ec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x93ed) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x93ee) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x93f0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x93f1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x93f4:
    KG_T(0x93f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x93f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x93f7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x93fa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x93fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a18UL))&0xffffUL); /* mov ax, wds:[0x5a18] */
    KG_T(0x93fe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5a1aUL))&0xffffUL); /* mov dx, wds:[0x5a1a] */
    KG_T(0x9402) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9404) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9407) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x9409) ; /* nop  */
    KG_T(0x940a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x940b) PUSH16(0x940eUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x940e:
    KG_T(0x940e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9411) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9414) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9416) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x941b) if (!ZF) goto L_9435; /* jcc 0x9435 */
    KG_T(0x941d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x941f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9420) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9423) ; /* nop  */
    KG_T(0x9424) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9425) PUSH16(0x9428UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0x9428:
    KG_T(0x9428) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x942b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x942d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x942e) ; /* nop  */
    KG_T(0x942f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9430) PUSH16(0x9433UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9433:
    KG_T(0x9433) { IP=0x946a; return 1; } /* jmp 0x946a */
  case 0x9435: L_9435:
    KG_T(0x9435) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9438) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x943a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x943b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x943e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9440) ; /* nop  */
    KG_T(0x9441) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9442) PUSH16(0x9445UL); { IP=0x8398; return 1; } /* call 0x8398 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9445:
    KG_T(0x9445) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9447) if (!ZF) { IP=0x9435; return 1; } /* jcc 0x9435 */
    KG_T(0x9449) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x944c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x944e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x944f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9450) ; /* nop  */
    KG_T(0x9451) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9452) PUSH16(0x9455UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9455:
    KG_T(0x9455) t=RW(SB[3]+0x5a1aUL); PUSH16(t); /* push wds:[0x5a1a] */
    KG_T(0x9459) t=RW(SB[3]+0x5a18UL); PUSH16(t); /* push wds:[0x5a18] */
    KG_T(0x945d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x9460) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x9464) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9465) ; /* nop  */
    KG_T(0x9466) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9467) PUSH16(0x946aUL); { IP=0x8af0; return 1; } /* call 0x8af0 */
  case 0x946a:
    KG_T(0x946a) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x946f) if (ZF) goto L_947e; /* jcc 0x947e */
    KG_T(0x9471) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x661eUL))&0xffUL); /* mov al, bds:[0x661e] */
    KG_T(0x9474) ; /* nop  */
    KG_T(0x9475) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9476) PUSH16(0x9479UL); { IP=0x98fc; return 1; } /* call 0x98fc */
  case 0x9479:
    KG_T(0x9479) WB(SB[3]+0x579eUL,0x0UL); /* mov bds:[0x579e], 0x0 */
 L_947e:
    KG_T(0x947e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9480) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9481) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9483) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9484) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9486:
    KG_T(0x9486) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9487) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9489) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x948c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x948d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x948e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9490) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9493) ; /* nop  */
    KG_T(0x9494) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9495) PUSH16(0x9498UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9498:
    KG_T(0x9498) ; /* nop  */
    KG_T(0x9499) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x949a) PUSH16(0x949dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x949d:
    KG_T(0x949d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x94a0) ; /* nop  */
    KG_T(0x94a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94a2) PUSH16(0x94a5UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x94a5:
    KG_T(0x94a5) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x94a8) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0x94ad) if (ZF) goto L_94f8; /* jcc 0x94f8 */
    KG_T(0x94af) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x94b1) ; /* nop  */
    KG_T(0x94b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94b3) PUSH16(0x94b6UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x94b6:
    KG_T(0x94b6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x94b9) ; /* nop  */
    KG_T(0x94ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94bb) PUSH16(0x94beUL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0x94be:
    KG_T(0x94be) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x94c0) ; /* nop  */
    KG_T(0x94c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94c2) PUSH16(0x94c5UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x94c5:
    KG_T(0x94c5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x94c7) if (!ZF) goto L_94d0; /* jcc 0x94d0 */
    KG_T(0x94c9) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x94cb) ; /* nop  */
    KG_T(0x94cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94cd) PUSH16(0x94d0UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x94d0: L_94d0:
    KG_T(0x94d0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x94d2) ; /* nop  */
    KG_T(0x94d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94d4) PUSH16(0x94d7UL); { IP=0x805c; return 1; } /* call 0x805c */
  case 0x94d7:
    KG_T(0x94d7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x94d9) if (ZF) goto L_94e9; /* jcc 0x94e9 */
    KG_T(0x94db) ; /* nop  */
    KG_T(0x94dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94dd) PUSH16(0x94e0UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x94e0:
    KG_T(0x94e0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x94e2) ; /* nop  */
    KG_T(0x94e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94e4) PUSH16(0x94e7UL); { IP=0xaf28; return 1; } /* call 0xaf28 */
  case 0x94e7:
    KG_T(0x94e7) goto L_94f0; /* jmp 0x94f0 */
 L_94e9:
    KG_T(0x94e9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x94eb) ; /* nop  */
    KG_T(0x94ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94ed) PUSH16(0x94f0UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x94f0: L_94f0:
    KG_T(0x94f0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x94f2) WB(SB[3]+0x570cUL,(R[0]&0xffUL)); /* mov bds:[0x570c], al */
    KG_T(0x94f5) goto L_9580; /* jmp 0x9580 */
 L_94f8:
    KG_T(0x94f8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x94fa) ; /* nop  */
    KG_T(0x94fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94fc) PUSH16(0x94ffUL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x94ff:
    KG_T(0x94ff) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9501) if (ZF) goto L_9519; /* jcc 0x9519 */
 L_9503:
    KG_T(0x9503) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9506) if (ZF) goto L_9519; /* jcc 0x9519 */
    KG_T(0x9508) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9509) ; /* nop  */
    KG_T(0x950a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x950b) PUSH16(0x950eUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x950e:
    KG_T(0x950e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9510) ; /* nop  */
    KG_T(0x9511) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9512) PUSH16(0x9515UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x9515:
    KG_T(0x9515) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9517) if (!ZF) goto L_9503; /* jcc 0x9503 */
 L_9519:
    KG_T(0x9519) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x951b) ; /* nop  */
    KG_T(0x951c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x951d) PUSH16(0x9520UL); { IP=0x0c18; return 1; } /* call 0xc18 */
  case 0x9520:
    KG_T(0x9520) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9522) if (ZF) goto L_952c; /* jcc 0x952c */
    KG_T(0x9524) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9525) ; /* nop  */
    KG_T(0x9526) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9527) PUSH16(0x952aUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x952a:
    KG_T(0x952a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_952c:
    KG_T(0x952c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x952e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9530) u=(RB(SB[3]+((R[3]+0x33b3UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x33b3], 0x4 */
    KG_T(0x9535) if (ZF) goto L_9541; /* jcc 0x9541 */
    KG_T(0x9537) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x953a) WB(SB[3]+0x579eUL,(R[0]&0xffUL)); /* mov bds:[0x579e], al */
    KG_T(0x953d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x953f) goto L_9579; /* jmp 0x9579 */
 L_9541:
    KG_T(0x9541) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9543) ; /* nop  */
    KG_T(0x9544) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9545) PUSH16(0x9548UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x9548:
    KG_T(0x9548) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x954b) ; /* nop  */
    KG_T(0x954c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x954d) PUSH16(0x9550UL); { IP=0xac34; return 1; } /* call 0xac34 */
  case 0x9550:
    KG_T(0x9550) WB(SB[3]+0x570cUL,0x1UL); /* mov bds:[0x570c], 0x1 */
    KG_T(0x9555) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x9558) ; /* nop  */
    KG_T(0x9559) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x955a) PUSH16(0x955dUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x955d:
    KG_T(0x955d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x955f) ; /* nop  */
    KG_T(0x9560) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9561) PUSH16(0x9564UL); { IP=0x805c; return 1; } /* call 0x805c */
  case 0x9564:
    KG_T(0x9564) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9566) if (ZF) goto L_9576; /* jcc 0x9576 */
    KG_T(0x9568) ; /* nop  */
    KG_T(0x9569) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x956a) PUSH16(0x956dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x956d:
    KG_T(0x956d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x956f) ; /* nop  */
    KG_T(0x9570) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9571) PUSH16(0x9574UL); { IP=0xaf28; return 1; } /* call 0xaf28 */
  case 0x9574:
    KG_T(0x9574) goto L_957e; /* jmp 0x957e */
 L_9576:
    KG_T(0x9576) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_9579:
    KG_T(0x9579) ; /* nop  */
    KG_T(0x957a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x957b) PUSH16(0x957eUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x957e: L_957e:
    KG_T(0x957e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_9580:
    KG_T(0x9580) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9581) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9582) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9584) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9585) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9586:
    KG_T(0x9586) t=RB(SB[3]+0x579eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x0 */
    KG_T(0x958b) if (ZF) goto L_9595; /* jcc 0x9595 */
    KG_T(0x958d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9590) ; /* nop  */
    KG_T(0x9591) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9592) PUSH16(0x9595UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9595: L_9595:
    KG_T(0x9595) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x579eUL))&0xffUL); /* mov al, bds:[0x579e] */
    KG_T(0x9598) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x959a:
    KG_T(0x959a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x959b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x959d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x95a0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_95a4:
    KG_T(0x95a4) ; /* nop  */
    KG_T(0x95a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95a6) PUSH16(0x95a9UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x95a9:
    KG_T(0x95a9) ; /* nop  */
    KG_T(0x95aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95ab) PUSH16(0x95aeUL); { IP=0x9784; return 1; } /* call 0x9784 */
  case 0x95ae:
    KG_T(0x95ae) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x95b1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x95b3) if (ZF) goto L_95c4; /* jcc 0x95c4 */
    KG_T(0x95b5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x95b9) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x95bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95bd) ; /* nop  */
    KG_T(0x95be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95bf) PUSH16(0x95c2UL); { IP=0x9878; return 1; } /* call 0x9878 */
  case 0x95c2:
    KG_T(0x95c2) goto L_95a4; /* jmp 0x95a4 */
 L_95c4:
    KG_T(0x95c4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x95c7) ; /* nop  */
    KG_T(0x95c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95c9) PUSH16(0x95ccUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x95cc:
    KG_T(0x95cc) t=RB(SB[3]+0x661eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x661e], 0x0 */
    KG_T(0x95d1) if (ZF) { IP=0x95de; return 1; } /* jcc 0x95de */
    KG_T(0x95d3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x95d7) if (!ZF) { IP=0x95de; return 1; } /* jcc 0x95de */
    KG_T(0x95d9) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x95dc) { IP=0x95e0; return 1; } /* jmp 0x95e0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x95de:
    KG_T(0x95de) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
  case 0x95e0:
    KG_T(0x95e0) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x95e2) ; /* nop  */
    KG_T(0x95e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95e4) PUSH16(0x95e7UL); { IP=0x98fc; return 1; } /* call 0x98fc */
  case 0x95e7:
    KG_T(0x95e7) WB(SB[3]+0x579eUL,0x0UL); /* mov bds:[0x579e], 0x0 */
    KG_T(0x95ec) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x95ee) ; /* nop  */
    KG_T(0x95ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95f0) PUSH16(0x95f3UL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x95f3:
    KG_T(0x95f3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x95f5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x95f6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x95f8:
    KG_T(0x95f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x95f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x95fb) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x95fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x95ff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9600) t=RW(SB[3]+0x5a18UL); v=RW(SB[3]+((0x5a18UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a18] */
    KG_T(0x9604) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9606) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x9609) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x960d) if (ZF) goto L_9616; /* jcc 0x9616 */
 L_960f:
    KG_T(0x960f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9610) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9614) if (!ZF) goto L_960f; /* jcc 0x960f */
 L_9616:
    KG_T(0x9616) ; /* nop  */
    KG_T(0x9617) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9618) PUSH16(0x961bUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x961b:
    KG_T(0x961b) ; /* nop  */
    KG_T(0x961c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x961d) PUSH16(0x9620UL); goto L_9784; /* call 0x9784 */
  case 0x9620:
    KG_T(0x9620) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9622) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9625) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9627) if (!ZF) goto L_9631; /* jcc 0x9631 */
    KG_T(0x9629) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x962c) ; /* nop  */
    KG_T(0x962d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x962e) PUSH16(0x9631UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9631: L_9631:
    KG_T(0x9631) t=RB(SB[3]+0x579eUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x579e], 0xbe */
    KG_T(0x9636) if (!ZF) goto L_963b; /* jcc 0x963b */
    KG_T(0x9638) goto L_9712; /* jmp 0x9712 */
 L_963b:
    KG_T(0x963b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x963e) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x9640) if (!ZF) goto L_964c; /* jcc 0x964c */
    KG_T(0x9642) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x9645) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x9647) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x964a) if (ZF) goto L_964f; /* jcc 0x964f */
 L_964c:
    KG_T(0x964c) goto L_9712; /* jmp 0x9712 */
 L_964f:
    KG_T(0x964f) t=RB(SB[3]+0x5a1cUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0x6 */
    KG_T(0x9654) if (ZF) goto L_965d; /* jcc 0x965d */
    KG_T(0x9656) t=RB(SB[3]+0x5a1cUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a1c], 0xa */
    KG_T(0x965b) if (!ZF) goto L_9678; /* jcc 0x9678 */
 L_965d:
    KG_T(0x965d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x661eUL))&0xffUL); /* mov al, bds:[0x661e] */
    KG_T(0x9660) ; /* nop  */
    KG_T(0x9661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9662) PUSH16(0x9665UL); { IP=0x98fc; return 1; } /* call 0x98fc */
  case 0x9665:
    KG_T(0x9665) LSEG(0,RW(SB[3]+0x3534UL)); /* mov es, wds:[0x3534] */
    KG_T(0x9669) t=RW(SB[0]+0x268eUL); PUSH16(t); /* push wes:[0x268e] */
    KG_T(0x966e) t=RW(SB[0]+0x268cUL); PUSH16(t); /* push wes:[0x268c] */
    KG_T(0x9673) ; /* nop  */
    KG_T(0x9674) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9675) PUSH16(0x9678UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x9678: L_9678:
    KG_T(0x9678) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x967b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x967c) R[0]=(R[0]&0xffff0000UL)|((0x1afeUL)&0xffffUL); /* mov ax, 0x1afe */
    KG_T(0x967f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9680) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9681) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9684) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x9687) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9688) ; /* nop  */
    KG_T(0x9689) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x968a) PUSH16(0x968dUL); { IP=0xd70a; return 1; } /* call 0xd70a */
  case 0x968d:
    KG_T(0x968d) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9690) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9692) if (!ZF) goto L_96bd; /* jcc 0x96bd */
    KG_T(0x9694) t=RB(SB[3]+0x579eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x579e], 0x24 */
    KG_T(0x9699) if (!ZF) goto L_96a0; /* jcc 0x96a0 */
    KG_T(0x969b) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x969e) goto L_96a3; /* jmp 0x96a3 */
 L_96a0:
    KG_T(0x96a0) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_96a3:
    KG_T(0x96a3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x96a5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x96a7) LSEG(0,RW(SB[3]+0x3534UL)); /* mov es, wds:[0x3534] */
    KG_T(0x96ab) t=RW(SB[0]+((R[3]+0x267aUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x267a] */
    KG_T(0x96b0) t=RW(SB[0]+((R[3]+0x2678UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2678] */
 L_96b5:
    KG_T(0x96b5) ; /* nop  */
    KG_T(0x96b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96b7) PUSH16(0x96baUL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x96ba:
    KG_T(0x96ba) goto L_9771; /* jmp 0x9771 */
 L_96bd:
    KG_T(0x96bd) t=RB(SB[3]+0x579eUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x579e], 0x24 */
    KG_T(0x96c2) if (!ZF) goto L_96f0; /* jcc 0x96f0 */
    KG_T(0x96c4) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x96c7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x96c8) R[0]=(R[0]&0xffff0000UL)|((0x1b01UL)&0xffffUL); /* mov ax, 0x1b01 */
    KG_T(0x96cb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x96cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x96cd) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x96d0) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x96d3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x96d4) ; /* nop  */
    KG_T(0x96d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96d6) PUSH16(0x96d9UL); { IP=0xd70a; return 1; } /* call 0xd70a */
  case 0x96d9:
    KG_T(0x96d9) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x96dc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x96de) if (!ZF) goto L_96f0; /* jcc 0x96f0 */
    KG_T(0x96e0) LSEG(0,RW(SB[3]+0x3534UL)); /* mov es, wds:[0x3534] */
    KG_T(0x96e4) t=RW(SB[0]+0x2696UL); PUSH16(t); /* push wes:[0x2696] */
    KG_T(0x96e9) t=RW(SB[0]+0x2694UL); PUSH16(t); /* push wes:[0x2694] */
    KG_T(0x96ee) goto L_96b5; /* jmp 0x96b5 */
 L_96f0:
    KG_T(0x96f0) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x96f3) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x96f7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x96f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x96f9) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x96fc) ; /* nop  */
    KG_T(0x96fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96fe) PUSH16(0x9701UL); { IP=0x8bc8; return 1; } /* call 0x8bc8 */
  case 0x9701:
    KG_T(0x9701) t=RB(SB[3]+0x579eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x579e], 0x24 */
    KG_T(0x9706) if (!ZF) goto L_970d; /* jcc 0x970d */
    KG_T(0x9708) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x970b) goto L_96a3; /* jmp 0x96a3 */
 L_970d:
    KG_T(0x970d) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x9710) goto L_96a3; /* jmp 0x96a3 */
 L_9712:
    KG_T(0x9712) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9715) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x9717) if (ZF) goto L_9722; /* jcc 0x9722 */
    KG_T(0x9719) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x665cUL))&0xffffUL); /* mov ax, wds:[0x665c] */
    KG_T(0x971c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x971d) ; /* nop  */
    KG_T(0x971e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x971f) PUSH16(0x9722UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9722: L_9722:
    KG_T(0x9722) ; /* nop  */
    KG_T(0x9723) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9724) PUSH16(0x9727UL); { IP=0x8eae; return 1; } /* call 0x8eae */
  case 0x9727:
    KG_T(0x9727) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x972a) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x972c) if (ZF) goto L_976a; /* jcc 0x976a */
    KG_T(0x972e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x9730) t=RW(SB[3]+0x665cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x665c], si */
    KG_T(0x9734) if (SF!=OF) goto L_9742; /* jcc 0x9742 */
 L_9736:
    KG_T(0x9736) ; /* nop  */
    KG_T(0x9737) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9738) PUSH16(0x973bUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x973b:
    KG_T(0x973b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x973c) t=(R[6]&0xffffUL); v=RW(SB[3]+0x665cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x665c] */
    KG_T(0x9740) if ((ZF||(SF!=OF))) goto L_9736; /* jcc 0x9736 */
 L_9742:
    KG_T(0x9742) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9745) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_9746:
    KG_T(0x9746) ; /* nop  */
    KG_T(0x9747) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9748) PUSH16(0x974bUL); { IP=0x9878; return 1; } /* call 0x9878 */
  case 0x974b:
    KG_T(0x974b) ; /* nop  */
    KG_T(0x974c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x974d) PUSH16(0x9750UL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x9750:
    KG_T(0x9750) ; /* nop  */
    KG_T(0x9751) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9752) PUSH16(0x9755UL); goto L_9784; /* call 0x9784 */
  case 0x9755:
    KG_T(0x9755) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9758) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x975a) if (ZF) goto L_9762; /* jcc 0x9762 */
    KG_T(0x975c) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x975f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9760) goto L_9746; /* jmp 0x9746 */
 L_9762:
    KG_T(0x9762) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9765) ; /* nop  */
    KG_T(0x9766) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9767) PUSH16(0x976aUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x976a: L_976a:
    KG_T(0x976a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x976c) ; /* nop  */
    KG_T(0x976d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x976e) PUSH16(0x9771UL); { IP=0x98fc; return 1; } /* call 0x98fc */
  case 0x9771: L_9771:
    KG_T(0x9771) WB(SB[3]+0x579eUL,0x0UL); /* mov bds:[0x579e], 0x0 */
    KG_T(0x9776) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x9778) ; /* nop  */
    KG_T(0x9779) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x977a) PUSH16(0x977dUL); { IP=0xaf14; return 1; } /* call 0xaf14 */
  case 0x977d:
    KG_T(0x977d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x977e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x977f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9781) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9782) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9784: L_9784:
    KG_T(0x9784) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9785) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9787) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x978a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x978b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x978c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x978f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x9793) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9795) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x9798) t=RB(SB[3]+0x6678UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x6678], 0x0 */
    KG_T(0x979d) if (ZF) goto L_97a5; /* jcc 0x97a5 */
  case 0x979f:
    KG_T(0x979f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x97a1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x97a2) { IP=0x9872; return 1; } /* jmp 0x9872 */
 L_97a5:
    KG_T(0x97a5) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x97a9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x97ab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x97ae) ; /* nop  */
    KG_T(0x97af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97b0) PUSH16(0x97b3UL); { IP=0x8212; return 1; } /* call 0x8212 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x97b3:
    KG_T(0x97b3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x97b5) if (ZF) goto L_97ce; /* jcc 0x97ce */
 L_97b7:
    KG_T(0x97b7) ; /* nop  */
    KG_T(0x97b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97b9) PUSH16(0x97bcUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x97bc:
    KG_T(0x97bc) t=RW(SB[3]+0x5714UL); v=RW(SB[3]+((0x5714UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5714] */
    KG_T(0x97c0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x97c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x97c5) ; /* nop  */
    KG_T(0x97c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97c7) PUSH16(0x97caUL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x97ca:
    KG_T(0x97ca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x97cc) if (!ZF) goto L_97b7; /* jcc 0x97b7 */
 L_97ce:
    KG_T(0x97ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x97d1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x97d5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x97d7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_97da:
    KG_T(0x97da) ; /* nop  */
    KG_T(0x97db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97dc) PUSH16(0x97dfUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x97df:
    KG_T(0x97df) ; /* nop  */
    KG_T(0x97e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97e1) PUSH16(0x97e4UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x97e4:
    KG_T(0x97e4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x97e6) if (!ZF) goto L_97da; /* jcc 0x97da */
    KG_T(0x97e8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x97eb) ; /* nop  */
    KG_T(0x97ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97ed) PUSH16(0x97f0UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x97f0:
    KG_T(0x97f0) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x97f3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x97f7) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x97f9) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x97fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x97fd) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x97fe) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x97ff) R[0]=(R[0]&0xffff0000UL)|((0x1b04UL)&0xffffUL); /* mov ax, 0x1b04 */
    KG_T(0x9802) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9803) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9804) ; /* nop  */
    KG_T(0x9805) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9806) PUSH16(0x9809UL); { IP=0xd40e; return 1; } /* call 0xd40e */
  case 0x9809:
    KG_T(0x9809) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x980c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x980e) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x9810) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x9813) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9814) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9817) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9818) R[0]=(R[0]&0xffff0000UL)|((0x1b0cUL)&0xffffUL); /* mov ax, 0x1b0c */
    KG_T(0x981b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x981c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x981d) ; /* nop  */
    KG_T(0x981e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x981f) PUSH16(0x9822UL); { IP=0xd40e; return 1; } /* call 0xd40e */
  case 0x9822:
    KG_T(0x9822) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9825) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9827) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x9829) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x982c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x982d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x9830) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x9834) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x9837) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9838) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9839) R[0]=(R[0]&0xffff0000UL)|((0x1b15UL)&0xffffUL); /* mov ax, 0x1b15 */
    KG_T(0x983c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x983d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x983e) ; /* nop  */
    KG_T(0x983f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9840) PUSH16(0x9843UL); { IP=0xd40e; return 1; } /* call 0xd40e */
  case 0x9843:
    KG_T(0x9843) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9846) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9848) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x984a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x984d) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x984f) ; /* nop  */
    KG_T(0x9850) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9851) PUSH16(0x9854UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9854:
    KG_T(0x9854) { IP=0x979f; return 1; } /* jmp 0x979f */
 L_9857:
    KG_T(0x9857) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x985a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x985c) WW(SB[3]+0x665cUL,(R[0]&0xffffUL)); /* mov wds:[0x665c], ax */
    KG_T(0x985f) t=RB(SB[3]+0x365dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x365d], 0x0 */
    KG_T(0x9864) if (ZF) goto L_986d; /* jcc 0x986d */
    KG_T(0x9866) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9868) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x986b) goto L_9872; /* jmp 0x9872 */
 L_986d:
    KG_T(0x986d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x986f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
  case 0x9872: L_9872:
    KG_T(0x9872) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9873) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9874) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9876) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9877) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9878:
    KG_T(0x9878) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9879) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x987b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x987c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x987f) t=RB(SB[3]+0x365dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x365d], 0x0 */
    KG_T(0x9884) if (ZF) goto L_98b6; /* jcc 0x98b6 */
    KG_T(0x9886) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9889) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x988c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x988e) ; /* nop  */
    KG_T(0x988f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9890) PUSH16(0x9893UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x9893:
    KG_T(0x9893) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9895) if (ZF) goto L_98b6; /* jcc 0x98b6 */
 L_9897:
    KG_T(0x9897) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x989a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x989c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x989d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x98a0) ; /* nop  */
    KG_T(0x98a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98a2) PUSH16(0x98a5UL); { IP=0xb04c; return 1; } /* call 0xb04c */
  case 0x98a5:
    KG_T(0x98a5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x98a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x98ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x98ad) ; /* nop  */
    KG_T(0x98ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98af) PUSH16(0x98b2UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x98b2:
    KG_T(0x98b2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x98b4) if (!ZF) goto L_9897; /* jcc 0x9897 */
 L_98b6:
    KG_T(0x98b6) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x98b8) ; /* nop  */
    KG_T(0x98b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98ba) PUSH16(0x98bdUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x98bd:
    KG_T(0x98bd) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x98c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x98c3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x98c5) ; /* nop  */
    KG_T(0x98c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98c7) PUSH16(0x98caUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x98ca:
    KG_T(0x98ca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x98cc) if (ZF) goto L_98ed; /* jcc 0x98ed */
 L_98ce:
    KG_T(0x98ce) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x98d1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x98d3) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x98d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x98d7) ; /* nop  */
    KG_T(0x98d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98d9) PUSH16(0x98dcUL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x98dc:
    KG_T(0x98dc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x98df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x98e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x98e4) ; /* nop  */
    KG_T(0x98e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98e6) PUSH16(0x98e9UL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x98e9:
    KG_T(0x98e9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x98eb) if (!ZF) goto L_98ce; /* jcc 0x98ce */
 L_98ed:
    KG_T(0x98ed) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x98ef) ; /* nop  */
    KG_T(0x98f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98f1) PUSH16(0x98f4UL); { IP=0x82e4; return 1; } /* call 0x82e4 */
  case 0x98f4:
    KG_T(0x98f4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x98f5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x98f7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x98f8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x98fc:
    KG_T(0x98fc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x98fd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x98ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9900) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9901) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x579eUL))&0xffUL); /* mov al, bds:[0x579e] */
    KG_T(0x9904) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9906) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x9909) if (ZF) goto L_9915; /* jcc 0x9915 */
    KG_T(0x990b) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x990e) if (ZF) goto L_9923; /* jcc 0x9923 */
    KG_T(0x9910) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x9913) goto L_992f; /* jmp 0x992f */
 L_9915:
    KG_T(0x9915) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9919) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x991b) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x991e) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x9921) goto L_992f; /* jmp 0x992f */
 L_9923:
    KG_T(0x9923) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9927) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x9929) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x992c) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
 L_992f:
    KG_T(0x992f) LSEG(0,RW(SB[3]+0x3534UL)); /* mov es, wds:[0x3534] */
    KG_T(0x9933) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9935) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9937) t=RW(SB[0]+((R[6]+0x267aUL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x267a] */
    KG_T(0x993c) t=RW(SB[0]+((R[6]+0x2678UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2678] */
    KG_T(0x9941) ; /* nop  */
    KG_T(0x9942) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9943) PUSH16(0x9946UL); { IP=0x8262; return 1; } /* call 0x8262 */
  case 0x9946:
    KG_T(0x9946) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9947) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9949) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x994a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x994c:
    KG_T(0x994c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x994d) WW(SB[3]+0x5a44UL,0x3660UL); /* mov wds:[0x5a44], 0x3660 */
    KG_T(0x9953) WW(SB[3]+0x5a46UL,(unsigned long)SR[3]); /* mov wds:[0x5a46], ds */
    KG_T(0x9957) WB(SB[3]+0x5a22UL,0x0UL); /* mov bds:[0x5a22], 0x0 */
    KG_T(0x995c) R[0]=(R[0]&0xffff0000UL)|((0x63acUL)&0xffffUL); /* mov ax, 0x63ac */
    KG_T(0x995f) WW(SB[3]+0x7232UL,(R[0]&0xffffUL)); /* mov wds:[0x7232], ax */
    KG_T(0x9962) WW(SB[3]+0x7234UL,(unsigned long)SR[3]); /* mov wds:[0x7234], ds */
    KG_T(0x9966) WW(SB[3]+0x63acUL,0x5a4bUL); /* mov wds:[0x63ac], 0x5a4b */
    KG_T(0x996c) WW(SB[3]+0x63aeUL,(unsigned long)SR[3]); /* mov wds:[0x63ae], ds */
    KG_T(0x9970) WW(SB[3]+0x3669UL,0x1UL); /* mov wds:[0x3669], 0x1 */
    KG_T(0x9976) R[1]=(R[1]&0xffff0000UL)|((0x5dd0UL)&0xffffUL); /* mov cx, 0x5dd0 */
    KG_T(0x9979) WW(SB[3]+0x3661UL,(R[1]&0xffffUL)); /* mov wds:[0x3661], cx */
    KG_T(0x997d) WW(SB[3]+0x3663UL,(unsigned long)SR[3]); /* mov wds:[0x3663], ds */
    KG_T(0x9981) WW(SB[3]+0x366bUL,0x0UL); /* mov wds:[0x366b], 0x0 */
    KG_T(0x9987) WW(SB[3]+0x3665UL,(R[0]&0xffffUL)); /* mov wds:[0x3665], ax */
    KG_T(0x998a) WW(SB[3]+0x3667UL,(unsigned long)SR[3]); /* mov wds:[0x3667], ds */
    KG_T(0x998e) WB(SB[3]+0x3660UL,0x1UL); /* mov bds:[0x3660], 0x1 */
    KG_T(0x9993) WW(SB[3]+0x366dUL,0x5a4aUL); /* mov wds:[0x366d], 0x5a4a */
    KG_T(0x9999) WW(SB[3]+0x366fUL,(unsigned long)SR[3]); /* mov wds:[0x366f], ds */
    KG_T(0x999d) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x99a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x99a2) R[3]=(R[3]&0xffff0000UL)|((0x5dd0UL)&0xffffUL); /* mov bx, 0x5dd0 */
    KG_T(0x99a5) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x99a7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x99a8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x99a9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x99ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x99ac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x99ae:
    KG_T(0x99ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x99af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x99b1) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x99b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x99b6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x99b7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x99b8) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x99ba) ; /* nop  */
    KG_T(0x99bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99bc) PUSH16(0x99bfUL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0x99bf:
    KG_T(0x99bf) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x99c2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x99c6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x99c9) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x99cc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x99cf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x99d2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x99d5) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x99d7) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x99da) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x99dd) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x99e1) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x99e4) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x99e7) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x99ea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x99ed) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a18UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a18] */
    KG_T(0x99f1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x99f2) ; /* nop  */
    KG_T(0x99f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f4) PUSH16(0x99f7UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x99f7: L_99f7:
    KG_T(0x99f7) ; /* nop  */
    KG_T(0x99f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f9) PUSH16(0x99fcUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x99fc:
    KG_T(0x99fc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x99fe) ; /* nop  */
    KG_T(0x99ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a00) PUSH16(0x9a03UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x9a03:
    KG_T(0x9a03) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9a05) if (ZF) goto L_9a0c; /* jcc 0x9a0c */
    KG_T(0x9a07) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9a0a) if (!ZF) goto L_99f7; /* jcc 0x99f7 */
 L_9a0c:
    KG_T(0x9a0c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x16eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x16ea] */
    KG_T(0x9a10) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9a12) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9a15) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9a18) if (ZF) goto L_9a32; /* jcc 0x9a32 */
    KG_T(0x9a1a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_9a1d:
    KG_T(0x9a1d) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x9a20) if (!ZF) goto L_9a94; /* jcc 0x9a94 */
    KG_T(0x9a22) t=RW(SB[3]+0x59f8UL); v=RW(SB[3]+((0x59f8UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x59f8] */
    KG_T(0x9a26) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x9a2a) if (!ZF) goto L_9a88; /* jcc 0x9a88 */
    KG_T(0x9a2c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x9a30) goto L_9a35; /* jmp 0x9a35 */
 L_9a32:
    KG_T(0x9a32) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_9a35:
    KG_T(0x9a35) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9a38) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x9a3c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x9a3e) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x9a40) if (!ZF) goto L_9a50; /* jcc 0x9a50 */
    KG_T(0x9a42) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x9a44) if (!ZF) goto L_9a50; /* jcc 0x9a50 */
    KG_T(0x9a46) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x9a49) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9a4a) ; /* nop  */
    KG_T(0x9a4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a4c) PUSH16(0x9a4fUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x9a4f:
    KG_T(0x9a4f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_9a50:
    KG_T(0x9a50) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9a54) if (ZF) goto L_9a59; /* jcc 0x9a59 */
    KG_T(0x9a56) goto L_9b76; /* jmp 0x9b76 */
 L_9a59:
    KG_T(0x9a59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9a5c) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9a5f) if (!ZF) goto L_9a64; /* jcc 0x9a64 */
    KG_T(0x9a61) goto L_9b76; /* jmp 0x9b76 */
 L_9a64:
    KG_T(0x9a64) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x9a67) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x9a6a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x9a6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x9a70) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x9a73) ; /* nop  */
    KG_T(0x9a74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a75) PUSH16(0x9a78UL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9a78:
    KG_T(0x9a78) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x9a7c) if (!ZF) goto L_9a81; /* jcc 0x9a81 */
    KG_T(0x9a7e) goto L_9b9e; /* jmp 0x9b9e */
 L_9a81:
    KG_T(0x9a81) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9a85) goto L_9b9e; /* jmp 0x9b9e */
 L_9a88:
    KG_T(0x9a88) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9a8c) if (ZF) goto L_9a35; /* jcc 0x9a35 */
    KG_T(0x9a8e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9a92) if (ZF) goto L_9a35; /* jcc 0x9a35 */
 L_9a94:
    KG_T(0x9a94) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9a97) if (!ZF) goto L_9a9c; /* jcc 0x9a9c */
    KG_T(0x9a99) goto L_9b5a; /* jmp 0x9b5a */
 L_9a9c:
    KG_T(0x9a9c) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9a9f) if (ZF) goto L_9ab3; /* jcc 0x9ab3 */
    KG_T(0x9aa1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9aa4) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9aa6) if ((!CF&&!ZF)) goto L_9ab3; /* jcc 0x9ab3 */
    KG_T(0x9aa8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9aaa) ; /* nop  */
    KG_T(0x9aab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9aac) PUSH16(0x9aafUL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0x9aaf:
    KG_T(0x9aaf) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9ab1) if (!ZF) goto L_9ab6; /* jcc 0x9ab6 */
 L_9ab3:
    KG_T(0x9ab3) goto L_9b5a; /* jmp 0x9b5a */
 L_9ab6:
    KG_T(0x9ab6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9ab8) ; /* nop  */
    KG_T(0x9ab9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9aba) PUSH16(0x9abdUL); { IP=0x821c; return 1; } /* call 0x821c */
  case 0x9abd:
    KG_T(0x9abd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9abf) if (ZF) goto L_9ae3; /* jcc 0x9ae3 */
    KG_T(0x9ac1) u=(RB(SB[3]+((R[6]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x16ea], 0x20 */
    KG_T(0x9ac6) if (!ZF) goto L_9ae3; /* jcc 0x9ae3 */
    KG_T(0x9ac8) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9acc) if (!ZF) goto L_9ada; /* jcc 0x9ada */
    KG_T(0x9ace) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9ad1) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9ad4) if (ZF) goto L_9ada; /* jcc 0x9ada */
    KG_T(0x9ad6) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_9ada:
    KG_T(0x9ada) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_9ade:
    KG_T(0x9ade) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9ae1) goto L_9b37; /* jmp 0x9b37 */
 L_9ae3:
    KG_T(0x9ae3) u=(RB(SB[3]+((R[6]+0x16eaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x16ea], 0x20 */
    KG_T(0x9ae8) if (ZF) goto L_9af9; /* jcc 0x9af9 */
    KG_T(0x9aea) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9aed) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x9af1) if (ZF) goto L_9b37; /* jcc 0x9b37 */
    KG_T(0x9af3) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9af7) goto L_9ade; /* jmp 0x9ade */
 L_9af9:
    KG_T(0x9af9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9afc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9afe) ; /* nop  */
    KG_T(0x9aff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b00) PUSH16(0x9b03UL); { IP=0x8212; return 1; } /* call 0x8212 */
  case 0x9b03:
    KG_T(0x9b03) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9b05) if (ZF) goto L_9b37; /* jcc 0x9b37 */
    KG_T(0x9b07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9b0a) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9b0d) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9b10) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9b13) if (ZF) goto L_9b48; /* jcc 0x9b48 */
    KG_T(0x9b15) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9b18) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9b1b) if (!ZF) goto L_9b32; /* jcc 0x9b32 */
    KG_T(0x9b1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5714UL))&0xffffUL); /* mov ax, wds:[0x5714] */
    KG_T(0x9b20) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5716UL))&0xffffUL); /* mov dx, wds:[0x5716] */
    KG_T(0x9b24) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x9b27) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9b2a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x9b2c) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x9b2f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_9b32:
    KG_T(0x9b32) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_9b37:
    KG_T(0x9b37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9b3a) ; /* nop  */
    KG_T(0x9b3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b3c) PUSH16(0x9b3fUL); { IP=0x6474; return 1; } /* call 0x6474 */
  case 0x9b3f:
    KG_T(0x9b3f) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9b42) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9b44) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9b45) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_9b48:
    KG_T(0x9b48) ; /* nop  */
    KG_T(0x9b49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b4a) PUSH16(0x9b4dUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  case 0x9b4d:
    KG_T(0x9b4d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9b4f) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9b52) if (ZF) goto L_9b57; /* jcc 0x9b57 */
    KG_T(0x9b54) goto L_9a1d; /* jmp 0x9a1d */
 L_9b57:
    KG_T(0x9b57) goto L_9a35; /* jmp 0x9a35 */
 L_9b5a:
    KG_T(0x9b5a) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x9b5d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b5e) ; /* nop  */
    KG_T(0x9b5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b60) PUSH16(0x9b63UL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0x9b63:
    KG_T(0x9b63) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x9b64) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9b67) ; /* nop  */
    KG_T(0x9b68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b69) PUSH16(0x9b6cUL); { IP=0x7a48; return 1; } /* call 0x7a48 */
  case 0x9b6c:
    KG_T(0x9b6c) WB(SB[3]+0x6e90UL,0x0UL); /* mov bds:[0x6e90], 0x0 */
  case 0x9b71:
    KG_T(0x9b71) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x9b73) { IP=0x9d4b; return 1; } /* jmp 0x9d4b */
 L_9b76:
    KG_T(0x9b76) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9b79) if (!ZF) goto L_9b87; /* jcc 0x9b87 */
    KG_T(0x9b7b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9b7e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x9b81) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9b84) { IP=0x9d24; return 1; } /* jmp 0x9d24 */
 L_9b87:
    KG_T(0x9b87) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9b8b) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9b8d) if ((CF||ZF)) goto L_9b9e; /* jcc 0x9b9e */
    KG_T(0x9b8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9b92) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9b95) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9b98) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9b9b) if (!ZF) goto L_9b9e; /* jcc 0x9b9e */
    KG_T(0x9b9d) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_9b9e:
    KG_T(0x9b9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9ba1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x9ba4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9ba7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
  case 0x9baa:
    KG_T(0x9baa) ; /* nop  */
    KG_T(0x9bab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bac) PUSH16(0x9bafUL); { IP=0x78f8; return 1; } /* call 0x78f8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

