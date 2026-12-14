/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 48-59 */

int kg_c01c0_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6839:
    KG_T(0x6839) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4f */
    KG_T(0x683d) if (ZF) goto L_68bc; /* jcc 0x68bc */
    KG_T(0x683f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0x6843) if (!ZF) goto L_684c; /* jcc 0x684c */
    KG_T(0x6845) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b0UL))&0xffUL); /* mov al, bds:[0x25b0] */
    KG_T(0x6848) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x684a) goto L_6859; /* jmp 0x6859 */
 L_684c:
    KG_T(0x684c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0x6850) if (!ZF) goto L_6861; /* jcc 0x6861 */
    KG_T(0x6852) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b0UL))&0xffUL); /* mov al, bds:[0x25b0] */
    KG_T(0x6855) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6857) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
 L_6859:
    KG_T(0x6859) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x685b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x685d) if (SF==OF) goto L_6874; /* jcc 0x6874 */
    KG_T(0x685f) goto L_68bc; /* jmp 0x68bc */
 L_6861:
    KG_T(0x6861) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x49 */
    KG_T(0x6865) if (!ZF) goto L_6874; /* jcc 0x6874 */
    KG_T(0x6867) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b0UL))&0xffUL); /* mov al, bds:[0x25b0] */
    KG_T(0x686a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x686c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x686e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6870) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6872) if (SF!=OF) goto L_68bc; /* jcc 0x68bc */
  case 0x6874: L_6874:
    KG_T(0x6874) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6878) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x687b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x687d) if (ZF) goto L_688a; /* jcc 0x688a */
    KG_T(0x687f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6883) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6885) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6888) goto L_6890; /* jmp 0x6890 */
 L_688a:
    KG_T(0x688a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x688e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6890:
    KG_T(0x6890) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
  case 0x6892:
    KG_T(0x6892) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x6895) if (SF!=OF) goto L_68c6; /* jcc 0x68c6 */
    KG_T(0x6897) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x689a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x689e) if (CF) goto L_68a4; /* jcc 0x68a4 */
    KG_T(0x68a0) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_68a4:
    KG_T(0x68a4) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x68a6) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x68a9) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x68ac) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x68ae) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x68b0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x68b2) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x68b5) if (ZF) goto L_68ba; /* jcc 0x68ba */
    KG_T(0x68b7) { IP=0x67e3; return 1; } /* jmp 0x67e3 */
 L_68ba:
    KG_T(0x68ba) goto L_68c6; /* jmp 0x68c6 */
  case 0x68bc: L_68bc:
    KG_T(0x68bc) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x68c1) u=(RB(SB[3]+0x5400UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], 0x1 */
  case 0x68c6: L_68c6:
    KG_T(0x68c6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x68c7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x68c8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x68ca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x68cb) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x68ce:
    KG_T(0x68ce) ; /* nop  */
    KG_T(0x68cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x68d0) PUSH16(0x68d3UL); { IP=0x6f86; return 1; } /* call 0x6f86 */
  case 0x68d3:
    KG_T(0x68d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x68d4:
    KG_T(0x68d4) ; /* nop  */
    KG_T(0x68d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x68d6) PUSH16(0x68d9UL); { IP=0x6ff6; return 1; } /* call 0x6ff6 */
  case 0x68d9:
    KG_T(0x68d9) WB(SB[3]+0x25c9UL,0x0UL); /* mov bds:[0x25c9], 0x0 */
    KG_T(0x68de) WW(SB[3]+0x4950UL,0xffUL); /* mov wds:[0x4950], 0xff */
    KG_T(0x68e4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x68e6) WW(SB[3]+0x4928UL,(R[0]&0xffffUL)); /* mov wds:[0x4928], ax */
    KG_T(0x68e9) WW(SB[3]+0x4988UL,(R[0]&0xffffUL)); /* mov wds:[0x4988], ax */
    KG_T(0x68ec) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x68ee:
    KG_T(0x68ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x68ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x68f1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x68f4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x68f5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x68f6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x68fa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_68fd:
    KG_T(0x68fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6900) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6901) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6902) ; /* nop  */
    KG_T(0x6903) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6904) PUSH16(0x6907UL); { IP=0x6b78; return 1; } /* call 0x6b78 */
  case 0x6907:
    KG_T(0x6907) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6909) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x690c) if (ZF) goto L_6914; /* jcc 0x6914 */
    KG_T(0x690e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x6912) if (ZF) goto L_68fd; /* jcc 0x68fd */
 L_6914:
    KG_T(0x6914) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6917) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x691a) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x691d) if (ZF) goto L_6942; /* jcc 0x6942 */
    KG_T(0x691f) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x6922) if (ZF) goto L_6948; /* jcc 0x6948 */
    KG_T(0x6924) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6925) if (ZF) goto L_695a; /* jcc 0x695a */
    KG_T(0x6927) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x692a) if (ZF) goto L_6969; /* jcc 0x6969 */
    KG_T(0x692c) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x692f) if (ZF) goto L_697b; /* jcc 0x697b */
    KG_T(0x6931) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x6934) if (ZF) goto L_698d; /* jcc 0x698d */
    KG_T(0x6936) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x6939) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x693a) ; /* nop  */
    KG_T(0x693b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x693c) PUSH16(0x693fUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x693f:
    KG_T(0x693f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6940) goto L_699a; /* jmp 0x699a */
 L_6942:
    KG_T(0x6942) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6946) goto L_699a; /* jmp 0x699a */
 L_6948:
    KG_T(0x6948) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x694b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x694c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x694f) ; /* nop  */
    KG_T(0x6950) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6951) PUSH16(0x6954UL); goto L_69ae; /* call 0x69ae */
  case 0x6954:
    KG_T(0x6954) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x6958) goto L_699a; /* jmp 0x699a */
 L_695a:
    KG_T(0x695a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x695d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6960) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6963) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x6967) goto L_699a; /* jmp 0x699a */
 L_6969:
    KG_T(0x6969) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x696c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x696d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6970) ; /* nop  */
    KG_T(0x6971) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6972) PUSH16(0x6975UL); goto L_69fa; /* call 0x69fa */
  case 0x6975:
    KG_T(0x6975) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x6979) goto L_699a; /* jmp 0x699a */
 L_697b:
    KG_T(0x697b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x697e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x697f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6982) ; /* nop  */
    KG_T(0x6983) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6984) PUSH16(0x6987UL); { IP=0x6a8a; return 1; } /* call 0x6a8a */
  case 0x6987:
    KG_T(0x6987) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x698b) goto L_699a; /* jmp 0x699a */
 L_698d:
    KG_T(0x698d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6990) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6991) ; /* nop  */
    KG_T(0x6992) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6993) PUSH16(0x6996UL); { IP=0x6ade; return 1; } /* call 0x6ade */
  case 0x6996:
    KG_T(0x6996) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_699a:
    KG_T(0x699a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x699e) if (!ZF) goto L_69a3; /* jcc 0x69a3 */
    KG_T(0x69a0) goto L_68fd; /* jmp 0x68fd */
 L_69a3:
    KG_T(0x69a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x69a6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x69a7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x69a8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x69aa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x69ab) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x69ae: L_69ae:
    KG_T(0x69ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x69af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x69b1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x69b4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x69b5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x69b6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x69b7) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_69b9:
    KG_T(0x69b9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x69bc) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x69bf) if (SF==OF) goto L_69c9; /* jcc 0x69c9 */
    KG_T(0x69c1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x69c4) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x69c8) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_69c9:
    KG_T(0x69c9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x69cc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x69cd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x69ce) ; /* nop  */
    KG_T(0x69cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x69d0) PUSH16(0x69d3UL); { IP=0x6b78; return 1; } /* call 0x6b78 */
  case 0x69d3:
    KG_T(0x69d3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x69d5) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x69d8) if (ZF) goto L_69e1; /* jcc 0x69e1 */
    KG_T(0x69da) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x69df) if (ZF) goto L_69b9; /* jcc 0x69b9 */
 L_69e1:
    KG_T(0x69e1) ; /* nop  */
    KG_T(0x69e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x69e3) PUSH16(0x69e6UL); { IP=0x6cf6; return 1; } /* call 0x6cf6 */
  case 0x69e6:
    KG_T(0x69e6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x69e8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x69eb) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x69ef) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x69f2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x69f3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x69f4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x69f6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x69f7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x69fa: L_69fa:
    KG_T(0x69fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x69fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x69fd) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6a00) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a01) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a02) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6a03) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x6a08) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6a0b) WB(SB[3]+0x494aUL,0x0UL); /* mov bds:[0x494a], 0x0 */
    KG_T(0x6a10) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6a13) { IP=0x6a1e; return 1; } /* jmp 0x6a1e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_6a15:
    KG_T(0x6a15) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x6a19) if (ZF) goto L_6a40; /* jcc 0x6a40 */
    KG_T(0x6a1b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
  case 0x6a1e:
    KG_T(0x6a1e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6a21) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6a22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a23) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6a26) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a27) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6a2a) ; /* nop  */
    KG_T(0x6a2b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a2c) PUSH16(0x6a2fUL); { IP=0x4438; return 1; } /* call 0x4438 */
  case 0x6a2f:
    KG_T(0x6a2f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6a32) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6a33) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a34) ; /* nop  */
    KG_T(0x6a35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a36) PUSH16(0x6a39UL); goto L_6b78; /* call 0x6b78 */
  case 0x6a39:
    KG_T(0x6a39) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6a3b) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6a3e) if (!ZF) goto L_6a15; /* jcc 0x6a15 */
 L_6a40:
    KG_T(0x6a40) ; /* nop  */
    KG_T(0x6a41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a42) PUSH16(0x6a45UL); { IP=0x6cf6; return 1; } /* call 0x6cf6 */
  case 0x6a45:
    KG_T(0x6a45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6a48) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6a4b) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6a4e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x2] */
    KG_T(0x6a52) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6a54) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x10 */
    KG_T(0x6a59) if (ZF) goto L_6a68; /* jcc 0x6a68 */
    KG_T(0x6a5b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6a5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x2] */
    KG_T(0x6a62) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6a66) goto L_6a70; /* jmp 0x6a70 */
 L_6a68:
    KG_T(0x6a68) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6a6b) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[di+0x1], 0x0 */
 L_6a70:
    KG_T(0x6a70) t=RB(SB[3]+0x494aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x494a], 0x0 */
    KG_T(0x6a75) if (ZF) goto L_6a81; /* jcc 0x6a81 */
    KG_T(0x6a77) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x6a7a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a7b) ; /* nop  */
    KG_T(0x6a7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a7d) PUSH16(0x6a80UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x6a80:
    KG_T(0x6a80) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6a81:
    KG_T(0x6a81) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6a82) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6a83) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6a85) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6a86) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6a8a:
    KG_T(0x6a8a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6a8b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6a8d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6a90) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a91) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a92) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6a93) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6a96) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6a99) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6a9a) ; /* nop  */
    KG_T(0x6a9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a9c) PUSH16(0x6a9fUL); { IP=0x4388; return 1; } /* call 0x4388 */
  case 0x6a9f:
    KG_T(0x6a9f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6aa1) if (!ZF) goto L_6ad5; /* jcc 0x6ad5 */
 L_6aa3:
    KG_T(0x6aa3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x6aa6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6aa7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6aa8) ; /* nop  */
    KG_T(0x6aa9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6aaa) PUSH16(0x6aadUL); goto L_6b78; /* call 0x6b78 */
  case 0x6aad:
    KG_T(0x6aad) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6aaf) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6ab2) if (ZF) goto L_6ad0; /* jcc 0x6ad0 */
    KG_T(0x6ab4) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x6ab9) if (ZF) goto L_6ad0; /* jcc 0x6ad0 */
    KG_T(0x6abb) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x6abf) if (ZF) goto L_6ad0; /* jcc 0x6ad0 */
    KG_T(0x6ac1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6ac4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ac5) ; /* nop  */
    KG_T(0x6ac6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ac7) PUSH16(0x6acaUL); { IP=0x4388; return 1; } /* call 0x4388 */
  case 0x6aca:
    KG_T(0x6aca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6acc) if (ZF) goto L_6aa3; /* jcc 0x6aa3 */
    KG_T(0x6ace) goto L_6ad5; /* jmp 0x6ad5 */
 L_6ad0:
    KG_T(0x6ad0) ; /* nop  */
    KG_T(0x6ad1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ad2) PUSH16(0x6ad5UL); { IP=0x6cf6; return 1; } /* call 0x6cf6 */
  case 0x6ad5: L_6ad5:
    KG_T(0x6ad5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6ad6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6ad7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ad9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ada) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6ade:
    KG_T(0x6ade) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6adf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6ae1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6ae4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ae5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6ae6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ae9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6aec) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x6af1) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_6af4:
    KG_T(0x6af4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6af7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6af8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6af9) ; /* nop  */
    KG_T(0x6afa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6afb) PUSH16(0x6afeUL); goto L_6b78; /* call 0x6b78 */
  case 0x6afe:
    KG_T(0x6afe) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x6b01) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6b02) if (ZF) goto L_6b66; /* jcc 0x6b66 */
    KG_T(0x6b04) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6b07) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6b0a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6b0c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6b0d) if (ZF) goto L_6b1d; /* jcc 0x6b1d */
    KG_T(0x6b0f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6b10) if (ZF) goto L_6b28; /* jcc 0x6b28 */
    KG_T(0x6b12) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6b13) if (ZF) goto L_6b36; /* jcc 0x6b36 */
    KG_T(0x6b15) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6b16) if (ZF) goto L_6b44; /* jcc 0x6b44 */
    KG_T(0x6b18) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6b19) if (ZF) goto L_6b52; /* jcc 0x6b52 */
    KG_T(0x6b1b) goto L_6b5e; /* jmp 0x6b5e */
 L_6b1d:
    KG_T(0x6b1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6b20) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b23) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6b26) goto L_6b5e; /* jmp 0x6b5e */
 L_6b28:
    KG_T(0x6b28) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6b2b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6b2d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b30) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x6b34) goto L_6b5e; /* jmp 0x6b5e */
 L_6b36:
    KG_T(0x6b36) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6b39) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b3b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b3e) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x6b42) goto L_6b5e; /* jmp 0x6b5e */
 L_6b44:
    KG_T(0x6b44) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6b47) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6b49) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b4c) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x6b50) goto L_6b5e; /* jmp 0x6b5e */
 L_6b52:
    KG_T(0x6b52) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6b55) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6b57) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b5a) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_6b5e:
    KG_T(0x6b5e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6b5f) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x6b62) if (SF!=OF) goto L_6af4; /* jcc 0x6af4 */
    KG_T(0x6b64) goto L_6b70; /* jmp 0x6b70 */
 L_6b66:
    KG_T(0x6b66) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x6b69) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b6a) ; /* nop  */
    KG_T(0x6b6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b6c) PUSH16(0x6b6fUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x6b6f:
    KG_T(0x6b6f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6b70:
    KG_T(0x6b70) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6b71) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6b72) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6b74) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6b75) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6b78: L_6b78:
    KG_T(0x6b78) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6b79) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6b7b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x6b7e:
    KG_T(0x6b7e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55fcUL))&0xffffUL); /* mov ax, wds:[0x55fc] */
    KG_T(0x6b81) t=RW(SB[3]+0x4928UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4928], ax */
    KG_T(0x6b85) if (SF!=OF) goto L_6b8a; /* jcc 0x6b8a */
    KG_T(0x6b87) { IP=0x6c24; return 1; } /* jmp 0x6c24 */
  case 0x6b8a: L_6b8a:
    KG_T(0x6b8a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4928UL))&0xffffUL); /* mov bx, wds:[0x4928] */
    KG_T(0x6b8e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5606UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5606] */
    KG_T(0x6b92) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6b95) u=(RW(SB[3]+0x4928UL)+1)&0xffffUL; WW(SB[3]+0x4928UL,u); /* inc wds:[0x4928] */
    KG_T(0x6b99) t=RW(SB[3]+0x4988UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4988], 0x0 */
    KG_T(0x6b9e) if (ZF) goto L_6ba3; /* jcc 0x6ba3 */
    KG_T(0x6ba0) { IP=0x6c4a; return 1; } /* jmp 0x6c4a */
 L_6ba3:
    KG_T(0x6ba3) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x6ba5) if (!ZF) goto L_6baf; /* jcc 0x6baf */
    KG_T(0x6ba7) WW(SB[3]+0x4950UL,0xfeUL); /* mov wds:[0x4950], 0xfe */
    KG_T(0x6bad) { IP=0x6c18; return 1; } /* jmp 0x6c18 */
 L_6baf:
    KG_T(0x6baf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x6bb3) if (!ZF) goto L_6bb8; /* jcc 0x6bb8 */
    KG_T(0x6bb5) { IP=0x6c5e; return 1; } /* jmp 0x6c5e */
 L_6bb8:
    KG_T(0x6bb8) t=RW(SB[3]+0x4950UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4950], 0xff */
    KG_T(0x6bbe) if (!ZF) goto L_6bc3; /* jcc 0x6bc3 */
    KG_T(0x6bc0) { IP=0x6c71; return 1; } /* jmp 0x6c71 */
 L_6bc3:
    KG_T(0x6bc3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x6bc7) if (CF) goto L_6bd2; /* jcc 0x6bd2 */
    KG_T(0x6bc9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x6bcd) if (!CF) goto L_6bd2; /* jcc 0x6bd2 */
    KG_T(0x6bcf) { IP=0x6ca1; return 1; } /* jmp 0x6ca1 */
 L_6bd2:
    KG_T(0x6bd2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x47UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x47 */
    KG_T(0x6bd6) if (CF) goto L_6be1; /* jcc 0x6be1 */
    KG_T(0x6bd8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x6bdc) if ((!CF&&!ZF)) goto L_6be1; /* jcc 0x6be1 */
    KG_T(0x6bde) { IP=0x6ca1; return 1; } /* jmp 0x6ca1 */
 L_6be1:
    KG_T(0x6be1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x6be5) if ((!CF&&!ZF)) { IP=0x6bea; return 1; } /* jcc 0x6bea */
    KG_T(0x6be7) { IP=0x6cab; return 1; } /* jmp 0x6cab */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6bea:
    KG_T(0x6bea) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x6bee) if ((!CF&&!ZF)) goto L_6bf3; /* jcc 0x6bf3 */
    KG_T(0x6bf0) goto L_6cb5; /* jmp 0x6cb5 */
 L_6bf3:
    KG_T(0x6bf3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x46 */
    KG_T(0x6bf7) if ((!CF&&!ZF)) goto L_6bfc; /* jcc 0x6bfc */
    KG_T(0x6bf9) goto L_6cbf; /* jmp 0x6cbf */
 L_6bfc:
    KG_T(0x6bfc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x54 */
    KG_T(0x6c00) if (!ZF) goto L_6c05; /* jcc 0x6c05 */
    KG_T(0x6c02) goto L_6cc9; /* jmp 0x6cc9 */
 L_6c05:
    KG_T(0x6c05) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x6e */
    KG_T(0x6c09) if (!ZF) goto L_6c0e; /* jcc 0x6c0e */
    KG_T(0x6c0b) goto L_6cd3; /* jmp 0x6cd3 */
 L_6c0e:
    KG_T(0x6c0e) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x6c11) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c12) ; /* nop  */
    KG_T(0x6c13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c14) PUSH16(0x6c17UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x6c17:
    KG_T(0x6c17) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
  case 0x6c18:
    KG_T(0x6c18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55fcUL))&0xffffUL); /* mov ax, wds:[0x55fc] */
    KG_T(0x6c1b) t=RW(SB[3]+0x4928UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4928], ax */
    KG_T(0x6c1f) if (SF==OF) goto L_6c24; /* jcc 0x6c24 */
    KG_T(0x6c21) { IP=0x6b8a; return 1; } /* jmp 0x6b8a */
  case 0x6c24: L_6c24:
    KG_T(0x6c24) t=RB(SB[3]+0x25c9UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25c9], 0x0 */
    KG_T(0x6c29) if (ZF) goto L_6c2e; /* jcc 0x6c2e */
    KG_T(0x6c2b) goto L_6ce4; /* jmp 0x6ce4 */
 L_6c2e:
    KG_T(0x6c2e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6c30) WW(SB[3]+0x4928UL,(R[0]&0xffffUL)); /* mov wds:[0x4928], ax */
    KG_T(0x6c33) WW(SB[3]+0x55fcUL,(R[0]&0xffffUL)); /* mov wds:[0x55fc], ax */
    KG_T(0x6c36) ; /* nop  */
    KG_T(0x6c37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c38) PUSH16(0x6c3bUL); { IP=0x70b8; return 1; } /* call 0x70b8 */
  case 0x6c3b:
    KG_T(0x6c3b) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6c3c) if (!ZF) goto L_6c42; /* jcc 0x6c42 */
    KG_T(0x6c3e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6c40) goto L_6c44; /* jmp 0x6c44 */
 L_6c42:
    KG_T(0x6c42) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6c44:
    KG_T(0x6c44) WB(SB[3]+0x25c9UL,(R[0]&0xffUL)); /* mov bds:[0x25c9], al */
    KG_T(0x6c47) { IP=0x6b7e; return 1; } /* jmp 0x6b7e */
  case 0x6c4a:
    KG_T(0x6c4a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6c4d) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x6c52) u=(RW(SB[3]+0x4988UL)-1)&0xffffUL; WW(SB[3]+0x4988UL,u); /* dec wds:[0x4988] */
 L_6c56:
    KG_T(0x6c56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6c59) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6c5b) goto L_6cef; /* jmp 0x6cef */
  case 0x6c5e:
    KG_T(0x6c5e) WW(SB[3]+0x4950UL,0xffUL); /* mov wds:[0x4950], 0xff */
    KG_T(0x6c64) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6c67) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x6c6a) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x6c6f) goto L_6cef; /* jmp 0x6cef */
  case 0x6c71:
    KG_T(0x6c71) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6c74) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6c76) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x8 */
    KG_T(0x6c7b) if (!ZF) goto L_6c97; /* jcc 0x6c97 */
    KG_T(0x6c7d) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x6c80) if (ZF) goto L_6c97; /* jcc 0x6c97 */
    KG_T(0x6c82) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x6c85) if (!ZF) goto L_6c8c; /* jcc 0x6c8c */
    KG_T(0x6c87) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x6c8a) goto L_6c8f; /* jmp 0x6c8f */
 L_6c8c:
    KG_T(0x6c8c) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_6c8f:
    KG_T(0x6c8f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6c92) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x6c95) goto L_6c56; /* jmp 0x6c56 */
 L_6c97:
    KG_T(0x6c97) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6c9a) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x6c9f) goto L_6c56; /* jmp 0x6c56 */
  case 0x6ca1:
    KG_T(0x6ca1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ca4) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x6ca9) goto L_6c56; /* jmp 0x6c56 */
  case 0x6cab:
    KG_T(0x6cab) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cae) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x6cb3) goto L_6c56; /* jmp 0x6c56 */
 L_6cb5:
    KG_T(0x6cb5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cb8) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x6cbd) goto L_6c56; /* jmp 0x6c56 */
 L_6cbf:
    KG_T(0x6cbf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cc2) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x6cc7) goto L_6c56; /* jmp 0x6c56 */
 L_6cc9:
    KG_T(0x6cc9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ccc) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x6cd1) goto L_6c56; /* jmp 0x6c56 */
 L_6cd3:
    KG_T(0x6cd3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cd6) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x6cdb) WW(SB[3]+0x4988UL,0x5UL); /* mov wds:[0x4988], 0x5 */
    KG_T(0x6ce1) goto L_6c56; /* jmp 0x6c56 */
 L_6ce4:
    KG_T(0x6ce4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ce7) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x6cea) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_6cef:
    KG_T(0x6cef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6cf1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6cf2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6cf6:
    KG_T(0x6cf6) t=RW(SB[3]+0x4928UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4928], 0x0 */
    KG_T(0x6cfb) if ((ZF||(SF!=OF))) goto L_6d01; /* jcc 0x6d01 */
    KG_T(0x6cfd) u=(RW(SB[3]+0x4928UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4928UL,u); /* dec wds:[0x4928] */
 L_6d01:
    KG_T(0x6d01) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6d02: L_6d02:
    KG_T(0x6d02) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6d03) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6d05) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6d08) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6d09) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6d0a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6d0e) t=RW(SB[3]+0x25b2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x25b2], 0x0 */
    KG_T(0x6d13) if (ZF) goto L_6d18; /* jcc 0x6d18 */
    KG_T(0x6d15) { IP=0x6e24; return 1; } /* jmp 0x6e24 */
 L_6d18:
    KG_T(0x6d18) ; /* nop  */
    KG_T(0x6d19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d1a) PUSH16(0x6d1dUL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x6d1d:
    KG_T(0x6d1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x49baUL))&0xffffUL); /* mov ax, wds:[0x49ba] */
    KG_T(0x6d20) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x6d23) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0x6d27) if ((!CF&&!ZF)) goto L_6d72; /* jcc 0x6d72 */
    KG_T(0x6d29) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x49baUL))&0xffffUL); /* mov ax, wds:[0x49ba] */
    KG_T(0x6d2c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4684] */
    KG_T(0x6d30) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6d31) if (ZF) goto L_6d60; /* jcc 0x6d60 */
    KG_T(0x6d33) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6d34) if (ZF) goto L_6d42; /* jcc 0x6d42 */
    KG_T(0x6d36) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6d37) if (ZF) goto L_6d42; /* jcc 0x6d42 */
    KG_T(0x6d39) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6d3a) if (ZF) goto L_6d53; /* jcc 0x6d53 */
    KG_T(0x6d3c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6d3d) if (ZF) goto L_6d60; /* jcc 0x6d60 */
    KG_T(0x6d3f) { IP=0x6e48; return 1; } /* jmp 0x6e48 */
 L_6d42:
    KG_T(0x6d42) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6d46) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6d4a) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
 L_6d4d:
    KG_T(0x6d4d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6d50) { IP=0x6e4b; return 1; } /* jmp 0x6e4b */
 L_6d53:
    KG_T(0x6d53) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6d57) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6d5b) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x6d5e) goto L_6d4d; /* jmp 0x6d4d */
 L_6d60:
    KG_T(0x6d60) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6d64) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6d68) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x6d6c: L_6d6c:
    KG_T(0x6d6c) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x6d6f) { IP=0x6e4b; return 1; } /* jmp 0x6e4b */
 L_6d72:
    KG_T(0x6d72) ; /* nop  */
    KG_T(0x6d73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d74) PUSH16(0x6d77UL); { IP=0xc62e; return 1; } /* call 0xc62e */
  case 0x6d77:
    KG_T(0x6d77) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6d79) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x6d7c) if (!ZF) goto L_6d8c; /* jcc 0x6d8c */
    KG_T(0x6d7e) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6d82) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6d86) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x6d8a) goto L_6d97; /* jmp 0x6d97 */
 L_6d8c:
    KG_T(0x6d8c) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6d90) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6d94) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6d97:
    KG_T(0x6d97) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6d99) t=(R[0]&0xffUL); v=RB(SB[3]+0x4683UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x4683] */
    KG_T(0x6d9d) if (!ZF) goto L_6da7; /* jcc 0x6da7 */
    KG_T(0x6d9f) ; /* nop  */
    KG_T(0x6da0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6da1) PUSH16(0x6da4UL); { IP=0xa848; return 1; } /* call 0xa848 */
  case 0x6da4:
    KG_T(0x6da4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6da7:
    KG_T(0x6da7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6da9) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x6dab) if (!ZF) goto L_6dbb; /* jcc 0x6dbb */
    KG_T(0x6dad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6db1) if (!ZF) goto L_6dbb; /* jcc 0x6dbb */
    KG_T(0x6db3) ; /* nop  */
    KG_T(0x6db4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6db5) PUSH16(0x6db8UL); { IP=0xaa64; return 1; } /* call 0xaa64 */
  case 0x6db8:
    KG_T(0x6db8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6dbb:
    KG_T(0x6dbb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6dbe) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x6dbf) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6dc0) if (ZF) goto L_6dcc; /* jcc 0x6dcc */
    KG_T(0x6dc2) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6dc3) if (ZF) goto L_6de0; /* jcc 0x6de0 */
    KG_T(0x6dc5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6dc6) if (ZF) goto L_6def; /* jcc 0x6def */
    KG_T(0x6dc8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6dca) { IP=0x6e4b; return 1; } /* jmp 0x6e4b */
 L_6dcc:
    KG_T(0x6dcc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e0aUL))&0xffUL); /* mov al, bds:[0x5e0a] */
    KG_T(0x6dcf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6dd1) ; /* nop  */
    KG_T(0x6dd2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dd3) PUSH16(0x6dd6UL); { IP=0x6f3e; return 1; } /* call 0x6f3e */
  case 0x6dd6:
    KG_T(0x6dd6) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6dda) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x6ddd) goto L_6d4d; /* jmp 0x6d4d */
 L_6de0:
    KG_T(0x6de0) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x6de3) ; /* nop  */
    KG_T(0x6de4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6de5) PUSH16(0x6de8UL); { IP=0x6f3e; return 1; } /* call 0x6f3e */
  case 0x6de8:
    KG_T(0x6de8) ; /* nop  */
    KG_T(0x6de9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dea) PUSH16(0x6dedUL); goto L_6d02; /* call 0x6d02 */
  case 0x6ded:
    KG_T(0x6ded) { IP=0x6e4b; return 1; } /* jmp 0x6e4b */
 L_6def:
    KG_T(0x6def) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e0aUL))&0xffUL); /* mov al, bds:[0x5e0a] */
    KG_T(0x6df2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6df4) ; /* nop  */
    KG_T(0x6df5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6df6) PUSH16(0x6df9UL); { IP=0x6f3e; return 1; } /* call 0x6f3e */
  case 0x6df9:
    KG_T(0x6df9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4980UL))&0xffffUL); /* mov ax, wds:[0x4980] */
    KG_T(0x6dfc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4684] */
    KG_T(0x6e00) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x6e03) WW(SB[3]+0x25b2UL,(R[0]&0xffffUL)); /* mov wds:[0x25b2], ax */
    KG_T(0x6e06) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6e08) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x6e0b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov bx, wds:[0x4684] */
    KG_T(0x6e0f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x6e13) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x6e15) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x6e17) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x6e19) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6e1b) if (CF) { IP=0x6e20; return 1; } /* jcc 0x6e20 */
    KG_T(0x6e1d) goto L_6d6c; /* jmp 0x6d6c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6e20:
    KG_T(0x6e20) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6e21) { IP=0x6d6c; return 1; } /* jmp 0x6d6c */
  case 0x6e24:
    KG_T(0x6e24) u=(RW(SB[3]+0x25b2UL)-1)&0xffffUL; WW(SB[3]+0x25b2UL,u); /* dec wds:[0x25b2] */
    KG_T(0x6e28) u=(RW(SB[3]+0x4684UL)+1)&0xffffUL; WW(SB[3]+0x4684UL,u); /* inc wds:[0x4684] */
    KG_T(0x6e2c) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6e30) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x6e34) if (!ZF) goto L_6e3b; /* jcc 0x6e3b */
    KG_T(0x6e36) t=RW(SB[3]+0x4974UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4974UL,u); /* sub wds:[0x4974], 0x5 */
 L_6e3b:
    KG_T(0x6e3b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x6e3f) if (ZF) goto L_6e48; /* jcc 0x6e48 */
    KG_T(0x6e41) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6e43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6e46) goto L_6e4b; /* jmp 0x6e4b */
  case 0x6e48: L_6e48:
    KG_T(0x6e48) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x6e4b: L_6e4b:
    KG_T(0x6e4b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6e4c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6e4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6e4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6e50) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6e52:
    KG_T(0x6e52) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6e53) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6e55) t=RW(SB[3]+0x25b2UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x25b2UL,u); /* add wds:[0x25b2], bx */
    KG_T(0x6e59) goto L_6e6e; /* jmp 0x6e6e */
 L_6e5b:
    KG_T(0x6e5b) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x4684] */
    KG_T(0x6e5f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x6e63) if (!ZF) goto L_6e6a; /* jcc 0x6e6a */
    KG_T(0x6e65) t=RW(SB[3]+0x4974UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x4974UL,u); /* add wds:[0x4974], 0x5 */
 L_6e6a:
    KG_T(0x6e6a) u=(RW(SB[3]+0x4684UL)-1)&0xffffUL; WW(SB[3]+0x4684UL,u); /* dec wds:[0x4684] */
 L_6e6e:
    KG_T(0x6e6e) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x6e70) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x6e71) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x6e73) if (!ZF) goto L_6e5b; /* jcc 0x6e5b */
    KG_T(0x6e75) t=RW(SB[3]+0x4684UL); v=0x5f44UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], 0x5f44 */
    KG_T(0x6e7b) if (CF) goto L_6e86; /* jcc 0x6e86 */
    KG_T(0x6e7d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4980UL))&0xffffUL); /* mov ax, wds:[0x4980] */
    KG_T(0x6e80) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x6e84) if ((CF||ZF)) goto L_6ea5; /* jcc 0x6ea5 */
 L_6e86:
    KG_T(0x6e86) WW(SB[3]+0x4684UL,0x5f44UL); /* mov wds:[0x4684], 0x5f44 */
    KG_T(0x6e8c) WW(SB[3]+0x4686UL,(unsigned long)SR[3]); /* mov wds:[0x4686], ds */
    KG_T(0x6e90) WW(SB[3]+0x25b2UL,0x0UL); /* mov wds:[0x25b2], 0x0 */
    KG_T(0x6e96) ; /* nop  */
    KG_T(0x6e97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e98) PUSH16(0x6e9bUL); goto L_6ea8; /* call 0x6ea8 */
  case 0x6e9b:
    KG_T(0x6e9b) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x6e9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e9f) ; /* nop  */
    KG_T(0x6ea0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ea1) PUSH16(0x6ea4UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x6ea4:
    KG_T(0x6ea4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6ea5:
    KG_T(0x6ea5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6ea6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6ea8: L_6ea8:
    KG_T(0x6ea8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ea9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6eab) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6eae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6eaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x55f3UL))&0xffUL); /* mov al, bds:[0x55f3] */
    KG_T(0x6eb2) WB(SB[3]+0x2f42UL,(R[0]&0xffUL)); /* mov bds:[0x2f42], al */
    KG_T(0x6eb5) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6eb9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6ebc) WB(SB[3]+0x55f3UL,(R[0]&0xffUL)); /* mov bds:[0x55f3], al */
    KG_T(0x6ebf) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x6ec2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x6ec5) WW(SB[3]+0x4994UL,0x5f45UL); /* mov wds:[0x4994], 0x5f45 */
    KG_T(0x6ecb) WW(SB[3]+0x4996UL,(unsigned long)SR[3]); /* mov wds:[0x4996], ds */
    KG_T(0x6ecf) WW(SB[3]+0x4684UL,0x5f44UL); /* mov wds:[0x4684], 0x5f44 */
    KG_T(0x6ed5) WW(SB[3]+0x4686UL,(unsigned long)SR[3]); /* mov wds:[0x4686], ds */
    KG_T(0x6ed9) WB(SB[3]+0x5f44UL,0x0UL); /* mov bds:[0x5f44], 0x0 */
    KG_T(0x6ede) t=RW(SB[3]+0x25b2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x25b2], 0x0 */
    KG_T(0x6ee3) if (ZF) goto L_6ef8; /* jcc 0x6ef8 */
    KG_T(0x6ee5) t=RW(SB[3]+0x25b2UL); PUSH16(t); /* push wds:[0x25b2] */
    KG_T(0x6ee9) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x6eea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6eeb) R[0]=(R[0]&0xffff0000UL)|((0x5f45UL)&0xffffUL); /* mov ax, 0x5f45 */
    KG_T(0x6eee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6eef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ef0) ; /* nop  */
    KG_T(0x6ef1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ef2) PUSH16(0x6ef5UL); { IP=0xca8e; return 1; } /* call 0xca8e */
  case 0x6ef5:
    KG_T(0x6ef5) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_6ef8:
    KG_T(0x6ef8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4974UL))&0xffffUL); /* mov ax, wds:[0x4974] */
    KG_T(0x6efb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x49baUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x49ba] */
    KG_T(0x6eff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f00) t=RW(SB[3]+0x49bcUL); PUSH16(t); /* push wds:[0x49bc] */
    KG_T(0x6f04) t=RW(SB[3]+0x49baUL); PUSH16(t); /* push wds:[0x49ba] */
    KG_T(0x6f08) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4980UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4980] */
    KG_T(0x6f0c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x6f0e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4982UL))&0xffffUL); /* mov dx, wds:[0x4982] */
    KG_T(0x6f12) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6f14) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x6f17) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x6f18) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f19) ; /* nop  */
    KG_T(0x6f1a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f1b) PUSH16(0x6f1eUL); { IP=0xcb50; return 1; } /* call 0xcb50 */
  case 0x6f1e:
    KG_T(0x6f1e) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x6f21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x6f24) WW(SB[3]+0x49baUL,(R[6]&0xffffUL)); /* mov wds:[0x49ba], si */
    KG_T(0x6f28) WW(SB[3]+0x49bcUL,(R[0]&0xffffUL)); /* mov wds:[0x49bc], ax */
    KG_T(0x6f2b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4980UL))&0xffffUL); /* mov ax, wds:[0x4980] */
    KG_T(0x6f2e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4982UL))&0xffffUL); /* mov dx, wds:[0x4982] */
    KG_T(0x6f32) WW(SB[3]+0x4974UL,(R[0]&0xffffUL)); /* mov wds:[0x4974], ax */
    KG_T(0x6f35) WW(SB[3]+0x4976UL,(R[2]&0xffffUL)); /* mov wds:[0x4976], dx */
    KG_T(0x6f39) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f3a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f3c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f3d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6f3e:
    KG_T(0x6f3e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f3f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f41) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6f44) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f45) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6f46) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6f48) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x4684] */
    KG_T(0x6f4c) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x6f4e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov ax, wds:[0x4686] */
    KG_T(0x6f51) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x6f52) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x6f54) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6f57) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x25b2UL))&0xffffUL); /* mov si, wds:[0x25b2] */
    KG_T(0x6f5b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6f5d) if (ZF) goto L_6f75; /* jcc 0x6f75 */
 L_6f5f:
    KG_T(0x6f5f) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x6f63) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6f66) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6f69) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x6f6b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6f6d) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6f6e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6f71) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6f73) if (!ZF) goto L_6f5f; /* jcc 0x6f5f */
 L_6f75:
    KG_T(0x6f75) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x6f78) WW(SB[3]+0x4684UL,(R[7]&0xffffUL)); /* mov wds:[0x4684], di */
    KG_T(0x6f7c) WW(SB[3]+0x4686UL,(R[0]&0xffffUL)); /* mov wds:[0x4686], ax */
    KG_T(0x6f7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f80) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6f81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6f86:
    KG_T(0x6f86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f89) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6f8c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6f8d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6f8e) ; /* nop  */
    KG_T(0x6f8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f90) PUSH16(0x6f93UL); { IP=0x706c; return 1; } /* call 0x706c */
  case 0x6f93:
    KG_T(0x6f93) ; /* nop  */
    KG_T(0x6f94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f95) PUSH16(0x6f98UL); { IP=0x8ed8; return 1; } /* call 0x8ed8 */
  case 0x6f98:
    KG_T(0x6f98) WW(SB[3]+0x4980UL,0x6143UL); /* mov wds:[0x4980], 0x6143 */
    KG_T(0x6f9e) WW(SB[3]+0x4982UL,(unsigned long)SR[3]); /* mov wds:[0x4982], ds */
    KG_T(0x6fa2) ; /* nop  */
    KG_T(0x6fa3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fa4) PUSH16(0x6fa7UL); { IP=0xc626; return 1; } /* call 0xc626 */
  case 0x6fa7:
    KG_T(0x6fa7) R[3]=(R[3]&0xffff0000UL)|((0x10eaUL)&0xffffUL); /* mov bx, 0x10ea */
    KG_T(0x6faa) LSEG(0,RW(SB[3]+0x249aUL)); /* mov es, wds:[0x249a] */
    KG_T(0x6fae) WW(SB[3]+0x4c68UL,(R[3]&0xffffUL)); /* mov wds:[0x4c68], bx */
    KG_T(0x6fb2) WW(SB[3]+0x4c6aUL,(unsigned long)SR[0]); /* mov wds:[0x4c6a], es */
    KG_T(0x6fb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6fb9) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6fbc) WB(SB[3]+0x4683UL,0x5bUL); /* mov bds:[0x4683], 0x5b */
    KG_T(0x6fc1) R[7]=(R[7]&0xffff0000UL)|((0x4c6cUL)&0xffffUL); /* mov di, 0x4c6c */
    KG_T(0x6fc4) R[6]=(R[6]&0xffff0000UL)|((0x10f0UL)&0xffffUL); /* mov si, 0x10f0 */
 L_6fc7:
    KG_T(0x6fc7) LSEG(0,RW(SB[3]+0x249aUL)); /* mov es, wds:[0x249a] */
    KG_T(0x6fcb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6fce) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6fd1) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x6fd4) if (ZF) goto L_6fe7; /* jcc 0x6fe7 */
    KG_T(0x6fd6) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0x6fd9) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x6fdb) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x6fde) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x6fe1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6fe4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_6fe7:
    KG_T(0x6fe7) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x6fea) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x6fee) if (!ZF) goto L_6fc7; /* jcc 0x6fc7 */
    KG_T(0x6ff0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6ff1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6ff2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ff4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ff5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6ff6:
    KG_T(0x6ff6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ff7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6ff9) WB(SB[3]+0x5e0cUL,(R[0]&0xffUL)); /* mov bds:[0x5e0c], al */
    KG_T(0x6ffc) WB(SB[3]+0x4998UL,(R[0]&0xffUL)); /* mov bds:[0x4998], al */
    KG_T(0x6fff) WB(SB[3]+0x4970UL,(R[0]&0xffUL)); /* mov bds:[0x4970], al */
    KG_T(0x7002) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7004) R[3]=(R[3]&0xffff0000UL)|((0x5f44UL)&0xffffUL); /* mov bx, 0x5f44 */
    KG_T(0x7007) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x700a) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x700c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x700d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x700e) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7010) WW(SB[3]+0x4994UL,0x5f45UL); /* mov wds:[0x4994], 0x5f45 */
    KG_T(0x7016) WW(SB[3]+0x4996UL,(unsigned long)SR[3]); /* mov wds:[0x4996], ds */
    KG_T(0x701a) WW(SB[3]+0x4684UL,(R[3]&0xffffUL)); /* mov wds:[0x4684], bx */
    KG_T(0x701e) WW(SB[3]+0x4686UL,(unsigned long)SR[3]); /* mov wds:[0x4686], ds */
    KG_T(0x7022) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4980UL))&0xffffUL); /* mov cx, wds:[0x4980] */
    KG_T(0x7026) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4982UL))&0xffffUL); /* mov dx, wds:[0x4982] */
    KG_T(0x702a) WW(SB[3]+0x49baUL,(R[1]&0xffffUL)); /* mov wds:[0x49ba], cx */
    KG_T(0x702e) WW(SB[3]+0x49bcUL,(R[2]&0xffffUL)); /* mov wds:[0x49bc], dx */
    KG_T(0x7032) WW(SB[3]+0x4974UL,(R[1]&0xffffUL)); /* mov wds:[0x4974], cx */
    KG_T(0x7036) WW(SB[3]+0x4976UL,(R[2]&0xffffUL)); /* mov wds:[0x4976], dx */
    KG_T(0x703a) WW(SB[3]+0x61acUL,(R[0]&0xffffUL)); /* mov wds:[0x61ac], ax */
    KG_T(0x703d) WW(SB[3]+0x25b2UL,(R[0]&0xffffUL)); /* mov wds:[0x25b2], ax */
    KG_T(0x7040) ; /* nop  */
    KG_T(0x7041) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7042) PUSH16(0x7045UL); { IP=0xc626; return 1; } /* call 0xc626 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7045:
    KG_T(0x7045) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7047) WB(SB[3]+0x55f3UL,(R[0]&0xffUL)); /* mov bds:[0x55f3], al */
    KG_T(0x704a) WB(SB[3]+0x2f42UL,(R[0]&0xffUL)); /* mov bds:[0x2f42], al */
    KG_T(0x704d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x704f) WB(SB[3]+0x533bUL,(R[0]&0xffUL)); /* mov bds:[0x533b], al */
    KG_T(0x7052) WB(SB[3]+0x470eUL,(R[0]&0xffUL)); /* mov bds:[0x470e], al */
    KG_T(0x7055) WB(SB[3]+0x467cUL,(R[0]&0xffUL)); /* mov bds:[0x467c], al */
    KG_T(0x7058) ; /* nop  */
    KG_T(0x7059) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x705a) PUSH16(0x705dUL); goto L_7060; /* call 0x7060 */
  case 0x705d:
    KG_T(0x705d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x705e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7060: L_7060:
    KG_T(0x7060) WB(SB[3]+0x4699UL,0x0UL); /* mov bds:[0x4699], 0x0 */
    KG_T(0x7065) WW(SB[3]+0x55fcUL,0x0UL); /* mov wds:[0x55fc], 0x0 */
    KG_T(0x706b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x706c:
    KG_T(0x706c) WB(SB[3]+0x3674UL,0x5UL); /* mov bds:[0x3674], 0x5 */
    KG_T(0x7071) WB(SB[3]+0x467dUL,0x2UL); /* mov bds:[0x467d], 0x2 */
    KG_T(0x7076) WB(SB[3]+0x469aUL,0x3UL); /* mov bds:[0x469a], 0x3 */
    KG_T(0x707b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x707d) WB(SB[3]+0x55f4UL,(R[0]&0xffUL)); /* mov bds:[0x55f4], al */
    KG_T(0x7080) WB(SB[3]+0x536eUL,(R[0]&0xffUL)); /* mov bds:[0x536e], al */
    KG_T(0x7083) WB(SB[3]+0x49c5UL,(R[0]&0xffUL)); /* mov bds:[0x49c5], al */
    KG_T(0x7086) WB(SB[3]+0x25cdUL,(R[0]&0xffUL)); /* mov bds:[0x25cd], al */
    KG_T(0x7089) WB(SB[3]+0x61b8UL,(R[0]&0xffUL)); /* mov bds:[0x61b8], al */
    KG_T(0x708c) WB(SB[3]+0x25b4UL,(R[0]&0xffUL)); /* mov bds:[0x25b4], al */
    KG_T(0x708f) WB(SB[3]+0x5605UL,(R[0]&0xffUL)); /* mov bds:[0x5605], al */
    KG_T(0x7092) WB(SB[3]+0x5e06UL,(R[0]&0xffUL)); /* mov bds:[0x5e06], al */
    KG_T(0x7095) WB(SB[3]+0x4979UL,(R[0]&0xffUL)); /* mov bds:[0x4979], al */
    KG_T(0x7098) WB(SB[3]+0x5330UL,(R[0]&0xffUL)); /* mov bds:[0x5330], al */
    KG_T(0x709b) WB(SB[3]+0x536fUL,(R[0]&0xffUL)); /* mov bds:[0x536f], al */
    KG_T(0x709e) WB(SB[3]+0x4682UL,(R[0]&0xffUL)); /* mov bds:[0x4682], al */
    KG_T(0x70a1) WB(SB[3]+0x533dUL,(R[0]&0xffUL)); /* mov bds:[0x533d], al */
    KG_T(0x70a4) WB(SB[3]+0x35f0UL,(R[0]&0xffUL)); /* mov bds:[0x35f0], al */
    KG_T(0x70a7) WB(SB[3]+0x55f2UL,(R[0]&0xffUL)); /* mov bds:[0x55f2], al */
    KG_T(0x70aa) WB(SB[3]+0x467eUL,(R[0]&0xffUL)); /* mov bds:[0x467e], al */
    KG_T(0x70ad) WB(SB[3]+0x5336UL,(R[0]&0xffUL)); /* mov bds:[0x5336], al */
    KG_T(0x70b0) WB(SB[3]+0x533aUL,(R[0]&0xffUL)); /* mov bds:[0x533a], al */
    KG_T(0x70b3) WB(SB[3]+0x367aUL,(R[0]&0xffUL)); /* mov bds:[0x367a], al */
    KG_T(0x70b6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x70b8:
    KG_T(0x70b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x70b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x70bb) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x70be) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x70bf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x70c0) WB(SB[3]+0x494eUL,0x0UL); /* mov bds:[0x494e], 0x0 */
    KG_T(0x70c5) WB(SB[3]+0x5f42UL,0x0UL); /* mov bds:[0x5f42], 0x0 */
    KG_T(0x70ca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c68UL))&0xffffUL); /* mov ax, wds:[0x4c68] */
    KG_T(0x70cd) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4c6aUL))&0xffffUL); /* mov dx, wds:[0x4c6a] */
    KG_T(0x70d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x70d3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_70d6:
    KG_T(0x70d6) ; /* nop  */
    KG_T(0x70d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70d8) PUSH16(0x70dbUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x70db:
    KG_T(0x70db) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x70dd) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x70e0) if (ZF) goto L_7146; /* jcc 0x7146 */
    KG_T(0x70e2) t=RB(SB[3]+0x55f4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55f4], 0x0 */
    KG_T(0x70e7) if (!ZF) goto L_7105; /* jcc 0x7105 */
    KG_T(0x70e9) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x70ec) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x72ecUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x72ec */
    KG_T(0x70f2) if (!ZF) goto L_70fc; /* jcc 0x70fc */
    KG_T(0x70f4) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x1c0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0x1c0 */
    KG_T(0x70fa) if (ZF) goto L_7105; /* jcc 0x7105 */
 L_70fc:
    KG_T(0x70fc) ; /* nop  */
    KG_T(0x70fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70fe) PUSH16(0x7101UL); goto L_715a; /* call 0x715a */
  case 0x7101:
    KG_T(0x7101) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7103) if (!ZF) goto L_713d; /* jcc 0x713d */
 L_7105:
    KG_T(0x7105) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5f42UL))&0xffUL); /* mov bl, bds:[0x5f42] */
    KG_T(0x7109) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x710b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x710d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x710f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4c68UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4c68] */
    KG_T(0x7113) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4c6aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x4c6a] */
    KG_T(0x7117) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7119) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_711c:
    KG_T(0x711c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x711e) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7121) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7124) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7126) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7128) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x712cUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x712c:
    KG_T(0x712c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x712e) if (ZF) goto L_711c; /* jcc 0x711c */
    KG_T(0x7130) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x7133) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7136) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x713a) WB(SB[3]+0x5f42UL,(R[0]&0xffUL)); /* mov bds:[0x5f42], al */
 L_713d:
    KG_T(0x713d) t=RB(SB[3]+0x5f42UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f42], 0x0 */
    KG_T(0x7142) if (!ZF) goto L_70d6; /* jcc 0x70d6 */
    KG_T(0x7144) goto L_714b; /* jmp 0x714b */
 L_7146:
    KG_T(0x7146) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x7149) goto L_7153; /* jmp 0x7153 */
 L_714b:
    KG_T(0x714b) ; /* nop  */
    KG_T(0x714c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x714d) PUSH16(0x7150UL); { IP=0x6ea8; return 1; } /* call 0x6ea8 */
  case 0x7150:
    KG_T(0x7150) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_7153:
    KG_T(0x7153) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7154) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7155) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7157) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7158) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x715a: L_715a:
    KG_T(0x715a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x715b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x715d) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x7160) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7161) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7162) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x7166) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x7169) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x716d) t=RW(SB[3]+0x25dbUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x25db], 0x0 */
    KG_T(0x7172) if (ZF) goto L_718b; /* jcc 0x718b */
    KG_T(0x7174) t=RB(SB[3]+0x5e0cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x0 */
    KG_T(0x7179) if (!ZF) goto L_718b; /* jcc 0x718b */
    KG_T(0x717b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x717d) ; /* nop  */
    KG_T(0x717e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x717f) PUSH16(0x7182UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x7182:
    KG_T(0x7182) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7184) if (!ZF) goto L_718b; /* jcc 0x718b */
    KG_T(0x7186) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x7189) if (!ZF) goto L_718e; /* jcc 0x718e */
 L_718b:
    KG_T(0x718b) { IP=0x72d1; return 1; } /* jmp 0x72d1 */
 L_718e:
    KG_T(0x718e) t=RB(SB[3]+0x5f42UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5f42], al */
    KG_T(0x7192) if (!ZF) goto L_71b6; /* jcc 0x71b6 */
    KG_T(0x7194) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x2 */
    KG_T(0x7199) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x719b) t=RB(SB[3]+0x4998UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], al */
    KG_T(0x719f) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x71a1) t=RB(SB[3]+0x4998UL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x3 */
    KG_T(0x71a6) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x71a8) t=RB(SB[3]+0x4998UL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x8 */
    KG_T(0x71ad) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x71af) t=RB(SB[3]+0x4998UL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0xe */
    KG_T(0x71b4) if (ZF) goto L_71d7; /* jcc 0x71d7 */
 L_71b6:
    KG_T(0x71b6) u=(RB(SB[3]+((R[6]+0x13a2UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x13a2], 0xc */
    KG_T(0x71bb) if (!ZF) goto L_71c2; /* jcc 0x71c2 */
    KG_T(0x71bd) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x71c0) if (!ZF) goto L_71d7; /* jcc 0x71d7 */
 L_71c2:
    KG_T(0x71c2) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x71c6) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x71cb) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x71cd) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x71d2) if (ZF) goto L_71d7; /* jcc 0x71d7 */
    KG_T(0x71d4) { IP=0x72d1; return 1; } /* jmp 0x72d1 */
 L_71d7:
    KG_T(0x71d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x71da) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x71de) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x71e1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x71e4) R[0]=(R[0]&0xffff0000UL)|((0x4684UL)&0xffffUL); /* mov ax, 0x4684 */
    KG_T(0x71e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71e8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71e9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71ea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71eb) R[0]=(R[0]&0xffff0000UL)|((0x49c0UL)&0xffffUL); /* mov ax, 0x49c0 */
    KG_T(0x71ee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71f0) R[0]=(R[0]&0xffff0000UL)|((0x53b3UL)&0xffffUL); /* mov ax, 0x53b3 */
    KG_T(0x71f3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x71f5) ; /* nop  */
    KG_T(0x71f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71f7) PUSH16(0x71faUL); { IP=0xb288; return 1; } /* call 0xb288 */
  case 0x71fa:
    KG_T(0x71fa) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x71fc) if (!ZF) goto L_7201; /* jcc 0x7201 */
    KG_T(0x71fe) { IP=0x72d1; return 1; } /* jmp 0x72d1 */
 L_7201:
    KG_T(0x7201) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x7206) if (ZF) goto L_7213; /* jcc 0x7213 */
    KG_T(0x7208) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x470eUL))&0xffUL); /* mov al, bds:[0x470e] */
    KG_T(0x720b) ; /* nop  */
    KG_T(0x720c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x720d) PUSH16(0x7210UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x7210:
    KG_T(0x7210) { IP=0x72c3; return 1; } /* jmp 0x72c3 */
 L_7213:
    KG_T(0x7213) t=RB(SB[3]+0x5f42UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5f42], 0x0 */
    KG_T(0x7218) if (!ZF) goto L_721d; /* jcc 0x721d */
    KG_T(0x721a) { IP=0x72c3; return 1; } /* jmp 0x72c3 */
 L_721d:
    KG_T(0x721d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x7220) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7224) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b2UL))&0xffffUL); /* mov ax, wds:[0x25b2] */
    KG_T(0x7227) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x722a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x722b) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x722e) R[6]=(R[6]&0xffff0000UL)|((0x3446UL)&0xffffUL); /* mov si, 0x3446 */
    KG_T(0x7231) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7232) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7233) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x7236) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x7238) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7239) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x723c) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x723e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x723f) ; /* nop  */
    KG_T(0x7240) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7241) PUSH16(0x7244UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7244:
    KG_T(0x7244) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b2UL))&0xffffUL); /* mov ax, wds:[0x25b2] */
    KG_T(0x7247) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x724a:
    KG_T(0x724a) ; /* nop  */
    KG_T(0x724b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x724c) PUSH16(0x724fUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x724f:
    KG_T(0x724f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7251) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5f42UL))&0xffUL); /* mov bl, bds:[0x5f42] */
    KG_T(0x7255) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7257) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7259) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x725b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4c68UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x4c68] */
    KG_T(0x725f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4c6aUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x4c6a] */
    KG_T(0x7263) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7265) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x7268) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
  case 0x726b:
    KG_T(0x726b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x726d) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7270) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7273) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7275) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7279UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7279:
    KG_T(0x7279) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x727b) if (ZF) { IP=0x726b; return 1; } /* jcc 0x726b */
    KG_T(0x727d) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7280) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x7283) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7286) WB(SB[3]+0x5f42UL,(R[0]&0xffUL)); /* mov bds:[0x5f42], al */
    KG_T(0x7289) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x728b) if (!ZF) { IP=0x724a; return 1; } /* jcc 0x724a */
    KG_T(0x728d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x7290) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x7294) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7295) WW(SB[3]+0x4994UL,(R[0]&0xffffUL)); /* mov wds:[0x4994], ax */
    KG_T(0x7298) WW(SB[3]+0x4996UL,(R[2]&0xffffUL)); /* mov wds:[0x4996], dx */
    KG_T(0x729c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25b2UL))&0xffffUL); /* mov ax, wds:[0x25b2] */
    KG_T(0x729f) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x72a2) if (SF!=OF) { IP=0x724a; return 1; } /* jcc 0x724a */
    KG_T(0x72a4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x72a7) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x72a9) if ((ZF||(SF!=OF))) goto L_72b6; /* jcc 0x72b6 */
 L_72ab:
    KG_T(0x72ab) ; /* nop  */
    KG_T(0x72ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72ad) PUSH16(0x72b0UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x72b0:
    KG_T(0x72b0) t=RW(SB[3]+0x25b2UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x25b2], di */
    KG_T(0x72b4) if ((!ZF&&(SF==OF))) goto L_72ab; /* jcc 0x72ab */
 L_72b6:
    KG_T(0x72b6) R[7]=(R[7]&0xffff0000UL)|((0x3446UL)&0xffffUL); /* mov di, 0x3446 */
    KG_T(0x72b9) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x72bc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x72bd) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x72be) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x72c1) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
  case 0x72c3:
    KG_T(0x72c3) ; /* nop  */
    KG_T(0x72c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72c5) PUSH16(0x72c8UL); { IP=0x92de; return 1; } /* call 0x92de */
  case 0x72c8:
    KG_T(0x72c8) WB(SB[3]+0x5f42UL,0x0UL); /* mov bds:[0x5f42], 0x0 */
    KG_T(0x72cd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x72cf) goto L_72d3; /* jmp 0x72d3 */
  case 0x72d1:
    KG_T(0x72d1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_72d3:
    KG_T(0x72d3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x72d4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x72d5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x72d7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x72d8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x72da:
    KG_T(0x72da) ; /* nop  */
    KG_T(0x72db) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72dc) PUSH16(0x72dfUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x72df:
    KG_T(0x72df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x72e0:
    KG_T(0x72e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x72e2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x72e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x231b] */
    KG_T(0x72e8) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x72ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x72ec:
    KG_T(0x72ec) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x72ef) ; /* nop  */
    KG_T(0x72f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72f1) PUSH16(0x72f4UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x72f4:
    KG_T(0x72f4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x72f6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x72f8:
    KG_T(0x72f8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72fa) ; /* nop  */
    KG_T(0x72fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72fc) PUSH16(0x72ffUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x72ff:
    KG_T(0x72ff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7300:
    KG_T(0x7300) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7302) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7305) if (!ZF) goto L_730b; /* jcc 0x730b */
    KG_T(0x7307) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7309) goto L_730d; /* jmp 0x730d */
 L_730b:
    KG_T(0x730b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_730d:
    KG_T(0x730d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x730e:
    KG_T(0x730e) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x7311) if (ZF) goto L_7321; /* jcc 0x7321 */
    KG_T(0x7313) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x7316) if (ZF) goto L_7321; /* jcc 0x7321 */
    KG_T(0x7318) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x731b) if (ZF) goto L_7321; /* jcc 0x7321 */
    KG_T(0x731d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x731f) goto L_7323; /* jmp 0x7323 */
 L_7321:
    KG_T(0x7321) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7323:
    KG_T(0x7323) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7324:
    KG_T(0x7324) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7325) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7327) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x13a2] */
    KG_T(0x732b) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x732d) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x732f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7331) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x7333) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7334) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7336:
    KG_T(0x7336) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7338) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x733b) if (!ZF) goto L_7341; /* jcc 0x7341 */
    KG_T(0x733d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x733f) goto L_7343; /* jmp 0x7343 */
 L_7341:
    KG_T(0x7341) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7343:
    KG_T(0x7343) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7344:
    KG_T(0x7344) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7346) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7348) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x231b] */
    KG_T(0x734c) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x734e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7350:
    KG_T(0x7350) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7352) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x7355) if ((ZF||(SF!=OF))) goto L_735b; /* jcc 0x735b */
    KG_T(0x7357) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7359) goto L_735d; /* jmp 0x735d */
 L_735b:
    KG_T(0x735b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_735d:
    KG_T(0x735d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x735e:
    KG_T(0x735e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x735f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7360) t=(R[0]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x65 */
    KG_T(0x7363) if (ZF) goto L_736d; /* jcc 0x736d */
    KG_T(0x7365) t=(R[0]&0xffffUL); v=0x8aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x8a */
    KG_T(0x7368) if (ZF) goto L_736d; /* jcc 0x736d */
    KG_T(0x736a) { IP=0x742e; return 1; } /* jmp 0x742e */
 L_736d:
    KG_T(0x736d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x736f) ; /* nop  */
    KG_T(0x7370) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7371) PUSH16(0x7374UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7374:
    KG_T(0x7374) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7376) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7378) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x737a) t=(R[0]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x65 */
    KG_T(0x737d) if (ZF) goto L_7387; /* jcc 0x7387 */
    KG_T(0x737f) t=(R[0]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x25 */
    KG_T(0x7382) if (ZF) goto L_73b5; /* jcc 0x73b5 */
    KG_T(0x7384) { IP=0x742e; return 1; } /* jmp 0x742e */
 L_7387:
    KG_T(0x7387) t=(R[6]&0xffffUL); v=0x72UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x72 */
    KG_T(0x738a) if (!ZF) goto L_7396; /* jcc 0x7396 */
    KG_T(0x738c) WB(SB[3]+0x4704UL,0x3UL); /* mov bds:[0x4704], 0x3 */
    KG_T(0x7391) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x7394) goto L_73fc; /* jmp 0x73fc */
 L_7396:
    KG_T(0x7396) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7398) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x739a) ; /* nop  */
    KG_T(0x739b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x739c) PUSH16(0x739fUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x739f:
    KG_T(0x739f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x73a1) if (ZF) goto L_73a6; /* jcc 0x73a6 */
    KG_T(0x73a3) goto L_7426; /* jmp 0x7426 */
 L_73a6:
    KG_T(0x73a6) WB(SB[3]+0x4704UL,(R[0]&0xffUL)); /* mov bds:[0x4704], al */
    KG_T(0x73a9) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x73ac) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_73ae:
    KG_T(0x73ae) ; /* nop  */
    KG_T(0x73af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73b0) PUSH16(0x73b3UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x73b3:
    KG_T(0x73b3) goto L_73fc; /* jmp 0x73fc */
 L_73b5:
    KG_T(0x73b5) t=(R[6]&0xffffUL); v=0x72UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x72 */
    KG_T(0x73b8) if (!ZF) goto L_73e5; /* jcc 0x73e5 */
    KG_T(0x73ba) ; /* nop  */
    KG_T(0x73bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73bc) PUSH16(0x73bfUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x73bf:
    KG_T(0x73bf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x73c1) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x65 */
    KG_T(0x73c4) if (!ZF) goto L_73cd; /* jcc 0x73cd */
    KG_T(0x73c6) WB(SB[3]+0x4704UL,0x2UL); /* mov bds:[0x4704], 0x2 */
    KG_T(0x73cb) goto L_73f9; /* jmp 0x73f9 */
 L_73cd:
    KG_T(0x73cd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x73cf) ; /* nop  */
    KG_T(0x73d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73d1) PUSH16(0x73d4UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x73d4:
    KG_T(0x73d4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x73d6) if (!ZF) goto L_73e0; /* jcc 0x73e0 */
    KG_T(0x73d8) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x73db) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x73de) goto L_73ae; /* jmp 0x73ae */
 L_73e0:
    KG_T(0x73e0) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x73e3) goto L_7429; /* jmp 0x7429 */
 L_73e5:
    KG_T(0x73e5) t=(R[6]&0xffffUL); v=0x6dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x6d */
    KG_T(0x73e8) if (!ZF) goto L_7426; /* jcc 0x7426 */
    KG_T(0x73ea) ; /* nop  */
    KG_T(0x73eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73ec) PUSH16(0x73efUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x73ef:
    KG_T(0x73ef) t=(R[0]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x65 */
    KG_T(0x73f2) if (!ZF) goto L_73e0; /* jcc 0x73e0 */
    KG_T(0x73f4) WB(SB[3]+0x4704UL,0x1UL); /* mov bds:[0x4704], 0x1 */
 L_73f9:
    KG_T(0x73f9) R[6]=(R[6]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov si, 0x3 */
 L_73fc:
    KG_T(0x73fc) ; /* nop  */
    KG_T(0x73fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73fe) PUSH16(0x7401UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7401:
    KG_T(0x7401) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7403) ; /* nop  */
    KG_T(0x7404) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7405) PUSH16(0x7408UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x7408:
    KG_T(0x7408) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x740a) if (ZF) goto L_7411; /* jcc 0x7411 */
    KG_T(0x740c) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x740f) goto L_7429; /* jmp 0x7429 */
 L_7411:
    KG_T(0x7411) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7414) ; /* nop  */
    KG_T(0x7415) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7416) PUSH16(0x7419UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7419:
    KG_T(0x7419) ; /* nop  */
    KG_T(0x741a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x741b) PUSH16(0x741eUL); { IP=0xb01e; return 1; } /* call 0xb01e */
  case 0x741e:
    KG_T(0x741e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7420) if (ZF) { IP=0x742e; return 1; } /* jcc 0x742e */
    KG_T(0x7422) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7424) { IP=0x7430; return 1; } /* jmp 0x7430 */
 L_7426:
    KG_T(0x7426) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_7429:
    KG_T(0x7429) ; /* nop  */
    KG_T(0x742a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x742b) PUSH16(0x742eUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x742e:
    KG_T(0x742e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x7430:
    KG_T(0x7430) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7431) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7432) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7434:
    KG_T(0x7434) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x7437) if (ZF) goto L_743e; /* jcc 0x743e */
    KG_T(0x7439) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x743c) if (!ZF) goto L_7452; /* jcc 0x7452 */
 L_743e:
    KG_T(0x743e) t=RB(SB[3]+0x61b8UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x61b8], 0x1 */
    KG_T(0x7443) if (!ZF) goto L_7452; /* jcc 0x7452 */
    KG_T(0x7445) ; /* nop  */
    KG_T(0x7446) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7447) PUSH16(0x744aUL); { IP=0x851e; return 1; } /* call 0x851e */
  case 0x744a:
    KG_T(0x744a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x744c) if (ZF) goto L_7452; /* jcc 0x7452 */
    KG_T(0x744e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7450) goto L_7454; /* jmp 0x7454 */
 L_7452:
    KG_T(0x7452) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7454:
    KG_T(0x7454) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7456:
    KG_T(0x7456) t=RB(SB[3]+0x5e0cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x1 */
    KG_T(0x745b) if (!ZF) goto L_7461; /* jcc 0x7461 */
    KG_T(0x745d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x745f) goto L_7463; /* jmp 0x7463 */
 L_7461:
    KG_T(0x7461) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7463:
    KG_T(0x7463) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7464:
    KG_T(0x7464) t=RB(SB[3]+0x5e0cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x2 */
    KG_T(0x7469) if (!ZF) goto L_746f; /* jcc 0x746f */
    KG_T(0x746b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x746d) goto L_7471; /* jmp 0x7471 */
 L_746f:
    KG_T(0x746f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7471:
    KG_T(0x7471) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7472:
    KG_T(0x7472) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x7475) if (!ZF) goto L_7483; /* jcc 0x7483 */
    KG_T(0x7477) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x747a) ; /* nop  */
    KG_T(0x747b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x747c) PUSH16(0x747fUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x747f:
    KG_T(0x747f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7481) goto L_7485; /* jmp 0x7485 */
 L_7483:
    KG_T(0x7483) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7485:
    KG_T(0x7485) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7486:
    KG_T(0x7486) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7488) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x2 */
    KG_T(0x748d) if (ZF) goto L_749d; /* jcc 0x749d */
    KG_T(0x748f) t=RB(SB[3]+0x4998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x0 */
    KG_T(0x7494) if (ZF) goto L_749d; /* jcc 0x749d */
    KG_T(0x7496) t=RB(SB[3]+0x4998UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0xd */
    KG_T(0x749b) if (!ZF) goto L_74cf; /* jcc 0x74cf */
 L_749d:
    KG_T(0x749d) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x74a2) if (ZF) goto L_74cf; /* jcc 0x74cf */
    KG_T(0x74a4) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x74a7) if (ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74a9) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x74ac) if (ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74ae) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x74b1) if (ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74b3) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x74b6) if (ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74b8) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x74bb) if (ZF) goto L_74c2; /* jcc 0x74c2 */
    KG_T(0x74bd) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x74c0) if (!ZF) goto L_74cf; /* jcc 0x74cf */
 L_74c2:
    KG_T(0x74c2) ; /* nop  */
    KG_T(0x74c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74c4) PUSH16(0x74c7UL); { IP=0x989c; return 1; } /* call 0x989c */
  case 0x74c7:
    KG_T(0x74c7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x74c9) if (ZF) goto L_74cf; /* jcc 0x74cf */
    KG_T(0x74cb) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x74cd) goto L_74d1; /* jmp 0x74d1 */
 L_74cf:
    KG_T(0x74cf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_74d1:
    KG_T(0x74d1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74d2:
    KG_T(0x74d2) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x74d4) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x74d7) if (!ZF) goto L_74dd; /* jcc 0x74dd */
    KG_T(0x74d9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x74db) goto L_74df; /* jmp 0x74df */
 L_74dd:
    KG_T(0x74dd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_74df:
    KG_T(0x74df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74e0:
    KG_T(0x74e0) ; /* nop  */
    KG_T(0x74e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74e2) PUSH16(0x74e5UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x74e5:
    KG_T(0x74e5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x74e7) if (ZF) goto L_7510; /* jcc 0x7510 */
    KG_T(0x74e9) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x2 */
    KG_T(0x74ee) if (ZF) goto L_750c; /* jcc 0x750c */
    KG_T(0x74f0) t=RB(SB[3]+0x4998UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x0 */
    KG_T(0x74f5) if (ZF) goto L_750c; /* jcc 0x750c */
    KG_T(0x74f7) t=RB(SB[3]+0x4998UL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x3 */
    KG_T(0x74fc) if (!ZF) goto L_7505; /* jcc 0x7505 */
    KG_T(0x74fe) t=RB(SB[3]+0x533bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533b], 0x0 */
    KG_T(0x7503) if (!ZF) goto L_750c; /* jcc 0x750c */
 L_7505:
    KG_T(0x7505) t=RB(SB[3]+0x4998UL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0xf */
    KG_T(0x750a) if (!ZF) goto L_7510; /* jcc 0x7510 */
 L_750c:
    KG_T(0x750c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x750e) goto L_7512; /* jmp 0x7512 */
 L_7510:
    KG_T(0x7510) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7512:
    KG_T(0x7512) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7514:
    KG_T(0x7514) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x7517) if (ZF) goto L_7527; /* jcc 0x7527 */
    KG_T(0x7519) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x751c) if (ZF) goto L_7527; /* jcc 0x7527 */
    KG_T(0x751e) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x7521) if (ZF) goto L_7527; /* jcc 0x7527 */
    KG_T(0x7523) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7525) goto L_7529; /* jmp 0x7529 */
 L_7527:
    KG_T(0x7527) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7529:
    KG_T(0x7529) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x752a:
    KG_T(0x752a) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x752c) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x752f) if (!ZF) goto L_7535; /* jcc 0x7535 */
    KG_T(0x7531) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7533) goto L_7537; /* jmp 0x7537 */
 L_7535:
    KG_T(0x7535) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7537:
    KG_T(0x7537) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7538:
    KG_T(0x7538) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7539) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x753b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x753e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x753f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7541) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x7545) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x7549) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x754c) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x754f) if (ZF) goto L_755e; /* jcc 0x755e */
    KG_T(0x7551) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7554) if (ZF) goto L_755e; /* jcc 0x755e */
    KG_T(0x7556) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x7559) if (ZF) goto L_755e; /* jcc 0x755e */
    KG_T(0x755b) { IP=0x7679; return 1; } /* jmp 0x7679 */
 L_755e:
    KG_T(0x755e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x7561) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7563) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7568) if (!ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x756a) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x756c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x756e) ; /* nop  */
    KG_T(0x756f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7570) PUSH16(0x7573UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x7573:
    KG_T(0x7573) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7575) if (!ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x7577) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x757b) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x757d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x7581) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x7583) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x7587) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x7589) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x758d) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x758f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x7593) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x7595) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x7599) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x759b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x759f) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75a1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x75a5) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x75ab) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x75b1) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x75b7) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75b9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x75bd) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75bf) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x75c3) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75c5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x75c9) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75cb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x75cf) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75d1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x75d5) if (ZF) goto L_75da; /* jcc 0x75da */
    KG_T(0x75d7) { IP=0x7679; return 1; } /* jmp 0x7679 */
 L_75da:
    KG_T(0x75da) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x75dd) if (!ZF) { IP=0x7610; return 1; } /* jcc 0x7610 */
    KG_T(0x75df) ; /* nop  */
    KG_T(0x75e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75e1) PUSH16(0x75e4UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x75e4:
    KG_T(0x75e4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x75e6) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x75e9) if (ZF) goto L_75f0; /* jcc 0x75f0 */
    KG_T(0x75eb) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x75ee) if (!ZF) { IP=0x764e; return 1; } /* jcc 0x764e */
 L_75f0:
    KG_T(0x75f0) ; /* nop  */
    KG_T(0x75f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75f2) PUSH16(0x75f5UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x75f5:
    KG_T(0x75f5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x75f7) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x75fa:
    KG_T(0x75fa) ; /* nop  */
    KG_T(0x75fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75fc) PUSH16(0x75ffUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x75ff:
    KG_T(0x75ff) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7601) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7603) ; /* nop  */
    KG_T(0x7604) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7605) PUSH16(0x7608UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x7608:
    KG_T(0x7608) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x760a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x760c) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x760e) { IP=0x767b; return 1; } /* jmp 0x767b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7610:
    KG_T(0x7610) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7613) if (!ZF) goto L_7627; /* jcc 0x7627 */
    KG_T(0x7615) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x7619) if (ZF) goto L_7627; /* jcc 0x7627 */
    KG_T(0x761b) ; /* nop  */
    KG_T(0x761c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x761d) PUSH16(0x7620UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7620:
    KG_T(0x7620) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7622) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7625) { IP=0x75fa; return 1; } /* jmp 0x75fa */
 L_7627:
    KG_T(0x7627) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x762a) if (!ZF) goto L_7679; /* jcc 0x7679 */
    KG_T(0x762c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x7630) if (ZF) goto L_7644; /* jcc 0x7644 */
    KG_T(0x7632) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x7636) if (ZF) goto L_7644; /* jcc 0x7644 */
    KG_T(0x7638) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x763c) if (ZF) goto L_7644; /* jcc 0x7644 */
    KG_T(0x763e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x7642) if (!ZF) goto L_7679; /* jcc 0x7679 */
 L_7644:
    KG_T(0x7644) ; /* nop  */
    KG_T(0x7645) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7646) PUSH16(0x7649UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7649:
    KG_T(0x7649) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x764c) if (ZF) goto L_7653; /* jcc 0x7653 */
  case 0x764e:
    KG_T(0x764e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7651) goto L_7666; /* jmp 0x7666 */
 L_7653:
    KG_T(0x7653) ; /* nop  */
    KG_T(0x7654) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7655) PUSH16(0x7658UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7658:
    KG_T(0x7658) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x765a) ; /* nop  */
    KG_T(0x765b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x765c) PUSH16(0x765fUL); goto L_7766; /* call 0x7766 */
  case 0x765f:
    KG_T(0x765f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7661) if (ZF) goto L_766d; /* jcc 0x766d */
    KG_T(0x7663) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_7666:
    KG_T(0x7666) ; /* nop  */
    KG_T(0x7667) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7668) PUSH16(0x766bUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x766b:
    KG_T(0x766b) goto L_7679; /* jmp 0x7679 */
 L_766d:
    KG_T(0x766d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x7670) ; /* nop  */
    KG_T(0x7671) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7672) PUSH16(0x7675UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7675:
    KG_T(0x7675) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7677) goto L_767b; /* jmp 0x767b */
  case 0x7679: L_7679:
    KG_T(0x7679) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x767b: L_767b:
    KG_T(0x767b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x767c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x767e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x767f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7680:
    KG_T(0x7680) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7681) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7683) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7686) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7687) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7689) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x20 */
    goto L_768c;
  case 0x768b:
    KG_T(0x768b) u=(RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&(((R[2]>>8)&0xffUL)); WB(SB[3]+((R[7]+0x4UL)&0xffffUL),u); /* and bds:[di+0x4], dh */
    goto L_768e;
 L_768c:
    KG_T(0x768c) if (!ZF) goto L_7692; /* jcc 0x7692 */
 L_768e:
    KG_T(0x768e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7690) goto L_7694; /* jmp 0x7694 */
 L_7692:
    KG_T(0x7692) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7694:
    KG_T(0x7694) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7697) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x769a) if (!ZF) goto L_76a3; /* jcc 0x76a3 */
    KG_T(0x769c) ; /* nop  */
    KG_T(0x769d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x769e) PUSH16(0x76a1UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x76a1:
    KG_T(0x76a1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_76a3:
    KG_T(0x76a3) t=(R[6]&0xffffUL); v=0x68UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x68 */
    KG_T(0x76a6) if (ZF) goto L_76ad; /* jcc 0x76ad */
    KG_T(0x76a8) t=(R[6]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x48 */
    KG_T(0x76ab) if (!ZF) goto L_76af; /* jcc 0x76af */
 L_76ad:
    KG_T(0x76ad) goto L_7727; /* jmp 0x7727 */
 L_76af:
    KG_T(0x76af) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x76b3) if (ZF) goto L_76c8; /* jcc 0x76c8 */
    KG_T(0x76b5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x76b8) ; /* nop  */
    KG_T(0x76b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76ba) PUSH16(0x76bdUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x76bd:
    KG_T(0x76bd) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x76c1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x76c4) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
 L_76c8:
    KG_T(0x76c8) t=RB(SB[3]+0x467dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x467d], 0x1 */
    KG_T(0x76cd) if (!ZF) goto L_76f1; /* jcc 0x76f1 */
    KG_T(0x76cf) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0x76d2) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76d4) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x76d7) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76d9) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x76dc) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76de) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0x76e1) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76e3) t=(R[6]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2f */
    KG_T(0x76e6) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76e8) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x76eb) if (ZF) goto L_7747; /* jcc 0x7747 */
 L_76ed:
    KG_T(0x76ed) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x76ef) goto L_7749; /* jmp 0x7749 */
 L_76f1:
    KG_T(0x76f1) t=RB(SB[3]+0x467dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x467d], 0x2 */
    KG_T(0x76f6) if (!ZF) goto L_7718; /* jcc 0x7718 */
    KG_T(0x76f8) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x76fb) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x76fd) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0x7700) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x7702) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
 L_7705:
    KG_T(0x7705) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x7707) t=(R[6]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2f */
    KG_T(0x770a) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x770c) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x770f) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x7711) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x7714) if (!ZF) goto L_76ed; /* jcc 0x76ed */
    KG_T(0x7716) goto L_7747; /* jmp 0x7747 */
 L_7718:
    KG_T(0x7718) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3a */
    KG_T(0x771b) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x771d) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x7720) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x7722) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2c */
    KG_T(0x7725) goto L_7705; /* jmp 0x7705 */
 L_7727:
    KG_T(0x7727) ; /* nop  */
    KG_T(0x7728) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7729) PUSH16(0x772cUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x772c:
    KG_T(0x772c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x772e) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x7731) if (!ZF) goto L_773a; /* jcc 0x773a */
    KG_T(0x7733) ; /* nop  */
    KG_T(0x7734) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7735) PUSH16(0x7738UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7738:
    KG_T(0x7738) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_773a:
    KG_T(0x773a) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x773d) if (ZF) goto L_7747; /* jcc 0x7747 */
    KG_T(0x773f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7742) ; /* nop  */
    KG_T(0x7743) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7744) PUSH16(0x7747UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7747: L_7747:
    KG_T(0x7747) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_7749:
    KG_T(0x7749) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x774a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x774c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x774d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7750:
    KG_T(0x7750) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7752) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7754) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x15a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x15a2] */
    KG_T(0x7758) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x775a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x775c:
    KG_T(0x775c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x775e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x231b] */
    KG_T(0x7762) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7764) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7766: L_7766:
    KG_T(0x7766) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7768) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x776a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0x776e) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7770) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7772:
    KG_T(0x7772) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7773) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7775) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7776) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7779) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x777b) ; /* nop  */
    KG_T(0x777c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x777d) PUSH16(0x7780UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x7780:
    KG_T(0x7780) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7783) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x7787) if (ZF) goto L_779d; /* jcc 0x779d */
 L_7789:
    KG_T(0x7789) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x778b) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x778c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x778f) ; /* nop  */
    KG_T(0x7790) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7791) PUSH16(0x7794UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x7794:
    KG_T(0x7794) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7797) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x779b) if (!ZF) goto L_7789; /* jcc 0x7789 */
 L_779d:
    KG_T(0x779d) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x779f) ; /* nop  */
    KG_T(0x77a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77a1) PUSH16(0x77a4UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x77a4:
    KG_T(0x77a4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x77a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x77a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x77a8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x77ac:
    KG_T(0x77ac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x77ad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x77af) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x77b2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x77b3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x77b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x77b7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x77bb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x77be) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x77c2) if (!ZF) goto L_77c8; /* jcc 0x77c8 */
    KG_T(0x77c4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_77c8:
    KG_T(0x77c8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x77cc) if (!ZF) { IP=0x77da; return 1; } /* jcc 0x77da */
    KG_T(0x77ce) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x77d0) ; /* nop  */
    KG_T(0x77d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77d2) PUSH16(0x77d5UL); { IP=0x782e; return 1; } /* call 0x782e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x77d5:
    KG_T(0x77d5) ; /* nop  */
    KG_T(0x77d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77d7) PUSH16(0x77daUL); goto L_7884; /* call 0x7884 */
  case 0x77da:
    KG_T(0x77da) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x77dd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x77e1) if (ZF) goto L_7813; /* jcc 0x7813 */
 L_77e3:
    KG_T(0x77e3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x6e */
    KG_T(0x77e7) if (!ZF) goto L_77ff; /* jcc 0x77ff */
    KG_T(0x77e9) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_77ec:
    KG_T(0x77ec) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x77ef) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x77f1) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x77f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x77f5) ; /* nop  */
    KG_T(0x77f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x77f7) PUSH16(0x77faUL); goto L_782e; /* call 0x782e */
  case 0x77fa:
    KG_T(0x77fa) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x77fb) if (!ZF) goto L_77ec; /* jcc 0x77ec */
    KG_T(0x77fd) goto L_780a; /* jmp 0x780a */
 L_77ff:
    KG_T(0x77ff) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7801) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7802) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7805) ; /* nop  */
    KG_T(0x7806) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7807) PUSH16(0x780aUL); goto L_782e; /* call 0x782e */
  case 0x780a: L_780a:
    KG_T(0x780a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x780d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7811) if (!ZF) goto L_77e3; /* jcc 0x77e3 */
 L_7813:
    KG_T(0x7813) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7817) if (!ZF) goto L_7825; /* jcc 0x7825 */
    KG_T(0x7819) ; /* nop  */
    KG_T(0x781a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x781b) PUSH16(0x781eUL); goto L_788c; /* call 0x788c */
  case 0x781e:
    KG_T(0x781e) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7820) ; /* nop  */
    KG_T(0x7821) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7822) PUSH16(0x7825UL); goto L_782e; /* call 0x782e */
  case 0x7825: L_7825:
    KG_T(0x7825) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7826) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7827) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7829) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x782a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x782e: L_782e:
    KG_T(0x782e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x782f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7831) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7832) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x7834) if (!ZF) goto L_7843; /* jcc 0x7843 */
    KG_T(0x7836) t=RB(SB[3]+0x5e0cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e0c], 0x0 */
    KG_T(0x783b) if (!ZF) goto L_7843; /* jcc 0x7843 */
    KG_T(0x783d) t=RB(SB[3]+0x4699UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4699], al */
    KG_T(0x7841) if (ZF) goto L_7878; /* jcc 0x7878 */
 L_7843:
    KG_T(0x7843) t=RB(SB[3]+0x494eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x494e], 0x0 */
    KG_T(0x7848) if (!ZF) goto L_7878; /* jcc 0x7878 */
    KG_T(0x784a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x784d) WB(SB[3]+0x4699UL,(R[0]&0xffUL)); /* mov bds:[0x4699], al */
    KG_T(0x7850) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x55fcUL))&0xffffUL); /* mov bx, wds:[0x55fc] */
    KG_T(0x7854) WB(SB[3]+((R[3]+0x5606UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5606], al */
    KG_T(0x7858) u=(RW(SB[3]+0x55fcUL)+1)&0xffffUL; WW(SB[3]+0x55fcUL,u); /* inc wds:[0x55fc] */
    KG_T(0x785c) t=RW(SB[3]+0x55fcUL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x55fc], 0x7ff */
    KG_T(0x7862) if ((ZF||(SF!=OF))) goto L_7878; /* jcc 0x7878 */
    KG_T(0x7864) WB(SB[3]+0x494eUL,0x1UL); /* mov bds:[0x494e], 0x1 */
    KG_T(0x7869) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x786c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x786d) ; /* nop  */
    KG_T(0x786e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x786f) PUSH16(0x7872UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x7872:
    KG_T(0x7872) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7873) ; /* nop  */
    KG_T(0x7874) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7875) PUSH16(0x7878UL); goto L_787c; /* call 0x787c */
  case 0x7878: L_7878:
    KG_T(0x7878) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x787a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x787b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x787c: L_787c:
    KG_T(0x787c) WW(SB[3]+0x55fcUL,0x0UL); /* mov wds:[0x55fc], 0x0 */
    KG_T(0x7882) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7884: L_7884:
    KG_T(0x7884) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x7886) ; /* nop  */
    KG_T(0x7887) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7888) PUSH16(0x788bUL); goto L_782e; /* call 0x782e */
  case 0x788b:
    KG_T(0x788b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x788c: L_788c:
    KG_T(0x788c) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x788e) ; /* nop  */
    KG_T(0x788f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7890) PUSH16(0x7893UL); goto L_782e; /* call 0x782e */
  case 0x7893:
    KG_T(0x7893) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7894:
    KG_T(0x7894) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7895) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7897) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7898) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7899) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x789b) if (!ZF) goto L_78a1; /* jcc 0x78a1 */
    KG_T(0x789d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffe], 0xff */
 L_78a1:
    KG_T(0x78a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x78a4) u=(RW(SB[3]+0x55fcUL)-1)&0xffffUL; WW(SB[3]+0x55fcUL,u); /* dec wds:[0x55fc] */
    KG_T(0x78a8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x55fcUL))&0xffffUL); /* mov bx, wds:[0x55fc] */
    KG_T(0x78ac) t=RB(SB[3]+((R[3]+0x5606UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5606], al */
    KG_T(0x78b0) if (ZF) goto L_78b6; /* jcc 0x78b6 */
    KG_T(0x78b2) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x78b4) if ((!ZF&&(SF==OF))) goto L_78a1; /* jcc 0x78a1 */
 L_78b6:
    KG_T(0x78b6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x78b9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x78bd) if (ZF) goto L_78d5; /* jcc 0x78d5 */
    KG_T(0x78bf) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
 L_78c1:
    KG_T(0x78c1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x78c3) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x78c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x78c7) ; /* nop  */
    KG_T(0x78c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78c9) PUSH16(0x78ccUL); goto L_782e; /* call 0x782e */
  case 0x78cc:
    KG_T(0x78cc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x78cf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x78d3) if (!ZF) goto L_78c1; /* jcc 0x78c1 */
 L_78d5:
    KG_T(0x78d5) ; /* nop  */
    KG_T(0x78d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78d7) PUSH16(0x78daUL); goto L_788c; /* call 0x788c */
  case 0x78da:
    KG_T(0x78da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x78db) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x78dd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x78de) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x78e2:
    KG_T(0x78e2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x78e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x231b] */
    KG_T(0x78e8) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x78eb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7918:
    KG_T(0x7918) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x791a) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x791f) if (!ZF) goto L_7949; /* jcc 0x7949 */
    KG_T(0x7921) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x7923) if (!ZF) goto L_7945; /* jcc 0x7945 */
    KG_T(0x7925) ; /* nop  */
    KG_T(0x7926) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7927) PUSH16(0x792aUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x792a:
    KG_T(0x792a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x792c) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7931) if (ZF) goto L_793d; /* jcc 0x793d */
    KG_T(0x7933) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7936) ; /* nop  */
    KG_T(0x7937) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7938) PUSH16(0x793bUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x793b:
    KG_T(0x793b) goto L_7949; /* jmp 0x7949 */
 L_793d:
    KG_T(0x793d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7940) ; /* nop  */
    KG_T(0x7941) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7942) PUSH16(0x7945UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7945: L_7945:
    KG_T(0x7945) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7947) goto L_794b; /* jmp 0x794b */
 L_7949:
    KG_T(0x7949) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_794b:
    KG_T(0x794b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x794c:
    KG_T(0x794c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x794d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x794f) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x7952) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7953) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7954) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7958) t=RB(SB[3]+0x5e06UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5e06], 0x0 */
    KG_T(0x795d) if (!ZF) goto L_796d; /* jcc 0x796d */
    KG_T(0x795f) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0x7964) if (!ZF) goto L_796d; /* jcc 0x796d */
    KG_T(0x7966) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x796b) if (ZF) goto L_7970; /* jcc 0x7970 */
 L_796d:
    KG_T(0x796d) { IP=0x7bcb; return 1; } /* jmp 0x7bcb */
 L_7970:
    KG_T(0x7970) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x7974) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x7976) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x7979) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x797d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x797f) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7984) if (ZF) goto L_79b2; /* jcc 0x79b2 */
    KG_T(0x7986) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x7989) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x798d) if (ZF) goto L_79af; /* jcc 0x79af */
    KG_T(0x798f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x7993) if (ZF) goto L_79af; /* jcc 0x79af */
    KG_T(0x7995) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x7999) if (ZF) goto L_799e; /* jcc 0x799e */
    KG_T(0x799b) { IP=0x7bcb; return 1; } /* jmp 0x7bcb */
 L_799e:
    KG_T(0x799e) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x79a3) if (CF) goto L_79ac; /* jcc 0x79ac */
    KG_T(0x79a5) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x79aa) if ((CF||ZF)) goto L_79af; /* jcc 0x79af */
 L_79ac:
    KG_T(0x79ac) { IP=0x7bcb; return 1; } /* jmp 0x7bcb */
 L_79af:
    KG_T(0x79af) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79b0) goto L_79b4; /* jmp 0x79b4 */
 L_79b2:
    KG_T(0x79b2) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_79b4:
    KG_T(0x79b4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x79b7) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x79ba) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79bb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x20 */
    KG_T(0x79bf) if (!ZF) goto L_79c6; /* jcc 0x79c6 */
    KG_T(0x79c1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79c2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_79c6:
    KG_T(0x79c6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x68 */
    KG_T(0x79ca) if (ZF) { IP=0x79ed; return 1; } /* jcc 0x79ed */
    KG_T(0x79cc) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x48 */
    KG_T(0x79d0) if (ZF) { IP=0x79ed; return 1; } /* jcc 0x79ed */
    KG_T(0x79d2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x79d6) if (ZF) goto L_79d9; /* jcc 0x79d9 */
    KG_T(0x79d8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_79d9:
    KG_T(0x79d9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x79db) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x79df) ; /* nop  */
    KG_T(0x79e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79e1) PUSH16(0x79e4UL); { IP=0x0cc6; return 1; } /* call 0xcc6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x79e4:
    KG_T(0x79e4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x79e6) if (!ZF) goto L_79eb; /* jcc 0x79eb */
    KG_T(0x79e8) goto L_7bcb; /* jmp 0x7bcb */
 L_79eb:
    KG_T(0x79eb) goto L_79fc; /* jmp 0x79fc */
  case 0x79ed:
    KG_T(0x79ed) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x79ee) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2e */
    KG_T(0x79f2) if (!ZF) goto L_79f5; /* jcc 0x79f5 */
    KG_T(0x79f4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_79f5:
    KG_T(0x79f5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x20 */
    KG_T(0x79f9) if (!ZF) goto L_79fc; /* jcc 0x79fc */
    KG_T(0x79fb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_79fc:
    KG_T(0x79fc) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x79fe) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x7a01) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x7a04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x7a07) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x7a0a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x7a0d) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
 L_7a0f:
    KG_T(0x7a0f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7a10) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7a12) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7a13) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x7a16) if ((!CF&&!ZF)) goto L_7a2e; /* jcc 0x7a2e */
    KG_T(0x7a18) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7a1a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x7a1b) IP=(unsigned)RW(SB[1]+((R[3]+0x7a20UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x7a20] */
 L_7a2e:
    KG_T(0x7a2e) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7a31) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7a34) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7a36) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7a3b) if (!ZF) goto L_7a40; /* jcc 0x7a40 */
    KG_T(0x7a3d) goto L_7acd; /* jmp 0x7acd */
 L_7a40:
    KG_T(0x7a40) goto L_7ac1; /* jmp 0x7ac1 */
  case 0x7a42:
    KG_T(0x7a42) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7a45) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7a49) if (!CF) goto L_7a4e; /* jcc 0x7a4e */
    KG_T(0x7a4b) goto L_7bcb; /* jmp 0x7bcb */
 L_7a4e:
    KG_T(0x7a4e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7a52) if ((!CF&&!ZF)) goto L_7a92; /* jcc 0x7a92 */
    KG_T(0x7a54) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7a58) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7a5a) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7a5f) if (ZF) goto L_7a92; /* jcc 0x7a92 */
    KG_T(0x7a61) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7a62) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7a63) goto L_7ac1; /* jmp 0x7ac1 */
  case 0x7a65:
    KG_T(0x7a65) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7a68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7a6b) ; /* nop  */
    KG_T(0x7a6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a6d) PUSH16(0x7a70UL); { IP=0x0cc6; return 1; } /* call 0xcc6 */
  case 0x7a70: L_7a70:
    KG_T(0x7a70) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7a72) if (ZF) goto L_7a92; /* jcc 0x7a92 */
    KG_T(0x7a74) goto L_7ac1; /* jmp 0x7ac1 */
  case 0x7a76:
    KG_T(0x7a76) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7a79) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7a7d) if (CF) goto L_7a92; /* jcc 0x7a92 */
    KG_T(0x7a7f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7a83) if ((!CF&&!ZF)) goto L_7a92; /* jcc 0x7a92 */
    KG_T(0x7a85) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7a89) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7a8b) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7a90) if (!ZF) goto L_7a95; /* jcc 0x7a95 */
 L_7a92:
    KG_T(0x7a92) goto L_7bcb; /* jmp 0x7bcb */
 L_7a95:
    KG_T(0x7a95) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7a96) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7a97) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff0], 0x1 */
    KG_T(0x7a9c) goto L_7ac1; /* jmp 0x7ac1 */
  case 0x7a9e:
    KG_T(0x7a9e) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7aa1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7aa4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7aa6) ; /* nop  */
    KG_T(0x7aa7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7aa8) PUSH16(0x7aabUL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x7aab:
    KG_T(0x7aab) goto L_7a70; /* jmp 0x7a70 */
  case 0x7aad:
    KG_T(0x7aad) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x7ab0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7ab3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7ab5) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7aba) if (ZF) goto L_7acd; /* jcc 0x7acd */
    KG_T(0x7abc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
 L_7ac1:
    KG_T(0x7ac1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7ac2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7ac4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0x7ac8) if ((!CF&&!ZF)) goto L_7acd; /* jcc 0x7acd */
    KG_T(0x7aca) goto L_7a0f; /* jmp 0x7a0f */
  case 0x7acd: L_7acd:
    KG_T(0x7acd) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7acf) ; /* nop  */
    KG_T(0x7ad0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ad1) PUSH16(0x7ad4UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x7ad4:
    KG_T(0x7ad4) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x7ad8) if (ZF) goto L_7ae9; /* jcc 0x7ae9 */
    KG_T(0x7ada) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x7ade) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x7ae2) ; /* nop  */
    KG_T(0x7ae3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ae4) PUSH16(0x7ae7UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x7ae7:
    KG_T(0x7ae7) goto L_7af5; /* jmp 0x7af5 */
 L_7ae9:
    KG_T(0x7ae9) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x7aed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7af0) ; /* nop  */
    KG_T(0x7af1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7af2) PUSH16(0x7af5UL); { IP=0x8412; return 1; } /* call 0x8412 */
  case 0x7af5: L_7af5:
    KG_T(0x7af5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff4] */
    KG_T(0x7af8) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7afc) t=RW(SB[0]+0x2192UL); PUSH16(t); /* push wes:[0x2192] */
    KG_T(0x7b01) t=RW(SB[0]+0x2190UL); PUSH16(t); /* push wes:[0x2190] */
    KG_T(0x7b06) ; /* nop  */
    KG_T(0x7b07) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b08) PUSH16(0x7b0bUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7b0b:
    KG_T(0x7b0b) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x7b0e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7b12) if (!ZF) goto L_7b1b; /* jcc 0x7b1b */
    KG_T(0x7b14) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7b19) if (ZF) goto L_7b22; /* jcc 0x7b22 */
 L_7b1b:
    KG_T(0x7b1b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7b1c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b1d) ; /* nop  */
    KG_T(0x7b1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b1f) PUSH16(0x7b22UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x7b22: L_7b22:
    KG_T(0x7b22) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x7b26) if (!ZF) goto L_7b2b; /* jcc 0x7b2b */
    KG_T(0x7b28) goto L_7bc7; /* jmp 0x7bc7 */
 L_7b2b:
    KG_T(0x7b2b) WB(SB[3]+0x559aUL,0x0UL); /* mov bds:[0x559a], 0x0 */
    KG_T(0x7b30) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7b34) t=RW(SB[0]+0x211eUL); PUSH16(t); /* push wes:[0x211e] */
    KG_T(0x7b39) t=RW(SB[0]+0x211cUL); PUSH16(t); /* push wes:[0x211c] */
    KG_T(0x7b3e) ; /* nop  */
    KG_T(0x7b3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b40) PUSH16(0x7b43UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7b43:
    KG_T(0x7b43) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x7b46) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x7b49) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7b4d) if (!ZF) goto L_7b85; /* jcc 0x7b85 */
    KG_T(0x7b4f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7b50) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7b54) if (!ZF) goto L_7b7b; /* jcc 0x7b7b */
    KG_T(0x7b56) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7b5a) if (ZF) goto L_7b6b; /* jcc 0x7b6b */
    KG_T(0x7b5c) t=RW(SB[3]+0x1e0eUL); PUSH16(t); /* push wds:[0x1e0e] */
    KG_T(0x7b60) t=RW(SB[3]+0x1e0cUL); PUSH16(t); /* push wds:[0x1e0c] */
 L_7b64:
    KG_T(0x7b64) ; /* nop  */
    KG_T(0x7b65) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b66) PUSH16(0x7b69UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7b69:
    KG_T(0x7b69) goto L_7b8c; /* jmp 0x7b8c */
 L_7b6b:
    KG_T(0x7b6b) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7b6f) t=RW(SB[0]+0x218aUL); PUSH16(t); /* push wes:[0x218a] */
    KG_T(0x7b74) t=RW(SB[0]+0x2188UL); PUSH16(t); /* push wes:[0x2188] */
    KG_T(0x7b79) goto L_7b64; /* jmp 0x7b64 */
 L_7b7b:
    KG_T(0x7b7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7b7e) ; /* nop  */
    KG_T(0x7b7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b80) PUSH16(0x7b83UL); { IP=0x8412; return 1; } /* call 0x8412 */
  case 0x7b83:
    KG_T(0x7b83) goto L_7b8c; /* jmp 0x7b8c */
 L_7b85:
    KG_T(0x7b85) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7b86) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b87) ; /* nop  */
    KG_T(0x7b88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b89) PUSH16(0x7b8cUL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x7b8c: L_7b8c:
    KG_T(0x7b8c) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7b90) if (ZF) goto L_7b97; /* jcc 0x7b97 */
    KG_T(0x7b92) ; /* nop  */
    KG_T(0x7b93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b94) PUSH16(0x7b97UL); { IP=0x843a; return 1; } /* call 0x843a */
  case 0x7b97: L_7b97:
    KG_T(0x7b97) t=RB(SB[3]+0x559aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x559a], 0x0 */
    KG_T(0x7b9c) if (ZF) goto L_7bb4; /* jcc 0x7bb4 */
    KG_T(0x7b9e) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7ba2) if (!ZF) goto L_7bb4; /* jcc 0x7bb4 */
    KG_T(0x7ba4) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7ba8) t=RW(SB[0]+0x216eUL); PUSH16(t); /* push wes:[0x216e] */
    KG_T(0x7bad) t=RW(SB[0]+0x216cUL); PUSH16(t); /* push wes:[0x216c] */
    KG_T(0x7bb2) goto L_7bc2; /* jmp 0x7bc2 */
 L_7bb4:
    KG_T(0x7bb4) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7bb8) t=RW(SB[0]+0x218eUL); PUSH16(t); /* push wes:[0x218e] */
    KG_T(0x7bbd) t=RW(SB[0]+0x218cUL); PUSH16(t); /* push wes:[0x218c] */
 L_7bc2:
    KG_T(0x7bc2) ; /* nop  */
    KG_T(0x7bc3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bc4) PUSH16(0x7bc7UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7bc7: L_7bc7:
    KG_T(0x7bc7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7bc9) goto L_7bcd; /* jmp 0x7bcd */
  case 0x7bcb: L_7bcb:
    KG_T(0x7bcb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7bcd:
    KG_T(0x7bcd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7bce) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7bcf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7bd1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7bd2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7bd4:
    KG_T(0x7bd4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7bd5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7bd7) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x7bda) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7bdb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7bdc) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x7be0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7be3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7be5) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7bea) if (ZF) goto L_7bfe; /* jcc 0x7bfe */
    KG_T(0x7bec) t=RB(SB[3]+0x49c5UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x49c5], bh */
    KG_T(0x7bf0) if (!ZF) goto L_7bfe; /* jcc 0x7bfe */
    KG_T(0x7bf2) t=RB(SB[3]+0x470eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], bh */
    KG_T(0x7bf6) if (!ZF) goto L_7bfe; /* jcc 0x7bfe */
    KG_T(0x7bf8) t=RB(SB[3]+0x61b8UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61b8], bh */
    KG_T(0x7bfc) if (ZF) { IP=0x7c01; return 1; } /* jcc 0x7c01 */
 L_7bfe:
    KG_T(0x7bfe) { IP=0x7d61; return 1; } /* jmp 0x7d61 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7c01:
    KG_T(0x7c01) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x7c04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x7c07) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7c0a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7c0d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7c0f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x7c12) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x7c15) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7c16) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7c18) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7c1b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0x7c1f) if ((!CF&&!ZF)) goto L_7c62; /* jcc 0x7c62 */
    KG_T(0x7c21) goto L_7c24; /* jmp 0x7c24 */
 L_7c23:
    KG_T(0x7c23) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7c24:
    KG_T(0x7c24) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7c25) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7c28) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7c2b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7c2d) ; /* nop  */
    KG_T(0x7c2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c2f) PUSH16(0x7c32UL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  case 0x7c32:
    KG_T(0x7c32) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7c34) if (!ZF) goto L_7c23; /* jcc 0x7c23 */
    KG_T(0x7c36) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7c39) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7c3d) if (!ZF) goto L_7c62; /* jcc 0x7c62 */
    KG_T(0x7c3f) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7c41) if (ZF) goto L_7c62; /* jcc 0x7c62 */
    KG_T(0x7c43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x7c46) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x7c48) if (SF==OF) goto L_7c4c; /* jcc 0x7c4c */
    KG_T(0x7c4a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_7c4c:
    KG_T(0x7c4c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7c4f) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x7c52) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x7c54) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7c57) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7c5a) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7c5c) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x4684] */
    KG_T(0x7c60) if ((CF||ZF)) goto L_7c24; /* jcc 0x7c24 */
 L_7c62:
    KG_T(0x7c62) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x7c66) if (!ZF) goto L_7c6b; /* jcc 0x7c6b */
    KG_T(0x7c68) goto L_7d61; /* jmp 0x7d61 */
 L_7c6b:
    KG_T(0x7c6b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x7c6e) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x7c72) if (CF) goto L_7c7f; /* jcc 0x7c7f */
    KG_T(0x7c74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x7c77) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7c7a) ; /* nop  */
    KG_T(0x7c7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c7c) PUSH16(0x7c7fUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7c7f: L_7c7f:
    KG_T(0x7c7f) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7c81) ; /* nop  */
    KG_T(0x7c82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c83) PUSH16(0x7c86UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x7c86:
    KG_T(0x7c86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x7c89) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x7c8d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7c90) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7c93) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7c96) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x7c99) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x7c9c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x7ca0) if (!ZF) goto L_7cb5; /* jcc 0x7cb5 */
    KG_T(0x7ca2) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x7ca5) if (!ZF) goto L_7cb5; /* jcc 0x7cb5 */
    KG_T(0x7ca7) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x7caa) if (ZF) goto L_7cc8; /* jcc 0x7cc8 */
    KG_T(0x7cac) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x7caf) if (ZF) goto L_7cc8; /* jcc 0x7cc8 */
    KG_T(0x7cb1) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x7cb3) if (ZF) goto L_7cc8; /* jcc 0x7cc8 */
 L_7cb5:
    KG_T(0x7cb5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7cb7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x7cb9) if (SF==OF) goto L_7cbd; /* jcc 0x7cbd */
    KG_T(0x7cbb) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_7cbd:
    KG_T(0x7cbd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7cbf) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x7cc2) if (SF!=OF) goto L_7cc8; /* jcc 0x7cc8 */
    KG_T(0x7cc4) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_7cc8:
    KG_T(0x7cc8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_7ccb:
    KG_T(0x7ccb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7cce) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7cd2) if (ZF) goto L_7ce1; /* jcc 0x7ce1 */
 L_7cd4:
    KG_T(0x7cd4) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x7cd8) if (CF) goto L_7ce1; /* jcc 0x7ce1 */
    KG_T(0x7cda) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7cdb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7cdf) if (!ZF) goto L_7cd4; /* jcc 0x7cd4 */
 L_7ce1:
    KG_T(0x7ce1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7ce3) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7ce6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7ce9) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7ced) if (!ZF) goto L_7cfc; /* jcc 0x7cfc */
    KG_T(0x7cef) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7cf2) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7cf5) ; /* nop  */
    KG_T(0x7cf6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cf7) PUSH16(0x7cfaUL); { IP=0x804a; return 1; } /* call 0x804a */
  case 0x7cfa:
    KG_T(0x7cfa) goto L_7d28; /* jmp 0x7d28 */
 L_7cfc:
    KG_T(0x7cfc) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x7cff) if (ZF) goto L_7d06; /* jcc 0x7d06 */
    KG_T(0x7d01) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x7d04) if (!ZF) goto L_7d1a; /* jcc 0x7d1a */
 L_7d06:
    KG_T(0x7d06) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x7d09) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x7d0d) if (ZF) goto L_7d1a; /* jcc 0x7d1a */
    KG_T(0x7d0f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7d10) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x7d11) ; /* nop  */
    KG_T(0x7d12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d13) PUSH16(0x7d16UL); { IP=0x7e42; return 1; } /* call 0x7e42 */
  case 0x7d16:
    KG_T(0x7d16) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7d18) if (!ZF) goto L_7d28; /* jcc 0x7d28 */
 L_7d1a:
    KG_T(0x7d1a) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7d1d) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7d20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x7d23) ; /* nop  */
    KG_T(0x7d24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d25) PUSH16(0x7d28UL); { IP=0x8480; return 1; } /* call 0x8480 */
  case 0x7d28: L_7d28:
    KG_T(0x7d28) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x7d2c) if ((CF||ZF)) goto L_7d5d; /* jcc 0x7d5d */
    KG_T(0x7d2e) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7d32) if (ZF) goto L_7d3d; /* jcc 0x7d3d */
    KG_T(0x7d34) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7d36) ; /* nop  */
    KG_T(0x7d37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d38) PUSH16(0x7d3bUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x7d3b:
    KG_T(0x7d3b) goto L_7d50; /* jmp 0x7d50 */
 L_7d3d:
    KG_T(0x7d3d) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7d41) t=RW(SB[0]+0x2186UL); PUSH16(t); /* push wes:[0x2186] */
    KG_T(0x7d46) t=RW(SB[0]+0x2184UL); PUSH16(t); /* push wes:[0x2184] */
    KG_T(0x7d4b) ; /* nop  */
    KG_T(0x7d4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d4d) PUSH16(0x7d50UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7d50: L_7d50:
    KG_T(0x7d50) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7d51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7d54) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7d57) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x7d5a) goto L_7ccb; /* jmp 0x7ccb */
 L_7d5d:
    KG_T(0x7d5d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7d5f) goto L_7d63; /* jmp 0x7d63 */
  case 0x7d61: L_7d61:
    KG_T(0x7d61) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7d63:
    KG_T(0x7d63) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7d64) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7d65) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7d67) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7d68) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7d6a:
    KG_T(0x7d6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7d6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7d6d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7d70) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7d71) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7d72) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x7d75) if (!ZF) goto L_7d7e; /* jcc 0x7d7e */
    KG_T(0x7d77) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0x7d7c) if (ZF) goto L_7d81; /* jcc 0x7d81 */
 L_7d7e:
    KG_T(0x7d7e) { IP=0x7e39; return 1; } /* jmp 0x7e39 */
 L_7d81:
    KG_T(0x7d81) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x7d84) ; /* nop  */
    KG_T(0x7d85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d86) PUSH16(0x7d89UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7d89:
    KG_T(0x7d89) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7d8b) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x7d8e) if (SF!=OF) goto L_7dc4; /* jcc 0x7dc4 */
    KG_T(0x7d90) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x7d93) if ((!ZF&&(SF==OF))) goto L_7dc4; /* jcc 0x7dc4 */
    KG_T(0x7d95) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x7d98) ; /* nop  */
    KG_T(0x7d99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d9a) PUSH16(0x7d9dUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7d9d:
    KG_T(0x7d9d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7d9f) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x7da2) if (ZF) goto L_7da9; /* jcc 0x7da9 */
    KG_T(0x7da4) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x7da7) if (!ZF) goto L_7dc4; /* jcc 0x7dc4 */
 L_7da9:
    KG_T(0x7da9) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7daa) ; /* nop  */
    KG_T(0x7dab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7dac) PUSH16(0x7dafUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7daf:
    KG_T(0x7daf) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7db1) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x7db6) if (ZF) goto L_7dc4; /* jcc 0x7dc4 */
    KG_T(0x7db8) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7db9) ; /* nop  */
    KG_T(0x7dba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7dbb) PUSH16(0x7dbeUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7dbe:
    KG_T(0x7dbe) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x7dc1) if (!ZF) goto L_7dc4; /* jcc 0x7dc4 */
    KG_T(0x7dc3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_7dc4:
    KG_T(0x7dc4) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x7dc7) if (ZF) goto L_7dd2; /* jcc 0x7dd2 */
    KG_T(0x7dc9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7dcb) ; /* nop  */
    KG_T(0x7dcc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7dcd) PUSH16(0x7dd0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7dd0:
    KG_T(0x7dd0) { IP=0x7e39; return 1; } /* jmp 0x7e39 */
 L_7dd2:
    KG_T(0x7dd2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x7dd5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x7dd9) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7dda) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7ddc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7ddf) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7de0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7de1) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x7de4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7de6) ; /* nop  */
    KG_T(0x7de7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7de8) PUSH16(0x7debUL); { IP=0x7e42; return 1; } /* call 0x7e42 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7deb:
    KG_T(0x7deb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7ded) if (!ZF) goto L_7e0e; /* jcc 0x7e0e */
 L_7def:
    KG_T(0x7def) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7df2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7df5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7df7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7df9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7dfb) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x7dff) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x7e03) ; /* nop  */
    KG_T(0x7e04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e05) PUSH16(0x7e08UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7e08:
    KG_T(0x7e08) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e09) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x7e0a) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7e0c) if ((!ZF&&(SF==OF))) goto L_7def; /* jcc 0x7def */
 L_7e0e:
    KG_T(0x7e0e) ; /* nop  */
    KG_T(0x7e0f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e10) PUSH16(0x7e13UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x7e13:
    KG_T(0x7e13) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x7e16) ; /* nop  */
    KG_T(0x7e17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e18) PUSH16(0x7e1bUL); { IP=0x7918; return 1; } /* call 0x7918 */
  case 0x7e1b:
    KG_T(0x7e1b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7e1d) if (ZF) goto L_7e26; /* jcc 0x7e26 */
    KG_T(0x7e1f) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7e21) ; /* nop  */
    KG_T(0x7e22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e23) PUSH16(0x7e26UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x7e26: L_7e26:
    KG_T(0x7e26) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7e29) ; /* nop  */
    KG_T(0x7e2a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e2b) PUSH16(0x7e2eUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x7e2e:
    KG_T(0x7e2e) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x7e30) ; /* nop  */
    KG_T(0x7e31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e32) PUSH16(0x7e35UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x7e35:
    KG_T(0x7e35) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7e37) goto L_7e3b; /* jmp 0x7e3b */
  case 0x7e39:
    KG_T(0x7e39) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7e3b:
    KG_T(0x7e3b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7e3c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7e3d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7e3f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7e40) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7e42:
    KG_T(0x7e42) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7e43) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7e45) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7e48) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7e49) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7e4a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7e4d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x7e50) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x7e53) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7e55) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7e58) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7e5a) goto L_7e5d; /* jmp 0x7e5d */
 L_7e5c:
    KG_T(0x7e5c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7e5d:
    KG_T(0x7e5d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7e60) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7e61) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x7e65) if (ZF) goto L_7e5c; /* jcc 0x7e5c */
    KG_T(0x7e67) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x7e6a) if ((ZF||(SF!=OF))) goto L_7ec9; /* jcc 0x7ec9 */
    KG_T(0x7e6c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x7e70) if (!ZF) goto L_7e84; /* jcc 0x7e84 */
    KG_T(0x7e72) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x7e75) if (!ZF) goto L_7e84; /* jcc 0x7e84 */
    KG_T(0x7e77) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7e7a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x7e7d) ; /* nop  */
    KG_T(0x7e7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e7f) PUSH16(0x7e82UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x7e82:
    KG_T(0x7e82) goto L_7e9d; /* jmp 0x7e9d */
 L_7e84:
    KG_T(0x7e84) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7e87) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7e8a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7e8c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e8e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e90) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x7e94) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x7e98) ; /* nop  */
    KG_T(0x7e99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e9a) PUSH16(0x7e9dUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7e9d: L_7e9d:
    KG_T(0x7e9d) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x7ea0) if (!ZF) goto L_7eb2; /* jcc 0x7eb2 */
    KG_T(0x7ea2) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x7ea6) t=RW(SB[0]+0x212eUL); PUSH16(t); /* push wes:[0x212e] */
    KG_T(0x7eab) t=RW(SB[0]+0x212cUL); PUSH16(t); /* push wes:[0x212c] */
    KG_T(0x7eb0) goto L_7ec0; /* jmp 0x7ec0 */
 L_7eb2:
    KG_T(0x7eb2) LSEG(0,RW(SB[3]+0x249eUL)); /* mov es, wds:[0x249e] */
    KG_T(0x7eb6) t=RW(SB[0]+0x1f20UL); PUSH16(t); /* push wes:[0x1f20] */
    KG_T(0x7ebb) t=RW(SB[0]+0x1f1eUL); PUSH16(t); /* push wes:[0x1f1e] */
 L_7ec0:
    KG_T(0x7ec0) ; /* nop  */
    KG_T(0x7ec1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ec2) PUSH16(0x7ec5UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x7ec5:
    KG_T(0x7ec5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7ec7) goto L_7ecb; /* jmp 0x7ecb */
 L_7ec9:
    KG_T(0x7ec9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7ecb:
    KG_T(0x7ecb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7ecc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7ece) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7ecf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7f9e:
    KG_T(0x7f9e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7f9f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7fa1) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x7fa4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7fa5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7fa6) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7fa8) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0x7fad) if (!ZF) goto L_8008; /* jcc 0x8008 */
    KG_T(0x7faf) t=(R[7]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x13 */
    KG_T(0x7fb2) if ((!ZF&&(SF==OF))) goto L_8008; /* jcc 0x8008 */
    KG_T(0x7fb4) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x7fb6) WB(SB[3]+0x534fUL,(R[0]&0xffUL)); /* mov bds:[0x534f], al */
    KG_T(0x7fb9) WB(SB[3]+0x534eUL,(R[0]&0xffUL)); /* mov bds:[0x534e], al */
    KG_T(0x7fbc) R[0]=(R[0]&0xffff0000UL)|((0x5350UL)&0xffffUL); /* mov ax, 0x5350 */
    KG_T(0x7fbf) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7fc1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x7fc4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7fc7) goto L_7fdb; /* jmp 0x7fdb */
 L_7fc9:
    KG_T(0x7fc9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7fcc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7fce) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7fcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7fd2) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7fd5) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x7fd7) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x7fd8) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_7fdb:
    KG_T(0x7fdb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7fdd) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x7fde) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7fe0) if (!ZF) goto L_7fc9; /* jcc 0x7fc9 */
    KG_T(0x7fe2) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x7fe4) t=(R[0]&0xffffUL); v=0x5350UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5350 */
    KG_T(0x7fe7) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x7fea) if (ZF) goto L_7ff1; /* jcc 0x7ff1 */
    KG_T(0x7fec) t=(R[0]&0xffffUL); v=0x534dUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x534d */
    KG_T(0x7fef) goto L_7ff4; /* jmp 0x7ff4 */
 L_7ff1:
    KG_T(0x7ff1) R[0]=(R[0]&0xffff0000UL)|((0x5350UL)&0xffffUL); /* mov ax, 0x5350 */
 L_7ff4:
    KG_T(0x7ff4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7ff6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7ff7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7ff8) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x7ffa) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x7ffc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x7ffe) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x8000) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8001) ; /* nop  */
    KG_T(0x8002) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8003) PUSH16(0x8006UL); { IP=0x819c; return 1; } /* call 0x819c */
  case 0x8006:
    KG_T(0x8006) goto L_8041; /* jmp 0x8041 */
 L_8008:
    KG_T(0x8008) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
 L_800b:
    KG_T(0x800b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x800d) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x800e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8010) if (ZF) goto L_8041; /* jcc 0x8041 */
    KG_T(0x8012) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8015) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8018) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x801a) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x801f) if (!ZF) goto L_8028; /* jcc 0x8028 */
    KG_T(0x8021) ; /* nop  */
    KG_T(0x8022) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8023) PUSH16(0x8026UL); { IP=0x9654; return 1; } /* call 0x9654 */
  case 0x8026:
    KG_T(0x8026) goto L_803e; /* jmp 0x803e */
 L_8028:
    KG_T(0x8028) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x802b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x802d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x802f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8031) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x8035) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x8039) ; /* nop  */
    KG_T(0x803a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x803b) PUSH16(0x803eUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x803e: L_803e:
    KG_T(0x803e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x803f) goto L_800b; /* jmp 0x800b */
 L_8041:
    KG_T(0x8041) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8042) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8043) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8045) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8046) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x804a:
    KG_T(0x804a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x804b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x804d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x804e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x804f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8051) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0x8056) if (!ZF) goto L_8066; /* jcc 0x8066 */
    KG_T(0x8058) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x805b) if ((!ZF&&(SF==OF))) goto L_8066; /* jcc 0x8066 */
    KG_T(0x805d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x8060) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8064) if (!ZF) goto L_8069; /* jcc 0x8069 */
 L_8066:
    KG_T(0x8066) { IP=0x8188; return 1; } /* jmp 0x8188 */
 L_8069:
    KG_T(0x8069) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x4 */
    KG_T(0x806c) if ((ZF||(SF!=OF))) { IP=0x8078; return 1; } /* jcc 0x8078 */
    KG_T(0x806e) t=RB(SB[3]+0x25b4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25b4], 0x0 */
    KG_T(0x8073) if (!ZF) { IP=0x8078; return 1; } /* jcc 0x8078 */
    KG_T(0x8075) { IP=0x8188; return 1; } /* jmp 0x8188 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

