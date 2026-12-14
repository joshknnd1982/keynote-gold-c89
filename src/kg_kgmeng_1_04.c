/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 48-59 */

int kg_c00e0_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_664e:
    KG_T(0x664e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
  case 0x664f:
    KG_T(0x664f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6651) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6652) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x6656) if (!ZF) goto L_664e; /* jcc 0x664e */
    KG_T(0x6658) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x6659) { IP=0x64d3; return 1; } /* jmp 0x64d3 */
  case 0x665c:
    KG_T(0x665c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x6660) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x6663) goto L_67b5; /* jmp 0x67b5 */
  case 0x6666:
    KG_T(0x6666) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x666a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x666d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x666f) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
    KG_T(0x6675) if (!ZF) goto L_667a; /* jcc 0x667a */
    KG_T(0x6677) goto L_67b5; /* jmp 0x67b5 */
 L_667a:
    KG_T(0x667a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x667d) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x667f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x6681) t=RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x3aac], bl */
    KG_T(0x6685) if (ZF) goto L_668a; /* jcc 0x668a */
    KG_T(0x6687) goto L_67b5; /* jmp 0x67b5 */
 L_668a:
    KG_T(0x668a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x668c) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
 L_668f:
    KG_T(0x668f) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x6693) goto L_67b5; /* jmp 0x67b5 */
  case 0x6696:
    KG_T(0x6696) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x669a) if (ZF) goto L_66ab; /* jcc 0x66ab */
    KG_T(0x669c) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x66a0) if (ZF) goto L_66ab; /* jcc 0x66ab */
    KG_T(0x66a2) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x66a6) if (ZF) goto L_66ab; /* jcc 0x66ab */
    KG_T(0x66a8) goto L_67b1; /* jmp 0x67b1 */
 L_66ab:
    KG_T(0x66ab) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x66ae) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x66b0) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], dx */
    KG_T(0x66b3) goto L_67b5; /* jmp 0x67b5 */
  case 0x66b6:
    KG_T(0x66b6) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x66ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x66bd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x66bf) ; /* nop  */
    KG_T(0x66c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66c1) PUSH16(0x66c4UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x66c4:
    KG_T(0x66c4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x66c6) if (ZF) goto L_66d9; /* jcc 0x66d9 */
    KG_T(0x66c8) LSEG(0,RW(SB[3]+0x292eUL)); /* mov es, wds:[0x292e] */
    KG_T(0x66cc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x66cf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x66d1) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x2 */
 L_66d7:
    KG_T(0x66d7) if (!ZF) goto L_66dc; /* jcc 0x66dc */
 L_66d9:
    KG_T(0x66d9) goto L_67b5; /* jmp 0x67b5 */
 L_66dc:
    KG_T(0x66dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x66df) goto L_668a; /* jmp 0x668a */
  case 0x66e1:
    KG_T(0x66e1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x66e5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_66e8:
    KG_T(0x66e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x66eb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x66ed) ; /* nop  */
    KG_T(0x66ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66ef) PUSH16(0x66f2UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x66f2:
    KG_T(0x66f2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x66f4) if (ZF) goto L_6712; /* jcc 0x6712 */
    KG_T(0x66f6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x66f9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x66fb) LSEG(0,RW(SB[3]+0x292eUL)); /* mov es, wds:[0x292e] */
    KG_T(0x66ff) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
    KG_T(0x6705) if (ZF) goto L_6712; /* jcc 0x6712 */
    KG_T(0x6707) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x6709) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x3aac] */
    KG_T(0x670d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6710) goto L_6716; /* jmp 0x6716 */
 L_6712:
    KG_T(0x6712) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_6716:
    KG_T(0x6716) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x671a) if (!ZF) goto L_66e8; /* jcc 0x66e8 */
    KG_T(0x671c) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
    KG_T(0x671f) goto L_67b5; /* jmp 0x67b5 */
  case 0x6722:
    KG_T(0x6722) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x6726) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x672a) if (!ZF) goto L_6747; /* jcc 0x6747 */
    KG_T(0x672c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x672d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x3aac] */
    KG_T(0x6731) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6734) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x6736) if (ZF) goto L_6740; /* jcc 0x6740 */
    KG_T(0x6738) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x673a) if (ZF) goto L_6740; /* jcc 0x6740 */
    KG_T(0x673c) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x673e) if (!ZF) goto L_67b5; /* jcc 0x67b5 */
 L_6740:
    KG_T(0x6740) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x6741) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
    KG_T(0x6744) goto L_668f; /* jmp 0x668f */
 L_6747:
    KG_T(0x6747) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x674a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x674c) ; /* nop  */
    KG_T(0x674d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x674e) PUSH16(0x6751UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x6751:
    KG_T(0x6751) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6753) if (ZF) goto L_67b5; /* jcc 0x67b5 */
    KG_T(0x6755) LSEG(0,RW(SB[3]+0x292eUL)); /* mov es, wds:[0x292e] */
    KG_T(0x6759) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x675c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x675e) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x10 */
    KG_T(0x6764) if (ZF) goto L_67b5; /* jcc 0x67b5 */
    KG_T(0x6766) goto L_6740; /* jmp 0x6740 */
  case 0x6768:
    KG_T(0x6768) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x676c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x676f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6771) ; /* nop  */
    KG_T(0x6772) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6773) PUSH16(0x6776UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x6776:
    KG_T(0x6776) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6778) if (ZF) goto L_67b5; /* jcc 0x67b5 */
    KG_T(0x677a) LSEG(0,RW(SB[3]+0x292eUL)); /* mov es, wds:[0x292e] */
    KG_T(0x677e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6781) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6783) u=(RB(SB[0]+((R[3]+0x1576UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1576], 0x4 */
    KG_T(0x6789) goto L_66d7; /* jmp 0x66d7 */
  case 0x678c:
    KG_T(0x678c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x678f) t=RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x3aac], al */
    KG_T(0x6793) if (!ZF) goto L_6798; /* jcc 0x6798 */
    KG_T(0x6795) { IP=0x650d; return 1; } /* jmp 0x650d */
 L_6798:
    KG_T(0x6798) t=RB(SB[3]+((R[7]+0x3aacUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x3aac], 0x60 */
    KG_T(0x679d) if (!ZF) goto L_67b1; /* jcc 0x67b1 */
    KG_T(0x679f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff2] */
    KG_T(0x67a2) t=RB(SB[3]+((R[3]+R[7]+0x3aacUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+di+0x3aac], al */
    KG_T(0x67a6) if (!ZF) goto L_67b1; /* jcc 0x67b1 */
    KG_T(0x67a8) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x67aa) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x67ac) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x67ae) { IP=0x6583; return 1; } /* jmp 0x6583 */
  case 0x67b1: L_67b1:
    KG_T(0x67b1) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
  case 0x67b5: L_67b5:
    KG_T(0x67b5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffee] */
    KG_T(0x67b8) t=RB(SB[3]+((R[3]+0x57d2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x57d2], 0x0 */
    KG_T(0x67bd) if (ZF) goto L_67c2; /* jcc 0x67c2 */
    KG_T(0x67bf) { IP=0x64b4; return 1; } /* jmp 0x64b4 */
  case 0x67c2: L_67c2:
    KG_T(0x67c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x67c5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x67c6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x67c7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x67c9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x67ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x67ce:
    KG_T(0x67ce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x67cf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x67d1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x67d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x67d5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x67d6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x67d7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x67dc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x67de) if (ZF) goto L_67fd; /* jcc 0x67fd */
    KG_T(0x67e0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x67e3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x67e6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x67e9) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x67eb) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x67ed) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x67ee) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x67f1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x67f3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x67f4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x67f5) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x67f7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x67f9) if (!CF) goto L_67fc; /* jcc 0x67fc */
    KG_T(0x67fb) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_67fc:
    KG_T(0x67fc) POP16(t); LSEG(3,t); /* pop ds */
 L_67fd:
    KG_T(0x67fd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x6800) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6804) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x6808) if ((ZF||(SF!=OF))) goto L_6837; /* jcc 0x6837 */
    KG_T(0x680a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x680d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x6810) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6812) ; /* nop  */
    KG_T(0x6813) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6814) PUSH16(0x6817UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x6817:
    KG_T(0x6817) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6819) if (!ZF) goto L_6830; /* jcc 0x6830 */
    KG_T(0x681b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x681f) if (ZF) goto L_6830; /* jcc 0x6830 */
    KG_T(0x6821) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x6824) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6825) ; /* nop  */
    KG_T(0x6826) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6827) PUSH16(0x682aUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x682a:
    KG_T(0x682a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x682b) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x682e) goto L_6839; /* jmp 0x6839 */
 L_6830:
    KG_T(0x6830) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x6833) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6835) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
 L_6837:
    KG_T(0x6837) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_6839:
    KG_T(0x6839) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x683a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x683b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x683d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x683e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6842:
    KG_T(0x6842) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6843) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6845) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6848) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6849) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x684c) { IP=0x6863; return 1; } /* jmp 0x6863 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_684e:
    KG_T(0x684e) R[0]=(R[0]&0xffff0000UL)|((0x664eUL)&0xffffUL); /* mov ax, 0x664e */
    KG_T(0x6851) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6852) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6853) t=RW(SB[3]+0x65daUL); PUSH16(t); /* push wds:[0x65da] */
    KG_T(0x6857) t=RW(SB[3]+0x65d8UL); PUSH16(t); /* push wds:[0x65d8] */
    KG_T(0x685b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x685e) ; /* nop  */
    KG_T(0x685f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6860) PUSH16(0x6863UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  case 0x6863:
    KG_T(0x6863) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6866) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6868) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6869) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x686c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x686f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6871) if (!ZF) goto L_684e; /* jcc 0x684e */
    KG_T(0x6873) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6874) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6876) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6877) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x687a:
    KG_T(0x687a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x687c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x687e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1776UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1776] */
    KG_T(0x6882) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6884:
    KG_T(0x6884) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x6887) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x6889) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x6889; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x688b) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x688d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x688e:
    KG_T(0x688e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x688f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6891) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6894) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6895) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6896) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x689a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x689d) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x68a1) if (ZF) goto L_68e9; /* jcc 0x68e9 */
    KG_T(0x68a3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x68a8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xd08UL); /* mov wss:[bp+0xfffe], 0xd08 */
 L_68ad:
    KG_T(0x68ad) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x68b0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x68b2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x68b5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x68b6) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x68b8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x68bb) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x68be) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x68c0) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x68c2) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x68c4) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x68c6) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x68c8) if (ZF) goto L_68cf; /* jcc 0x68cf */
    KG_T(0x68ca) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x68cc) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_68cf:
    KG_T(0x68cf) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x68d0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x68d2) if (ZF) goto L_68e4; /* jcc 0x68e4 */
    KG_T(0x68d4) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x68d7) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x68db) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xef4UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0xef4 */
    KG_T(0x68e0) if ((CF||ZF)) goto L_68ad; /* jcc 0x68ad */
    KG_T(0x68e2) goto L_68e9; /* jmp 0x68e9 */
 L_68e4:
    KG_T(0x68e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x68e7) goto L_68eb; /* jmp 0x68eb */
 L_68e9:
    KG_T(0x68e9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_68eb:
    KG_T(0x68eb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x68ec) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x68ed) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x68ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x68f0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x68f4:
    KG_T(0x68f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x68f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x68f7) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x68fb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x68fc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x68fd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x6900) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x6903) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6907) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x6909) if (CF) goto L_6925; /* jcc 0x6925 */
    KG_T(0x690b) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_690e:
    KG_T(0x690e) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6910) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6911) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6914) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x6917) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x691b) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x691e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x6921) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x6923) if (!CF) goto L_690e; /* jcc 0x690e */
 L_6925:
    KG_T(0x6925) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x6928) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x692c) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x6930) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x6933) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6934) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6935) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6939) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x693a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x693b) ; /* nop  */
    KG_T(0x693c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x693d) PUSH16(0x6940UL); { IP=0x70a8; return 1; } /* call 0x70a8 */
  case 0x6940:
    KG_T(0x6940) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x6944) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6946) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6947) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x694a) if ((!CF&&!ZF)) goto L_6972; /* jcc 0x6972 */
    KG_T(0x694c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x694e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x694f) IP=(unsigned)RW(SB[1]+((R[3]+0x6954UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6954] */
 L_6972:
    KG_T(0x6972) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x6975) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x6978) { IP=0x6a93; return 1; } /* jmp 0x6a93 */
  case 0x697b:
    KG_T(0x697b) R[0]=(R[0]&0xffff0000UL)|((0xa6caUL)&0xffffUL); /* mov ax, 0xa6ca */
    KG_T(0x697e) R[1]=(R[1]&0xffff0000UL)|((0x118UL)&0xffffUL); /* mov cx, 0x118 */
    KG_T(0x6981) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6983) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6985) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x6988) R[2]=(R[2]&0xffff0000UL)|((0x118UL)&0xffffUL); /* mov dx, 0x118 */
    KG_T(0x698b) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x698e:
    KG_T(0x698e) R[0]=(R[0]&0xffff0000UL)|((0xeac4UL)&0xffffUL); /* mov ax, 0xeac4 */
    KG_T(0x6991) R[1]=(R[1]&0xffff0000UL)|((0x118UL)&0xffffUL); /* mov cx, 0x118 */
    KG_T(0x6994) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6996) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6998) R[0]=(R[0]&0xffff0000UL)|((0xa922UL)&0xffffUL); /* mov ax, 0xa922 */
    KG_T(0x699b) R[2]=(R[2]&0xffff0000UL)|((0x118UL)&0xffffUL); /* mov dx, 0x118 */
    KG_T(0x699e) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x69a1:
    KG_T(0x69a1) R[0]=(R[0]&0xffff0000UL)|((0x4bf2UL)&0xffffUL); /* mov ax, 0x4bf2 */
    KG_T(0x69a4) R[1]=(R[1]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov cx, 0x120 */
    KG_T(0x69a7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69a9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69ab) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x69ae) R[2]=(R[2]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov dx, 0x120 */
    KG_T(0x69b1) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x69b4:
    KG_T(0x69b4) R[0]=(R[0]&0xffff0000UL)|((0x8064UL)&0xffffUL); /* mov ax, 0x8064 */
    KG_T(0x69b7) R[1]=(R[1]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov cx, 0x120 */
    KG_T(0x69ba) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69bc) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69be) R[0]=(R[0]&0xffff0000UL)|((0x4d0cUL)&0xffffUL); /* mov ax, 0x4d0c */
    KG_T(0x69c1) R[2]=(R[2]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov dx, 0x120 */
    KG_T(0x69c4) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x69c7:
    KG_T(0x69c7) R[0]=(R[0]&0xffff0000UL)|((0xd9b0UL)&0xffffUL); /* mov ax, 0xd9b0 */
    KG_T(0x69ca) R[1]=(R[1]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov cx, 0x120 */
    KG_T(0x69cd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69cf) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69d1) R[0]=(R[0]&0xffff0000UL)|((0x812aUL)&0xffffUL); /* mov ax, 0x812a */
    KG_T(0x69d4) R[2]=(R[2]&0xffff0000UL)|((0x120UL)&0xffffUL); /* mov dx, 0x120 */
    KG_T(0x69d7) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x69da:
    KG_T(0x69da) R[0]=(R[0]&0xffff0000UL)|((0x650aUL)&0xffffUL); /* mov ax, 0x650a */
    KG_T(0x69dd) R[1]=(R[1]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov cx, 0x128 */
    KG_T(0x69e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69e2) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69e4) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x69e7) R[2]=(R[2]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov dx, 0x128 */
    KG_T(0x69ea) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x69ed:
    KG_T(0x69ed) R[0]=(R[0]&0xffff0000UL)|((0x9eecUL)&0xffffUL); /* mov ax, 0x9eec */
    KG_T(0x69f0) R[1]=(R[1]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov cx, 0x128 */
    KG_T(0x69f3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69f5) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69f7) R[0]=(R[0]&0xffff0000UL)|((0x668aUL)&0xffffUL); /* mov ax, 0x668a */
    KG_T(0x69fa) R[2]=(R[2]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov dx, 0x128 */
    KG_T(0x69fd) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a00:
    KG_T(0x6a00) R[0]=(R[0]&0xffff0000UL)|((0xe59eUL)&0xffffUL); /* mov ax, 0xe59e */
    KG_T(0x6a03) R[1]=(R[1]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov cx, 0x128 */
    KG_T(0x6a06) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a08) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a0a) R[0]=(R[0]&0xffff0000UL)|((0x9fc8UL)&0xffffUL); /* mov ax, 0x9fc8 */
    KG_T(0x6a0d) R[2]=(R[2]&0xffff0000UL)|((0x128UL)&0xffffUL); /* mov dx, 0x128 */
    KG_T(0x6a10) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a12:
    KG_T(0x6a12) R[0]=(R[0]&0xffff0000UL)|((0x3972UL)&0xffffUL); /* mov ax, 0x3972 */
    KG_T(0x6a15) R[1]=(R[1]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov cx, 0x130 */
    KG_T(0x6a18) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a1a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a1c) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x6a1f) R[2]=(R[2]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov dx, 0x130 */
    KG_T(0x6a22) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a24:
    KG_T(0x6a24) R[0]=(R[0]&0xffff0000UL)|((0x7acaUL)&0xffffUL); /* mov ax, 0x7aca */
    KG_T(0x6a27) R[1]=(R[1]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov cx, 0x130 */
    KG_T(0x6a2a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a2c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a2e) R[0]=(R[0]&0xffff0000UL)|((0x3a44UL)&0xffffUL); /* mov ax, 0x3a44 */
    KG_T(0x6a31) R[2]=(R[2]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov dx, 0x130 */
    KG_T(0x6a34) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a36:
    KG_T(0x6a36) R[0]=(R[0]&0xffff0000UL)|((0xdba2UL)&0xffffUL); /* mov ax, 0xdba2 */
    KG_T(0x6a39) R[1]=(R[1]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov cx, 0x130 */
    KG_T(0x6a3c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a3e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a40) R[0]=(R[0]&0xffff0000UL)|((0x7bb2UL)&0xffffUL); /* mov ax, 0x7bb2 */
    KG_T(0x6a43) R[2]=(R[2]&0xffff0000UL)|((0x130UL)&0xffffUL); /* mov dx, 0x130 */
    KG_T(0x6a46) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a48:
    KG_T(0x6a48) R[0]=(R[0]&0xffff0000UL)|((0x7dd6UL)&0xffffUL); /* mov ax, 0x7dd6 */
    KG_T(0x6a4b) R[1]=(R[1]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov cx, 0x138 */
    KG_T(0x6a4e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a50) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a52) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x6a55) R[2]=(R[2]&0xffff0000UL)|((0x138UL)&0xffffUL); /* mov dx, 0x138 */
    KG_T(0x6a58) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  case 0x6a5a:
    KG_T(0x6a5a) R[0]=(R[0]&0xffff0000UL)|((0x860eUL)&0xffffUL); /* mov ax, 0x860e */
    KG_T(0x6a5d) R[1]=(R[1]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov cx, 0x140 */
    KG_T(0x6a60) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a62) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a64) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x6a67) R[2]=(R[2]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov dx, 0x140 */
    KG_T(0x6a6a) { IP=0x6a8e; return 1; } /* jmp 0x6a8e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6a6c:
    KG_T(0x6a6c) R[0]=(R[0]&0xffff0000UL)|((0xb550UL)&0xffffUL); /* mov ax, 0xb550 */
    KG_T(0x6a6f) R[1]=(R[1]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov cx, 0x140 */
    KG_T(0x6a72) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a74) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a76) R[0]=(R[0]&0xffff0000UL)|((0x8808UL)&0xffffUL); /* mov ax, 0x8808 */
    KG_T(0x6a79) R[2]=(R[2]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov dx, 0x140 */
    KG_T(0x6a7c) goto L_6a8e; /* jmp 0x6a8e */
  case 0x6a7e:
    KG_T(0x6a7e) R[0]=(R[0]&0xffff0000UL)|((0x9ab0UL)&0xffffUL); /* mov ax, 0x9ab0 */
    KG_T(0x6a81) R[1]=(R[1]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov cx, 0x148 */
    KG_T(0x6a84) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6a86) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a88) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x6a8b) R[2]=(R[2]&0xffff0000UL)|((0x148UL)&0xffffUL); /* mov dx, 0x148 */
  case 0x6a8e: L_6a8e:
    KG_T(0x6a8e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6a90) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
  case 0x6a93:
    KG_T(0x6a93) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x6a97) if (!CF) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a99) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6a9b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6a9c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6a9d) goto L_6ba9; /* jmp 0x6ba9 */
 L_6aa0:
    KG_T(0x6aa0) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x6aa3) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x6aa6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x6aa9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x6aae) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x6ab1) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x6ab2) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x6ab5) if (CF) goto L_6b08; /* jcc 0x6b08 */
    KG_T(0x6ab7) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x6aba) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6abb) POP16(t); LSEG(3,t); /* pop ds */
 L_6abc:
    KG_T(0x6abc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x6abf) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x6ac2) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x6ac4) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x6ac6) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6ac8) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x6acb) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x6ace) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x6ad1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x6ad4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x6ad7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6ad9) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x6adc) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x6ae1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6ae5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ae6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ae7) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6aea) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6aeb) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x6aee) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6aef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6af0) ; /* nop  */
    KG_T(0x6af1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6af2) PUSH16(0x6af5UL); goto L_6be4; /* call 0x6be4 */
  case 0x6af5:
    KG_T(0x6af5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x6af8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x6afa) if (ZF) goto L_6b29; /* jcc 0x6b29 */
    KG_T(0x6afc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x6afe) if ((ZF||(SF!=OF))) goto L_6b1b; /* jcc 0x6b1b */
    KG_T(0x6b00) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x6b03) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6b06) goto L_6b21; /* jmp 0x6b21 */
 L_6b08:
    KG_T(0x6b08) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x6b0b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6b0c) POP16(t); LSEG(3,t); /* pop ds */
 L_6b0d:
    KG_T(0x6b0d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x6b11) if (SF==OF) goto L_6b2f; /* jcc 0x6b2f */
    KG_T(0x6b13) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x6b16) if (!ZF) goto L_6b2e; /* jcc 0x6b2e */
    KG_T(0x6b18) goto L_6ba7; /* jmp 0x6ba7 */
 L_6b1b:
    KG_T(0x6b1b) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x6b1e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_6b21:
    KG_T(0x6b21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6b24) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x6b27) if (!CF) goto L_6abc; /* jcc 0x6abc */
 L_6b29:
    KG_T(0x6b29) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x6b2c) goto L_6b0d; /* jmp 0x6b0d */
 L_6b2e:
    KG_T(0x6b2e) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_6b2f:
    KG_T(0x6b2f) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x6b33) if (ZF) goto L_6b9f; /* jcc 0x6b9f */
    KG_T(0x6b35) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x6b37) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6b39) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x6b3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x6b3f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x6b42) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x6b45) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x6b48) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6b4a) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x6b4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x6b51) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x6b54) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x6b57) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x6b5a) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x6b5f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
 L_6b62:
    KG_T(0x6b62) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6b66) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6b67) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b68) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6b6b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6b6c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x6b6f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6b70) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b71) ; /* nop  */
    KG_T(0x6b72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b73) PUSH16(0x6b76UL); goto L_6be4; /* call 0x6be4 */
  case 0x6b76:
    KG_T(0x6b76) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6b78) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x6b7a) if ((ZF||(SF!=OF))) goto L_6b85; /* jcc 0x6b85 */
    KG_T(0x6b7c) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x6b7e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6b80) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x6b83) if (CF) goto L_6b62; /* jcc 0x6b62 */
 L_6b85:
    KG_T(0x6b85) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6b87) if (!ZF) goto L_6ba7; /* jcc 0x6ba7 */
    KG_T(0x6b89) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6b8c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6b8d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6b90) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6b93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x6b96) ; /* nop  */
    KG_T(0x6b97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b98) PUSH16(0x6b9bUL); { IP=0x6d0a; return 1; } /* call 0x6d0a */
  case 0x6b9b:
    KG_T(0x6b9b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6b9d) goto L_6ba9; /* jmp 0x6ba9 */
 L_6b9f:
    KG_T(0x6b9f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x6ba2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x6ba5) goto L_6b85; /* jmp 0x6b85 */
 L_6ba7:
    KG_T(0x6ba7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6ba9:
    KG_T(0x6ba9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6baa) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6bab) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6bad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6bae) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6bb2:
    KG_T(0x6bb2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6bb3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6bb5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6bb6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6bb7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x6bba) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6bbc) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x6bc0) if (ZF) goto L_6bcf; /* jcc 0x6bcf */
    KG_T(0x6bc2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6bc4) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x6bc6) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6bc8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6bcb) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6bcd) goto L_6bdc; /* jmp 0x6bdc */
 L_6bcf:
    KG_T(0x6bcf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6bd1) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x6bd3) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6bd5) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6bd7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6bda) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_6bdc:
    KG_T(0x6bdc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6bdd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6bde) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6be0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6be1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6be4: L_6be4:
    KG_T(0x6be4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6be5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6be7) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x6bea) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6beb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6bec) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x6bef) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x6bf2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6bf4) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x6bf6) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6bf8) if (!ZF) goto L_6c1e; /* jcc 0x6c1e */
    KG_T(0x6bfa) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x6bfd) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x6c00) if (!ZF) goto L_6c11; /* jcc 0x6c11 */
    KG_T(0x6c02) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6c03) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6c04) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6c06) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c08) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6c0a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6c0c) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x6c0f) goto L_6c28; /* jmp 0x6c28 */
 L_6c11:
    KG_T(0x6c11) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6c13) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6c14) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x6c16) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6c19) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x6c1c) goto L_6c28; /* jmp 0x6c28 */
 L_6c1e:
    KG_T(0x6c1e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6c20) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c22) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6c24) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6c26) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6c27) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_6c28:
    KG_T(0x6c28) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6c2b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6c2d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6c2e) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x6c30) if (ZF) { IP=0x6c50; return 1; } /* jcc 0x6c50 */
    KG_T(0x6c32) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c34) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6c36) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x6c38) if (!ZF) { IP=0x6c49; return 1; } /* jcc 0x6c49 */
    KG_T(0x6c3a) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6c3b) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6c3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x6c40) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6c42) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x6c44:
    KG_T(0x6c44) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x6c47) { IP=0x6c68; return 1; } /* jmp 0x6c68 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6c49:
    KG_T(0x6c49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c4b) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6c4e) goto L_6c68; /* jmp 0x6c68 */
  case 0x6c50:
    KG_T(0x6c50) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c52) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x6c54) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6c56) if (!ZF) goto L_6c60; /* jcc 0x6c60 */
    KG_T(0x6c58) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6c59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c5b) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6c5e) { IP=0x6c44; return 1; } /* jmp 0x6c44 */
 L_6c60:
    KG_T(0x6c60) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6c62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6c64) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6c66) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x6c68: L_6c68:
    KG_T(0x6c68) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6c6b) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x6c6e) if ((ZF||(SF!=OF))) goto L_6c78; /* jcc 0x6c78 */
    KG_T(0x6c70) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_6c73:
    KG_T(0x6c73) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c74) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6c75) goto L_6d01; /* jmp 0x6d01 */
 L_6c78:
    KG_T(0x6c78) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6c7a) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x6c7d) if (SF==OF) goto L_6c84; /* jcc 0x6c84 */
    KG_T(0x6c7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6c82) goto L_6c73; /* jmp 0x6c73 */
 L_6c84:
    KG_T(0x6c84) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x6c87) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x6c89) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x6c8c) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x6c8f) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x6c92) if ((CF||ZF)) goto L_6c98; /* jcc 0x6c98 */
    KG_T(0x6c94) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c95) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6c96) goto L_6cc5; /* jmp 0x6cc5 */
 L_6c98:
    KG_T(0x6c98) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c99) POP16(t); LSEG(3,t); /* pop ds */
 L_6c9a:
    KG_T(0x6c9a) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6c9d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x6ca0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6ca2) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6ca3) ; /* nop  */
    KG_T(0x6ca4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ca5) PUSH16(0x6ca8UL); { IP=0x6bb2; return 1; } /* call 0x6bb2 */
  case 0x6ca8:
    KG_T(0x6ca8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6cab) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6cae) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6cb0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6cb2) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x6cb5) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x6cb8) if (!ZF) goto L_6cc5; /* jcc 0x6cc5 */
    KG_T(0x6cba) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x6cbd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6cc0) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x6cc3) if (!CF) goto L_6c9a; /* jcc 0x6c9a */
 L_6cc5:
    KG_T(0x6cc5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6cc8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6cca) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6ccc) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6ccd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6cd0) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x6cd3) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x6cd6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6cd9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6cdb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x6cdd) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6cde) if (!ZF) goto L_6cea; /* jcc 0x6cea */
    KG_T(0x6ce0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ce3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6ce5) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x6ce8) goto L_6d01; /* jmp 0x6d01 */
 L_6cea:
    KG_T(0x6cea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6ced) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6cf0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6cf2) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6cf4) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x6cf7) if ((CF||ZF)) goto L_6cfe; /* jcc 0x6cfe */
    KG_T(0x6cf9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6cfc) goto L_6d01; /* jmp 0x6d01 */
 L_6cfe:
    KG_T(0x6cfe) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_6d01:
    KG_T(0x6d01) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6d02) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6d03) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6d05) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6d06) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6d0a:
    KG_T(0x6d0a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6d0b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6d0d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6d10) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d11) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6d12) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6d13) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x6d16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x6d19) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6d1b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x6d1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x6d1f) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x6d21) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6d23) if (!ZF) goto L_6d42; /* jcc 0x6d42 */
    KG_T(0x6d25) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x6d28) if (!ZF) goto L_6d38; /* jcc 0x6d38 */
    KG_T(0x6d2a) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6d2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x6d2f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6d31) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d33) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x6d36) goto L_6d4c; /* jmp 0x6d4c */
 L_6d38:
    KG_T(0x6d38) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6d3a) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6d3d) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x6d40) goto L_6d4c; /* jmp 0x6d4c */
 L_6d42:
    KG_T(0x6d42) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6d44) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6d46) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6d48) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d4a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6d4b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_6d4c:
    KG_T(0x6d4c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6d4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x6d52) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x6d54) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x6d56) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x6d59) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6d5b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x6d5e) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x6d62) if (ZF) goto L_6d71; /* jcc 0x6d71 */
    KG_T(0x6d64) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6d66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6d69) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6d6b) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x6d6d) if (ZF) goto L_6d75; /* jcc 0x6d75 */
    KG_T(0x6d6f) goto L_6d79; /* jmp 0x6d79 */
 L_6d71:
    KG_T(0x6d71) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d72) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6d73) goto L_6d8f; /* jmp 0x6d8f */
 L_6d75:
    KG_T(0x6d75) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d76) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6d77) goto L_6d8e; /* jmp 0x6d8e */
 L_6d79:
    KG_T(0x6d79) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d7a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6d7b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x6d7e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6d83) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6d85) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x6d89) ; /* nop  */
    KG_T(0x6d8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d8b) PUSH16(0x6d8eUL); goto L_6dc6; /* call 0x6dc6 */
  case 0x6d8e: L_6d8e:
    KG_T(0x6d8e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6d8f:
    KG_T(0x6d8f) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x6d92) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6d94) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x6d96) if ((CF||ZF)) goto L_6db7; /* jcc 0x6db7 */
    KG_T(0x6d98) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_6d9b:
    KG_T(0x6d9b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x6d9e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6d9f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6da0) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x6da3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6da6) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x6daa) ; /* nop  */
    KG_T(0x6dab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6dac) PUSH16(0x6dafUL); goto L_6dc6; /* call 0x6dc6 */
  case 0x6daf:
    KG_T(0x6daf) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x6db1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6db3) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x6db5) if (CF) goto L_6d9b; /* jcc 0x6d9b */
 L_6db7:
    KG_T(0x6db7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6dba) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6dbe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6dbf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6dc0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6dc2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6dc3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x6dc6: L_6dc6:
    KG_T(0x6dc6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6dc7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6dc9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6dcc) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x6dcd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6dce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6dcf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6dd0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x10a0UL))&0xffffUL); /* mov dx, wds:[0x10a0] */
    KG_T(0x6dd4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6dd6) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6dda) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x6ddc) if ((!ZF&&(SF==OF))) goto L_6dfb; /* jcc 0x6dfb */
    KG_T(0x6dde) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6de1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6de4) LSEG(0,RW(SB[3]+0x2930UL)); /* mov es, wds:[0x2930] */
    KG_T(0x6de8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6dea) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6dec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xff4] */
    KG_T(0x6df1) ; /* nop  */
    KG_T(0x6df2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6df3) PUSH16(0x6df6UL); { IP=0x6e58; return 1; } /* call 0x6e58 */
  case 0x6df6:
    KG_T(0x6df6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x6df9) { IP=0x6e50; return 1; } /* jmp 0x6e50 */
 L_6dfb:
    KG_T(0x6dfb) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6dfd) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6dfe) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x6e00) t=(R[6]&0xffffUL); v=RW(SB[3]+0x11daUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x11da] */
    KG_T(0x6e04) if ((!ZF&&(SF==OF))) { IP=0x6e3c; return 1; } /* jcc 0x6e3c */
    KG_T(0x6e06) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6e09) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x6e0c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6e0d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e0e) LSEG(0,RW(SB[3]+0x2932UL)); /* mov es, wds:[0x2932] */
    KG_T(0x6e12) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x6e14) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6e16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x10a2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x10a2] */
    KG_T(0x6e1b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x6e1e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x6e21) ; /* nop  */
    KG_T(0x6e22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e23) PUSH16(0x6e26UL); { IP=0x6f80; return 1; } /* call 0x6f80 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6e26:
    KG_T(0x6e26) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x6e29) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x6e2c) LSEG(0,RW(SB[3]+0x2932UL)); /* mov es, wds:[0x2932] */
    KG_T(0x6e30) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x10a3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x10a3] */
    KG_T(0x6e35) ; /* nop  */
    KG_T(0x6e36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e37) PUSH16(0x6e3aUL); goto L_6f80; /* call 0x6f80 */
  case 0x6e3a:
    KG_T(0x6e3a) { IP=0x6df6; return 1; } /* jmp 0x6df6 */
  case 0x6e3c:
    KG_T(0x6e3c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6e3f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6e42) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6e45) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x6e48) ; /* nop  */
    KG_T(0x6e49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e4a) PUSH16(0x6e4dUL); goto L_6e58; /* call 0x6e58 */
  case 0x6e4d:
    KG_T(0x6e4d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x6e50:
    KG_T(0x6e50) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6e51) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6e52) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6e54) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6e55) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6e58: L_6e58:
    KG_T(0x6e58) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6e59) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6e5b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6e5c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6e5d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6e5f) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x6e62) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x6e65) if (!ZF) goto L_6e70; /* jcc 0x6e70 */
    KG_T(0x6e67) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x6e69) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6e6b) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x6e6e) if ((CF||ZF)) goto L_6e73; /* jcc 0x6e73 */
 L_6e70:
    KG_T(0x6e70) goto L_6f77; /* jmp 0x6f77 */
 L_6e73:
    KG_T(0x6e73) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6e74) IP=(unsigned)RW(SB[1]+((R[3]+0x6e79UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6e79] */
  case 0x6e89:
    KG_T(0x6e89) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6e8c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e8f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6e92) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6e96) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6e99) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6e9c) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6e9f) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6ea3) goto L_6ed1; /* jmp 0x6ed1 */
  case 0x6ea5:
    KG_T(0x6ea5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ea8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6eab) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6eae) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6eb0) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x6eb4) goto L_6ec5; /* jmp 0x6ec5 */
  case 0x6eb6:
    KG_T(0x6eb6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6eb9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ebc) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ebf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6ec1) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_6ec5:
    KG_T(0x6ec5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ec8) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6ecb) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ece) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6ed1:
    KG_T(0x6ed1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ed4) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6ed7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6eda) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6ede) goto L_6f71; /* jmp 0x6f71 */
  case 0x6ee1:
    KG_T(0x6ee1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ee4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ee7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6eea) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6eec) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x6ef0) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6ef2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ef5) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6ef8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6efb) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6efd) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6f00) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6f02) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f04) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6f06) goto L_6f65; /* jmp 0x6f65 */
  case 0x6f08:
    KG_T(0x6f08) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6f0b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f0e) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f11) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f13) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
 L_6f17:
    KG_T(0x6f17) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6f19) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f1c) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6f1f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f22) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6f24) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6f27) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6f29) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f2b) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6f2d) goto L_6f65; /* jmp 0x6f65 */
  case 0x6f2f:
    KG_T(0x6f2f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6f32) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f35) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f38) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f3a) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6f3e) goto L_6f17; /* jmp 0x6f17 */
  case 0x6f40:
    KG_T(0x6f40) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6f43) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f46) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f49) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f4b) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x6f4f) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6f51) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f54) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6f57) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f5a) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6f5c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6f5f) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6f61) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6f63) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
 L_6f65:
    KG_T(0x6f65) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f68) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6f6b) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6f6e) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6f71:
    KG_T(0x6f71) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6f74) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6f77:
    KG_T(0x6f77) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6f78) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6f79) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6f7b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6f7c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6f80: L_6f80:
    KG_T(0x6f80) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6f81) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6f83) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6f84) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6f85) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x6f88) if (ZF) goto L_6fa6; /* jcc 0x6fa6 */
    KG_T(0x6f8a) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x6f8d) if (ZF) goto L_6fc2; /* jcc 0x6fc2 */
    KG_T(0x6f8f) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6f92) if (ZF) goto L_6fef; /* jcc 0x6fef */
    KG_T(0x6f94) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6f97) if (ZF) goto L_6ffe; /* jcc 0x6ffe */
    KG_T(0x6f99) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6f9c) if (ZF) goto L_700d; /* jcc 0x700d */
    KG_T(0x6f9e) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6fa1) if (ZF) goto L_701c; /* jcc 0x701c */
    KG_T(0x6fa3) goto L_7055; /* jmp 0x7055 */
 L_6fa6:
    KG_T(0x6fa6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6fa9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fac) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6faf) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6fb3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fb6) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6fb9) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6fbc) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6fc0) goto L_6fe0; /* jmp 0x6fe0 */
 L_6fc2:
    KG_T(0x6fc2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6fc5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fc8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6fcb) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x6fcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6fd2) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x6fd4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fd7) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6fda) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6fdd) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6fe0:
    KG_T(0x6fe0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6fe3) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6fe6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6fe9) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6fed) goto L_704f; /* jmp 0x704f */
 L_6fef:
    KG_T(0x6fef) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6ff2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6ff5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6ff8) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x6ffc) goto L_7029; /* jmp 0x7029 */
 L_6ffe:
    KG_T(0x6ffe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7001) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7004) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x7007) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x700b) goto L_7029; /* jmp 0x7029 */
 L_700d:
    KG_T(0x700d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7010) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7013) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x7016) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x701a) goto L_7029; /* jmp 0x7029 */
 L_701c:
    KG_T(0x701c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x701f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7022) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x7025) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_7029:
    KG_T(0x7029) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x702c) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x702e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7031) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x7034) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x7037) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x703a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x703d) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x703f) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x7041) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x7043) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7046) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x7049) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x704c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_704f:
    KG_T(0x704f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7052) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_7055:
    KG_T(0x7055) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7056) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7058) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7059) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x705c:
    KG_T(0x705c) LSEG(0,RW(SB[3]+0x2934UL)); /* mov es, wds:[0x2934] */
    KG_T(0x7060) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x7062) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7064) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2452UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2452] */
    KG_T(0x7069) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x706a:
    KG_T(0x706a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x706b) LSEG(0,RW(SB[3]+0x2936UL)); /* mov es, wds:[0x2936] */
    KG_T(0x706f) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x7071) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7073) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7075) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7077) t=RW(SB[0]+((R[3]+0x2654UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x2654UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x2654] */
    KG_T(0x707c) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x707e) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x7082) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x7085) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7086) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7088:
    KG_T(0x7088) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7089) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x708b) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x708e) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x7091) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x7094) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x7097) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x709a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x709d) ; /* nop  */
    KG_T(0x709e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x709f) PUSH16(0x70a2UL); { IP=0x68f4; return 1; } /* call 0x68f4 */
  case 0x70a2:
    KG_T(0x70a2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x70a4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x70a5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x70a8:
    KG_T(0x70a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x70a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x70ab) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x70ae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x70af) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x70b0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x70b5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x70b8) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x70bb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x70bd) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x70bf) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x70c1) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x70c2) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x70c4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x70c7) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x65 */
    KG_T(0x70cc) if (!ZF) goto L_70d5; /* jcc 0x70d5 */
    KG_T(0x70ce) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x70cf) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x70d3) goto L_70d9; /* jmp 0x70d9 */
 L_70d5:
    KG_T(0x70d5) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_70d9:
    KG_T(0x70d9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x70dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x70df) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_70e2:
    KG_T(0x70e2) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x70e4) if ((ZF||(SF!=OF))) goto L_7147; /* jcc 0x7147 */
    KG_T(0x70e6) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x70e9) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x70ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x70ed) ; /* nop  */
    KG_T(0x70ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70ef) PUSH16(0x70f2UL); { IP=0x687a; return 1; } /* call 0x687a */
  case 0x70f2:
    KG_T(0x70f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x70f4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x70f5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x70f8) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x70fb) if ((!CF&&!ZF)) goto L_7101; /* jcc 0x7101 */
    KG_T(0x70fd) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x70ff) goto L_7104; /* jmp 0x7104 */
 L_7101:
    KG_T(0x7101) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_7104:
    KG_T(0x7104) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7106) if (!ZF) goto L_7112; /* jcc 0x7112 */
    KG_T(0x7108) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x710a) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x710c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xd2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xd2] */
    KG_T(0x7110) goto L_711a; /* jmp 0x711a */
 L_7112:
    KG_T(0x7112) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x7114) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x7116) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x68UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x68] */
 L_711a:
    KG_T(0x711a) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x711c) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x711e) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x7121) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7122) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x7125) if ((CF||ZF)) goto L_7142; /* jcc 0x7142 */
    KG_T(0x7127) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x7129) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x712b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x712d) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x712f) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x7132) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7133) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x7137) if ((CF||ZF)) goto L_7142; /* jcc 0x7142 */
    KG_T(0x7139) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x713b) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x713e) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x7141) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_7142:
    KG_T(0x7142) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x7145) if (SF!=OF) goto L_70e2; /* jcc 0x70e2 */
 L_7147:
    KG_T(0x7147) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x714a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x714c) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x714e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7151) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7154) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x7157) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7159) if ((ZF||(SF!=OF))) goto L_716e; /* jcc 0x716e */
    KG_T(0x715b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_715e:
    KG_T(0x715e) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x715f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x7162) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x7164) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x7166) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7167) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x716a) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x716c) if (!ZF) goto L_715e; /* jcc 0x715e */
 L_716e:
    KG_T(0x716e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7171) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x7173) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x7178) if (!ZF) goto L_7186; /* jcc 0x7186 */
    KG_T(0x717a) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x717f) if (!CF) goto L_7186; /* jcc 0x7186 */
    KG_T(0x7181) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_7186:
    KG_T(0x7186) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7187) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7188) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x718a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x718b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x718e:
    KG_T(0x718e) ; /* nop  */
    KG_T(0x718f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7190) PUSH16(0x7193UL); { IP=0x7956; return 1; } /* call 0x7956 */
  case 0x7193:
    KG_T(0x7193) ; /* nop  */
    KG_T(0x7194) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7195) PUSH16(0x7198UL); { IP=0x3906; return 1; } /* call 0x3906 */
  case 0x7198:
    KG_T(0x7198) WB(SB[3]+0x4b3bUL,0x0UL); /* mov bds:[0x4b3b], 0x0 */
    KG_T(0x719d) WB(SB[3]+0x50f4UL,0x0UL); /* mov bds:[0x50f4], 0x0 */
    KG_T(0x71a2) WB(SB[3]+0x2a50UL,0x14UL); /* mov bds:[0x2a50], 0x14 */
    KG_T(0x71a7) WW(SB[3]+0x5a2cUL,0x3cUL); /* mov wds:[0x5a2c], 0x3c */
    KG_T(0x71ad) PUSH16(0x71b0UL); { IP=0x7292; return 1; } /* call 0x7292 */
  case 0x71b0:
    KG_T(0x71b0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x71b2:
    KG_T(0x71b2) ; /* nop  */
    KG_T(0x71b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71b4) PUSH16(0x71b7UL); { IP=0x795c; return 1; } /* call 0x795c */
  case 0x71b7:
    KG_T(0x71b7) ; /* nop  */
    KG_T(0x71b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71b9) PUSH16(0x71bcUL); { IP=0x3912; return 1; } /* call 0x3912 */
  case 0x71bc:
    KG_T(0x71bc) WB(SB[3]+0x4b3bUL,0x0UL); /* mov bds:[0x4b3b], 0x0 */
    KG_T(0x71c1) PUSH16(0x71c4UL); { IP=0x7292; return 1; } /* call 0x7292 */
  case 0x71c4:
    KG_T(0x71c4) WW(SB[3]+0x5a5eUL,0x0UL); /* mov wds:[0x5a5e], 0x0 */
    KG_T(0x71ca) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    KG_T(0x71cf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x71d0:
    KG_T(0x71d0) ; /* nop  */
    KG_T(0x71d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71d2) PUSH16(0x71d5UL); { IP=0x3932; return 1; } /* call 0x3932 */
  case 0x71d5:
    KG_T(0x71d5) PUSH16(0x71d8UL); { IP=0x72a2; return 1; } /* call 0x72a2 */
  case 0x71d8:
    KG_T(0x71d8) t=RB(SB[3]+0x4b3bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b3b], 0x0 */
    KG_T(0x71dd) if (!ZF) goto L_7207; /* jcc 0x7207 */
    KG_T(0x71df) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x71e4) if (!ZF) goto L_71fc; /* jcc 0x71fc */
 L_71e6:
    KG_T(0x71e6) PUSH16(0x71e9UL); { IP=0x7380; return 1; } /* call 0x7380 */
  case 0x71e9:
    KG_T(0x71e9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x71eb) if (ZF) goto L_71fc; /* jcc 0x71fc */
    KG_T(0x71ed) ; /* nop  */
    KG_T(0x71ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x71ef) PUSH16(0x71f2UL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  case 0x71f2:
    KG_T(0x71f2) PUSH16(0x71f5UL); { IP=0x745a; return 1; } /* call 0x745a */
  case 0x71f5:
    KG_T(0x71f5) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x71fa) if (ZF) goto L_71e6; /* jcc 0x71e6 */
 L_71fc:
    KG_T(0x71fc) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x71ff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7200) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7201) PUSH16(0x7204UL); { IP=0x739e; return 1; } /* call 0x739e */
  case 0x7204:
    KG_T(0x7204) WB(SB[3]+0x6672UL,(R[0]&0xffUL)); /* mov bds:[0x6672], al */
 L_7207:
    KG_T(0x7207) ; /* nop  */
    KG_T(0x7208) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7209) PUSH16(0x720cUL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  case 0x720c:
    KG_T(0x720c) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x7211) if (!ZF) { IP=0x728e; return 1; } /* jcc 0x728e */
    KG_T(0x7213) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6672UL))&0xffUL); /* mov al, bds:[0x6672] */
    KG_T(0x7216) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7218) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7219) if (ZF) goto L_7234; /* jcc 0x7234 */
    KG_T(0x721b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x721c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x721d) if (ZF) { IP=0x7249; return 1; } /* jcc 0x7249 */
    KG_T(0x721f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7220) if (ZF) { IP=0x7263; return 1; } /* jcc 0x7263 */
    KG_T(0x7222) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7223) if (ZF) { IP=0x7274; return 1; } /* jcc 0x7274 */
    KG_T(0x7225) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7226) if (ZF) { IP=0x728e; return 1; } /* jcc 0x728e */
    KG_T(0x7228) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x722b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x722c) ; /* nop  */
    KG_T(0x722d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x722e) PUSH16(0x7231UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x7231:
    KG_T(0x7231) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7232) { IP=0x727e; return 1; } /* jmp 0x727e */
 L_7234:
    KG_T(0x7234) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x7237) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7238) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7239) ; /* nop  */
    KG_T(0x723a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x723b) PUSH16(0x723eUL); { IP=0x398c; return 1; } /* call 0x398c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x723e:
    KG_T(0x723e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7240) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7242) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x7244) WB(SB[3]+0x4b3bUL,(R[0]&0xffUL)); /* mov bds:[0x4b3b], al */
    KG_T(0x7247) goto L_727e; /* jmp 0x727e */
  case 0x7249:
    KG_T(0x7249) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x724c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x724d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x724e) ; /* nop  */
    KG_T(0x724f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7250) PUSH16(0x7253UL); { IP=0x3bde; return 1; } /* call 0x3bde */
  case 0x7253:
    KG_T(0x7253) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7255) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7257) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x7259) WB(SB[3]+0x4b3bUL,(R[0]&0xffUL)); /* mov bds:[0x4b3b], al */
    KG_T(0x725c) ; /* nop  */
    KG_T(0x725d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x725e) PUSH16(0x7261UL); { IP=0xd6e0; return 1; } /* call 0xd6e0 */
  case 0x7261:
    KG_T(0x7261) goto L_727e; /* jmp 0x727e */
  case 0x7263:
    KG_T(0x7263) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x7266) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7267) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7268) ; /* nop  */
    KG_T(0x7269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x726a) PUSH16(0x726dUL); { IP=0x3cec; return 1; } /* call 0x3cec */
  case 0x726d:
    KG_T(0x726d) WB(SB[3]+0x4b3bUL,0x0UL); /* mov bds:[0x4b3b], 0x0 */
    KG_T(0x7272) goto L_727e; /* jmp 0x727e */
  case 0x7274:
    KG_T(0x7274) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x7277) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7278) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7279) ; /* nop  */
    KG_T(0x727a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x727b) PUSH16(0x727eUL); { IP=0x3dee; return 1; } /* call 0x3dee */
  case 0x727e: L_727e:
    KG_T(0x727e) ; /* nop  */
    KG_T(0x727f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7280) PUSH16(0x7283UL); { IP=0x396c; return 1; } /* call 0x396c */
  case 0x7283:
    KG_T(0x7283) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7285) if (!ZF) goto L_728a; /* jcc 0x728a */
    KG_T(0x7287) { IP=0x71d8; return 1; } /* jmp 0x71d8 */
 L_728a:
    KG_T(0x728a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x728c) goto L_7290; /* jmp 0x7290 */
  case 0x728e:
    KG_T(0x728e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7290:
    KG_T(0x7290) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7292:
    KG_T(0x7292) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7293) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7295) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x7298) R[7]=(R[7]&0xffff0000UL)|((0x588bUL)&0xffffUL); /* mov di, 0x588b */
    KG_T(0x729b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x729c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x729d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x729f) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x72a0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x72a1) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x72a2:
    KG_T(0x72a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x72a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x72a5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x72a8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x72a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x72aa) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x72ac) MUL1(8,RB(SB[3]+0x5892UL)); /* mul bds:[0x5892] */
    KG_T(0x72b0) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x72b3) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x72b5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x72b7) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x72b9) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x72bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5891UL))&0xffUL); /* mov al, bds:[0x5891] */
    KG_T(0x72be) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x72c1) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x5892UL))&0xffUL); /* mov cl, bds:[0x5892] */
    KG_T(0x72c5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x72c8) u=(RB(SB[3]+0x5894UL))&(0xfeUL); WB(SB[3]+0x5894UL,u); /* and bds:[0x5894], 0xfe */
    KG_T(0x72cd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x72cf) if (ZF) goto L_731d; /* jcc 0x731d */
 L_72d1:
    KG_T(0x72d1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x72d5) if (!ZF) goto L_72f1; /* jcc 0x72f1 */
    KG_T(0x72d7) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x72dc) if (ZF) goto L_72e9; /* jcc 0x72e9 */
    KG_T(0x72de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x72e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72e4) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x72e7) goto L_72ef; /* jmp 0x72ef */
 L_72e9:
    KG_T(0x72e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x72ed) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_72ef:
    KG_T(0x72ef) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_72f1:
    KG_T(0x72f1) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x3], 0x0 */
    KG_T(0x72f6) if (ZF) goto L_72fd; /* jcc 0x72fd */
    KG_T(0x72f8) u=(RB(SB[3]+0x5894UL))|(0x1UL); WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], 0x1 */
 L_72fd:
    KG_T(0x72fd) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x7300) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x7304) if (CF) goto L_730a; /* jcc 0x730a */
    KG_T(0x7306) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_730a:
    KG_T(0x730a) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x730c) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x730f) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7312) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x7314) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7316) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x7318) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x731b) if (!ZF) goto L_72d1; /* jcc 0x72d1 */
 L_731d:
    KG_T(0x731d) WB(SB[3]+0x5895UL,0x0UL); /* mov bds:[0x5895], 0x0 */
    KG_T(0x7322) WW(SB[3]+0x5896UL,0x0UL); /* mov wds:[0x5896], 0x0 */
    KG_T(0x7328) WW(SB[3]+0x5898UL,(R[7]&0xffffUL)); /* mov wds:[0x5898], di */
    KG_T(0x732c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x732d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x732e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7330) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7331) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7332:
    KG_T(0x7332) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x588fUL))&0xffffUL); /* mov bx, wds:[0x588f] */
    KG_T(0x7336) WB(SB[3]+((R[3]+0x589aUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x589a], al */
    KG_T(0x733a) u=(RW(SB[3]+0x588bUL)+1)&0xffffUL; WW(SB[3]+0x588bUL,u); /* inc wds:[0x588b] */
    KG_T(0x733e) u=(RW(SB[3]+0x588fUL)+1)&0xffffUL; WW(SB[3]+0x588fUL,u); /* inc wds:[0x588f] */
    KG_T(0x7342) t=RW(SB[3]+0x588fUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x588f], 0x12c */
    KG_T(0x7348) if (SF!=OF) goto L_7350; /* jcc 0x7350 */
    KG_T(0x734a) WW(SB[3]+0x588fUL,0x0UL); /* mov wds:[0x588f], 0x0 */
 L_7350:
    KG_T(0x7350) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7352: L_7352:
    KG_T(0x7352) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7353) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7355) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x588dUL))&0xffffUL); /* mov bx, wds:[0x588d] */
    KG_T(0x7359) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x735c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x589aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x589a] */
    KG_T(0x7360) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7363) u=(RW(SB[3]+0x588bUL)-1)&0xffffUL; WW(SB[3]+0x588bUL,u); /* dec wds:[0x588b] */
    KG_T(0x7367) u=(RW(SB[3]+0x588dUL)+1)&0xffffUL; WW(SB[3]+0x588dUL,u); /* inc wds:[0x588d] */
    KG_T(0x736b) t=RW(SB[3]+0x588dUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x588d], 0x12c */
    KG_T(0x7371) if (SF!=OF) goto L_7379; /* jcc 0x7379 */
    KG_T(0x7373) WW(SB[3]+0x588dUL,0x0UL); /* mov wds:[0x588d], 0x0 */
 L_7379:
    KG_T(0x7379) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x737c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x737e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x737f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7380:
    KG_T(0x7380) u=(RB(SB[3]+0x5894UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5894], 0x1 */
    KG_T(0x7385) if (!ZF) goto L_739a; /* jcc 0x739a */
    KG_T(0x7387) t=RB(SB[3]+0x5891UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5891], 0x14 */
    KG_T(0x738c) if (!CF) goto L_739a; /* jcc 0x739a */
    KG_T(0x738e) t=RW(SB[3]+0x588bUL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x588b], 0xc8 */
    KG_T(0x7394) if (SF==OF) goto L_739a; /* jcc 0x739a */
    KG_T(0x7396) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7398) goto L_739c; /* jmp 0x739c */
 L_739a:
    KG_T(0x739a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_739c:
    KG_T(0x739c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x739e:
    KG_T(0x739e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x739f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x73a1) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x73a4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x73a5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x73a6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x73a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x73ac) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x73af) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x73b2) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x73b4) MUL1(8,RB(SB[2]+0x5892UL)); /* mul bss:[0x5892] */
    KG_T(0x73b9) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x73bc) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x73be) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x73c0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x73c2) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x73c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x73c8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x73cb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x73cd) if (ZF) goto L_73ee; /* jcc 0x73ee */
    KG_T(0x73cf) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x73d3) u=(RB(SB[2]+0x5894UL))&(0xfeUL); WB(SB[2]+0x5894UL,u); /* and bss:[0x5894], 0xfe */
    KG_T(0x73d9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x73dd) if (ZF) goto L_73ee; /* jcc 0x73ee */
    KG_T(0x73df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x73e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x73e4) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x73e7) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x73ea) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x73ec) { IP=0x7452; return 1; } /* jmp 0x7452 */
 L_73ee:
    KG_T(0x73ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x73f1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x73f4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x73f7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x73fa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x73fb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x73fc) goto L_740a; /* jmp 0x740a */
 L_73fe:
    KG_T(0x73fe) PUSH16(0x7401UL); goto L_7352; /* call 0x7352 */
  case 0x7401:
    KG_T(0x7401) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7404) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7406) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7407) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_740a:
    KG_T(0x740a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x740d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x7410) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7412) if (!ZF) goto L_73fe; /* jcc 0x73fe */
    KG_T(0x7414) u=(RB(SB[3]+0x5891UL)-1)&0xffUL; WB(SB[3]+0x5891UL,u); /* dec bds:[0x5891] */
    KG_T(0x7418) u=(RB(SB[3]+0x5892UL)+1)&0xffUL; WB(SB[3]+0x5892UL,u); /* inc bds:[0x5892] */
    KG_T(0x741c) t=RB(SB[3]+0x5892UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5892], 0x14 */
    KG_T(0x7421) if (CF) goto L_7426; /* jcc 0x7426 */
    KG_T(0x7423) WB(SB[3]+0x5892UL,(R[0]&0xffUL)); /* mov bds:[0x5892], al */
 L_7426:
    KG_T(0x7426) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7429) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x742d) if (!ZF) { IP=0x744f; return 1; } /* jcc 0x744f */
    KG_T(0x742f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x7433) WB(SB[3]+0x5895UL,(R[0]&0xffUL)); /* mov bds:[0x5895], al */
    KG_T(0x7436) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7438) if (ZF) { IP=0x7445; return 1; } /* jcc 0x7445 */
    KG_T(0x743a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x743e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7440) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x7443) { IP=0x744b; return 1; } /* jmp 0x744b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7445:
    KG_T(0x7445) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7449) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x744b:
    KG_T(0x744b) t=RW(SB[3]+0x5896UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5896UL,u); /* add wds:[0x5896], ax */
  case 0x744f:
    KG_T(0x744f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
  case 0x7452:
    KG_T(0x7452) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7453) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7454) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7456) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7457) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x745a:
    KG_T(0x745a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x745b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x745d) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x7460) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7461) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7462) t=RB(SB[3]+0x50f4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x50f4], 0x0 */
    KG_T(0x7467) if (ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x7469) t=RB(SB[3]+0x5891UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5891], 0x0 */
    KG_T(0x746e) if (ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x7470) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x7472) MUL1(8,RB(SB[3]+0x5892UL)); /* mul bds:[0x5892] */
    KG_T(0x7476) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7479) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x747b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x747c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x747d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x747f) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x7484) if (!ZF) goto L_7493; /* jcc 0x7493 */
    KG_T(0x7486) u=(RB(SB[3]+0x5894UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], 0x1 */
    KG_T(0x748b) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x7490) { IP=0x7821; return 1; } /* jmp 0x7821 */
 L_7493:
    KG_T(0x7493) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x7496) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7497) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7498) ; /* nop  */
    KG_T(0x7499) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x749a) PUSH16(0x749dUL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x749d:
    KG_T(0x749d) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x74a0) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x74a2) if (!ZF) goto L_750f; /* jcc 0x750f */
    KG_T(0x74a4) t=RB(SB[3]+0x4b3eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b3e], 0x7e */
    KG_T(0x74a9) if (!ZF) goto L_750f; /* jcc 0x750f */
    KG_T(0x74ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b40UL))&0xffffUL); /* mov ax, wds:[0x4b40] */
    KG_T(0x74ae) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x74b1) if ((!CF&&!ZF)) goto L_750f; /* jcc 0x750f */
    KG_T(0x74b3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x74b5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x74b6) IP=(unsigned)RW(SB[1]+((R[3]+0x74bbUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x74bb] */
  case 0x74cf:
    KG_T(0x74cf) WB(SB[3]+0x2a50UL,0x14UL); /* mov bds:[0x2a50], 0x14 */
    KG_T(0x74d4) WW(SB[3]+0x5a2cUL,0x3cUL); /* mov wds:[0x5a2c], 0x3c */
    KG_T(0x74da) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x74dc) WB(SB[3]+0x50f4UL,(R[0]&0xffUL)); /* mov bds:[0x50f4], al */
 L_74df:
    KG_T(0x74df) WB(SB[3]+0x4e58UL,(R[0]&0xffUL)); /* mov bds:[0x4e58], al */
    KG_T(0x74e2) { IP=0x7821; return 1; } /* jmp 0x7821 */
  case 0x74e5:
    KG_T(0x74e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x74e8) goto L_74df; /* jmp 0x74df */
  case 0x74ea:
    KG_T(0x74ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x74ed) WB(SB[3]+0x50f4UL,(R[0]&0xffUL)); /* mov bds:[0x50f4], al */
    KG_T(0x74f0) { IP=0x7821; return 1; } /* jmp 0x7821 */
  case 0x74f3:
    KG_T(0x74f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x74f6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x74f8) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x74fa) WB(SB[3]+0x2a50UL,(R[0]&0xffUL)); /* mov bds:[0x2a50], al */
    KG_T(0x74fd) { IP=0x7821; return 1; } /* jmp 0x7821 */
  case 0x7500:
    KG_T(0x7500) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x7503) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x7505) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x7507) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7509) WW(SB[3]+0x5a2cUL,(R[0]&0xffffUL)); /* mov wds:[0x5a2c], ax */
    KG_T(0x750c) { IP=0x7821; return 1; } /* jmp 0x7821 */
  case 0x750f: L_750f:
    KG_T(0x750f) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x7511) MUL1(8,RB(SB[3]+0x5893UL)); /* mul bds:[0x5893] */
    KG_T(0x7515) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7518) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x751a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x751d) u=(RB(SB[3]+0x5891UL)+1)&0xffUL; WB(SB[3]+0x5891UL,u); /* inc bds:[0x5891] */
    KG_T(0x7521) u=(RB(SB[3]+0x5893UL)+1)&0xffUL; WB(SB[3]+0x5893UL,u); /* inc bds:[0x5893] */
    KG_T(0x7525) t=RB(SB[3]+0x5893UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5893], 0x14 */
    KG_T(0x752a) if (CF) goto L_7531; /* jcc 0x7531 */
    KG_T(0x752c) WB(SB[3]+0x5893UL,0x0UL); /* mov bds:[0x5893], 0x0 */
 L_7531:
    KG_T(0x7531) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7533) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7536) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x7539) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x753b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x753d) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x753e) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x7542) if (!ZF) goto L_755e; /* jcc 0x755e */
    KG_T(0x7544) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x7547) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7548) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7549) ; /* nop  */
    KG_T(0x754a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x754b) PUSH16(0x754eUL); { IP=0x5230; return 1; } /* call 0x5230 */
  case 0x754e:
    KG_T(0x754e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffa], 0x3 */
    KG_T(0x7552) u=(RB(SB[3]+0x33e4UL))&(0xc0UL); ZF=(u)==0; /* test bds:[0x33e4], 0xc0 */
    KG_T(0x7557) if (ZF) goto L_755e; /* jcc 0x755e */
    KG_T(0x7559) WB(SB[3]+0x4b3fUL,0x56UL); /* mov bds:[0x4b3f], 0x56 */
 L_755e:
    KG_T(0x755e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x7561) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7564) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x7567) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7569) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x756a) if (ZF) goto L_7589; /* jcc 0x7589 */
    KG_T(0x756c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x756d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x756e) if (ZF) goto L_75c1; /* jcc 0x75c1 */
    KG_T(0x7570) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7571) if (!ZF) goto L_7576; /* jcc 0x7576 */
    KG_T(0x7573) goto L_761e; /* jmp 0x761e */
 L_7576:
    KG_T(0x7576) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7577) if (!ZF) goto L_757c; /* jcc 0x757c */
    KG_T(0x7579) { IP=0x7698; return 1; } /* jmp 0x7698 */
 L_757c:
    KG_T(0x757c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x757d) if (!ZF) goto L_7582; /* jcc 0x7582 */
    KG_T(0x757f) { IP=0x76b2; return 1; } /* jmp 0x76b2 */
 L_7582:
    KG_T(0x7582) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x7586) { IP=0x76c8; return 1; } /* jmp 0x76c8 */
 L_7589:
    KG_T(0x7589) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x758d) t=RB(SB[3]+0x4b3eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b3e], 0x7e */
    KG_T(0x7592) if (ZF) goto L_7597; /* jcc 0x7597 */
    KG_T(0x7594) { IP=0x76c8; return 1; } /* jmp 0x76c8 */
 L_7597:
    KG_T(0x7597) t=RW(SB[3]+0x4b40UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b40], 0x17 */
    KG_T(0x759c) if ((!CF&&!ZF)) goto L_75b6; /* jcc 0x75b6 */
    KG_T(0x759e) t=RW(SB[3]+0x4b40UL); v=0xcUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4b40], 0xc */
    KG_T(0x75a3) if (ZF) goto L_75a8; /* jcc 0x75a8 */
    KG_T(0x75a5) { IP=0x76b6; return 1; } /* jmp 0x76b6 */
 L_75a8:
    KG_T(0x75a8) WW(SB[3]+0x5a5eUL,0x0UL); /* mov wds:[0x5a5e], 0x0 */
    KG_T(0x75ae) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    KG_T(0x75b3) { IP=0x76b6; return 1; } /* jmp 0x76b6 */
 L_75b6:
    KG_T(0x75b6) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x75b9) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[si+0x1], 0x18 */
    KG_T(0x75be) { IP=0x76c8; return 1; } /* jmp 0x76c8 */
 L_75c1:
    KG_T(0x75c1) t=RW(SB[3]+0x5a5eUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x5a5e], 0x2 */
    KG_T(0x75c6) if ((!CF&&!ZF)) goto L_75f2; /* jcc 0x75f2 */
    KG_T(0x75c8) u=(RW(SB[3]+0x5a5eUL)+1)&0xffffUL; WW(SB[3]+0x5a5eUL,u); /* inc wds:[0x5a5e] */
    KG_T(0x75cc) t=RB(SB[3]+0x4b40UL); v=0x58UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b40], 0x58 */
    KG_T(0x75d1) if (!ZF) goto L_75f2; /* jcc 0x75f2 */
    KG_T(0x75d3) WB(SB[3]+0x5a94UL,0x1UL); /* mov bds:[0x5a94], 0x1 */
    KG_T(0x75d8) t=RB(SB[3]+0x4b41UL); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b41], 0x51 */
    KG_T(0x75dd) if (!ZF) goto L_75e6; /* jcc 0x75e6 */
    KG_T(0x75df) WB(SB[3]+0x4b41UL,0x0UL); /* mov bds:[0x4b41], 0x0 */
    KG_T(0x75e4) goto L_75f2; /* jmp 0x75f2 */
 L_75e6:
    KG_T(0x75e6) t=RB(SB[3]+0x4b42UL); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b42], 0x51 */
    KG_T(0x75eb) if (!ZF) goto L_75f2; /* jcc 0x75f2 */
    KG_T(0x75ed) WB(SB[3]+0x4b42UL,0x0UL); /* mov bds:[0x4b42], 0x0 */
 L_75f2:
    KG_T(0x75f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b3eUL))&0xffUL); /* mov al, bds:[0x4b3e] */
    KG_T(0x75f5) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x75f7) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x75fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b3fUL))&0xffUL); /* mov al, bds:[0x4b3f] */
    KG_T(0x75fd) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7600) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x7604) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7606) if (ZF) goto L_7612; /* jcc 0x7612 */
    KG_T(0x7608) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x760b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x760d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x7610) goto L_7617; /* jmp 0x7617 */
 L_7612:
    KG_T(0x7612) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x7615) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_7617:
    KG_T(0x7617) t=RW(SB[3]+0x5898UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5898UL,u); /* add wds:[0x5898], ax */
    KG_T(0x761b) { IP=0x76c8; return 1; } /* jmp 0x76c8 */
 L_761e:
    KG_T(0x761e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b3eUL))&0xffUL); /* mov al, bds:[0x4b3e] */
    KG_T(0x7621) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7623) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x7626) if (ZF) goto L_7686; /* jcc 0x7686 */
    KG_T(0x7628) if ((!CF&&!ZF)) goto L_7691; /* jcc 0x7691 */
    KG_T(0x762a) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x762c) if (ZF) goto L_7658; /* jcc 0x7658 */
    KG_T(0x762e) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x7630) if (ZF) goto L_766a; /* jcc 0x766a */
    KG_T(0x7632) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x7634) if (ZF) goto L_7671; /* jcc 0x7671 */
    KG_T(0x7636) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x7638) if (ZF) goto L_766a; /* jcc 0x766a */
    KG_T(0x763a) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x763c) if (ZF) goto L_7658; /* jcc 0x7658 */
    KG_T(0x763e) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x7640) if (ZF) goto L_766a; /* jcc 0x766a */
    KG_T(0x7642) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x7644) if (ZF) goto L_7658; /* jcc 0x7658 */
    KG_T(0x7646) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x7648) if (ZF) goto L_7658; /* jcc 0x7658 */
    KG_T(0x764a) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x764c) if (ZF) goto L_7678; /* jcc 0x7678 */
    KG_T(0x764e) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0x7650) if (ZF) goto L_766a; /* jcc 0x766a */
    KG_T(0x7652) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x20 */
    KG_T(0x7654) if (ZF) goto L_7686; /* jcc 0x7686 */
    KG_T(0x7656) goto L_7691; /* jmp 0x7691 */
 L_7658:
    KG_T(0x7658) WW(SB[3]+0x5a5eUL,0x0UL); /* mov wds:[0x5a5e], 0x0 */
    KG_T(0x765e) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    KG_T(0x7663) WB(SB[3]+0x4b3eUL,0x2eUL); /* mov bds:[0x4b3e], 0x2e */
    KG_T(0x7668) goto L_7691; /* jmp 0x7691 */
 L_766a:
    KG_T(0x766a) WB(SB[3]+0x4b3eUL,0x2cUL); /* mov bds:[0x4b3e], 0x2c */
    KG_T(0x766f) goto L_7691; /* jmp 0x7691 */
 L_7671:
    KG_T(0x7671) WB(SB[3]+0x4b3eUL,0x7dUL); /* mov bds:[0x4b3e], 0x7d */
    KG_T(0x7676) goto L_7691; /* jmp 0x7691 */
 L_7678:
    KG_T(0x7678) t=RB(SB[3]+0x5a94UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a94], 0x1 */
    KG_T(0x767d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x767f) u=((R[0]&0xffUL))&(0x11UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x11 */
    KG_T(0x7681) t=(R[0]&0xffUL); v=0x2eUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2e */
    KG_T(0x7683) WB(SB[3]+0x4b3eUL,(R[0]&0xffUL)); /* mov bds:[0x4b3e], al */
 L_7686:
    KG_T(0x7686) WW(SB[3]+0x5a5eUL,0x0UL); /* mov wds:[0x5a5e], 0x0 */
    goto L_768c;
  case 0x768b:
    KG_T(0x768b) t=((R[2]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add dh, al */
    goto L_768d;
 L_768c:
    KG_T(0x768c) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    goto L_7691;
 L_768d:
    KG_T(0x768d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x768e) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, sp */
    KG_T(0x768f) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x7690) t=RB(SB[3]+((R[3]+R[6]+0x8801UL)&0xffffUL)); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; WB(SB[3]+((R[3]+R[6]+0x8801UL)&0xffffUL),u); /* add bds:[bx+si+0x8801], dh */
    goto L_7694;
 L_7691:
    KG_T(0x7691) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7693) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    goto L_7696;
 L_7694:
    KG_T(0x7694) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7695) IFL=1; /* sti  */
 L_7696:
    KG_T(0x7696) { IP=0x76b8; return 1; } /* jmp 0x76b8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7698:
    KG_T(0x7698) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x769c) t=RB(SB[3]+0x4b3eUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4b3e], 0x4c */
    KG_T(0x76a1) if ((CF||ZF)) goto L_76c8; /* jcc 0x76c8 */
    KG_T(0x76a3) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x76a6) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x76ab) u=(RB(SB[3]+0x5894UL))|(0x1UL); WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], 0x1 */
    KG_T(0x76b0) goto L_76c8; /* jmp 0x76c8 */
  case 0x76b2:
    KG_T(0x76b2) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0x76b6:
    KG_T(0x76b6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x76b8:
    KG_T(0x76b8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x76bb) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x76bf) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x76c4) u=(RB(SB[3]+0x5894UL))|((R[0]&0xffUL)); WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], al */
  case 0x76c8: L_76c8:
    KG_T(0x76c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x76cb) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x76ce) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x76d2) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x76d5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x76d8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x76db) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x76dd) goto L_76eb; /* jmp 0x76eb */
 L_76df:
    KG_T(0x76df) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x76e2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x76e4) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x76e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x76e8) PUSH16(0x76ebUL); { IP=0x7332; return 1; } /* call 0x7332 */
  case 0x76eb: L_76eb:
    KG_T(0x76eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x76ee) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x76f1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x76f3) if (!ZF) goto L_76df; /* jcc 0x76df */
    KG_T(0x76f5) t=RB(SB[3]+0x50f4UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x50f4], al */
    KG_T(0x76f9) if (!ZF) goto L_76fe; /* jcc 0x76fe */
    KG_T(0x76fb) goto L_7808; /* jmp 0x7808 */
 L_76fe:
    KG_T(0x76fe) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x7702) if (ZF) goto L_7707; /* jcc 0x7707 */
    KG_T(0x7704) goto L_77be; /* jmp 0x77be */
 L_7707:
    KG_T(0x7707) t=RB(SB[3]+0x5891UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5891], 0x14 */
    KG_T(0x770c) if (!CF) goto L_7716; /* jcc 0x7716 */
    KG_T(0x770e) t=RW(SB[3]+0x588bUL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x588b], 0x12b */
    KG_T(0x7714) if (CF) goto L_7719; /* jcc 0x7719 */
 L_7716:
    KG_T(0x7716) goto L_77be; /* jmp 0x77be */
 L_7719:
    KG_T(0x7719) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x771b) MUL1(8,RB(SB[3]+0x5893UL)); /* mul bds:[0x5893] */
    KG_T(0x771f) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7722) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x7724) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7726) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x7728) u=(RB(SB[3]+0x5891UL)+1)&0xffUL; WB(SB[3]+0x5891UL,u); /* inc bds:[0x5891] */
    KG_T(0x772c) u=(RB(SB[3]+0x5893UL)+1)&0xffUL; WB(SB[3]+0x5893UL,u); /* inc bds:[0x5893] */
    KG_T(0x7730) t=RB(SB[3]+0x5893UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5893], 0x14 */
    KG_T(0x7735) if (CF) goto L_773c; /* jcc 0x773c */
    KG_T(0x7737) WB(SB[3]+0x5893UL,0x0UL); /* mov bds:[0x5893], 0x0 */
 L_773c:
    KG_T(0x773c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x50f4UL))&0xffUL); /* mov al, bds:[0x50f4] */
    KG_T(0x773f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7741) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7742) if (ZF) goto L_7756; /* jcc 0x7756 */
    KG_T(0x7744) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7745) if (ZF) goto L_775c; /* jcc 0x775c */
    KG_T(0x7747) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7748) if (ZF) goto L_7762; /* jcc 0x7762 */
    KG_T(0x774a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x774b) if (ZF) goto L_7768; /* jcc 0x7768 */
    KG_T(0x774d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x774e) if (ZF) goto L_776e; /* jcc 0x776e */
    KG_T(0x7750) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffa], 0x40 */
    KG_T(0x7754) goto L_7772; /* jmp 0x7772 */
 L_7756:
    KG_T(0x7756) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffa], 0x2a */
    KG_T(0x775a) goto L_7772; /* jmp 0x7772 */
 L_775c:
    KG_T(0x775c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffa], 0x7c */
    KG_T(0x7760) goto L_7772; /* jmp 0x7772 */
 L_7762:
    KG_T(0x7762) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffa], 0x5d */
    KG_T(0x7766) goto L_7772; /* jmp 0x7772 */
 L_7768:
    KG_T(0x7768) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffa], 0x2c */
    KG_T(0x776c) goto L_7772; /* jmp 0x7772 */
 L_776e:
    KG_T(0x776e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffa], 0x2e */
 L_7772:
    KG_T(0x7772) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x7775) WB(SB[3]+0x4b3eUL,(R[0]&0xffUL)); /* mov bds:[0x4b3e], al */
    KG_T(0x7778) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x777a) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x777d) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x7781) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x7785) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x7789) R[0]=(R[0]&0xffff0000UL)|((0x4b3eUL)&0xffffUL); /* mov ax, 0x4b3e */
    KG_T(0x778c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x778e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x7791) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x7794) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x7797) goto L_77a5; /* jmp 0x77a5 */
 L_7799:
    KG_T(0x7799) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x779c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x779e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x779f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x77a2) PUSH16(0x77a5UL); { IP=0x7332; return 1; } /* call 0x7332 */
  case 0x77a5: L_77a5:
    KG_T(0x77a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x77a8) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x77ab) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x77ad) if (!ZF) goto L_7799; /* jcc 0x7799 */
    KG_T(0x77af) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x77b2) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x77b7) u=(RB(SB[3]+0x5894UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], 0x1 */
    KG_T(0x77bc) goto L_7821; /* jmp 0x7821 */
 L_77be:
    KG_T(0x77be) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x4 */
    KG_T(0x77c2) if (!ZF) goto L_7821; /* jcc 0x7821 */
    KG_T(0x77c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b3eUL))&0xffUL); /* mov al, bds:[0x4b3e] */
    KG_T(0x77c7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x77c9) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x77cc) if (ZF) goto L_77e4; /* jcc 0x77e4 */
    KG_T(0x77ce) if ((!CF&&!ZF)) goto L_7821; /* jcc 0x7821 */
    KG_T(0x77d0) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x77d2) if (ZF) goto L_77e4; /* jcc 0x77e4 */
    KG_T(0x77d4) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x77d6) if (ZF) goto L_77e4; /* jcc 0x77e4 */
    KG_T(0x77d8) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x77da) if (ZF) goto L_77e4; /* jcc 0x77e4 */
    KG_T(0x77dc) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x77de) if (ZF) goto L_77e4; /* jcc 0x77e4 */
    KG_T(0x77e0) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x77e2) if (!ZF) goto L_7821; /* jcc 0x7821 */
 L_77e4:
    KG_T(0x77e4) t=RB(SB[3]+0x50f4UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x50f4], 0x5 */
    KG_T(0x77e9) if (CF) goto L_77f5; /* jcc 0x77f5 */
    KG_T(0x77eb) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x77ee) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[bx+0x3], 0x40 */
    KG_T(0x77f3) goto L_7821; /* jmp 0x7821 */
 L_77f5:
    KG_T(0x77f5) t=RB(SB[3]+0x50f4UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x50f4], 0x2 */
    KG_T(0x77fa) if ((CF||ZF)) goto L_7821; /* jcc 0x7821 */
    KG_T(0x77fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b3eUL))&0xffUL); /* mov al, bds:[0x4b3e] */
    KG_T(0x77ff) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x7802) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x7806) goto L_7821; /* jmp 0x7821 */
 L_7808:
    KG_T(0x7808) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x780c) if (!ZF) goto L_7821; /* jcc 0x7821 */
    KG_T(0x780e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a2cUL))&0xffffUL); /* mov ax, wds:[0x5a2c] */
    KG_T(0x7811) t=RW(SB[3]+0x5898UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5898], ax */
    KG_T(0x7815) if ((CF||ZF)) goto L_7821; /* jcc 0x7821 */
    KG_T(0x7817) u=(RB(SB[3]+0x4e58UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e58], 0x1 */
    KG_T(0x781c) if (!ZF) goto L_7821; /* jcc 0x7821 */
    KG_T(0x781e) PUSH16(0x7821UL); goto L_7828; /* call 0x7828 */
  case 0x7821: L_7821:
    KG_T(0x7821) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7822) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7823) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7825) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7826) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7828: L_7828:
    KG_T(0x7828) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7829) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x782b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x782e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x782f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7830) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x7832) MUL1(8,RB(SB[3]+0x5892UL)); /* mul bds:[0x5892] */
    KG_T(0x7836) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7839) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x783b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x783d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x783f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a50UL))&0xffUL); /* mov al, bds:[0x2a50] */
    KG_T(0x7842) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7844) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5898UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5898] */
    KG_T(0x7848) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x784a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x784d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5896UL))&0xffffUL); /* mov si, wds:[0x5896] */
    KG_T(0x7851) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5895UL))&0xffUL); /* mov al, bds:[0x5895] */
    KG_T(0x7854) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x7857) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5891UL))&0xffUL); /* mov al, bds:[0x5891] */
    KG_T(0x785a) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x785d) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x5892UL))&0xffUL); /* mov cl, bds:[0x5892] */
    KG_T(0x7861) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x7864) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7866) if (!ZF) goto L_786b; /* jcc 0x786b */
    KG_T(0x7868) { IP=0x794e; return 1; } /* jmp 0x794e */
  case 0x786b: L_786b:
    KG_T(0x786b) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x786f) if (ZF) goto L_7874; /* jcc 0x7874 */
    KG_T(0x7871) { IP=0x791a; return 1; } /* jmp 0x791a */
 L_7874:
    KG_T(0x7874) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a50UL))&0xffUL); /* mov al, bds:[0x2a50] */
    KG_T(0x7877) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7879) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x787b) if (SF==OF) { IP=0x78fc; return 1; } /* jcc 0x78fc */
    KG_T(0x787d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x7881) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x7884) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7886) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x40 */
    KG_T(0x788b) if (ZF) { IP=0x78fc; return 1; } /* jcc 0x78fc */
    KG_T(0x788d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x7890) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x80 */
    KG_T(0x7895) if (!ZF) { IP=0x78fc; return 1; } /* jcc 0x78fc */
    KG_T(0x7897) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x789a) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x789c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x789f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x78a1) if ((!ZF&&(SF==OF))) goto L_78a7; /* jcc 0x78a7 */
    KG_T(0x78a3) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_78a7:
    KG_T(0x78a7) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x78a9) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x78ac) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x78ae) t=RB(SB[3]+((R[3]+0x59c7UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x59c7], 0x18 */
    KG_T(0x78b3) if (!ZF) goto L_78b8; /* jcc 0x78b8 */
    KG_T(0x78b5) { IP=0x794e; return 1; } /* jmp 0x794e */
 L_78b8:
    KG_T(0x78b8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x78bc) if (!ZF) goto L_78c1; /* jcc 0x78c1 */
    KG_T(0x78be) { IP=0x7944; return 1; } /* jmp 0x7944 */
 L_78c1:
    KG_T(0x78c1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x78c5) if (ZF) { IP=0x7944; return 1; } /* jcc 0x7944 */
    KG_T(0x78c7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x54 */
    KG_T(0x78cb) if (!ZF) { IP=0x78d4; return 1; } /* jcc 0x78d4 */
    KG_T(0x78cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a50UL))&0xffUL); /* mov al, bds:[0x2a50] */
    KG_T(0x78d0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x78d2) { IP=0x78e1; return 1; } /* jmp 0x78e1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x78d4:
    KG_T(0x78d4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x55 */
    KG_T(0x78d8) if (!ZF) goto L_78e9; /* jcc 0x78e9 */
    KG_T(0x78da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a50UL))&0xffUL); /* mov al, bds:[0x2a50] */
    KG_T(0x78dd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x78df) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
  case 0x78e1:
    KG_T(0x78e1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x78e3) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x78e5) if (SF==OF) goto L_78fc; /* jcc 0x78fc */
    KG_T(0x78e7) goto L_7944; /* jmp 0x7944 */
 L_78e9:
    KG_T(0x78e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x51 */
    KG_T(0x78ed) if (!ZF) goto L_78fc; /* jcc 0x78fc */
    KG_T(0x78ef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a50UL))&0xffUL); /* mov al, bds:[0x2a50] */
    KG_T(0x78f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x78f4) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x78f6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x78f8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x78fa) if (SF!=OF) goto L_7944; /* jcc 0x7944 */
  case 0x78fc: L_78fc:
    KG_T(0x78fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x7900) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x7903) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7905) if (ZF) goto L_7912; /* jcc 0x7912 */
    KG_T(0x7907) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x790b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x790d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x7910) goto L_7918; /* jmp 0x7918 */
 L_7912:
    KG_T(0x7912) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x7916) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_7918:
    KG_T(0x7918) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
  case 0x791a:
    KG_T(0x791a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x791d) if (SF!=OF) goto L_794e; /* jcc 0x794e */
    KG_T(0x791f) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x7922) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x7926) if (CF) goto L_792c; /* jcc 0x792c */
    KG_T(0x7928) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_792c:
    KG_T(0x792c) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x792e) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x7931) t=(R[0]&0xffffUL); v=0x59c6UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59c6 */
    KG_T(0x7934) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x7936) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7938) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x793a) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x793d) if (ZF) goto L_7942; /* jcc 0x7942 */
    KG_T(0x793f) { IP=0x786b; return 1; } /* jmp 0x786b */
 L_7942:
    KG_T(0x7942) goto L_794e; /* jmp 0x794e */
  case 0x7944: L_7944:
    KG_T(0x7944) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x7949) u=(RB(SB[3]+0x5894UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5894UL,u); /* or bds:[0x5894], 0x1 */
  case 0x794e: L_794e:
    KG_T(0x794e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x794f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7950) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7952) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7953) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x7956:
    KG_T(0x7956) ; /* nop  */
    KG_T(0x7957) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7958) PUSH16(0x795bUL); { IP=0x8024; return 1; } /* call 0x8024 */
  case 0x795b:
    KG_T(0x795b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x795c:
    KG_T(0x795c) ; /* nop  */
    KG_T(0x795d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x795e) PUSH16(0x7961UL); { IP=0x8094; return 1; } /* call 0x8094 */
  case 0x7961:
    KG_T(0x7961) WB(SB[3]+0x2a69UL,0x0UL); /* mov bds:[0x2a69], 0x0 */
    KG_T(0x7966) WW(SB[3]+0x4df0UL,0xffUL); /* mov wds:[0x4df0], 0xff */
    KG_T(0x796c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x796e) WW(SB[3]+0x4dc8UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc8], ax */
    KG_T(0x7971) WW(SB[3]+0x4e1cUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1c], ax */
    KG_T(0x7974) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7976:
    KG_T(0x7976) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7977) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7979) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x797c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x797d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x797e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7982) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_7985:
    KG_T(0x7985) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x7988) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7989) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x798a) ; /* nop  */
    KG_T(0x798b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x798c) PUSH16(0x798fUL); { IP=0x7c16; return 1; } /* call 0x7c16 */
  case 0x798f:
    KG_T(0x798f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7991) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7994) if (ZF) goto L_799c; /* jcc 0x799c */
    KG_T(0x7996) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x799a) if (ZF) goto L_7985; /* jcc 0x7985 */
 L_799c:
    KG_T(0x799c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x799f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x79a2) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x79a5) if (ZF) goto L_79ca; /* jcc 0x79ca */
    KG_T(0x79a7) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x79aa) if (ZF) goto L_79d0; /* jcc 0x79d0 */
    KG_T(0x79ac) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x79ad) if (ZF) goto L_79e2; /* jcc 0x79e2 */
    KG_T(0x79af) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x79b2) if (ZF) goto L_79f1; /* jcc 0x79f1 */
    KG_T(0x79b4) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x79b7) if (ZF) goto L_7a03; /* jcc 0x7a03 */
    KG_T(0x79b9) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x79bc) if (ZF) goto L_7a15; /* jcc 0x7a15 */
    KG_T(0x79be) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x79c1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x79c2) ; /* nop  */
    KG_T(0x79c3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79c4) PUSH16(0x79c7UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x79c7:
    KG_T(0x79c7) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x79c8) goto L_7a22; /* jmp 0x7a22 */
 L_79ca:
    KG_T(0x79ca) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x79ce) goto L_7a22; /* jmp 0x7a22 */
 L_79d0:
    KG_T(0x79d0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x79d3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x79d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x79d7) ; /* nop  */
    KG_T(0x79d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79d9) PUSH16(0x79dcUL); goto L_7a36; /* call 0x7a36 */
  case 0x79dc:
    KG_T(0x79dc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x79e0) goto L_7a22; /* jmp 0x7a22 */
 L_79e2:
    KG_T(0x79e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x79e5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x79e8) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x79eb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x79ef) goto L_7a22; /* jmp 0x7a22 */
 L_79f1:
    KG_T(0x79f1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x79f4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x79f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x79f8) ; /* nop  */
    KG_T(0x79f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79fa) PUSH16(0x79fdUL); goto L_7a82; /* call 0x7a82 */
  case 0x79fd:
    KG_T(0x79fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x7a01) goto L_7a22; /* jmp 0x7a22 */
 L_7a03:
    KG_T(0x7a03) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7a06) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7a07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x7a0a) ; /* nop  */
    KG_T(0x7a0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a0c) PUSH16(0x7a0fUL); { IP=0x7b28; return 1; } /* call 0x7b28 */
  case 0x7a0f:
    KG_T(0x7a0f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x7a13) goto L_7a22; /* jmp 0x7a22 */
 L_7a15:
    KG_T(0x7a15) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7a18) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7a19) ; /* nop  */
    KG_T(0x7a1a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a1b) PUSH16(0x7a1eUL); { IP=0x7b7c; return 1; } /* call 0x7b7c */
  case 0x7a1e:
    KG_T(0x7a1e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_7a22:
    KG_T(0x7a22) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7a26) if (!ZF) goto L_7a2b; /* jcc 0x7a2b */
    KG_T(0x7a28) goto L_7985; /* jmp 0x7985 */
 L_7a2b:
    KG_T(0x7a2b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7a2e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7a2f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7a30) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7a32) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7a33) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7a36: L_7a36:
    KG_T(0x7a36) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7a37) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7a39) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7a3c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a3d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7a3e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7a3f) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
 L_7a41:
    KG_T(0x7a41) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7a44) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x7a47) if (SF==OF) goto L_7a51; /* jcc 0x7a51 */
    KG_T(0x7a49) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7a4c) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x7a50) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_7a51:
    KG_T(0x7a51) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x7a54) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7a55) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a56) ; /* nop  */
    KG_T(0x7a57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a58) PUSH16(0x7a5bUL); { IP=0x7c16; return 1; } /* call 0x7c16 */
  case 0x7a5b:
    KG_T(0x7a5b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7a5d) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x7a60) if (ZF) goto L_7a69; /* jcc 0x7a69 */
    KG_T(0x7a62) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x7a67) if (ZF) goto L_7a41; /* jcc 0x7a41 */
 L_7a69:
    KG_T(0x7a69) ; /* nop  */
    KG_T(0x7a6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a6b) PUSH16(0x7a6eUL); { IP=0x7d94; return 1; } /* call 0x7d94 */
  case 0x7a6e:
    KG_T(0x7a6e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7a70) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7a73) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x7a77) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7a7a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7a7b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7a7c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7a7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7a7f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7a82: L_7a82:
    KG_T(0x7a82) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7a83) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7a85) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x7a88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7a89) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7a8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7a8b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x7a90) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7a93) WB(SB[3]+0x4deaUL,0x0UL); /* mov bds:[0x4dea], 0x0 */
    KG_T(0x7a98) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7a9b) goto L_7aa6; /* jmp 0x7aa6 */
  case 0x7a9d:
    KG_T(0x7a9d) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x7aa1) if (ZF) { IP=0x7ac8; return 1; } /* jcc 0x7ac8 */
    KG_T(0x7aa3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_7aa6:
    KG_T(0x7aa6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x7aa9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7aaa) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7aab) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7aae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7aaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7ab2) ; /* nop  */
    KG_T(0x7ab3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ab4) PUSH16(0x7ab7UL); { IP=0x50cc; return 1; } /* call 0x50cc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7ab7:
    KG_T(0x7ab7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x7aba) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7abb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7abc) ; /* nop  */
    KG_T(0x7abd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7abe) PUSH16(0x7ac1UL); goto L_7c16; /* call 0x7c16 */
  case 0x7ac1:
    KG_T(0x7ac1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7ac3) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x7ac6) if (!ZF) { IP=0x7a9d; return 1; } /* jcc 0x7a9d */
  case 0x7ac8:
    KG_T(0x7ac8) ; /* nop  */
    KG_T(0x7ac9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7aca) PUSH16(0x7acdUL); { IP=0x7d94; return 1; } /* call 0x7d94 */
  case 0x7acd:
    KG_T(0x7acd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x7ad0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7ad3) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x7ad6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x2] */
    KG_T(0x7ada) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7adc) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x7ae1) if (ZF) goto L_7b06; /* jcc 0x7b06 */
    KG_T(0x7ae3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7ae6) t=RB(SB[3]+0x4b40UL); v=0x58UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b40], 0x58 */
    KG_T(0x7aeb) if (!ZF) goto L_7b00; /* jcc 0x7b00 */
    KG_T(0x7aed) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x3] */
    KG_T(0x7af1) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x10 */
    KG_T(0x7af6) if (ZF) goto L_7b00; /* jcc 0x7b00 */
    KG_T(0x7af8) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
 L_7afa:
    KG_T(0x7afa) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x7afe) goto L_7b0e; /* jmp 0x7b0e */
 L_7b00:
    KG_T(0x7b00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x7b04) goto L_7afa; /* jmp 0x7afa */
 L_7b06:
    KG_T(0x7b06) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b09) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[si+0x1], 0x0 */
 L_7b0e:
    KG_T(0x7b0e) t=RB(SB[3]+0x4deaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dea], 0x0 */
    KG_T(0x7b13) if (ZF) goto L_7b1f; /* jcc 0x7b1f */
    KG_T(0x7b15) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x7b18) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b19) ; /* nop  */
    KG_T(0x7b1a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b1b) PUSH16(0x7b1eUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x7b1e:
    KG_T(0x7b1e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7b1f:
    KG_T(0x7b1f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7b20) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7b21) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7b23) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7b24) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7b28:
    KG_T(0x7b28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b2b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7b2e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b2f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b30) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b31) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x7b34) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7b37) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b38) ; /* nop  */
    KG_T(0x7b39) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b3a) PUSH16(0x7b3dUL); { IP=0x501c; return 1; } /* call 0x501c */
  case 0x7b3d:
    KG_T(0x7b3d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7b3f) if (!ZF) goto L_7b73; /* jcc 0x7b73 */
 L_7b41:
    KG_T(0x7b41) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x7b44) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7b45) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b46) ; /* nop  */
    KG_T(0x7b47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b48) PUSH16(0x7b4bUL); goto L_7c16; /* call 0x7c16 */
  case 0x7b4b:
    KG_T(0x7b4b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7b4d) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x7b50) if (ZF) goto L_7b6e; /* jcc 0x7b6e */
    KG_T(0x7b52) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x7b57) if (ZF) goto L_7b6e; /* jcc 0x7b6e */
    KG_T(0x7b59) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x7b5d) if (ZF) goto L_7b6e; /* jcc 0x7b6e */
    KG_T(0x7b5f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7b62) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b63) ; /* nop  */
    KG_T(0x7b64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b65) PUSH16(0x7b68UL); { IP=0x501c; return 1; } /* call 0x501c */
  case 0x7b68:
    KG_T(0x7b68) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7b6a) if (ZF) goto L_7b41; /* jcc 0x7b41 */
    KG_T(0x7b6c) goto L_7b73; /* jmp 0x7b73 */
 L_7b6e:
    KG_T(0x7b6e) ; /* nop  */
    KG_T(0x7b6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b70) PUSH16(0x7b73UL); { IP=0x7d94; return 1; } /* call 0x7d94 */
  case 0x7b73: L_7b73:
    KG_T(0x7b73) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7b74) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7b75) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7b77) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7b78) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7b7c:
    KG_T(0x7b7c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7b7d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7b7f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x7b82) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7b83) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b84) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x7b87) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7b8a) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x7b8f) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_7b92:
    KG_T(0x7b92) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x7b95) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7b96) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7b97) ; /* nop  */
    KG_T(0x7b98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b99) PUSH16(0x7b9cUL); goto L_7c16; /* call 0x7c16 */
  case 0x7b9c:
    KG_T(0x7b9c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7b9f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7ba0) if (ZF) goto L_7c04; /* jcc 0x7c04 */
    KG_T(0x7ba2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x7ba5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7ba8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7baa) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bab) if (ZF) goto L_7bbb; /* jcc 0x7bbb */
    KG_T(0x7bad) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bae) if (ZF) goto L_7bc6; /* jcc 0x7bc6 */
    KG_T(0x7bb0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bb1) if (ZF) goto L_7bd4; /* jcc 0x7bd4 */
    KG_T(0x7bb3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bb4) if (ZF) goto L_7be2; /* jcc 0x7be2 */
    KG_T(0x7bb6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7bb7) if (ZF) goto L_7bf0; /* jcc 0x7bf0 */
    KG_T(0x7bb9) goto L_7bfc; /* jmp 0x7bfc */
 L_7bbb:
    KG_T(0x7bbb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7bbe) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bc1) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x7bc4) goto L_7bfc; /* jmp 0x7bfc */
 L_7bc6:
    KG_T(0x7bc6) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x7bc9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x7bcb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bce) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x7bd2) goto L_7bfc; /* jmp 0x7bfc */
 L_7bd4:
    KG_T(0x7bd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7bd7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7bd9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bdc) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x7be0) goto L_7bfc; /* jmp 0x7bfc */
 L_7be2:
    KG_T(0x7be2) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x7be5) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x7be7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bea) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x7bee) goto L_7bfc; /* jmp 0x7bfc */
 L_7bf0:
    KG_T(0x7bf0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7bf3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7bf5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7bf8) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_7bfc:
    KG_T(0x7bfc) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7bfd) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x7c00) if (SF!=OF) goto L_7b92; /* jcc 0x7b92 */
    KG_T(0x7c02) goto L_7c0e; /* jmp 0x7c0e */
 L_7c04:
    KG_T(0x7c04) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x7c07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7c08) ; /* nop  */
    KG_T(0x7c09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c0a) PUSH16(0x7c0dUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x7c0d:
    KG_T(0x7c0d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7c0e:
    KG_T(0x7c0e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7c0f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7c10) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7c12) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7c13) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7c16: L_7c16:
    KG_T(0x7c16) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7c17) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7c19) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x7c1c:
    KG_T(0x7c1c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov ax, wds:[0x5a90] */
    KG_T(0x7c1f) t=RW(SB[3]+0x4dc8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dc8], ax */
    KG_T(0x7c23) if (SF!=OF) goto L_7c28; /* jcc 0x7c28 */
    KG_T(0x7c25) { IP=0x7cc2; return 1; } /* jmp 0x7cc2 */
  case 0x7c28: L_7c28:
    KG_T(0x7c28) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4dc8UL))&0xffffUL); /* mov bx, wds:[0x4dc8] */
    KG_T(0x7c2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5a9a] */
    KG_T(0x7c30) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x7c33) u=(RW(SB[3]+0x4dc8UL)+1)&0xffffUL; WW(SB[3]+0x4dc8UL,u); /* inc wds:[0x4dc8] */
    KG_T(0x7c37) t=RW(SB[3]+0x4e1cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4e1c], 0x0 */
    KG_T(0x7c3c) if (ZF) goto L_7c41; /* jcc 0x7c41 */
    KG_T(0x7c3e) { IP=0x7ce8; return 1; } /* jmp 0x7ce8 */
 L_7c41:
    KG_T(0x7c41) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x7c43) if (!ZF) goto L_7c4d; /* jcc 0x7c4d */
    KG_T(0x7c45) WW(SB[3]+0x4df0UL,0xfeUL); /* mov wds:[0x4df0], 0xfe */
    KG_T(0x7c4b) { IP=0x7cb6; return 1; } /* jmp 0x7cb6 */
 L_7c4d:
    KG_T(0x7c4d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x7c51) if (!ZF) goto L_7c56; /* jcc 0x7c56 */
    KG_T(0x7c53) { IP=0x7cfc; return 1; } /* jmp 0x7cfc */
 L_7c56:
    KG_T(0x7c56) t=RW(SB[3]+0x4df0UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4df0], 0xff */
    KG_T(0x7c5c) if (!ZF) goto L_7c61; /* jcc 0x7c61 */
    KG_T(0x7c5e) { IP=0x7d0f; return 1; } /* jmp 0x7d0f */
 L_7c61:
    KG_T(0x7c61) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x7c65) if (CF) goto L_7c70; /* jcc 0x7c70 */
    KG_T(0x7c67) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x7c6b) if (!CF) goto L_7c70; /* jcc 0x7c70 */
    KG_T(0x7c6d) { IP=0x7d3f; return 1; } /* jmp 0x7d3f */
 L_7c70:
    KG_T(0x7c70) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x4f */
    KG_T(0x7c74) if (CF) goto L_7c7f; /* jcc 0x7c7f */
    KG_T(0x7c76) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x7c7a) if ((!CF&&!ZF)) goto L_7c7f; /* jcc 0x7c7f */
    KG_T(0x7c7c) { IP=0x7d3f; return 1; } /* jmp 0x7d3f */
 L_7c7f:
    KG_T(0x7c7f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x38 */
    KG_T(0x7c83) if ((!CF&&!ZF)) goto L_7c88; /* jcc 0x7c88 */
    KG_T(0x7c85) { IP=0x7d49; return 1; } /* jmp 0x7d49 */
 L_7c88:
    KG_T(0x7c88) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x7c8c) if ((!CF&&!ZF)) goto L_7c91; /* jcc 0x7c91 */
    KG_T(0x7c8e) { IP=0x7d53; return 1; } /* jmp 0x7d53 */
 L_7c91:
    KG_T(0x7c91) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x4e */
    KG_T(0x7c95) if ((!CF&&!ZF)) { IP=0x7c9a; return 1; } /* jcc 0x7c9a */
    KG_T(0x7c97) { IP=0x7d5d; return 1; } /* jmp 0x7d5d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7c9a:
    KG_T(0x7c9a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x7c9e) if (!ZF) goto L_7ca3; /* jcc 0x7ca3 */
    KG_T(0x7ca0) goto L_7d67; /* jmp 0x7d67 */
 L_7ca3:
    KG_T(0x7ca3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x7ca7) if (!ZF) goto L_7cac; /* jcc 0x7cac */
    KG_T(0x7ca9) goto L_7d71; /* jmp 0x7d71 */
 L_7cac:
    KG_T(0x7cac) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x7caf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7cb0) ; /* nop  */
    KG_T(0x7cb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cb2) PUSH16(0x7cb5UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x7cb5:
    KG_T(0x7cb5) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
  case 0x7cb6:
    KG_T(0x7cb6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov ax, wds:[0x5a90] */
    KG_T(0x7cb9) t=RW(SB[3]+0x4dc8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dc8], ax */
    KG_T(0x7cbd) if (SF==OF) goto L_7cc2; /* jcc 0x7cc2 */
    KG_T(0x7cbf) { IP=0x7c28; return 1; } /* jmp 0x7c28 */
  case 0x7cc2: L_7cc2:
    KG_T(0x7cc2) t=RB(SB[3]+0x2a69UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a69], 0x0 */
    KG_T(0x7cc7) if (ZF) goto L_7ccc; /* jcc 0x7ccc */
    KG_T(0x7cc9) goto L_7d82; /* jmp 0x7d82 */
 L_7ccc:
    KG_T(0x7ccc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x7cce) WW(SB[3]+0x4dc8UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc8], ax */
    KG_T(0x7cd1) WW(SB[3]+0x5a90UL,(R[0]&0xffffUL)); /* mov wds:[0x5a90], ax */
    KG_T(0x7cd4) ; /* nop  */
    KG_T(0x7cd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7cd6) PUSH16(0x7cd9UL); { IP=0x8154; return 1; } /* call 0x8154 */
  case 0x7cd9:
    KG_T(0x7cd9) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7cda) if (!ZF) goto L_7ce0; /* jcc 0x7ce0 */
    KG_T(0x7cdc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7cde) goto L_7ce2; /* jmp 0x7ce2 */
 L_7ce0:
    KG_T(0x7ce0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7ce2:
    KG_T(0x7ce2) WB(SB[3]+0x2a69UL,(R[0]&0xffUL)); /* mov bds:[0x2a69], al */
    KG_T(0x7ce5) { IP=0x7c1c; return 1; } /* jmp 0x7c1c */
  case 0x7ce8:
    KG_T(0x7ce8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7ceb) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x7cf0) u=(RW(SB[3]+0x4e1cUL)-1)&0xffffUL; WW(SB[3]+0x4e1cUL,u); /* dec wds:[0x4e1c] */
 L_7cf4:
    KG_T(0x7cf4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7cf7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7cf9) goto L_7d8d; /* jmp 0x7d8d */
  case 0x7cfc:
    KG_T(0x7cfc) WW(SB[3]+0x4df0UL,0xffUL); /* mov wds:[0x4df0], 0xff */
    KG_T(0x7d02) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d05) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7d08) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x7d0d) goto L_7d8d; /* jmp 0x7d8d */
  case 0x7d0f:
    KG_T(0x7d0f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x7d12) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7d14) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x8 */
    KG_T(0x7d19) if (!ZF) goto L_7d35; /* jcc 0x7d35 */
    KG_T(0x7d1b) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x7d1e) if (ZF) goto L_7d35; /* jcc 0x7d35 */
    KG_T(0x7d20) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x7d23) if (!ZF) goto L_7d2a; /* jcc 0x7d2a */
    KG_T(0x7d25) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x7d28) goto L_7d2d; /* jmp 0x7d2d */
 L_7d2a:
    KG_T(0x7d2a) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_7d2d:
    KG_T(0x7d2d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d30) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x7d33) goto L_7cf4; /* jmp 0x7cf4 */
 L_7d35:
    KG_T(0x7d35) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d38) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x7d3d) goto L_7cf4; /* jmp 0x7cf4 */
  case 0x7d3f:
    KG_T(0x7d3f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d42) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x7d47) goto L_7cf4; /* jmp 0x7cf4 */
  case 0x7d49:
    KG_T(0x7d49) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d4c) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x7d51) goto L_7cf4; /* jmp 0x7cf4 */
  case 0x7d53:
    KG_T(0x7d53) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d56) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x7d5b) goto L_7cf4; /* jmp 0x7cf4 */
  case 0x7d5d:
    KG_T(0x7d5d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d60) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x7d65) goto L_7cf4; /* jmp 0x7cf4 */
 L_7d67:
    KG_T(0x7d67) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d6a) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x7d6f) goto L_7cf4; /* jmp 0x7cf4 */
 L_7d71:
    KG_T(0x7d71) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d74) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x7d79) WW(SB[3]+0x4e1cUL,0x5UL); /* mov wds:[0x4e1c], 0x5 */
    KG_T(0x7d7f) goto L_7cf4; /* jmp 0x7cf4 */
 L_7d82:
    KG_T(0x7d82) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7d85) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x7d88) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_7d8d:
    KG_T(0x7d8d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7d8f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7d90) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7d94:
    KG_T(0x7d94) t=RW(SB[3]+0x4dc8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dc8], 0x0 */
    KG_T(0x7d99) if ((ZF||(SF!=OF))) goto L_7d9f; /* jcc 0x7d9f */
    KG_T(0x7d9b) u=(RW(SB[3]+0x4dc8UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4dc8UL,u); /* dec wds:[0x4dc8] */
 L_7d9f:
    KG_T(0x7d9f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7da0: L_7da0:
    KG_T(0x7da0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7da1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7da3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7da6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7da7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7da8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x7dac) t=RW(SB[3]+0x2a52UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a52], 0x0 */
    KG_T(0x7db1) if (ZF) goto L_7db6; /* jcc 0x7db6 */
    KG_T(0x7db3) { IP=0x7ec2; return 1; } /* jmp 0x7ec2 */
 L_7db6:
    KG_T(0x7db6) ; /* nop  */
    KG_T(0x7db7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7db8) PUSH16(0x7dbbUL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  case 0x7dbb:
    KG_T(0x7dbb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e4eUL))&0xffffUL); /* mov ax, wds:[0x4e4e] */
    KG_T(0x7dbe) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x7dc1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0x7dc5) if ((!CF&&!ZF)) goto L_7e10; /* jcc 0x7e10 */
    KG_T(0x7dc7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e4eUL))&0xffffUL); /* mov ax, wds:[0x4e4e] */
    KG_T(0x7dca) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b24] */
    KG_T(0x7dce) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7dcf) if (ZF) goto L_7dfe; /* jcc 0x7dfe */
    KG_T(0x7dd1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7dd2) if (ZF) goto L_7de0; /* jcc 0x7de0 */
    KG_T(0x7dd4) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7dd5) if (ZF) goto L_7de0; /* jcc 0x7de0 */
    KG_T(0x7dd7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7dd8) if (ZF) goto L_7df1; /* jcc 0x7df1 */
    KG_T(0x7dda) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7ddb) if (ZF) goto L_7dfe; /* jcc 0x7dfe */
    KG_T(0x7ddd) { IP=0x7ee6; return 1; } /* jmp 0x7ee6 */
 L_7de0:
    KG_T(0x7de0) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7de4) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7de8) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
 L_7deb:
    KG_T(0x7deb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7dee) { IP=0x7ee9; return 1; } /* jmp 0x7ee9 */
 L_7df1:
    KG_T(0x7df1) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7df5) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7df9) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x7dfc) goto L_7deb; /* jmp 0x7deb */
 L_7dfe:
    KG_T(0x7dfe) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7e02) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7e06) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x7e0a: L_7e0a:
    KG_T(0x7e0a) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x7e0d) { IP=0x7ee9; return 1; } /* jmp 0x7ee9 */
 L_7e10:
    KG_T(0x7e10) ; /* nop  */
    KG_T(0x7e11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e12) PUSH16(0x7e15UL); { IP=0xd654; return 1; } /* call 0xd654 */
  case 0x7e15:
    KG_T(0x7e15) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7e17) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x7e1a) if (!ZF) goto L_7e2a; /* jcc 0x7e2a */
    KG_T(0x7e1c) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7e20) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7e24) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x7e28) goto L_7e35; /* jmp 0x7e35 */
 L_7e2a:
    KG_T(0x7e2a) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7e2e) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7e32) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_7e35:
    KG_T(0x7e35) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e37) t=(R[0]&0xffUL); v=RB(SB[3]+0x4b23UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x4b23] */
    KG_T(0x7e3b) if (!ZF) goto L_7e45; /* jcc 0x7e45 */
    KG_T(0x7e3d) ; /* nop  */
    KG_T(0x7e3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e3f) PUSH16(0x7e42UL); { IP=0xb7f4; return 1; } /* call 0xb7f4 */
  case 0x7e42:
    KG_T(0x7e42) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_7e45:
    KG_T(0x7e45) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e47) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x7e49) if (!ZF) goto L_7e59; /* jcc 0x7e59 */
    KG_T(0x7e4b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7e4f) if (!ZF) goto L_7e59; /* jcc 0x7e59 */
    KG_T(0x7e51) ; /* nop  */
    KG_T(0x7e52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e53) PUSH16(0x7e56UL); { IP=0xba10; return 1; } /* call 0xba10 */
  case 0x7e56:
    KG_T(0x7e56) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_7e59:
    KG_T(0x7e59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x7e5c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x7e5d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7e5e) if (ZF) goto L_7e6a; /* jcc 0x7e6a */
    KG_T(0x7e60) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7e61) if (ZF) goto L_7e7e; /* jcc 0x7e7e */
    KG_T(0x7e63) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7e64) if (ZF) goto L_7e8d; /* jcc 0x7e8d */
    KG_T(0x7e66) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e68) { IP=0x7ee9; return 1; } /* jmp 0x7ee9 */
 L_7e6a:
    KG_T(0x7e6a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x629eUL))&0xffUL); /* mov al, bds:[0x629e] */
    KG_T(0x7e6d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7e6f) ; /* nop  */
    KG_T(0x7e70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e71) PUSH16(0x7e74UL); { IP=0x7fdc; return 1; } /* call 0x7fdc */
  case 0x7e74:
    KG_T(0x7e74) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7e78) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x7e7b) goto L_7deb; /* jmp 0x7deb */
 L_7e7e:
    KG_T(0x7e7e) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x7e81) ; /* nop  */
    KG_T(0x7e82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e83) PUSH16(0x7e86UL); { IP=0x7fdc; return 1; } /* call 0x7fdc */
  case 0x7e86:
    KG_T(0x7e86) ; /* nop  */
    KG_T(0x7e87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e88) PUSH16(0x7e8bUL); goto L_7da0; /* call 0x7da0 */
  case 0x7e8b:
    KG_T(0x7e8b) { IP=0x7ee9; return 1; } /* jmp 0x7ee9 */
 L_7e8d:
    KG_T(0x7e8d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x629eUL))&0xffUL); /* mov al, bds:[0x629e] */
    KG_T(0x7e90) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7e92) ; /* nop  */
    KG_T(0x7e93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e94) PUSH16(0x7e97UL); { IP=0x7fdc; return 1; } /* call 0x7fdc */
  case 0x7e97:
    KG_T(0x7e97) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e14UL))&0xffffUL); /* mov ax, wds:[0x4e14] */
    KG_T(0x7e9a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b24] */
    KG_T(0x7e9e) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x7ea1) WW(SB[3]+0x2a52UL,(R[0]&0xffffUL)); /* mov wds:[0x2a52], ax */
    KG_T(0x7ea4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7ea6) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x7ea9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov bx, wds:[0x4b24] */
    KG_T(0x7ead) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x7eb1) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x7eb3) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x7eb5) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x7eb7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x7eb9) if (CF) { IP=0x7ebe; return 1; } /* jcc 0x7ebe */
    KG_T(0x7ebb) goto L_7e0a; /* jmp 0x7e0a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

