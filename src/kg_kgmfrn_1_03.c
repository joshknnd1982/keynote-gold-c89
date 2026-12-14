/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 36-47 */

int kg_c01c0_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4fe2:
    KG_T(0x4fe2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4fe5) R[0]=(R[0]&0xffff0000UL)|((0x61baUL)&0xffffUL); /* mov ax, 0x61ba */
    KG_T(0x4fe8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4fe9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4fea) t=RW(SB[3]+0x6146UL); PUSH16(t); /* push wds:[0x6146] */
    KG_T(0x4fee) t=RW(SB[3]+0x6144UL); PUSH16(t); /* push wds:[0x6144] */
    KG_T(0x4ff2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4ff5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4ff8) ; /* nop  */
    KG_T(0x4ff9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ffa) PUSH16(0x4ffdUL); { IP=0x4438; return 1; } /* call 0x4438 */
  case 0x4ffd:
    KG_T(0x4ffd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x5001) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x5004) { IP=0x4c27; return 1; } /* jmp 0x4c27 */
  case 0x5007:
    KG_T(0x5007) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5008) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5009) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x500b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x500c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5010:
    KG_T(0x5010) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5011) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5013) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5016) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5017) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5018) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x501a) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x501c) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x501e) if ((ZF||(SF!=OF))) goto L_5050; /* jcc 0x5050 */
    KG_T(0x5020) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5022) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x5024) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x5027) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x502a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x502c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_502f:
    KG_T(0x502f) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5030) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5033) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5034) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5035) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5038) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x503b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x503e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5042) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5044) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x5049) if (ZF) goto L_504c; /* jcc 0x504c */
    KG_T(0x504b) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_504c:
    KG_T(0x504c) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x504e) if ((!ZF&&(SF==OF))) goto L_502f; /* jcc 0x502f */
 L_5050:
    KG_T(0x5050) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5052) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5053) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5054) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5056) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5057) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x505a:
    KG_T(0x505a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x505b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x505d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5060) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5061) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5062) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5064) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x5066) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x5068) if ((ZF||(SF!=OF))) goto L_509a; /* jcc 0x509a */
    KG_T(0x506a) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x506c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x506e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x5071) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x5074) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5076) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_5079:
    KG_T(0x5079) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x507a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x507d) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x507e) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x507f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5082) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x5085) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5088) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x508c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x508e) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x5093) if (ZF) goto L_5096; /* jcc 0x5096 */
    KG_T(0x5095) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_5096:
    KG_T(0x5096) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5098) if ((!ZF&&(SF==OF))) goto L_5079; /* jcc 0x5079 */
 L_509a:
    KG_T(0x509a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x509c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x509d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x509e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x50a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x50a1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x50a4:
    KG_T(0x50a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x50a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x50a7) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x50aa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x50ab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x50ac) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x50b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532eUL))&0xffffUL); /* mov ax, wds:[0x532e] */
    KG_T(0x50b4) t=(R[0]&0xffffUL); v=0x360cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x360c */
    KG_T(0x50b7) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x50ba) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x50bd) WW(SB[3]+0x4694UL,0x240UL); /* mov wds:[0x4694], 0x240 */
    KG_T(0x50c3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
 L_50c8:
    KG_T(0x50c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x35eeUL))&0xffffUL); /* mov ax, wds:[0x35ee] */
    KG_T(0x50cb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x532eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x532e] */
    KG_T(0x50cf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x50d2) if (SF!=OF) goto L_510a; /* jcc 0x510a */
    KG_T(0x50d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x50d7) WW(SB[3]+0x4984UL,(R[0]&0xffffUL)); /* mov wds:[0x4984], ax */
    KG_T(0x50da) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x50dd) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x50e0) ; /* nop  */
    KG_T(0x50e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50e2) PUSH16(0x50e5UL); { IP=0x57a2; return 1; } /* call 0x57a2 */
  case 0x50e5:
    KG_T(0x50e5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x50e8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x50e9) if (ZF) goto L_510a; /* jcc 0x510a */
    KG_T(0x50eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x50ee) ; /* nop  */
    KG_T(0x50ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50f0) PUSH16(0x50f3UL); { IP=0x5858; return 1; } /* call 0x5858 */
  case 0x50f3:
    KG_T(0x50f3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x50f5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x50f7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x50f9) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x50fb) LSEG(0,RW(SB[3]+0x248eUL)); /* mov es, wds:[0x248e] */
    KG_T(0x50ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5104) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x5107) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5108) if (!ZF) goto L_510d; /* jcc 0x510d */
 L_510a:
    KG_T(0x510a) goto L_519c; /* jmp 0x519c */
 L_510d:
    KG_T(0x510d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x5110) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5112) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5114) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5117) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x511a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1e0UL); /* mov wss:[bp+0xfffe], 0x1e0 */
    KG_T(0x511f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5121) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5123) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5125) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x5127) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x512c) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5130) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5132) if ((ZF||(SF!=OF))) goto L_515f; /* jcc 0x515f */
    KG_T(0x5134) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x5137) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_513a:
    KG_T(0x513a) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x513e) if (ZF) goto L_515c; /* jcc 0x515c */
    KG_T(0x5140) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5143) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x5146) if (SF!=OF) goto L_515c; /* jcc 0x515c */
    KG_T(0x5148) if (!ZF) goto L_5150; /* jcc 0x5150 */
    KG_T(0x514a) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x514e) goto L_5158; /* jmp 0x5158 */
 L_5150:
    KG_T(0x5150) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x5151) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5153) if ((ZF||(SF!=OF))) goto L_5158; /* jcc 0x5158 */
    KG_T(0x5155) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_5158:
    KG_T(0x5158) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x515a) if ((!ZF&&(SF==OF))) goto L_513a; /* jcc 0x513a */
 L_515c:
    KG_T(0x515c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_515f:
    KG_T(0x515f) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5163) if (!ZF) goto L_519c; /* jcc 0x519c */
    KG_T(0x5165) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x5168) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x516b) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x516f) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5172) R[1]=(R[1]&0xffff0000UL)|((0x1d0UL)&0xffffUL); /* mov cx, 0x1d0 */
    KG_T(0x5175) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5176) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5177) ; /* nop  */
    KG_T(0x5178) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5179) PUSH16(0x517cUL); { IP=0x520c; return 1; } /* call 0x520c */
  case 0x517c:
    KG_T(0x517c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x517e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5181) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x5183) if (ZF) goto L_519c; /* jcc 0x519c */
    KG_T(0x5185) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x5188) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x518b) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x518e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5191) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5193) WW(SB[3]+0x4694UL,(R[0]&0xffffUL)); /* mov wds:[0x4694], ax */
    KG_T(0x5196) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x5199) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
 L_519c:
    KG_T(0x519c) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x519f) if (ZF) goto L_51a4; /* jcc 0x51a4 */
    KG_T(0x51a1) goto L_50c8; /* jmp 0x50c8 */
 L_51a4:
    KG_T(0x51a4) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x51a8) if (!ZF) goto L_51ba; /* jcc 0x51ba */
    KG_T(0x51aa) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x51ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51ae) ; /* nop  */
    KG_T(0x51af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x51b0) PUSH16(0x51b3UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x51b3:
    KG_T(0x51b3) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x51b4) u=(RW(SB[3]+0x532eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x532eUL,u); /* inc wds:[0x532e] */
    KG_T(0x51b8) { IP=0x5205; return 1; } /* jmp 0x5205 */
 L_51ba:
    KG_T(0x51ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x51bd) t=RW(SB[3]+0x532eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x532eUL,u); /* add wds:[0x532e], ax */
    KG_T(0x51c1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x51c4) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x51c7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x51cb) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x51ce) R[1]=(R[1]&0xffff0000UL)|((0x1c8UL)&0xffffUL); /* mov cx, 0x1c8 */
    KG_T(0x51d1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x51d3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x51d6) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_51d9:
    KG_T(0x51d9) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x51db) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x51dc) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x51e0) if (!ZF) goto L_51d9; /* jcc 0x51d9 */
    KG_T(0x51e2) { IP=0x51e8; return 1; } /* jmp 0x51e8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_51e4:
    KG_T(0x51e4) u=(RW(SB[3]+0x532eUL)+1)&0xffffUL; WW(SB[3]+0x532eUL,u); /* inc wds:[0x532e] */
  case 0x51e8:
    KG_T(0x51e8) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x51ea) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x51eb) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x51ef) if (!ZF) goto L_51e4; /* jcc 0x51e4 */
    KG_T(0x51f1) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x51f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x51f8) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x51fb) R[1]=(R[1]&0xffff0000UL)|((0x1d8UL)&0xffffUL); /* mov cx, 0x1d8 */
    KG_T(0x51fe) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x51ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5200) ; /* nop  */
    KG_T(0x5201) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5202) PUSH16(0x5205UL); { IP=0x5816; return 1; } /* call 0x5816 */
  case 0x5205:
    KG_T(0x5205) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5206) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5207) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5209) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x520a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x520c:
    KG_T(0x520c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x520d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x520f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5212) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5213) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5214) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5217) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x521b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x521e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5221) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5223) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4694UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4694] */
    KG_T(0x5227) if (SF==OF) goto L_522f; /* jcc 0x522f */
 L_5229:
    KG_T(0x5229) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x522d) if (ZF) goto L_5232; /* jcc 0x5232 */
 L_522f:
    KG_T(0x522f) goto L_52f8; /* jmp 0x52f8 */
 L_5232:
    KG_T(0x5232) WW(SB[3]+0x5e08UL,0x0UL); /* mov wds:[0x5e08], 0x0 */
    KG_T(0x5238) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x523c) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x523f) R[1]=(R[1]&0xffff0000UL)|((0x1c8UL)&0xffffUL); /* mov cx, 0x1c8 */
    KG_T(0x5242) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5244) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5246) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5248) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x524c) if (ZF) goto L_5267; /* jcc 0x5267 */
    KG_T(0x524e) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_5251:
    KG_T(0x5251) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov bx, wds:[0x5e08] */
    KG_T(0x5255) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5258) WB(SB[3]+((R[3]+0x533eUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x533e], al */
    KG_T(0x525c) u=(RW(SB[3]+0x5e08UL)+1)&0xffffUL; WW(SB[3]+0x5e08UL,u); /* inc wds:[0x5e08] */
    KG_T(0x5260) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5261) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x5265) if (!ZF) goto L_5251; /* jcc 0x5251 */
 L_5267:
    KG_T(0x5267) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov bx, wds:[0x5e08] */
    KG_T(0x526b) WB(SB[3]+((R[3]+0x533eUL)&0xffffUL),0x0UL); /* mov bds:[bx+0x533e], 0x0 */
    KG_T(0x5270) u=(RW(SB[3]+0x5e08UL)+1)&0xffffUL; WW(SB[3]+0x5e08UL,u); /* inc wds:[0x5e08] */
    KG_T(0x5274) WW(SB[3]+0x5e08UL,0x0UL); /* mov wds:[0x5e08], 0x0 */
    KG_T(0x527a) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_527d:
    KG_T(0x527d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov bx, wds:[0x5e08] */
    KG_T(0x5281) u=(RW(SB[3]+0x5e08UL)+1)&0xffffUL; WW(SB[3]+0x5e08UL,u); /* inc wds:[0x5e08] */
    KG_T(0x5285) t=RB(SB[3]+((R[3]+0x533eUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x533e], 0x54 */
    KG_T(0x528a) if (!ZF) goto L_527d; /* jcc 0x527d */
    KG_T(0x528c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4984UL))&0xffffUL); /* mov dx, wds:[0x4984] */
    KG_T(0x5290) t=(R[2]&0xffffUL); v=RW(SB[3]+0x532eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x532e] */
    KG_T(0x5294) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov ax, wds:[0x5e08] */
    KG_T(0x5297) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x529a) ; /* nop  */
    KG_T(0x529b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x529c) PUSH16(0x529fUL); goto L_5312; /* call 0x5312 */
  case 0x529f:
    KG_T(0x529f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x52a1) if (ZF) goto L_52c3; /* jcc 0x52c3 */
    KG_T(0x52a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov ax, wds:[0x5e08] */
    KG_T(0x52a6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x52a7) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x52a8) if (SF) goto L_52be; /* jcc 0x52be */
    KG_T(0x52aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5e08UL))&0xffffUL); /* mov ax, wds:[0x5e08] */
    KG_T(0x52ad) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x52ae) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x52af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x532eUL))&0xffffUL); /* mov dx, wds:[0x532e] */
    KG_T(0x52b3) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x52b4) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x52b7) ; /* nop  */
    KG_T(0x52b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52b9) PUSH16(0x52bcUL); goto L_5312; /* call 0x5312 */
  case 0x52bc:
    KG_T(0x52bc) goto L_52c0; /* jmp 0x52c0 */
 L_52be:
    KG_T(0x52be) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_52c0:
    KG_T(0x52c0) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_52c3:
    KG_T(0x52c3) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x52c7) if (!ZF) goto L_52e7; /* jcc 0x52e7 */
    KG_T(0x52c9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x52cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x52d0) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x52d3) if (ZF) goto L_5305; /* jcc 0x5305 */
    KG_T(0x52d5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x52d7) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x52da) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x52dc) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x52df) R[1]=(R[1]&0xffff0000UL)|((0x1d0UL)&0xffffUL); /* mov cx, 0x1d0 */
    KG_T(0x52e2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x52e4) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_52e7:
    KG_T(0x52e7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x52ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x52ed) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x52ef) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4694UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4694] */
    KG_T(0x52f3) if (SF==OF) goto L_52f8; /* jcc 0x52f8 */
    KG_T(0x52f5) goto L_5229; /* jmp 0x5229 */
 L_52f8:
    KG_T(0x52f8) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x52fc) if (ZF) goto L_5305; /* jcc 0x5305 */
    KG_T(0x52fe) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5300) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5303) goto L_5308; /* jmp 0x5308 */
 L_5305:
    KG_T(0x5305) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5307) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_5308:
    KG_T(0x5308) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5309) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x530a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x530c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x530d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5312: L_5312:
    KG_T(0x5312) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5313) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5315) t=(R[4]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x18 */
    KG_T(0x5318) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x5319) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x531a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x531b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x531c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x531d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5321) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5323) t=RB(SB[3]+((R[3]+0x533eUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x533e], 0x0 */
    KG_T(0x5328) if (ZF) goto L_5339; /* jcc 0x5339 */
    KG_T(0x532a) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x532c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
  case 0x532f:
    KG_T(0x532f) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x5331) if (SF!=OF) goto L_5339; /* jcc 0x5339 */
    KG_T(0x5333) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5337) if (!ZF) goto L_533c; /* jcc 0x533c */
 L_5339:
    KG_T(0x5339) { IP=0x5797; return 1; } /* jmp 0x5797 */
 L_533c:
    KG_T(0x533c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x533eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x533e] */
    KG_T(0x5340) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5343) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[si+0x360c] */
    KG_T(0x5347) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x534a) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x534c) if (!ZF) goto L_5354; /* jcc 0x5354 */
    KG_T(0x534e) u=(RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* inc wss:[bp+0xffe2] */
    KG_T(0x5351) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5354:
    KG_T(0x5354) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5357) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5359) ; /* nop  */
    KG_T(0x535a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x535b) PUSH16(0x535eUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x535e:
    KG_T(0x535e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5360) if (!ZF) goto L_5368; /* jcc 0x5368 */
    KG_T(0x5362) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x5366) if (!ZF) goto L_536b; /* jcc 0x536b */
 L_5368:
    KG_T(0x5368) { IP=0x5760; return 1; } /* jmp 0x5760 */
 L_536b:
    KG_T(0x536b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x536f) if (!ZF) goto L_5390; /* jcc 0x5390 */
    KG_T(0x5371) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5374) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5376) ; /* nop  */
    KG_T(0x5377) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5378) PUSH16(0x537bUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x537b:
    KG_T(0x537b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x537d) if (!ZF) goto L_5385; /* jcc 0x5385 */
    KG_T(0x537f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5383) if (!ZF) goto L_5388; /* jcc 0x5388 */
 L_5385:
    KG_T(0x5385) { IP=0x5786; return 1; } /* jmp 0x5786 */
  case 0x5388: L_5388:
    KG_T(0x5388) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* add wss:[bp+0xffe2], di */
 L_538b:
    KG_T(0x538b) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x538d) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5390:
    KG_T(0x5390) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0x5393) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5395) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5399) if (ZF) goto L_538b; /* jcc 0x538b */
    KG_T(0x539b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x539e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x53a0) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x53a3) if (!ZF) goto L_53a8; /* jcc 0x53a8 */
    KG_T(0x53a5) { IP=0x5687; return 1; } /* jmp 0x5687 */
 L_53a8:
    KG_T(0x53a8) if ((!CF&&!ZF)) { IP=0x53e3; return 1; } /* jcc 0x53e3 */
    KG_T(0x53aa) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x53ac) if (ZF) { IP=0x53f0; return 1; } /* jcc 0x53f0 */
    KG_T(0x53ae) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x53b0) if (ZF) { IP=0x5408; return 1; } /* jcc 0x5408 */
    KG_T(0x53b2) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x53b4) if (!ZF) goto L_53b9; /* jcc 0x53b9 */
    KG_T(0x53b6) { IP=0x547f; return 1; } /* jmp 0x547f */
 L_53b9:
    KG_T(0x53b9) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x53bb) if (!ZF) goto L_53c0; /* jcc 0x53c0 */
    KG_T(0x53bd) { IP=0x5563; return 1; } /* jmp 0x5563 */
 L_53c0:
    KG_T(0x53c0) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x53c2) if (!ZF) goto L_53c7; /* jcc 0x53c7 */
    KG_T(0x53c4) { IP=0x558c; return 1; } /* jmp 0x558c */
 L_53c7:
    KG_T(0x53c7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x53c9) if (!ZF) goto L_53ce; /* jcc 0x53ce */
    KG_T(0x53cb) { IP=0x55a7; return 1; } /* jmp 0x55a7 */
 L_53ce:
    KG_T(0x53ce) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x53d0) if (!ZF) goto L_53d5; /* jcc 0x53d5 */
    KG_T(0x53d2) { IP=0x55cf; return 1; } /* jmp 0x55cf */
 L_53d5:
    KG_T(0x53d5) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x53d7) if (!ZF) { IP=0x53dc; return 1; } /* jcc 0x53dc */
    KG_T(0x53d9) { IP=0x560d; return 1; } /* jmp 0x560d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x53dc:
    KG_T(0x53dc) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x53de) if (!ZF) goto L_53e3; /* jcc 0x53e3 */
    KG_T(0x53e0) { IP=0x5660; return 1; } /* jmp 0x5660 */
  case 0x53e3: L_53e3:
    KG_T(0x53e3) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x53e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x53e7) ; /* nop  */
    KG_T(0x53e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x53e9) PUSH16(0x53ecUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x53ec:
    KG_T(0x53ec) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x53ed) { IP=0x578a; return 1; } /* jmp 0x578a */
  case 0x53f0:
    KG_T(0x53f0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x53f3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x53f5) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x1 */
    KG_T(0x53fb) if (!ZF) goto L_5400; /* jcc 0x5400 */
    KG_T(0x53fd) { IP=0x5786; return 1; } /* jmp 0x5786 */
 L_5400:
    KG_T(0x5400) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
  case 0x5402:
    KG_T(0x5402) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* add wss:[bp+0xffe2], di */
    KG_T(0x5405) { IP=0x578a; return 1; } /* jmp 0x578a */
  case 0x5408:
    KG_T(0x5408) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x540c) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* add wss:[bp+0xffe2], di */
    KG_T(0x540f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5411) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5412) if (!ZF) goto L_5420; /* jcc 0x5420 */
    KG_T(0x5414) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5416) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0x5419) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x360c] */
    KG_T(0x541d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_5420:
    KG_T(0x5420) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x5424) if (!ZF) goto L_5447; /* jcc 0x5447 */
    KG_T(0x5426) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5428) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x360c] */
    KG_T(0x542c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x542f) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x5431) if (ZF) goto L_543e; /* jcc 0x543e */
    KG_T(0x5433) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x5435) if (ZF) goto L_543e; /* jcc 0x543e */
    KG_T(0x5437) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
 L_5439:
    KG_T(0x5439) if (ZF) goto L_543e; /* jcc 0x543e */
    KG_T(0x543b) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_543e:
    KG_T(0x543e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
 L_5440:
    KG_T(0x5440) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5444) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5447:
    KG_T(0x5447) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x75UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x75 */
    KG_T(0x544b) if (!ZF) goto L_545e; /* jcc 0x545e */
    KG_T(0x544d) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x544f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x360c] */
    KG_T(0x5453) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5456) t=(R[0]&0xffUL); v=0x71UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x71 */
    KG_T(0x5458) if (ZF) goto L_543e; /* jcc 0x543e */
    KG_T(0x545a) t=(R[0]&0xffUL); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x67 */
    KG_T(0x545c) goto L_5439; /* jmp 0x5439 */
 L_545e:
    KG_T(0x545e) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x6e */
    KG_T(0x5462) if (!ZF) goto L_546d; /* jcc 0x546d */
    KG_T(0x5464) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5466) t=RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)); v=0x67UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x360c], 0x67 */
    KG_T(0x546b) goto L_5439; /* jmp 0x5439 */
 L_546d:
    KG_T(0x546d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x63 */
    KG_T(0x5471) if (ZF) goto L_5476; /* jcc 0x5476 */
    KG_T(0x5473) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5476:
    KG_T(0x5476) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5478) t=RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x360c], 0x73 */
    KG_T(0x547d) goto L_5439; /* jmp 0x5439 */
  case 0x547f:
    KG_T(0x547f) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x5482) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5486) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x548a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x548c) t=(R[0]&0xffffUL); v=0x360cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x360c */
    KG_T(0x548f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5492) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x5495) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5497) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffe4], si */
    KG_T(0x549a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x549c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x549e) ; /* nop  */
    KG_T(0x549f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x54a0) PUSH16(0x54a3UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x54a3:
    KG_T(0x54a3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x54a5) if (ZF) goto L_54da; /* jcc 0x54da */
    KG_T(0x54a7) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffe4], si */
    KG_T(0x54aa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
 L_54ad:
    KG_T(0x54ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x3 */
    KG_T(0x54b1) if (!CF) goto L_54da; /* jcc 0x54da */
    KG_T(0x54b3) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x54b6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x54b8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x54b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x54bc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x54bf) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x54c3) WB(SB[2]+((R[5]+R[7]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xfff2], al */
    KG_T(0x54c6) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x54c9) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x54cc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x54cf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x54d1) ; /* nop  */
    KG_T(0x54d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x54d3) PUSH16(0x54d6UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x54d6:
    KG_T(0x54d6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x54d8) if (!ZF) goto L_54ad; /* jcc 0x54ad */
 L_54da:
    KG_T(0x54da) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x54dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x54df) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x54e3) WB(SB[2]+((R[5]+R[6]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff2], al */
    KG_T(0x54e6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_54e9:
    KG_T(0x54e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x3 */
    KG_T(0x54ed) if (!CF) goto L_552c; /* jcc 0x552c */
    KG_T(0x54ef) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x54f2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x54f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x54f6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x54f8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x495eUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x495e] */
    KG_T(0x54fc) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4960UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x4960] */
    KG_T(0x5500) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5502) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff2] */
    KG_T(0x5505) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5507) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x550a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x550c) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x550e) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5510) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5512) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5514) if (ZF) goto L_551b; /* jcc 0x551b */
    KG_T(0x5516) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5518) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_551b:
    KG_T(0x551b) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x551e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x5520) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x5522) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x5525) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5528) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x552a) if (ZF) goto L_54e9; /* jcc 0x54e9 */
 L_552c:
    KG_T(0x552c) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5530) if (ZF) goto L_555a; /* jcc 0x555a */
    KG_T(0x5532) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5535) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5537) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5539) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x553b) t=RW(SB[3]+((R[3]+0x495aUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x495aUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0x495a] */
    KG_T(0x553f) goto L_5544; /* jmp 0x5544 */
 L_5541:
    KG_T(0x5541) u=(RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),u); /* inc wss:[bp+0xffe4] */
 L_5544:
    KG_T(0x5544) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5546) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5547) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x554b) if (!ZF) goto L_5541; /* jcc 0x5541 */
    KG_T(0x554d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe4] */
    KG_T(0x5550) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5551) u=(RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* inc wss:[bp+0xffe2] */
  case 0x5554: L_5554:
    KG_T(0x5554) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x5557) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_555a:
    KG_T(0x555a) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x555e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe4] */
    KG_T(0x5561) goto L_5554; /* jmp 0x5554 */
  case 0x5563:
    KG_T(0x5563) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5567) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x556a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x556c) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x4 */
    KG_T(0x5572) if (!ZF) goto L_5577; /* jcc 0x5577 */
    KG_T(0x5574) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5577:
    KG_T(0x5577) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x5579) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x557b) t=RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x360c], bl */
    KG_T(0x557f) if (ZF) goto L_5584; /* jcc 0x5584 */
    KG_T(0x5581) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_5584:
    KG_T(0x5584) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5586) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* add wss:[bp+0xffe2], di */
    KG_T(0x5589) goto L_5440; /* jmp 0x5440 */
  case 0x558c:
    KG_T(0x558c) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x5590) if (!ZF) goto L_5595; /* jcc 0x5595 */
    KG_T(0x5592) goto L_5400; /* jmp 0x5400 */
 L_5595:
    KG_T(0x5595) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x5599) if (ZF) goto L_55a1; /* jcc 0x55a1 */
    KG_T(0x559b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x559f) if (!ZF) goto L_55a4; /* jcc 0x55a4 */
 L_55a1:
    KG_T(0x55a1) goto L_5400; /* jmp 0x5400 */
 L_55a4:
    KG_T(0x55a4) { IP=0x5786; return 1; } /* jmp 0x5786 */
  case 0x55a7:
    KG_T(0x55a7) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x55ab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x55ae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x55b0) ; /* nop  */
    KG_T(0x55b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x55b2) PUSH16(0x55b5UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x55b5:
    KG_T(0x55b5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x55b7) if (ZF) goto L_55ca; /* jcc 0x55ca */
    KG_T(0x55b9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x55bc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x55be) LSEG(0,RW(SB[3]+0x2490UL)); /* mov es, wds:[0x2490] */
    KG_T(0x55c2) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x2 */
  case 0x55c8:
    KG_T(0x55c8) if (!ZF) goto L_55cd; /* jcc 0x55cd */
 L_55ca:
    KG_T(0x55ca) { IP=0x578a; return 1; } /* jmp 0x578a */
 L_55cd:
    KG_T(0x55cd) goto L_5584; /* jmp 0x5584 */
  case 0x55cf:
    KG_T(0x55cf) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x55d2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
  case 0x55d6:
    KG_T(0x55d6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x55d9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x55db) ; /* nop  */
    KG_T(0x55dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x55dd) PUSH16(0x55e0UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x55e0:
    KG_T(0x55e0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x55e2) if (ZF) { IP=0x5600; return 1; } /* jcc 0x5600 */
    KG_T(0x55e4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x55e7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x55e9) LSEG(0,RW(SB[3]+0x2490UL)); /* mov es, wds:[0x2490] */
    KG_T(0x55ed) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x4 */
    KG_T(0x55f3) if (ZF) { IP=0x5600; return 1; } /* jcc 0x5600 */
    KG_T(0x55f5) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x55f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x360c] */
    KG_T(0x55fb) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x55fe) { IP=0x5604; return 1; } /* jmp 0x5604 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5600:
    KG_T(0x5600) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
  case 0x5604:
    KG_T(0x5604) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5608) if (!ZF) { IP=0x55d6; return 1; } /* jcc 0x55d6 */
    KG_T(0x560a) { IP=0x5402; return 1; } /* jmp 0x5402 */
  case 0x560d:
    KG_T(0x560d) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x5610) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5614) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x5618) if (!ZF) goto L_563c; /* jcc 0x563c */
    KG_T(0x561a) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x561b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x360c] */
    KG_T(0x561f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5622) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x5624) if (ZF) goto L_5631; /* jcc 0x5631 */
    KG_T(0x5626) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x5628) if (ZF) goto L_5631; /* jcc 0x5631 */
    KG_T(0x562a) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x562c) if (ZF) goto L_5631; /* jcc 0x5631 */
    KG_T(0x562e) { IP=0x5554; return 1; } /* jmp 0x5554 */
 L_5631:
    KG_T(0x5631) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5632) u=(RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* dec wss:[bp+0xffe2] */
    KG_T(0x5635) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x5639) { IP=0x5554; return 1; } /* jmp 0x5554 */
 L_563c:
    KG_T(0x563c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x563f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5641) ; /* nop  */
    KG_T(0x5642) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5643) PUSH16(0x5646UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x5646:
    KG_T(0x5646) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5648) if (ZF) goto L_565b; /* jcc 0x565b */
    KG_T(0x564a) LSEG(0,RW(SB[3]+0x2490UL)); /* mov es, wds:[0x2490] */
    KG_T(0x564e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5651) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5653) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x10 */
    KG_T(0x5659) if (!ZF) goto L_565e; /* jcc 0x565e */
 L_565b:
    KG_T(0x565b) { IP=0x5554; return 1; } /* jmp 0x5554 */
 L_565e:
    KG_T(0x565e) goto L_5631; /* jmp 0x5631 */
  case 0x5660:
    KG_T(0x5660) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5664) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5667) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5669) ; /* nop  */
    KG_T(0x566a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x566b) PUSH16(0x566eUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x566e:
    KG_T(0x566e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5670) if (!ZF) goto L_5675; /* jcc 0x5675 */
    KG_T(0x5672) goto L_578a; /* jmp 0x578a */
 L_5675:
    KG_T(0x5675) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5678) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x567a) LSEG(0,RW(SB[3]+0x2490UL)); /* mov es, wds:[0x2490] */
    KG_T(0x567e) u=(RB(SB[0]+((R[3]+0x14a2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x14a2], 0x4 */
    KG_T(0x5684) { IP=0x55c8; return 1; } /* jmp 0x55c8 */
  case 0x5687:
    KG_T(0x5687) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x568a) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffe4], si */
    KG_T(0x568d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5691) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5693) t=(R[0]&0xffffUL); v=0x360cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x360c */
    KG_T(0x5696) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5698) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x569b) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff0], 0x0 */
    KG_T(0x569f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x56a3) t=(R[0]&0xffffUL); v=0x360cUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x360c */
    KG_T(0x56a6) if (CF) goto L_56dd; /* jcc 0x56dd */
 L_56a8:
    KG_T(0x56a8) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x56ab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x56ae) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x56b0) ; /* nop  */
    KG_T(0x56b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56b2) PUSH16(0x56b5UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x56b5:
    KG_T(0x56b5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x56b7) if (ZF) goto L_56dd; /* jcc 0x56dd */
    KG_T(0x56b9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x6 */
    KG_T(0x56bd) if ((!CF&&!ZF)) goto L_56dd; /* jcc 0x56dd */
    KG_T(0x56bf) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x56c2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x56c4) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x56c5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x56c8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xfff0] */
    KG_T(0x56cb) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x56ce) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x56d0) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, cx */
    KG_T(0x56d2) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
    KG_T(0x56d4) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x56d7) t=(R[6]&0xffffUL); v=0x360cUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp si, 0x360c */
    KG_T(0x56db) if (!CF) goto L_56a8; /* jcc 0x56a8 */
 L_56dd:
    KG_T(0x56dd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_56e1:
    KG_T(0x56e1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x6 */
    KG_T(0x56e5) if (!CF) goto L_5742; /* jcc 0x5742 */
    KG_T(0x56e7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x56ea) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x56ec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x56ee) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x56f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x72UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x72] */
    KG_T(0x56f4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x74UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x74] */
    KG_T(0x56f8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x56fa) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x56fc) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x56ff) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5701) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5703) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5705) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x5706) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffe8], cx */
    KG_T(0x5709) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff0UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff0] */
    KG_T(0x570c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe8] */
    KG_T(0x570f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x72UL)&0xffffUL)))&0xffffUL); /* mov di, wds:[bx+0x72] */
    KG_T(0x5713) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x74UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x74] */
    KG_T(0x5717) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x5719) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x571a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x571c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x571e) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5721) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5723) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5725) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5727) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5729) if (ZF) goto L_5730; /* jcc 0x5730 */
    KG_T(0x572b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x572d) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5730:
    KG_T(0x5730) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5731) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x5734) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x5736) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x5738) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x573b) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x573e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5740) if (ZF) goto L_56e1; /* jcc 0x56e1 */
 L_5742:
    KG_T(0x5742) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5746) if (ZF) goto L_5754; /* jcc 0x5754 */
    KG_T(0x5748) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe4] */
    KG_T(0x574b) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe8] */
    KG_T(0x574e) u=(RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* dec wss:[bp+0xffe2] */
    KG_T(0x5751) { IP=0x5554; return 1; } /* jmp 0x5554 */
 L_5754:
    KG_T(0x5754) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5758) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x575b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe4] */
    KG_T(0x575e) goto L_578a; /* jmp 0x578a */
  case 0x5760:
    KG_T(0x5760) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5763) t=RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x360c], al */
    KG_T(0x5767) if (!ZF) goto L_576c; /* jcc 0x576c */
    KG_T(0x5769) { IP=0x5388; return 1; } /* jmp 0x5388 */
 L_576c:
    KG_T(0x576c) t=RB(SB[3]+((R[6]+0x360cUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x360c], 0x60 */
    KG_T(0x5771) if (!ZF) goto L_5786; /* jcc 0x5786 */
    KG_T(0x5773) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5775) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5777) t=RB(SB[3]+((R[3]+0x360cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x360c], al */
    KG_T(0x577b) if (!ZF) goto L_5786; /* jcc 0x5786 */
    KG_T(0x577d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x577f) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5781) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5783) { IP=0x5402; return 1; } /* jmp 0x5402 */
  case 0x5786: L_5786:
    KG_T(0x5786) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
  case 0x578a: L_578a:
    KG_T(0x578a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffe2] */
    KG_T(0x578d) t=RB(SB[3]+((R[3]+0x533eUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x533e], 0x0 */
    KG_T(0x5792) if (ZF) goto L_5797; /* jcc 0x5797 */
    KG_T(0x5794) { IP=0x532f; return 1; } /* jmp 0x532f */
  case 0x5797: L_5797:
    KG_T(0x5797) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff9] */
    KG_T(0x579a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x579b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x579c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x579e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x579f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x57a2:
    KG_T(0x57a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x57a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x57a5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x57a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x57aa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x57ab) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x57b0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x57b2) if (ZF) goto L_57d1; /* jcc 0x57d1 */
    KG_T(0x57b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x57b7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x57ba) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x57bd) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x57bf) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x57c1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x57c2) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x57c5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x57c7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x57c8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x57c9) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x57cb) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x57cd) if (!CF) goto L_57d0; /* jcc 0x57d0 */
    KG_T(0x57cf) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_57d0:
    KG_T(0x57d0) POP16(t); LSEG(3,t); /* pop ds */
 L_57d1:
    KG_T(0x57d1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x57d4) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x57d8) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x57dc) if ((ZF||(SF!=OF))) { IP=0x580b; return 1; } /* jcc 0x580b */
    KG_T(0x57de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x57e1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x57e4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x57e6) ; /* nop  */
    KG_T(0x57e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57e8) PUSH16(0x57ebUL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x57eb:
    KG_T(0x57eb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x57ed) if (!ZF) { IP=0x5804; return 1; } /* jcc 0x5804 */
    KG_T(0x57ef) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x57f3) if (ZF) { IP=0x5804; return 1; } /* jcc 0x5804 */
    KG_T(0x57f5) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x57f8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57f9) ; /* nop  */
    KG_T(0x57fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57fb) PUSH16(0x57feUL); { IP=0xc726; return 1; } /* call 0xc726 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x57fe:
    KG_T(0x57fe) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x57ff) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x5802) goto L_580d; /* jmp 0x580d */
  case 0x5804:
    KG_T(0x5804) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x5807) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x5809) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
  case 0x580b:
    KG_T(0x580b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_580d:
    KG_T(0x580d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x580e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x580f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5811) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5812) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5816:
    KG_T(0x5816) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5817) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5819) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x581c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x581d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5820) goto L_5837; /* jmp 0x5837 */
 L_5822:
    KG_T(0x5822) R[0]=(R[0]&0xffff0000UL)|((0x61baUL)&0xffffUL); /* mov ax, 0x61ba */
    KG_T(0x5825) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5826) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5827) t=RW(SB[3]+0x6146UL); PUSH16(t); /* push wds:[0x6146] */
    KG_T(0x582b) t=RW(SB[3]+0x6144UL); PUSH16(t); /* push wds:[0x6144] */
    KG_T(0x582f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5832) ; /* nop  */
    KG_T(0x5833) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5834) PUSH16(0x5837UL); { IP=0x4438; return 1; } /* call 0x4438 */
  case 0x5837: L_5837:
    KG_T(0x5837) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x583a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x583c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x583d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5840) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5843) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5845) if (!ZF) goto L_5822; /* jcc 0x5822 */
    KG_T(0x5847) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5848) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x584a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x584b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x584e:
    KG_T(0x584e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5850) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5852) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x16a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x16a2] */
    KG_T(0x5856) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5858:
    KG_T(0x5858) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x585b) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x585d) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x585d; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x585f) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5861) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5862:
    KG_T(0x5862) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5863) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5865) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5868) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5869) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x586a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x586e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5871) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5875) if (ZF) goto L_58bd; /* jcc 0x58bd */
    KG_T(0x5877) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x587c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xc66UL); /* mov wss:[bp+0xfffe], 0xc66 */
 L_5881:
    KG_T(0x5881) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x5884) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x5886) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x5889) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x588a) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x588c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x588f) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5892) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5894) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5896) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5898) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x589a) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x589c) if (ZF) goto L_58a3; /* jcc 0x58a3 */
    KG_T(0x589e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x58a0) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_58a3:
    KG_T(0x58a3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x58a4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x58a6) if (ZF) goto L_58b8; /* jcc 0x58b8 */
    KG_T(0x58a8) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x58ab) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x58af) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xe1aUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0xe1a */
    KG_T(0x58b4) if ((CF||ZF)) goto L_5881; /* jcc 0x5881 */
    KG_T(0x58b6) goto L_58bd; /* jmp 0x58bd */
 L_58b8:
    KG_T(0x58b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x58bb) goto L_58bf; /* jmp 0x58bf */
 L_58bd:
    KG_T(0x58bd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_58bf:
    KG_T(0x58bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x58c0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x58c1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x58c3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x58c4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x58c8:
    KG_T(0x58c8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x58c9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x58cb) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x58cf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x58d0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x58d1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x58d4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x58d7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x58db) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x58dd) if (CF) goto L_58f9; /* jcc 0x58f9 */
    KG_T(0x58df) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_58e2:
    KG_T(0x58e2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x58e4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x58e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x58e8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x58eb) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x58ef) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x58f2) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x58f5) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x58f7) if (!CF) goto L_58e2; /* jcc 0x58e2 */
 L_58f9:
    KG_T(0x58f9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x58fc) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5900) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x5904) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x5907) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5908) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5909) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x590d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x590e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x590f) ; /* nop  */
    KG_T(0x5910) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5911) PUSH16(0x5914UL); { IP=0x607c; return 1; } /* call 0x607c */
  case 0x5914:
    KG_T(0x5914) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x5918) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x591a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x591b) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x591e) if ((!CF&&!ZF)) goto L_5946; /* jcc 0x5946 */
    KG_T(0x5920) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5922) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5923) IP=(unsigned)RW(SB[1]+((R[3]+0x5928UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5928] */
 L_5946:
    KG_T(0x5946) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x5949) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x594c) { IP=0x5a67; return 1; } /* jmp 0x5a67 */
  case 0x594f:
    KG_T(0x594f) R[0]=(R[0]&0xffff0000UL)|((0x918UL)&0xffffUL); /* mov ax, 0x918 */
    KG_T(0x5952) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5955) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5957) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5959) R[0]=(R[0]&0xffff0000UL)|((0xc0UL)&0xffffUL); /* mov ax, 0xc0 */
    KG_T(0x595c) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x595f) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x5962:
    KG_T(0x5962) R[0]=(R[0]&0xffff0000UL)|((0xc94UL)&0xffffUL); /* mov ax, 0xc94 */
    KG_T(0x5965) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5968) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x596a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x596c) R[0]=(R[0]&0xffff0000UL)|((0x93cUL)&0xffffUL); /* mov ax, 0x93c */
    KG_T(0x596f) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5972) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x5975:
    KG_T(0x5975) R[0]=(R[0]&0xffff0000UL)|((0x1018UL)&0xffffUL); /* mov ax, 0x1018 */
    KG_T(0x5978) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x597b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x597d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x597f) R[0]=(R[0]&0xffff0000UL)|((0xca4UL)&0xffffUL); /* mov ax, 0xca4 */
    KG_T(0x5982) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5985) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x5988:
    KG_T(0x5988) R[0]=(R[0]&0xffff0000UL)|((0x1566UL)&0xffffUL); /* mov ax, 0x1566 */
    KG_T(0x598b) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x598e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5990) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5992) R[0]=(R[0]&0xffff0000UL)|((0x1028UL)&0xffffUL); /* mov ax, 0x1028 */
    KG_T(0x5995) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5998) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x599b:
    KG_T(0x599b) R[0]=(R[0]&0xffff0000UL)|((0x19d2UL)&0xffffUL); /* mov ax, 0x19d2 */
    KG_T(0x599e) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59a1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59a3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x59a5) R[0]=(R[0]&0xffff0000UL)|((0x157eUL)&0xffffUL); /* mov ax, 0x157e */
    KG_T(0x59a8) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x59ab) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x59ae:
    KG_T(0x59ae) R[0]=(R[0]&0xffff0000UL)|((0x1e04UL)&0xffffUL); /* mov ax, 0x1e04 */
    KG_T(0x59b1) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59b4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59b6) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x59b8) R[0]=(R[0]&0xffff0000UL)|((0x19e6UL)&0xffffUL); /* mov ax, 0x19e6 */
    KG_T(0x59bb) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x59be) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x59c1:
    KG_T(0x59c1) R[0]=(R[0]&0xffff0000UL)|((0x2276UL)&0xffffUL); /* mov ax, 0x2276 */
    KG_T(0x59c4) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59c7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59c9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x59cb) R[0]=(R[0]&0xffff0000UL)|((0x1e18UL)&0xffffUL); /* mov ax, 0x1e18 */
    KG_T(0x59ce) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x59d1) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x59d4:
    KG_T(0x59d4) R[0]=(R[0]&0xffff0000UL)|((0x24c2UL)&0xffffUL); /* mov ax, 0x24c2 */
    KG_T(0x59d7) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59da) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59dc) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x59de) R[0]=(R[0]&0xffff0000UL)|((0x228aUL)&0xffffUL); /* mov ax, 0x228a */
    KG_T(0x59e1) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x59e4) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x59e6:
    KG_T(0x59e6) R[0]=(R[0]&0xffff0000UL)|((0x26f8UL)&0xffffUL); /* mov ax, 0x26f8 */
    KG_T(0x59e9) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59ec) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59ee) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x59f0) R[0]=(R[0]&0xffff0000UL)|((0x24ceUL)&0xffffUL); /* mov ax, 0x24ce */
    KG_T(0x59f3) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x59f6) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  case 0x59f8:
    KG_T(0x59f8) R[0]=(R[0]&0xffff0000UL)|((0x2958UL)&0xffffUL); /* mov ax, 0x2958 */
    KG_T(0x59fb) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x59fe) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a00) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a02) R[0]=(R[0]&0xffff0000UL)|((0x2704UL)&0xffffUL); /* mov ax, 0x2704 */
    KG_T(0x5a05) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5a08) { IP=0x5a62; return 1; } /* jmp 0x5a62 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5a0a:
    KG_T(0x5a0a) R[0]=(R[0]&0xffff0000UL)|((0x2b0cUL)&0xffffUL); /* mov ax, 0x2b0c */
    KG_T(0x5a0d) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5a10) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a12) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a14) R[0]=(R[0]&0xffff0000UL)|((0x2966UL)&0xffffUL); /* mov ax, 0x2966 */
    KG_T(0x5a17) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5a1a) goto L_5a62; /* jmp 0x5a62 */
  case 0x5a1c:
    KG_T(0x5a1c) R[0]=(R[0]&0xffff0000UL)|((0x2c9aUL)&0xffffUL); /* mov ax, 0x2c9a */
    KG_T(0x5a1f) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5a22) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a24) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a26) R[0]=(R[0]&0xffff0000UL)|((0x2b16UL)&0xffffUL); /* mov ax, 0x2b16 */
    KG_T(0x5a29) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5a2c) goto L_5a62; /* jmp 0x5a62 */
  case 0x5a2e:
    KG_T(0x5a2e) R[0]=(R[0]&0xffff0000UL)|((0x2d94UL)&0xffffUL); /* mov ax, 0x2d94 */
    KG_T(0x5a31) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5a34) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a36) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a38) R[0]=(R[0]&0xffff0000UL)|((0x2ca4UL)&0xffffUL); /* mov ax, 0x2ca4 */
    KG_T(0x5a3b) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5a3e) goto L_5a62; /* jmp 0x5a62 */
  case 0x5a40:
    KG_T(0x5a40) R[0]=(R[0]&0xffff0000UL)|((0x2fe8UL)&0xffffUL); /* mov ax, 0x2fe8 */
    KG_T(0x5a43) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5a46) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a48) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a4a) R[0]=(R[0]&0xffff0000UL)|((0x2d9cUL)&0xffffUL); /* mov ax, 0x2d9c */
    KG_T(0x5a4d) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
    KG_T(0x5a50) goto L_5a62; /* jmp 0x5a62 */
  case 0x5a52:
    KG_T(0x5a52) R[0]=(R[0]&0xffff0000UL)|((0x3248UL)&0xffffUL); /* mov ax, 0x3248 */
    KG_T(0x5a55) R[1]=(R[1]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov cx, 0x1f8 */
    KG_T(0x5a58) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a5a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5a5c) R[0]=(R[0]&0xffff0000UL)|((0x2ff6UL)&0xffffUL); /* mov ax, 0x2ff6 */
    KG_T(0x5a5f) R[2]=(R[2]&0xffff0000UL)|((0x1f8UL)&0xffffUL); /* mov dx, 0x1f8 */
  case 0x5a62: L_5a62:
    KG_T(0x5a62) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5a64) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
  case 0x5a67:
    KG_T(0x5a67) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x5a6b) if (!CF) goto L_5a74; /* jcc 0x5a74 */
    KG_T(0x5a6d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x5a6f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a70) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5a71) goto L_5b7d; /* jmp 0x5b7d */
 L_5a74:
    KG_T(0x5a74) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x5a77) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x5a7a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x5a7d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x5a82) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x5a85) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x5a86) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x5a89) if (CF) goto L_5adc; /* jcc 0x5adc */
    KG_T(0x5a8b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x5a8e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5a8f) POP16(t); LSEG(3,t); /* pop ds */
 L_5a90:
    KG_T(0x5a90) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x5a93) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x5a96) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x5a98) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5a9a) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5a9c) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x5a9f) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x5aa2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5aa5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5aa8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5aab) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5aad) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5ab0) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5ab5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5ab9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5aba) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5abb) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5abe) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5abf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5ac2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5ac3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ac4) ; /* nop  */
    KG_T(0x5ac5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5ac6) PUSH16(0x5ac9UL); goto L_5bb8; /* call 0x5bb8 */
  case 0x5ac9:
    KG_T(0x5ac9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5acc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ace) if (ZF) goto L_5afd; /* jcc 0x5afd */
    KG_T(0x5ad0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ad2) if ((ZF||(SF!=OF))) goto L_5aef; /* jcc 0x5aef */
    KG_T(0x5ad4) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x5ad7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5ada) goto L_5af5; /* jmp 0x5af5 */
 L_5adc:
    KG_T(0x5adc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x5adf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5ae0) POP16(t); LSEG(3,t); /* pop ds */
 L_5ae1:
    KG_T(0x5ae1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5ae5) if (SF==OF) goto L_5b03; /* jcc 0x5b03 */
    KG_T(0x5ae7) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x5aea) if (!ZF) goto L_5b02; /* jcc 0x5b02 */
    KG_T(0x5aec) goto L_5b7b; /* jmp 0x5b7b */
 L_5aef:
    KG_T(0x5aef) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x5af2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_5af5:
    KG_T(0x5af5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5af8) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x5afb) if (!CF) goto L_5a90; /* jcc 0x5a90 */
 L_5afd:
    KG_T(0x5afd) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x5b00) goto L_5ae1; /* jmp 0x5ae1 */
 L_5b02:
    KG_T(0x5b02) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_5b03:
    KG_T(0x5b03) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5b07) if (ZF) goto L_5b73; /* jcc 0x5b73 */
    KG_T(0x5b09) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5b0b) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5b0d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x5b10) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x5b13) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5b16) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5b19) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x5b1c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5b1e) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5b21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x5b25) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5b28) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x5b2b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5b2e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5b33) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
 L_5b36:
    KG_T(0x5b36) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5b3a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b3c) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5b3f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5b40) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5b43) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b44) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b45) ; /* nop  */
    KG_T(0x5b46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b47) PUSH16(0x5b4aUL); goto L_5bb8; /* call 0x5bb8 */
  case 0x5b4a:
    KG_T(0x5b4a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5b4c) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x5b4e) if ((ZF||(SF!=OF))) goto L_5b59; /* jcc 0x5b59 */
    KG_T(0x5b50) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5b52) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5b54) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x5b57) if (CF) goto L_5b36; /* jcc 0x5b36 */
 L_5b59:
    KG_T(0x5b59) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x5b5b) if (!ZF) goto L_5b7b; /* jcc 0x5b7b */
    KG_T(0x5b5d) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5b60) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5b61) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5b64) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5b67) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x5b6a) ; /* nop  */
    KG_T(0x5b6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b6c) PUSH16(0x5b6fUL); { IP=0x5cde; return 1; } /* call 0x5cde */
  case 0x5b6f:
    KG_T(0x5b6f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5b71) goto L_5b7d; /* jmp 0x5b7d */
 L_5b73:
    KG_T(0x5b73) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x5b76) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x5b79) goto L_5b59; /* jmp 0x5b59 */
 L_5b7b:
    KG_T(0x5b7b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5b7d:
    KG_T(0x5b7d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5b7e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5b7f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5b81) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5b82) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5b86:
    KG_T(0x5b86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5b87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5b89) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5b8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5b8b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5b8e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5b90) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x5b94) if (ZF) goto L_5ba3; /* jcc 0x5ba3 */
    KG_T(0x5b96) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5b98) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5b9a) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5b9c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5b9f) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5ba1) goto L_5bb0; /* jmp 0x5bb0 */
 L_5ba3:
    KG_T(0x5ba3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5ba5) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5ba7) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5ba9) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5bab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5bae) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_5bb0:
    KG_T(0x5bb0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5bb1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5bb2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5bb4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5bb5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5bb8: L_5bb8:
    KG_T(0x5bb8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5bb9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5bbb) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x5bbe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5bbf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5bc0) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x5bc3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x5bc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5bc8) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5bca) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5bcc) if (!ZF) { IP=0x5bf2; return 1; } /* jcc 0x5bf2 */
    KG_T(0x5bce) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x5bd1) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x5bd4) if (!ZF) { IP=0x5be5; return 1; } /* jcc 0x5be5 */
    KG_T(0x5bd6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5bd7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5bd8) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5bda) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5bdc) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5bde) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5be0) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x5be3) { IP=0x5bfc; return 1; } /* jmp 0x5bfc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5be5:
    KG_T(0x5be5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5be7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5be8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x5bea) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5bed) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x5bf0) goto L_5bfc; /* jmp 0x5bfc */
  case 0x5bf2:
    KG_T(0x5bf2) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5bf4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5bf6) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5bf8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5bfa) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5bfb) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
  case 0x5bfc: L_5bfc:
    KG_T(0x5bfc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5bff) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5c01) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5c02) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x5c04) if (ZF) goto L_5c24; /* jcc 0x5c24 */
    KG_T(0x5c06) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5c08) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5c0a) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x5c0c) if (!ZF) goto L_5c1d; /* jcc 0x5c1d */
    KG_T(0x5c0e) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5c0f) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5c11) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x5c14) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5c16) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5c18:
    KG_T(0x5c18) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x5c1b) goto L_5c3c; /* jmp 0x5c3c */
 L_5c1d:
    KG_T(0x5c1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5c1f) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5c22) goto L_5c3c; /* jmp 0x5c3c */
 L_5c24:
    KG_T(0x5c24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5c26) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5c28) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5c2a) if (!ZF) goto L_5c34; /* jcc 0x5c34 */
    KG_T(0x5c2c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5c2d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5c2f) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5c32) goto L_5c18; /* jmp 0x5c18 */
 L_5c34:
    KG_T(0x5c34) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5c36) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5c38) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5c3a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5c3c:
    KG_T(0x5c3c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5c3f) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5c42) if ((ZF||(SF!=OF))) goto L_5c4c; /* jcc 0x5c4c */
    KG_T(0x5c44) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_5c47:
    KG_T(0x5c47) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c48) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5c49) goto L_5cd5; /* jmp 0x5cd5 */
 L_5c4c:
    KG_T(0x5c4c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5c4e) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5c51) if (SF==OF) goto L_5c58; /* jcc 0x5c58 */
    KG_T(0x5c53) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5c56) goto L_5c47; /* jmp 0x5c47 */
 L_5c58:
    KG_T(0x5c58) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5c5b) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x5c5d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x5c60) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5c63) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x5c66) if ((CF||ZF)) goto L_5c6c; /* jcc 0x5c6c */
    KG_T(0x5c68) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c69) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5c6a) goto L_5c99; /* jmp 0x5c99 */
 L_5c6c:
    KG_T(0x5c6c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c6d) POP16(t); LSEG(3,t); /* pop ds */
 L_5c6e:
    KG_T(0x5c6e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x5c71) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x5c74) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5c76) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5c77) ; /* nop  */
    KG_T(0x5c78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c79) PUSH16(0x5c7cUL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  case 0x5c7c:
    KG_T(0x5c7c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5c7f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5c82) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5c84) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5c86) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5c89) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x5c8c) if (!ZF) goto L_5c99; /* jcc 0x5c99 */
    KG_T(0x5c8e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5c91) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5c94) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x5c97) if (!CF) goto L_5c6e; /* jcc 0x5c6e */
 L_5c99:
    KG_T(0x5c99) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5c9c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5c9e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5ca0) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5ca1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5ca4) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x5ca7) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5caa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5cad) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5caf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x5cb1) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5cb2) if (!ZF) goto L_5cbe; /* jcc 0x5cbe */
    KG_T(0x5cb4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5cb7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5cb9) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x5cbc) goto L_5cd5; /* jmp 0x5cd5 */
 L_5cbe:
    KG_T(0x5cbe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5cc1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5cc4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5cc6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5cc8) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x5ccb) if ((CF||ZF)) goto L_5cd2; /* jcc 0x5cd2 */
    KG_T(0x5ccd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5cd0) goto L_5cd5; /* jmp 0x5cd5 */
 L_5cd2:
    KG_T(0x5cd2) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_5cd5:
    KG_T(0x5cd5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5cd6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5cd7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5cd9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5cda) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5cde:
    KG_T(0x5cde) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5cdf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ce1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5ce4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ce5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ce6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ce7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x5cea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x5ced) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5cef) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x5cf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x5cf3) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5cf5) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5cf7) if (!ZF) goto L_5d16; /* jcc 0x5d16 */
    KG_T(0x5cf9) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x5cfc) if (!ZF) goto L_5d0c; /* jcc 0x5d0c */
    KG_T(0x5cfe) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5d00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x5d03) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5d05) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5d07) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x5d0a) goto L_5d20; /* jmp 0x5d20 */
 L_5d0c:
    KG_T(0x5d0c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5d0e) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5d11) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x5d14) goto L_5d20; /* jmp 0x5d20 */
 L_5d16:
    KG_T(0x5d16) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5d18) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5d1a) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5d1c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5d1e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5d1f) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_5d20:
    KG_T(0x5d20) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x5d23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x5d26) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x5d28) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5d2a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x5d2d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5d2f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x5d32) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x5d36) if (ZF) goto L_5d45; /* jcc 0x5d45 */
    KG_T(0x5d38) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d3a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5d3d) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5d3f) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x5d41) if (ZF) goto L_5d49; /* jcc 0x5d49 */
    KG_T(0x5d43) goto L_5d4d; /* jmp 0x5d4d */
 L_5d45:
    KG_T(0x5d45) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d46) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5d47) goto L_5d63; /* jmp 0x5d63 */
 L_5d49:
    KG_T(0x5d49) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d4a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5d4b) goto L_5d62; /* jmp 0x5d62 */
 L_5d4d:
    KG_T(0x5d4d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d4e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5d4f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x5d52) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d53) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5d57) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5d59) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x5d5d) ; /* nop  */
    KG_T(0x5d5e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d5f) PUSH16(0x5d62UL); { IP=0x5d9a; return 1; } /* call 0x5d9a */
  case 0x5d62: L_5d62:
    KG_T(0x5d62) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_5d63:
    KG_T(0x5d63) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x5d66) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5d68) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x5d6a) if ((CF||ZF)) goto L_5d8b; /* jcc 0x5d8b */
    KG_T(0x5d6c) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_5d6f:
    KG_T(0x5d6f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x5d72) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d73) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d74) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x5d77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5d7a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x5d7e) ; /* nop  */
    KG_T(0x5d7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d80) PUSH16(0x5d83UL); { IP=0x5d9a; return 1; } /* call 0x5d9a */
  case 0x5d83:
    KG_T(0x5d83) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5d85) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5d87) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x5d89) if (CF) goto L_5d6f; /* jcc 0x5d6f */
 L_5d8b:
    KG_T(0x5d8b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5d8e) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5d92) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d93) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5d94) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d96) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d97) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5d9a:
    KG_T(0x5d9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d9d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5da0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x5da1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5da2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5da3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5da4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0xfaaUL))&0xffffUL); /* mov dx, wds:[0xfaa] */
    KG_T(0x5da8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5daa) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5dae) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x5db0) if ((!ZF&&(SF==OF))) goto L_5dcf; /* jcc 0x5dcf */
    KG_T(0x5db2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5db5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5db8) LSEG(0,RW(SB[3]+0x2492UL)); /* mov es, wds:[0x2492] */
    KG_T(0x5dbc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5dbe) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5dc0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xefeUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xefe] */
    KG_T(0x5dc5) ; /* nop  */
    KG_T(0x5dc6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5dc7) PUSH16(0x5dcaUL); goto L_5e2c; /* call 0x5e2c */
  case 0x5dca: L_5dca:
    KG_T(0x5dca) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x5dcd) goto L_5e24; /* jmp 0x5e24 */
 L_5dcf:
    KG_T(0x5dcf) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5dd1) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5dd2) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x5dd4) t=(R[6]&0xffffUL); v=RW(SB[3]+0x10e4UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x10e4] */
    KG_T(0x5dd8) if ((!ZF&&(SF==OF))) goto L_5e10; /* jcc 0x5e10 */
    KG_T(0x5dda) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5ddd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5de0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5de1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5de2) LSEG(0,RW(SB[3]+0x2494UL)); /* mov es, wds:[0x2494] */
    KG_T(0x5de6) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x5de8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5dea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xfacUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xfac] */
    KG_T(0x5def) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x5df2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x5df5) ; /* nop  */
    KG_T(0x5df6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5df7) PUSH16(0x5dfaUL); goto L_5f54; /* call 0x5f54 */
  case 0x5dfa:
    KG_T(0x5dfa) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x5dfd) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x5e00) LSEG(0,RW(SB[3]+0x2494UL)); /* mov es, wds:[0x2494] */
    KG_T(0x5e04) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xfadUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xfad] */
    KG_T(0x5e09) ; /* nop  */
    KG_T(0x5e0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e0b) PUSH16(0x5e0eUL); goto L_5f54; /* call 0x5f54 */
  case 0x5e0e:
    KG_T(0x5e0e) goto L_5dca; /* jmp 0x5dca */
 L_5e10:
    KG_T(0x5e10) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5e13) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5e16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x5e19) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x5e1c) ; /* nop  */
    KG_T(0x5e1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e1e) PUSH16(0x5e21UL); goto L_5e2c; /* call 0x5e2c */
  case 0x5e21:
    KG_T(0x5e21) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_5e24:
    KG_T(0x5e24) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5e25) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5e26) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5e28) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5e29) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5e2c: L_5e2c:
    KG_T(0x5e2c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5e2d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5e2f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5e30) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5e31) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5e33) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x5e36) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x5e39) if (!ZF) goto L_5e44; /* jcc 0x5e44 */
    KG_T(0x5e3b) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x5e3d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x5e3f) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x5e42) if ((CF||ZF)) goto L_5e47; /* jcc 0x5e47 */
 L_5e44:
    KG_T(0x5e44) goto L_5f4b; /* jmp 0x5f4b */
 L_5e47:
    KG_T(0x5e47) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5e48) IP=(unsigned)RW(SB[1]+((R[3]+0x5e4dUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5e4d] */
  case 0x5e5d:
    KG_T(0x5e5d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5e60) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5e63) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5e66) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x5e6a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5e6d) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5e70) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5e73) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5e77) goto L_5ea5; /* jmp 0x5ea5 */
  case 0x5e79:
    KG_T(0x5e79) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5e7c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5e7f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5e82) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5e84) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x5e88) goto L_5e99; /* jmp 0x5e99 */
  case 0x5e8a:
    KG_T(0x5e8a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5e8d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5e90) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5e93) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5e95) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_5e99:
    KG_T(0x5e99) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5e9c) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5e9f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ea2) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_5ea5:
    KG_T(0x5ea5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ea8) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5eab) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5eae) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5eb2) goto L_5f45; /* jmp 0x5f45 */
  case 0x5eb5:
    KG_T(0x5eb5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5eb8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ebb) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ebe) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5ec0) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x5ec4) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5ec6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ec9) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5ecc) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ecf) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5ed1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x5ed4) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x5ed6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5ed8) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x5eda) goto L_5f39; /* jmp 0x5f39 */
  case 0x5edc:
    KG_T(0x5edc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5edf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ee2) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ee5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5ee7) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
 L_5eeb:
    KG_T(0x5eeb) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5eed) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ef0) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5ef3) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ef6) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5ef8) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x5efb) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x5efd) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5eff) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5f01) goto L_5f39; /* jmp 0x5f39 */
  case 0x5f03:
    KG_T(0x5f03) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5f06) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f09) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f0c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f0e) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x5f12) goto L_5eeb; /* jmp 0x5eeb */
  case 0x5f14:
    KG_T(0x5f14) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5f17) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f1a) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f1d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f1f) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x5f23) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5f25) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f28) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5f2b) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f2e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f30) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x5f33) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x5f35) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f37) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
 L_5f39:
    KG_T(0x5f39) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f3c) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5f3f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f42) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_5f45:
    KG_T(0x5f45) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f48) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_5f4b:
    KG_T(0x5f4b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5f4c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5f4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5f4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5f50) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5f54: L_5f54:
    KG_T(0x5f54) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5f55) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5f57) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5f58) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5f59) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x5f5c) if (ZF) goto L_5f7a; /* jcc 0x5f7a */
    KG_T(0x5f5e) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x5f61) if (ZF) goto L_5f96; /* jcc 0x5f96 */
    KG_T(0x5f63) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x5f66) if (ZF) { IP=0x5fc3; return 1; } /* jcc 0x5fc3 */
    KG_T(0x5f68) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x5f6b) if (ZF) { IP=0x5fd2; return 1; } /* jcc 0x5fd2 */
    KG_T(0x5f6d) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x5f70) if (ZF) { IP=0x5fe1; return 1; } /* jcc 0x5fe1 */
    KG_T(0x5f72) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x5f75) if (ZF) { IP=0x5ff0; return 1; } /* jcc 0x5ff0 */
    KG_T(0x5f77) { IP=0x6029; return 1; } /* jmp 0x6029 */
 L_5f7a:
    KG_T(0x5f7a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5f7d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f80) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f83) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x5f87) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f8a) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5f8d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f90) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5f94) goto L_5fb4; /* jmp 0x5fb4 */
 L_5f96:
    KG_T(0x5f96) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5f99) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5f9c) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5f9f) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x5fa3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5fa6) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x5fa8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5fab) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5fae) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5fb1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_5fb4:
    KG_T(0x5fb4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5fb7) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x5fba) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5fbd) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5fc1) { IP=0x6023; return 1; } /* jmp 0x6023 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5fc3:
    KG_T(0x5fc3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5fc6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5fc9) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5fcc) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x5fd0) goto L_5ffd; /* jmp 0x5ffd */
  case 0x5fd2:
    KG_T(0x5fd2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5fd5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5fd8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5fdb) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x5fdf) goto L_5ffd; /* jmp 0x5ffd */
  case 0x5fe1:
    KG_T(0x5fe1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5fe4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5fe7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5fea) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x5fee) goto L_5ffd; /* jmp 0x5ffd */
  case 0x5ff0:
    KG_T(0x5ff0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5ff3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5ff6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x5ff9) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_5ffd:
    KG_T(0x5ffd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6000) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6002) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6005) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6008) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x600b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x600e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6011) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x6013) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x6015) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x6017) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x601a) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x601d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6020) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x6023:
    KG_T(0x6023) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6026) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
  case 0x6029:
    KG_T(0x6029) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x602a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x602c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x602d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6030:
    KG_T(0x6030) LSEG(0,RW(SB[3]+0x2496UL)); /* mov es, wds:[0x2496] */
    KG_T(0x6034) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6036) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6038) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x603d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x603e:
    KG_T(0x603e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x603f) LSEG(0,RW(SB[3]+0x2498UL)); /* mov es, wds:[0x2498] */
    KG_T(0x6043) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6045) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6047) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6049) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x604b) t=RW(SB[0]+((R[3]+0x24UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x24UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x24] */
    KG_T(0x6050) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x6052) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6056) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6059) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x605a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x605c:
    KG_T(0x605c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x605d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x605f) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x6062) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x6065) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6068) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x606b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x606e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6071) ; /* nop  */
    KG_T(0x6072) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6073) PUSH16(0x6076UL); { IP=0x58c8; return 1; } /* call 0x58c8 */
  case 0x6076:
    KG_T(0x6076) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6078) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6079) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x607c:
    KG_T(0x607c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x607d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x607f) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x6082) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6083) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6084) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x6089) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x608c) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x608f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6091) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6093) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x6095) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x6096) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x6098) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x609b) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x73 */
    KG_T(0x60a0) if (!ZF) goto L_60a9; /* jcc 0x60a9 */
    KG_T(0x60a2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x60a3) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x60a7) goto L_60ad; /* jmp 0x60ad */
 L_60a9:
    KG_T(0x60a9) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_60ad:
    KG_T(0x60ad) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x60b0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x60b3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_60b6:
    KG_T(0x60b6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x60b8) if ((ZF||(SF!=OF))) goto L_611b; /* jcc 0x611b */
    KG_T(0x60ba) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x60bd) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x60be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x60c1) ; /* nop  */
    KG_T(0x60c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x60c3) PUSH16(0x60c6UL); { IP=0x584e; return 1; } /* call 0x584e */
  case 0x60c6:
    KG_T(0x60c6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x60c8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x60c9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x60cc) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x60cf) if ((!CF&&!ZF)) goto L_60d5; /* jcc 0x60d5 */
    KG_T(0x60d1) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x60d3) goto L_60d8; /* jmp 0x60d8 */
 L_60d5:
    KG_T(0x60d5) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_60d8:
    KG_T(0x60d8) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x60da) if (!ZF) goto L_60e6; /* jcc 0x60e6 */
    KG_T(0x60dc) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x60de) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x60e0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8aUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8a] */
    KG_T(0x60e4) goto L_60ee; /* jmp 0x60ee */
 L_60e6:
    KG_T(0x60e6) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x60e8) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x60ea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xf4UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xf4] */
 L_60ee:
    KG_T(0x60ee) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x60f0) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x60f2) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x60f5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x60f6) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x60f9) if ((CF||ZF)) goto L_6116; /* jcc 0x6116 */
    KG_T(0x60fb) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x60fd) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x60ff) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6101) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6103) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6106) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6107) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x610b) if ((CF||ZF)) goto L_6116; /* jcc 0x6116 */
    KG_T(0x610d) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x610f) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x6112) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x6115) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6116:
    KG_T(0x6116) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x6119) if (SF!=OF) goto L_60b6; /* jcc 0x60b6 */
 L_611b:
    KG_T(0x611b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x611e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6120) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6122) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6125) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6128) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x612b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x612d) if ((ZF||(SF!=OF))) goto L_6142; /* jcc 0x6142 */
    KG_T(0x612f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_6132:
    KG_T(0x6132) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6133) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x6136) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6138) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x613a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x613b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x613e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6140) if (!ZF) goto L_6132; /* jcc 0x6132 */
 L_6142:
    KG_T(0x6142) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6145) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6147) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x614c) if (!ZF) goto L_615a; /* jcc 0x615a */
    KG_T(0x614e) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x6153) if (!CF) goto L_615a; /* jcc 0x615a */
    KG_T(0x6155) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_615a:
    KG_T(0x615a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x615b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x615c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x615e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x615f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x6162:
    KG_T(0x6162) ; /* nop  */
    KG_T(0x6163) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6164) PUSH16(0x6167UL); { IP=0x68ce; return 1; } /* call 0x68ce */
  case 0x6167:
    KG_T(0x6167) ; /* nop  */
    KG_T(0x6168) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6169) PUSH16(0x616cUL); { IP=0x35b6; return 1; } /* call 0x35b6 */
  case 0x616c:
    KG_T(0x616c) WB(SB[3]+0x469bUL,0x0UL); /* mov bds:[0x469b], 0x0 */
    KG_T(0x6171) WB(SB[3]+0x4c60UL,0x0UL); /* mov bds:[0x4c60], 0x0 */
    KG_T(0x6176) WB(SB[3]+0x25b0UL,0x14UL); /* mov bds:[0x25b0], 0x14 */
    KG_T(0x617b) WW(SB[3]+0x5598UL,0x3cUL); /* mov wds:[0x5598], 0x3c */
    KG_T(0x6181) PUSH16(0x6184UL); { IP=0x6266; return 1; } /* call 0x6266 */
  case 0x6184:
    KG_T(0x6184) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6186:
    KG_T(0x6186) ; /* nop  */
    KG_T(0x6187) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6188) PUSH16(0x618bUL); { IP=0x68d4; return 1; } /* call 0x68d4 */
  case 0x618b:
    KG_T(0x618b) ; /* nop  */
    KG_T(0x618c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x618d) PUSH16(0x6190UL); { IP=0x35c2; return 1; } /* call 0x35c2 */
  case 0x6190:
    KG_T(0x6190) WB(SB[3]+0x469bUL,0x0UL); /* mov bds:[0x469b], 0x0 */
    KG_T(0x6195) PUSH16(0x6198UL); { IP=0x6266; return 1; } /* call 0x6266 */
  case 0x6198:
    KG_T(0x6198) WW(SB[3]+0x55caUL,0x0UL); /* mov wds:[0x55ca], 0x0 */
    KG_T(0x619e) WB(SB[3]+0x5600UL,0x0UL); /* mov bds:[0x5600], 0x0 */
    KG_T(0x61a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x61a4:
    KG_T(0x61a4) ; /* nop  */
    KG_T(0x61a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x61a6) PUSH16(0x61a9UL); { IP=0x35e2; return 1; } /* call 0x35e2 */
  case 0x61a9:
    KG_T(0x61a9) PUSH16(0x61acUL); { IP=0x6276; return 1; } /* call 0x6276 */
  case 0x61ac:
    KG_T(0x61ac) t=RB(SB[3]+0x469bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x469b], 0x0 */
    KG_T(0x61b1) if (!ZF) { IP=0x61db; return 1; } /* jcc 0x61db */
    KG_T(0x61b3) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x61b8) if (!ZF) { IP=0x61d0; return 1; } /* jcc 0x61d0 */
  case 0x61ba:
    KG_T(0x61ba) PUSH16(0x61bdUL); { IP=0x6354; return 1; } /* call 0x6354 */
  case 0x61bd:
    KG_T(0x61bd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x61bf) if (ZF) { IP=0x61d0; return 1; } /* jcc 0x61d0 */
    KG_T(0x61c1) ; /* nop  */
    KG_T(0x61c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x61c3) PUSH16(0x61c6UL); { IP=0xc69a; return 1; } /* call 0xc69a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x61c6:
    KG_T(0x61c6) PUSH16(0x61c9UL); { IP=0x642e; return 1; } /* call 0x642e */
  case 0x61c9:
    KG_T(0x61c9) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x61ce) if (ZF) { IP=0x61ba; return 1; } /* jcc 0x61ba */
  case 0x61d0:
    KG_T(0x61d0) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x61d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x61d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x61d5) PUSH16(0x61d8UL); goto L_6372; /* call 0x6372 */
  case 0x61d8:
    KG_T(0x61d8) WB(SB[3]+0x61deUL,(R[0]&0xffUL)); /* mov bds:[0x61de], al */
  case 0x61db:
    KG_T(0x61db) ; /* nop  */
    KG_T(0x61dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x61dd) PUSH16(0x61e0UL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x61e0:
    KG_T(0x61e0) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x61e5) if (!ZF) goto L_6262; /* jcc 0x6262 */
    KG_T(0x61e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61deUL))&0xffUL); /* mov al, bds:[0x61de] */
    KG_T(0x61ea) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x61ec) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61ed) if (ZF) goto L_6208; /* jcc 0x6208 */
    KG_T(0x61ef) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61f0) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61f1) if (ZF) goto L_621d; /* jcc 0x621d */
    KG_T(0x61f3) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61f4) if (ZF) goto L_6237; /* jcc 0x6237 */
    KG_T(0x61f6) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61f7) if (ZF) goto L_6248; /* jcc 0x6248 */
    KG_T(0x61f9) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61fa) if (ZF) goto L_6262; /* jcc 0x6262 */
    KG_T(0x61fc) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x61ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6200) ; /* nop  */
    KG_T(0x6201) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6202) PUSH16(0x6205UL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x6205:
    KG_T(0x6205) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6206) goto L_6252; /* jmp 0x6252 */
 L_6208:
    KG_T(0x6208) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x620b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x620c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x620d) ; /* nop  */
    KG_T(0x620e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x620f) PUSH16(0x6212UL); { IP=0x363c; return 1; } /* call 0x363c */
  case 0x6212:
    KG_T(0x6212) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6214) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6216) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6218) WB(SB[3]+0x469bUL,(R[0]&0xffUL)); /* mov bds:[0x469b], al */
    KG_T(0x621b) goto L_6252; /* jmp 0x6252 */
 L_621d:
    KG_T(0x621d) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x6220) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6221) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6222) ; /* nop  */
    KG_T(0x6223) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6224) PUSH16(0x6227UL); { IP=0x3874; return 1; } /* call 0x3874 */
  case 0x6227:
    KG_T(0x6227) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6229) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x622b) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x622d) WB(SB[3]+0x469bUL,(R[0]&0xffUL)); /* mov bds:[0x469b], al */
    KG_T(0x6230) ; /* nop  */
    KG_T(0x6231) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6232) PUSH16(0x6235UL); { IP=0xc6ba; return 1; } /* call 0xc6ba */
  case 0x6235:
    KG_T(0x6235) goto L_6252; /* jmp 0x6252 */
 L_6237:
    KG_T(0x6237) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x623a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x623b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x623c) ; /* nop  */
    KG_T(0x623d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x623e) PUSH16(0x6241UL); { IP=0x3964; return 1; } /* call 0x3964 */
  case 0x6241:
    KG_T(0x6241) WB(SB[3]+0x469bUL,0x0UL); /* mov bds:[0x469b], 0x0 */
    KG_T(0x6246) goto L_6252; /* jmp 0x6252 */
 L_6248:
    KG_T(0x6248) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x624b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x624c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x624d) ; /* nop  */
    KG_T(0x624e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x624f) PUSH16(0x6252UL); { IP=0x3a5e; return 1; } /* call 0x3a5e */
  case 0x6252: L_6252:
    KG_T(0x6252) ; /* nop  */
    KG_T(0x6253) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6254) PUSH16(0x6257UL); { IP=0x361c; return 1; } /* call 0x361c */
  case 0x6257:
    KG_T(0x6257) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6259) if (!ZF) goto L_625e; /* jcc 0x625e */
    KG_T(0x625b) { IP=0x61ac; return 1; } /* jmp 0x61ac */
 L_625e:
    KG_T(0x625e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6260) goto L_6264; /* jmp 0x6264 */
 L_6262:
    KG_T(0x6262) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6264:
    KG_T(0x6264) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6266:
    KG_T(0x6266) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6267) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6269) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x626c) R[7]=(R[7]&0xffff0000UL)|((0x53f7UL)&0xffffUL); /* mov di, 0x53f7 */
    KG_T(0x626f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6270) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6271) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6273) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6274) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6275) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6276:
    KG_T(0x6276) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6277) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6279) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x627c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x627d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x627e) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6280) MUL1(8,RB(SB[3]+0x53feUL)); /* mul bds:[0x53fe] */
    KG_T(0x6284) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x6287) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6289) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x628b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x628d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x628f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x53fdUL))&0xffUL); /* mov al, bds:[0x53fd] */
    KG_T(0x6292) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6295) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x53feUL))&0xffUL); /* mov cl, bds:[0x53fe] */
    KG_T(0x6299) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x629c) u=(RB(SB[3]+0x5400UL))&(0xfeUL); WB(SB[3]+0x5400UL,u); /* and bds:[0x5400], 0xfe */
    KG_T(0x62a1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x62a3) if (ZF) goto L_62f1; /* jcc 0x62f1 */
 L_62a5:
    KG_T(0x62a5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x62a9) if (!ZF) goto L_62c5; /* jcc 0x62c5 */
    KG_T(0x62ab) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x62b0) if (ZF) goto L_62bd; /* jcc 0x62bd */
    KG_T(0x62b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x62b6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x62b8) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x62bb) goto L_62c3; /* jmp 0x62c3 */
 L_62bd:
    KG_T(0x62bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x62c1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_62c3:
    KG_T(0x62c3) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_62c5:
    KG_T(0x62c5) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x3], 0x0 */
    KG_T(0x62ca) if (ZF) goto L_62d1; /* jcc 0x62d1 */
    KG_T(0x62cc) u=(RB(SB[3]+0x5400UL))|(0x1UL); WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], 0x1 */
 L_62d1:
    KG_T(0x62d1) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x62d4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x62d8) if (CF) goto L_62de; /* jcc 0x62de */
    KG_T(0x62da) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_62de:
    KG_T(0x62de) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x62e0) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x62e3) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x62e6) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x62e8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x62ea) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x62ec) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x62ef) if (!ZF) goto L_62a5; /* jcc 0x62a5 */
 L_62f1:
    KG_T(0x62f1) WB(SB[3]+0x5401UL,0x0UL); /* mov bds:[0x5401], 0x0 */
    KG_T(0x62f6) WW(SB[3]+0x5402UL,0x0UL); /* mov wds:[0x5402], 0x0 */
    KG_T(0x62fc) WW(SB[3]+0x5404UL,(R[7]&0xffffUL)); /* mov wds:[0x5404], di */
    KG_T(0x6300) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6301) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6302) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6304) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6305) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6306:
    KG_T(0x6306) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x53fbUL))&0xffffUL); /* mov bx, wds:[0x53fb] */
    KG_T(0x630a) WB(SB[3]+((R[3]+0x5406UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5406], al */
    KG_T(0x630e) u=(RW(SB[3]+0x53f7UL)+1)&0xffffUL; WW(SB[3]+0x53f7UL,u); /* inc wds:[0x53f7] */
    KG_T(0x6312) u=(RW(SB[3]+0x53fbUL)+1)&0xffffUL; WW(SB[3]+0x53fbUL,u); /* inc wds:[0x53fb] */
    KG_T(0x6316) t=RW(SB[3]+0x53fbUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x53fb], 0x12c */
    KG_T(0x631c) if (SF!=OF) goto L_6324; /* jcc 0x6324 */
    KG_T(0x631e) WW(SB[3]+0x53fbUL,0x0UL); /* mov wds:[0x53fb], 0x0 */
 L_6324:
    KG_T(0x6324) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6326:
    KG_T(0x6326) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6327) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6329) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x53f9UL))&0xffffUL); /* mov bx, wds:[0x53f9] */
    KG_T(0x632d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6330) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5406UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5406] */
    KG_T(0x6334) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6337) u=(RW(SB[3]+0x53f7UL)-1)&0xffffUL; WW(SB[3]+0x53f7UL,u); /* dec wds:[0x53f7] */
    KG_T(0x633b) u=(RW(SB[3]+0x53f9UL)+1)&0xffffUL; WW(SB[3]+0x53f9UL,u); /* inc wds:[0x53f9] */
    KG_T(0x633f) t=RW(SB[3]+0x53f9UL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x53f9], 0x12c */
    KG_T(0x6345) if (SF!=OF) goto L_634d; /* jcc 0x634d */
    KG_T(0x6347) WW(SB[3]+0x53f9UL,0x0UL); /* mov wds:[0x53f9], 0x0 */
 L_634d:
    KG_T(0x634d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6350) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6352) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6353) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6354:
    KG_T(0x6354) u=(RB(SB[3]+0x5400UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5400], 0x1 */
    KG_T(0x6359) if (!ZF) goto L_636e; /* jcc 0x636e */
    KG_T(0x635b) t=RB(SB[3]+0x53fdUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x53fd], 0x14 */
    KG_T(0x6360) if (!CF) goto L_636e; /* jcc 0x636e */
    KG_T(0x6362) t=RW(SB[3]+0x53f7UL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x53f7], 0xc8 */
    KG_T(0x6368) if (SF==OF) goto L_636e; /* jcc 0x636e */
    KG_T(0x636a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x636c) goto L_6370; /* jmp 0x6370 */
 L_636e:
    KG_T(0x636e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6370:
    KG_T(0x6370) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6372: L_6372:
    KG_T(0x6372) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6373) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6375) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x6378) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6379) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x637a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x637d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x6380) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x6383) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x6386) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6388) MUL1(8,RB(SB[2]+0x53feUL)); /* mul bss:[0x53fe] */
    KG_T(0x638d) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x6390) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x6392) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6394) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6396) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x6398) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x639c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x639f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x63a1) if (ZF) { IP=0x63c2; return 1; } /* jcc 0x63c2 */
    KG_T(0x63a3) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x63a7) u=(RB(SB[2]+0x5400UL))&(0xfeUL); WB(SB[2]+0x5400UL,u); /* and bss:[0x5400], 0xfe */
    KG_T(0x63ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x63b1) if (ZF) { IP=0x63c2; return 1; } /* jcc 0x63c2 */
    KG_T(0x63b3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x63b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x63b8) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x63bb) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x63be) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x63c0) { IP=0x6426; return 1; } /* jmp 0x6426 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x63c2:
    KG_T(0x63c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x63c5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x63c8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x63cb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x63ce) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x63cf) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x63d0) goto L_63de; /* jmp 0x63de */
 L_63d2:
    KG_T(0x63d2) PUSH16(0x63d5UL); { IP=0x6326; return 1; } /* call 0x6326 */
  case 0x63d5:
    KG_T(0x63d5) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x63d8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x63da) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x63db) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_63de:
    KG_T(0x63de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x63e1) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x63e4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x63e6) if (!ZF) goto L_63d2; /* jcc 0x63d2 */
    KG_T(0x63e8) u=(RB(SB[3]+0x53fdUL)-1)&0xffUL; WB(SB[3]+0x53fdUL,u); /* dec bds:[0x53fd] */
    KG_T(0x63ec) u=(RB(SB[3]+0x53feUL)+1)&0xffUL; WB(SB[3]+0x53feUL,u); /* inc bds:[0x53fe] */
    KG_T(0x63f0) t=RB(SB[3]+0x53feUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x53fe], 0x14 */
    KG_T(0x63f5) if (CF) goto L_63fa; /* jcc 0x63fa */
    KG_T(0x63f7) WB(SB[3]+0x53feUL,(R[0]&0xffUL)); /* mov bds:[0x53fe], al */
 L_63fa:
    KG_T(0x63fa) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x63fd) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x6401) if (!ZF) goto L_6423; /* jcc 0x6423 */
    KG_T(0x6403) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6407) WB(SB[3]+0x5401UL,(R[0]&0xffUL)); /* mov bds:[0x5401], al */
    KG_T(0x640a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x640c) if (ZF) goto L_6419; /* jcc 0x6419 */
    KG_T(0x640e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6412) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6414) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6417) goto L_641f; /* jmp 0x641f */
 L_6419:
    KG_T(0x6419) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x641d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_641f:
    KG_T(0x641f) t=RW(SB[3]+0x5402UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5402UL,u); /* add wds:[0x5402], ax */
 L_6423:
    KG_T(0x6423) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
  case 0x6426:
    KG_T(0x6426) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6427) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6428) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x642a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x642b) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x642e:
    KG_T(0x642e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x642f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6431) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x6434) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6435) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6436) t=RB(SB[3]+0x4c60UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4c60], 0x0 */
    KG_T(0x643b) if (ZF) goto L_6467; /* jcc 0x6467 */
    KG_T(0x643d) t=RB(SB[3]+0x53fdUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x53fd], 0x0 */
    KG_T(0x6442) if (ZF) goto L_6467; /* jcc 0x6467 */
    KG_T(0x6444) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6446) MUL1(8,RB(SB[3]+0x53feUL)); /* mul bds:[0x53fe] */
    KG_T(0x644a) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x644d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x644f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6450) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6451) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6453) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x6458) if (!ZF) goto L_6467; /* jcc 0x6467 */
    KG_T(0x645a) u=(RB(SB[3]+0x5400UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], 0x1 */
    KG_T(0x645f) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6464) { IP=0x6798; return 1; } /* jmp 0x6798 */
 L_6467:
    KG_T(0x6467) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x646a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x646b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x646c) ; /* nop  */
    KG_T(0x646d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x646e) PUSH16(0x6471UL); { IP=0x68ee; return 1; } /* call 0x68ee */
  case 0x6471:
    KG_T(0x6471) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6474) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6476) if (!ZF) goto L_64e3; /* jcc 0x64e3 */
    KG_T(0x6478) t=RB(SB[3]+0x469eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x469e], 0x7e */
    KG_T(0x647d) if (!ZF) goto L_64e3; /* jcc 0x64e3 */
    KG_T(0x647f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x46a0UL))&0xffffUL); /* mov ax, wds:[0x46a0] */
    KG_T(0x6482) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x6485) if ((!CF&&!ZF)) goto L_64e3; /* jcc 0x64e3 */
    KG_T(0x6487) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6489) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x648a) IP=(unsigned)RW(SB[1]+((R[3]+0x648fUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x648f] */
  case 0x64a3:
    KG_T(0x64a3) WB(SB[3]+0x25b0UL,0x14UL); /* mov bds:[0x25b0], 0x14 */
    KG_T(0x64a8) WW(SB[3]+0x5598UL,0x3cUL); /* mov wds:[0x5598], 0x3c */
    KG_T(0x64ae) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x64b0) WB(SB[3]+0x4c60UL,(R[0]&0xffUL)); /* mov bds:[0x4c60], al */
 L_64b3:
    KG_T(0x64b3) WB(SB[3]+0x49c4UL,(R[0]&0xffUL)); /* mov bds:[0x49c4], al */
    KG_T(0x64b6) { IP=0x6798; return 1; } /* jmp 0x6798 */
  case 0x64b9:
    KG_T(0x64b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x46a2UL))&0xffUL); /* mov al, bds:[0x46a2] */
    KG_T(0x64bc) goto L_64b3; /* jmp 0x64b3 */
  case 0x64be:
    KG_T(0x64be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x46a2UL))&0xffUL); /* mov al, bds:[0x46a2] */
    KG_T(0x64c1) WB(SB[3]+0x4c60UL,(R[0]&0xffUL)); /* mov bds:[0x4c60], al */
    KG_T(0x64c4) { IP=0x6798; return 1; } /* jmp 0x6798 */
  case 0x64c7:
    KG_T(0x64c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x46a2UL))&0xffUL); /* mov al, bds:[0x46a2] */
    KG_T(0x64ca) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x64cc) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x64ce) WB(SB[3]+0x25b0UL,(R[0]&0xffUL)); /* mov bds:[0x25b0], al */
    KG_T(0x64d1) { IP=0x6798; return 1; } /* jmp 0x6798 */
  case 0x64d4:
    KG_T(0x64d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x46a2UL))&0xffUL); /* mov al, bds:[0x46a2] */
    KG_T(0x64d7) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x64d9) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x64db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x64dd) WW(SB[3]+0x5598UL,(R[0]&0xffffUL)); /* mov wds:[0x5598], ax */
    KG_T(0x64e0) { IP=0x6798; return 1; } /* jmp 0x6798 */
  case 0x64e3: L_64e3:
    KG_T(0x64e3) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x64e5) MUL1(8,RB(SB[3]+0x53ffUL)); /* mul bds:[0x53ff] */
    KG_T(0x64e9) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x64ec) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x64ef) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x64f2) u=(RB(SB[3]+0x53fdUL)+1)&0xffUL; WB(SB[3]+0x53fdUL,u); /* inc bds:[0x53fd] */
    KG_T(0x64f6) u=(RB(SB[3]+0x53ffUL)+1)&0xffUL; WB(SB[3]+0x53ffUL,u); /* inc bds:[0x53ff] */
    KG_T(0x64fa) t=RB(SB[3]+0x53ffUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x53ff], 0x14 */
    KG_T(0x64ff) if (CF) goto L_6506; /* jcc 0x6506 */
    KG_T(0x6501) WB(SB[3]+0x53ffUL,0x0UL); /* mov bds:[0x53ff], 0x0 */
 L_6506:
    KG_T(0x6506) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6508) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x650b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff6] */
    KG_T(0x650e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0x6511) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x6513) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x6515) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6517) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6518) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x2 */
    KG_T(0x651c) if (!ZF) goto L_6559; /* jcc 0x6559 */
    KG_T(0x651e) R[7]=(R[7]&0xffff0000UL)|((0x469fUL)&0xffffUL); /* mov di, 0x469f */
    KG_T(0x6521) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6522) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6523) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x6526) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x6528) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x652a) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x652b) t=(R[1]&0xffffUL); v=0x469cUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x469c */
    KG_T(0x652f) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x6531) R[1]=(R[1]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov cx, 0x4 */
    KG_T(0x6534) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x6536) R[6]=(R[6]&0xffff0000UL)|((0x10e6UL)&0xffffUL); /* mov si, 0x10e6 */
    KG_T(0x6539) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x653b) if (ZF) goto L_6542; /* jcc 0x6542 */
    KG_T(0x653d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x653f) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_6542:
    KG_T(0x6542) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x6544) if (!ZF) goto L_654b; /* jcc 0x654b */
    KG_T(0x6546) WB(SB[3]+0x469eUL,0x4bUL); /* mov bds:[0x469e], 0x4b */
 L_654b:
    KG_T(0x654b) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x654e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x654f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6550) ; /* nop  */
    KG_T(0x6551) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6552) PUSH16(0x6555UL); { IP=0x459c; return 1; } /* call 0x459c */
  case 0x6555:
    KG_T(0x6555) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffe], 0x3 */
 L_6559:
    KG_T(0x6559) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x655c) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x655f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6561) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6564) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6565) if (ZF) goto L_6581; /* jcc 0x6581 */
    KG_T(0x6567) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6568) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6569) if (ZF) goto L_65a4; /* jcc 0x65a4 */
    KG_T(0x656b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x656c) if (ZF) goto L_65cf; /* jcc 0x65cf */
    KG_T(0x656e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x656f) if (!ZF) goto L_6574; /* jcc 0x6574 */
    KG_T(0x6571) { IP=0x6615; return 1; } /* jmp 0x6615 */
 L_6574:
    KG_T(0x6574) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6575) if (!ZF) goto L_657a; /* jcc 0x657a */
    KG_T(0x6577) { IP=0x662f; return 1; } /* jmp 0x662f */
 L_657a:
    KG_T(0x657a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x657e) { IP=0x6645; return 1; } /* jmp 0x6645 */
 L_6581:
    KG_T(0x6581) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6585) t=RB(SB[3]+0x469eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x469e], 0x7e */
    KG_T(0x658a) if (ZF) goto L_658f; /* jcc 0x658f */
    KG_T(0x658c) { IP=0x6645; return 1; } /* jmp 0x6645 */
 L_658f:
    KG_T(0x658f) t=RW(SB[3]+0x46a0UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x46a0], 0x17 */
    KG_T(0x6594) if ((!CF&&!ZF)) goto L_6599; /* jcc 0x6599 */
    KG_T(0x6596) { IP=0x6633; return 1; } /* jmp 0x6633 */
 L_6599:
    KG_T(0x6599) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x659c) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[bx+0x1], 0x18 */
    KG_T(0x65a1) { IP=0x6645; return 1; } /* jmp 0x6645 */
 L_65a4:
    KG_T(0x65a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x469eUL))&0xffUL); /* mov al, bds:[0x469e] */
    KG_T(0x65a7) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x65a9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x65ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x469fUL))&0xffUL); /* mov al, bds:[0x469f] */
    KG_T(0x65af) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x65b2) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x65b6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65b8) if (ZF) goto L_65c4; /* jcc 0x65c4 */
    KG_T(0x65ba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x65bd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65bf) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x65c2) goto L_65c9; /* jmp 0x65c9 */
 L_65c4:
    KG_T(0x65c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x65c7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_65c9:
    KG_T(0x65c9) t=RW(SB[3]+0x5404UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5404UL,u); /* add wds:[0x5404], ax */
    KG_T(0x65cd) { IP=0x6645; return 1; } /* jmp 0x6645 */
 L_65cf:
    KG_T(0x65cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x469eUL))&0xffUL); /* mov al, bds:[0x469e] */
    KG_T(0x65d2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65d4) t=(R[0]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5b */
    KG_T(0x65d7) if (ZF) { IP=0x6602; return 1; } /* jcc 0x6602 */
    KG_T(0x65d9) if ((!CF&&!ZF)) { IP=0x660e; return 1; } /* jcc 0x660e */
    KG_T(0x65db) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x65dd) if (ZF) goto L_65fb; /* jcc 0x65fb */
    KG_T(0x65df) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x65e1) if (ZF) { IP=0x6602; return 1; } /* jcc 0x6602 */
    KG_T(0x65e3) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x65e5) if (ZF) { IP=0x6609; return 1; } /* jcc 0x6609 */
    KG_T(0x65e7) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x65e9) if (ZF) { IP=0x6602; return 1; } /* jcc 0x6602 */
    KG_T(0x65eb) t=(R[0]&0xffUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xd */
    KG_T(0x65ed) if (ZF) { IP=0x6602; return 1; } /* jcc 0x6602 */
    KG_T(0x65ef) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x65f1) if (ZF) goto L_65fb; /* jcc 0x65fb */
    KG_T(0x65f3) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x65f5) if (SF!=OF) { IP=0x660e; return 1; } /* jcc 0x660e */
    KG_T(0x65f7) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x65f9) if ((!ZF&&(SF==OF))) { IP=0x660e; return 1; } /* jcc 0x660e */
 L_65fb:
    KG_T(0x65fb) WB(SB[3]+0x469eUL,0x2eUL); /* mov bds:[0x469e], 0x2e */
    KG_T(0x6600) { IP=0x660e; return 1; } /* jmp 0x660e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6602:
    KG_T(0x6602) WB(SB[3]+0x469eUL,0x2cUL); /* mov bds:[0x469e], 0x2c */
    KG_T(0x6607) goto L_660e; /* jmp 0x660e */
  case 0x6609:
    KG_T(0x6609) WB(SB[3]+0x469eUL,0x7dUL); /* mov bds:[0x469e], 0x7d */
  case 0x660e: L_660e:
    KG_T(0x660e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6610) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6613) goto L_6635; /* jmp 0x6635 */
  case 0x6615:
    KG_T(0x6615) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6619) t=RB(SB[3]+0x469eUL); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x469e], 0x44 */
    KG_T(0x661e) if ((CF||ZF)) goto L_6645; /* jcc 0x6645 */
    KG_T(0x6620) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6623) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x3], 0x1 */
    KG_T(0x6628) u=(RB(SB[3]+0x5400UL))|(0x1UL); WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], 0x1 */
    KG_T(0x662d) goto L_6645; /* jmp 0x6645 */
  case 0x662f:
    KG_T(0x662f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
  case 0x6633:
    KG_T(0x6633) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_6635:
    KG_T(0x6635) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6638) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x663c) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x3], 0x1 */
    KG_T(0x6641) u=(RB(SB[3]+0x5400UL))|((R[0]&0xffUL)); WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], al */
  case 0x6645: L_6645:
    KG_T(0x6645) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6648) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x664b) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0x664f) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x6652) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6654) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x6657) goto L_6665; /* jmp 0x6665 */
 L_6659:
    KG_T(0x6659) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x665c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x665e) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x665f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6662) PUSH16(0x6665UL); { IP=0x6306; return 1; } /* call 0x6306 */
  case 0x6665: L_6665:
    KG_T(0x6665) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6668) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x666b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x666d) if (!ZF) goto L_6659; /* jcc 0x6659 */
    KG_T(0x666f) t=RB(SB[3]+0x4c60UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4c60], al */
    KG_T(0x6673) if (!ZF) goto L_6678; /* jcc 0x6678 */
    KG_T(0x6675) goto L_677f; /* jmp 0x677f */
 L_6678:
    KG_T(0x6678) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x667b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x3 */
    KG_T(0x667f) if (!ZF) goto L_6690; /* jcc 0x6690 */
    KG_T(0x6681) t=RB(SB[3]+0x53fdUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x53fd], 0x14 */
    KG_T(0x6686) if (!CF) goto L_6690; /* jcc 0x6690 */
    KG_T(0x6688) t=RW(SB[3]+0x53f7UL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x53f7], 0x12b */
    KG_T(0x668e) if (CF) goto L_6693; /* jcc 0x6693 */
 L_6690:
    KG_T(0x6690) goto L_6735; /* jmp 0x6735 */
 L_6693:
    KG_T(0x6693) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6695) MUL1(8,RB(SB[3]+0x53ffUL)); /* mul bds:[0x53ff] */
    KG_T(0x6699) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x669c) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x669e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x66a0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x66a2) u=(RB(SB[3]+0x53fdUL)+1)&0xffUL; WB(SB[3]+0x53fdUL,u); /* inc bds:[0x53fd] */
    KG_T(0x66a6) u=(RB(SB[3]+0x53ffUL)+1)&0xffUL; WB(SB[3]+0x53ffUL,u); /* inc bds:[0x53ff] */
    KG_T(0x66aa) t=RB(SB[3]+0x53ffUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x53ff], 0x14 */
    KG_T(0x66af) if (CF) goto L_66b6; /* jcc 0x66b6 */
    KG_T(0x66b1) WB(SB[3]+0x53ffUL,0x0UL); /* mov bds:[0x53ff], 0x0 */
 L_66b6:
    KG_T(0x66b6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4c60UL))&0xffUL); /* mov al, bds:[0x4c60] */
    KG_T(0x66b9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x66bb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x66bc) if (ZF) goto L_66d0; /* jcc 0x66d0 */
    KG_T(0x66be) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x66bf) if (ZF) goto L_66d6; /* jcc 0x66d6 */
    KG_T(0x66c1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x66c2) if (ZF) goto L_66dc; /* jcc 0x66dc */
    KG_T(0x66c4) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x66c5) if (ZF) goto L_66e2; /* jcc 0x66e2 */
    KG_T(0x66c7) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x66c8) if (ZF) goto L_66e8; /* jcc 0x66e8 */
    KG_T(0x66ca) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffe], 0x40 */
    KG_T(0x66ce) goto L_66ec; /* jmp 0x66ec */
 L_66d0:
    KG_T(0x66d0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffe], 0x2a */
    KG_T(0x66d4) goto L_66ec; /* jmp 0x66ec */
 L_66d6:
    KG_T(0x66d6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffe], 0x7c */
    KG_T(0x66da) goto L_66ec; /* jmp 0x66ec */
 L_66dc:
    KG_T(0x66dc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffe], 0x5d */
    KG_T(0x66e0) goto L_66ec; /* jmp 0x66ec */
 L_66e2:
    KG_T(0x66e2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffe], 0x2c */
    KG_T(0x66e6) goto L_66ec; /* jmp 0x66ec */
 L_66e8:
    KG_T(0x66e8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffe], 0x2e */
 L_66ec:
    KG_T(0x66ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x66ef) WB(SB[3]+0x469eUL,(R[0]&0xffUL)); /* mov bds:[0x469e], al */
    KG_T(0x66f2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x66f4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x66f7) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x66fb) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x66ff) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6703) R[0]=(R[0]&0xffff0000UL)|((0x469eUL)&0xffffUL); /* mov ax, 0x469e */
    KG_T(0x6706) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6708) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x670b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x670e) goto L_671c; /* jmp 0x671c */
 L_6710:
    KG_T(0x6710) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x6713) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6715) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6716) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6719) PUSH16(0x671cUL); { IP=0x6306; return 1; } /* call 0x6306 */
  case 0x671c: L_671c:
    KG_T(0x671c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x671f) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x6722) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6724) if (!ZF) goto L_6710; /* jcc 0x6710 */
    KG_T(0x6726) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6729) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x672e) u=(RB(SB[3]+0x5400UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5400UL,u); /* or bds:[0x5400], 0x1 */
    KG_T(0x6733) goto L_6798; /* jmp 0x6798 */
 L_6735:
    KG_T(0x6735) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x4 */
    KG_T(0x6739) if (!ZF) goto L_6798; /* jcc 0x6798 */
    KG_T(0x673b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x469eUL))&0xffUL); /* mov al, bds:[0x469e] */
    KG_T(0x673e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6740) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x6743) if (ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x6745) if ((!CF&&!ZF)) goto L_6798; /* jcc 0x6798 */
    KG_T(0x6747) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x6749) if (ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x674b) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x674d) if (ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x674f) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x6751) if (ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x6753) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6755) if (ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x6757) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6759) if (!ZF) goto L_6798; /* jcc 0x6798 */
 L_675b:
    KG_T(0x675b) t=RB(SB[3]+0x4c60UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4c60], 0x5 */
    KG_T(0x6760) if (CF) goto L_676c; /* jcc 0x676c */
    KG_T(0x6762) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6765) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[di+0x3], 0x40 */
    KG_T(0x676a) goto L_6798; /* jmp 0x6798 */
 L_676c:
    KG_T(0x676c) t=RB(SB[3]+0x4c60UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4c60], 0x2 */
    KG_T(0x6771) if ((CF||ZF)) goto L_6798; /* jcc 0x6798 */
    KG_T(0x6773) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x469eUL))&0xffUL); /* mov al, bds:[0x469e] */
    KG_T(0x6776) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6779) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x3], al */
    KG_T(0x677d) goto L_6798; /* jmp 0x6798 */
 L_677f:
    KG_T(0x677f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x3 */
    KG_T(0x6783) if (!ZF) goto L_6798; /* jcc 0x6798 */
    KG_T(0x6785) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5598UL))&0xffffUL); /* mov ax, wds:[0x5598] */
    KG_T(0x6788) t=RW(SB[3]+0x5404UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5404], ax */
    KG_T(0x678c) if ((CF||ZF)) goto L_6798; /* jcc 0x6798 */
    KG_T(0x678e) u=(RB(SB[3]+0x49c4UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x49c4], 0x1 */
    KG_T(0x6793) if (!ZF) goto L_6798; /* jcc 0x6798 */
    KG_T(0x6795) PUSH16(0x6798UL); goto L_67a0; /* call 0x67a0 */
  case 0x6798: L_6798:
    KG_T(0x6798) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6799) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x679a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x679c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x679d) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x67a0: L_67a0:
    KG_T(0x67a0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x67a1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x67a3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x67a6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x67a7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x67a8) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x67aa) MUL1(8,RB(SB[3]+0x53feUL)); /* mul bds:[0x53fe] */
    KG_T(0x67ae) t=(R[0]&0xffffUL); v=0x5532UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5532 */
    KG_T(0x67b1) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x67b3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x67b5) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x67b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b0UL))&0xffUL); /* mov al, bds:[0x25b0] */
    KG_T(0x67ba) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x67bc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5404UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5404] */
    KG_T(0x67c0) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x67c2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x67c5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5402UL))&0xffffUL); /* mov si, wds:[0x5402] */
    KG_T(0x67c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5401UL))&0xffUL); /* mov al, bds:[0x5401] */
    KG_T(0x67cc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x67cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x53fdUL))&0xffUL); /* mov al, bds:[0x53fd] */
    KG_T(0x67d2) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x67d5) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x53feUL))&0xffUL); /* mov cl, bds:[0x53fe] */
    KG_T(0x67d9) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x67dc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x67de) if (!ZF) goto L_67e3; /* jcc 0x67e3 */
    KG_T(0x67e0) { IP=0x68c6; return 1; } /* jmp 0x68c6 */
  case 0x67e3: L_67e3:
    KG_T(0x67e3) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x67e7) if (ZF) goto L_67ec; /* jcc 0x67ec */
    KG_T(0x67e9) { IP=0x6892; return 1; } /* jmp 0x6892 */
 L_67ec:
    KG_T(0x67ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x25b0UL))&0xffUL); /* mov al, bds:[0x25b0] */
    KG_T(0x67ef) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x67f1) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x67f3) if (SF==OF) { IP=0x6874; return 1; } /* jcc 0x6874 */
    KG_T(0x67f5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x67f9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x67fc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x67fe) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x40 */
    KG_T(0x6803) if (ZF) { IP=0x6874; return 1; } /* jcc 0x6874 */
    KG_T(0x6805) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x6808) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x80 */
    KG_T(0x680d) if (!ZF) { IP=0x6874; return 1; } /* jcc 0x6874 */
    KG_T(0x680f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x6812) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x6814) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6817) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6819) if ((!ZF&&(SF==OF))) goto L_681f; /* jcc 0x681f */
    KG_T(0x681b) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_681f:
    KG_T(0x681f) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6821) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x6824) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6826) t=RB(SB[3]+((R[3]+0x5533UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5533], 0x18 */
    KG_T(0x682b) if (!ZF) goto L_6830; /* jcc 0x6830 */
    KG_T(0x682d) { IP=0x68c6; return 1; } /* jmp 0x68c6 */
 L_6830:
    KG_T(0x6830) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x4b */
    KG_T(0x6834) if (!ZF) { IP=0x6839; return 1; } /* jcc 0x6839 */
    KG_T(0x6836) { IP=0x68bc; return 1; } /* jmp 0x68bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

