/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 48-59 */

int kg_c02c8_48(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x69b7: L_69b7:
    KG_T(0x69b7) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x3 */
    KG_T(0x69bb) if (ZF) goto L_69c0; /* jcc 0x69c0 */
    KG_T(0x69bd) goto L_6a66; /* jmp 0x6a66 */
 L_69c0:
    KG_T(0x69c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov al, bds:[0x2a60] */
    KG_T(0x69c3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x69c5) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x69c7) if (SF==OF) goto L_6a48; /* jcc 0x6a48 */
    KG_T(0x69c9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x1] */
    KG_T(0x69cd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x69d0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x69d2) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x40 */
    KG_T(0x69d7) if (ZF) goto L_6a48; /* jcc 0x6a48 */
    KG_T(0x69d9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x69dc) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x80 */
    KG_T(0x69e1) if (!ZF) goto L_6a48; /* jcc 0x6a48 */
    KG_T(0x69e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x69e6) u=((R[0]&0xffUL)-1)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x69e8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x69eb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; OF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x69ed) if ((!ZF&&(SF==OF))) goto L_69f3; /* jcc 0x69f3 */
    KG_T(0x69ef) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x13UL); /* mov bss:[bp+0xfffe], 0x13 */
 L_69f3:
    KG_T(0x69f3) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x69f5) IMUL1(8,RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* imul bss:[bp+0xfffe] */
    KG_T(0x69f8) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x69fa) t=RB(SB[3]+((R[3]+0x59d7UL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x59d7], 0x18 */
    KG_T(0x69ff) if (!ZF) goto L_6a04; /* jcc 0x6a04 */
    KG_T(0x6a01) goto L_6a9a; /* jmp 0x6a9a */
 L_6a04:
    KG_T(0x6a04) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x6a08) if (!ZF) goto L_6a0d; /* jcc 0x6a0d */
    KG_T(0x6a0a) goto L_6a90; /* jmp 0x6a90 */
 L_6a0d:
    KG_T(0x6a0d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x6a11) if (ZF) goto L_6a90; /* jcc 0x6a90 */
    KG_T(0x6a13) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x6a17) if (!ZF) goto L_6a20; /* jcc 0x6a20 */
    KG_T(0x6a19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov al, bds:[0x2a60] */
    KG_T(0x6a1c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a1e) goto L_6a2d; /* jmp 0x6a2d */
 L_6a20:
    KG_T(0x6a20) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x6a24) if (!ZF) goto L_6a35; /* jcc 0x6a35 */
    KG_T(0x6a26) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov al, bds:[0x2a60] */
    KG_T(0x6a29) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a2b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
 L_6a2d:
    KG_T(0x6a2d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6a2f) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6a31) if (SF==OF) goto L_6a48; /* jcc 0x6a48 */
    KG_T(0x6a33) goto L_6a90; /* jmp 0x6a90 */
 L_6a35:
    KG_T(0x6a35) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5a */
    KG_T(0x6a39) if (!ZF) goto L_6a48; /* jcc 0x6a48 */
    KG_T(0x6a3b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov al, bds:[0x2a60] */
    KG_T(0x6a3e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a40) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6a42) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x6a44) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x6a46) if (SF!=OF) goto L_6a90; /* jcc 0x6a90 */
 L_6a48:
    KG_T(0x6a48) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6a4c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6a4f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6a51) if (ZF) goto L_6a5e; /* jcc 0x6a5e */
    KG_T(0x6a53) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6a57) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a59) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6a5c) goto L_6a64; /* jmp 0x6a64 */
 L_6a5e:
    KG_T(0x6a5e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6a62) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6a64:
    KG_T(0x6a64) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
 L_6a66:
    KG_T(0x6a66) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x6a69) if (SF!=OF) goto L_6a9a; /* jcc 0x6a9a */
    KG_T(0x6a6b) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* inc bss:[bp+0xfffd] */
    KG_T(0x6a6e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffd], 0x14 */
    KG_T(0x6a72) if (CF) goto L_6a78; /* jcc 0x6a78 */
    KG_T(0x6a74) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_6a78:
    KG_T(0x6a78) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6a7a) MUL1(8,RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL))); /* mul bss:[bp+0xfffd] */
    KG_T(0x6a7d) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x6a80) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6a82) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6a84) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6a86) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec bss:[bp+0xfffc] */
    KG_T(0x6a89) if (ZF) goto L_6a8e; /* jcc 0x6a8e */
    KG_T(0x6a8b) goto L_69b7; /* jmp 0x69b7 */
 L_6a8e:
    KG_T(0x6a8e) goto L_6a9a; /* jmp 0x6a9a */
 L_6a90:
    KG_T(0x6a90) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x5dUL); /* mov bes:[di+0x3], 0x5d */
    KG_T(0x6a95) u=(RB(SB[3]+0x58a4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x58a4UL,u); /* or bds:[0x58a4], 0x1 */
  case 0x6a9a: L_6a9a:
    KG_T(0x6a9a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6a9b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6a9c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6a9e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6a9f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6aa2:
    KG_T(0x6aa2) ; /* nop  */
    KG_T(0x6aa3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6aa4) PUSH16(0x6aa7UL); { IP=0x715a; return 1; } /* call 0x715a */
  case 0x6aa7:
    KG_T(0x6aa7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6aa8:
    KG_T(0x6aa8) ; /* nop  */
    KG_T(0x6aa9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6aaa) PUSH16(0x6aadUL); { IP=0x71ca; return 1; } /* call 0x71ca */
  case 0x6aad:
    KG_T(0x6aad) WB(SB[3]+0x2a79UL,0x0UL); /* mov bds:[0x2a79], 0x0 */
    KG_T(0x6ab2) WW(SB[3]+0x4e00UL,0xffUL); /* mov wds:[0x4e00], 0xff */
    KG_T(0x6ab8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6aba) WW(SB[3]+0x4dd8UL,(R[0]&0xffffUL)); /* mov wds:[0x4dd8], ax */
    KG_T(0x6abd) WW(SB[3]+0x4e2cUL,(R[0]&0xffffUL)); /* mov wds:[0x4e2c], ax */
    KG_T(0x6ac0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6ac2:
    KG_T(0x6ac2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ac3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6ac5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6ac8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6ac9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6aca) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6ace) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
 L_6ad1:
    KG_T(0x6ad1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6ad4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ad5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ad6) ; /* nop  */
    KG_T(0x6ad7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ad8) PUSH16(0x6adbUL); { IP=0x6d4c; return 1; } /* call 0x6d4c */
  case 0x6adb:
    KG_T(0x6adb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6add) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x6ae0) if (ZF) goto L_6ae8; /* jcc 0x6ae8 */
    KG_T(0x6ae2) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x6ae6) if (ZF) goto L_6ad1; /* jcc 0x6ad1 */
 L_6ae8:
    KG_T(0x6ae8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6aeb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x6aee) t=(R[0]&0xffffUL); v=0x101UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x101 */
    KG_T(0x6af1) if (ZF) goto L_6b16; /* jcc 0x6b16 */
    KG_T(0x6af3) t=(R[0]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x10 */
    KG_T(0x6af6) if (ZF) goto L_6b1c; /* jcc 0x6b1c */
    KG_T(0x6af8) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6af9) if (ZF) goto L_6b2e; /* jcc 0x6b2e */
    KG_T(0x6afb) t=(R[0]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x12 */
    KG_T(0x6afe) if (ZF) goto L_6b3d; /* jcc 0x6b3d */
    KG_T(0x6b00) t=(R[0]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x22 */
    KG_T(0x6b03) if (ZF) goto L_6b4f; /* jcc 0x6b4f */
    KG_T(0x6b05) t=(R[0]&0xffffUL); v=0x43UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x43 */
    KG_T(0x6b08) if (ZF) goto L_6b61; /* jcc 0x6b61 */
    KG_T(0x6b0a) R[0]=(R[0]&0xffff0000UL)|((0x60UL)&0xffffUL); /* mov ax, 0x60 */
    KG_T(0x6b0d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b0e) ; /* nop  */
    KG_T(0x6b0f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b10) PUSH16(0x6b13UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x6b13:
    KG_T(0x6b13) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6b14) goto L_6b6e; /* jmp 0x6b6e */
 L_6b16:
    KG_T(0x6b16) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xffff], 0x6 */
    KG_T(0x6b1a) goto L_6b6e; /* jmp 0x6b6e */
 L_6b1c:
    KG_T(0x6b1c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6b1f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6b20) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6b23) ; /* nop  */
    KG_T(0x6b24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b25) PUSH16(0x6b28UL); goto L_6b82; /* call 0x6b82 */
  case 0x6b28:
    KG_T(0x6b28) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x6b2c) goto L_6b6e; /* jmp 0x6b6e */
 L_6b2e:
    KG_T(0x6b2e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6b31) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6b34) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6b37) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4UL); /* mov bss:[bp+0xffff], 0x4 */
    KG_T(0x6b3b) goto L_6b6e; /* jmp 0x6b6e */
 L_6b3d:
    KG_T(0x6b3d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6b40) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6b41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6b44) ; /* nop  */
    KG_T(0x6b45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b46) PUSH16(0x6b49UL); { IP=0x6bce; return 1; } /* call 0x6bce */
  case 0x6b49:
    KG_T(0x6b49) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xffff], 0x3 */
    KG_T(0x6b4d) goto L_6b6e; /* jmp 0x6b6e */
 L_6b4f:
    KG_T(0x6b4f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6b52) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6b53) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6b56) ; /* nop  */
    KG_T(0x6b57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b58) PUSH16(0x6b5bUL); { IP=0x6c5e; return 1; } /* call 0x6c5e */
  case 0x6b5b:
    KG_T(0x6b5b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x5UL); /* mov bss:[bp+0xffff], 0x5 */
    KG_T(0x6b5f) goto L_6b6e; /* jmp 0x6b6e */
 L_6b61:
    KG_T(0x6b61) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6b64) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6b65) ; /* nop  */
    KG_T(0x6b66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6b67) PUSH16(0x6b6aUL); { IP=0x6cb2; return 1; } /* call 0x6cb2 */
  case 0x6b6a:
    KG_T(0x6b6a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_6b6e:
    KG_T(0x6b6e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6b72) if (!ZF) goto L_6b77; /* jcc 0x6b77 */
    KG_T(0x6b74) goto L_6ad1; /* jmp 0x6ad1 */
 L_6b77:
    KG_T(0x6b77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6b7a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6b7b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6b7c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6b7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6b7f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6b82: L_6b82:
    KG_T(0x6b82) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6b83) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6b85) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x6b88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6b89) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6b8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6b8b) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
  case 0x6b8d:
    KG_T(0x6b8d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6b90) t=(R[6]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x63 */
    KG_T(0x6b93) if (SF==OF) goto L_6b9d; /* jcc 0x6b9d */
    KG_T(0x6b95) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6b98) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6b9c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6b9d:
    KG_T(0x6b9d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6ba0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ba1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ba2) ; /* nop  */
    KG_T(0x6ba3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ba4) PUSH16(0x6ba7UL); { IP=0x6d4c; return 1; } /* call 0x6d4c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_49(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6ba7:
    KG_T(0x6ba7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6ba9) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x6bac) if (ZF) goto L_6bb5; /* jcc 0x6bb5 */
    KG_T(0x6bae) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x111UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x111 */
    KG_T(0x6bb3) if (ZF) { IP=0x6b8d; return 1; } /* jcc 0x6b8d */
 L_6bb5:
    KG_T(0x6bb5) ; /* nop  */
    KG_T(0x6bb6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6bb7) PUSH16(0x6bbaUL); { IP=0x6eca; return 1; } /* call 0x6eca */
  case 0x6bba:
    KG_T(0x6bba) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x6bbc) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6bbf) WB(SB[0]+((R[3]+R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x1], al */
    KG_T(0x6bc3) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6bc6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6bc7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6bc8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6bca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6bcb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6bce:
    KG_T(0x6bce) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6bcf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6bd1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6bd4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6bd5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6bd6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6bd7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0x6bdc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6bdf) WB(SB[3]+0x4dfaUL,0x0UL); /* mov bds:[0x4dfa], 0x0 */
    KG_T(0x6be4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6be7) goto L_6bf2; /* jmp 0x6bf2 */
 L_6be9:
    KG_T(0x6be9) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffa], 0x20 */
    KG_T(0x6bed) if (ZF) goto L_6c14; /* jcc 0x6c14 */
    KG_T(0x6bef) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6bf2:
    KG_T(0x6bf2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x6bf5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6bf6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6bf7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6bfa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6bfb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6bfe) ; /* nop  */
    KG_T(0x6bff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c00) PUSH16(0x6c03UL); { IP=0x470e; return 1; } /* call 0x470e */
  case 0x6c03:
    KG_T(0x6c03) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6c06) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c08) ; /* nop  */
    KG_T(0x6c09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c0a) PUSH16(0x6c0dUL); goto L_6d4c; /* call 0x6d4c */
  case 0x6c0d:
    KG_T(0x6c0d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6c0f) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6c12) if (!ZF) goto L_6be9; /* jcc 0x6be9 */
 L_6c14:
    KG_T(0x6c14) ; /* nop  */
    KG_T(0x6c15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c16) PUSH16(0x6c19UL); { IP=0x6eca; return 1; } /* call 0x6eca */
  case 0x6c19:
    KG_T(0x6c19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6c1c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c1f) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x6c22) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[di+0x2] */
    KG_T(0x6c26) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6c28) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x10 */
    KG_T(0x6c2d) if (ZF) goto L_6c3c; /* jcc 0x6c3c */
    KG_T(0x6c2f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c32) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x2] */
    KG_T(0x6c36) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6c3a) goto L_6c44; /* jmp 0x6c44 */
 L_6c3c:
    KG_T(0x6c3c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6c3f) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[di+0x1], 0x0 */
 L_6c44:
    KG_T(0x6c44) t=RB(SB[3]+0x4dfaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dfa], 0x0 */
    KG_T(0x6c49) if (ZF) goto L_6c55; /* jcc 0x6c55 */
    KG_T(0x6c4b) R[0]=(R[0]&0xffff0000UL)|((0x61UL)&0xffffUL); /* mov ax, 0x61 */
    KG_T(0x6c4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c4f) ; /* nop  */
    KG_T(0x6c50) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c51) PUSH16(0x6c54UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x6c54:
    KG_T(0x6c54) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6c55:
    KG_T(0x6c55) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6c56) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6c57) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6c59) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6c5a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6c5e:
    KG_T(0x6c5e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6c5f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6c61) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6c64) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c65) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c66) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6c67) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6c6a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c6d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c6e) ; /* nop  */
    KG_T(0x6c6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c70) PUSH16(0x6c73UL); { IP=0x465e; return 1; } /* call 0x465e */
  case 0x6c73:
    KG_T(0x6c73) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6c75) if (!ZF) goto L_6ca9; /* jcc 0x6ca9 */
 L_6c77:
    KG_T(0x6c77) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x6c7a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6c7b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6c7c) ; /* nop  */
    KG_T(0x6c7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c7e) PUSH16(0x6c81UL); goto L_6d4c; /* call 0x6d4c */
  case 0x6c81:
    KG_T(0x6c81) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6c83) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x6c86) if (ZF) goto L_6ca4; /* jcc 0x6ca4 */
    KG_T(0x6c88) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x146UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x146 */
    KG_T(0x6c8d) if (ZF) goto L_6ca4; /* jcc 0x6ca4 */
    KG_T(0x6c8f) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bss:[bp+0xfffe], 0x40 */
    KG_T(0x6c93) if (ZF) goto L_6ca4; /* jcc 0x6ca4 */
    KG_T(0x6c95) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6c98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6c99) ; /* nop  */
    KG_T(0x6c9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6c9b) PUSH16(0x6c9eUL); { IP=0x465e; return 1; } /* call 0x465e */
  case 0x6c9e:
    KG_T(0x6c9e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6ca0) if (ZF) goto L_6c77; /* jcc 0x6c77 */
    KG_T(0x6ca2) goto L_6ca9; /* jmp 0x6ca9 */
 L_6ca4:
    KG_T(0x6ca4) ; /* nop  */
    KG_T(0x6ca5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ca6) PUSH16(0x6ca9UL); { IP=0x6eca; return 1; } /* call 0x6eca */
  case 0x6ca9: L_6ca9:
    KG_T(0x6ca9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6caa) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6cab) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6cad) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6cae) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6cb2:
    KG_T(0x6cb2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6cb3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6cb5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6cb8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6cb9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6cba) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6cbd) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6cc0) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x2UL); /* mov bes:[si+0x1], 0x2 */
    KG_T(0x6cc5) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
 L_6cc8:
    KG_T(0x6cc8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x6ccb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6ccc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6ccd) ; /* nop  */
    KG_T(0x6cce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6ccf) PUSH16(0x6cd2UL); goto L_6d4c; /* call 0x6d4c */
  case 0x6cd2:
    KG_T(0x6cd2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x6cd5) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6cd6) if (ZF) goto L_6d3a; /* jcc 0x6d3a */
    KG_T(0x6cd8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x6cdb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6cde) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6ce0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6ce1) if (ZF) goto L_6cf1; /* jcc 0x6cf1 */
    KG_T(0x6ce3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6ce4) if (ZF) goto L_6cfc; /* jcc 0x6cfc */
    KG_T(0x6ce6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6ce7) if (ZF) goto L_6d0a; /* jcc 0x6d0a */
    KG_T(0x6ce9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6cea) if (ZF) goto L_6d18; /* jcc 0x6d18 */
    KG_T(0x6cec) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6ced) if (ZF) goto L_6d26; /* jcc 0x6d26 */
    KG_T(0x6cef) goto L_6d32; /* jmp 0x6d32 */
 L_6cf1:
    KG_T(0x6cf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6cf4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6cf7) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6cfa) goto L_6d32; /* jmp 0x6d32 */
 L_6cfc:
    KG_T(0x6cfc) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6cff) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6d01) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d04) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
    KG_T(0x6d08) goto L_6d32; /* jmp 0x6d32 */
 L_6d0a:
    KG_T(0x6d0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6d0d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d0f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d12) u=(RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x2UL)&0xffffUL),u); /* or wes:[si+0x2], ax */
    KG_T(0x6d16) goto L_6d32; /* jmp 0x6d32 */
 L_6d18:
    KG_T(0x6d18) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xffff] */
    KG_T(0x6d1b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x6d1d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d20) WW(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x4], ax */
    KG_T(0x6d24) goto L_6d32; /* jmp 0x6d32 */
 L_6d26:
    KG_T(0x6d26) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6d29) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6d2b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6d2e) u=(RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[0]+((R[6]+0x4UL)&0xffffUL),u); /* or wes:[si+0x4], ax */
 L_6d32:
    KG_T(0x6d32) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6d33) t=(R[7]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x6 */
    KG_T(0x6d36) if (SF!=OF) goto L_6cc8; /* jcc 0x6cc8 */
    KG_T(0x6d38) goto L_6d44; /* jmp 0x6d44 */
 L_6d3a:
    KG_T(0x6d3a) R[0]=(R[0]&0xffff0000UL)|((0x62UL)&0xffffUL); /* mov ax, 0x62 */
    KG_T(0x6d3d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6d3e) ; /* nop  */
    KG_T(0x6d3f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6d40) PUSH16(0x6d43UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x6d43:
    KG_T(0x6d43) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6d44:
    KG_T(0x6d44) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6d45) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6d46) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6d48) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6d49) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6d4c: L_6d4c:
    KG_T(0x6d4c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6d4d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6d4f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
  case 0x6d52:
    KG_T(0x6d52) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5aa0UL))&0xffffUL); /* mov ax, wds:[0x5aa0] */
    KG_T(0x6d55) t=RW(SB[3]+0x4dd8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dd8], ax */
    KG_T(0x6d59) if (SF!=OF) goto L_6d5e; /* jcc 0x6d5e */
    KG_T(0x6d5b) { IP=0x6df8; return 1; } /* jmp 0x6df8 */
  case 0x6d5e: L_6d5e:
    KG_T(0x6d5e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4dd8UL))&0xffffUL); /* mov bx, wds:[0x4dd8] */
    KG_T(0x6d62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5aaaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5aaa] */
    KG_T(0x6d66) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6d69) u=(RW(SB[3]+0x4dd8UL)+1)&0xffffUL; WW(SB[3]+0x4dd8UL,u); /* inc wds:[0x4dd8] */
    KG_T(0x6d6d) t=RW(SB[3]+0x4e2cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4e2c], 0x0 */
    KG_T(0x6d72) if (ZF) { IP=0x6d77; return 1; } /* jcc 0x6d77 */
    KG_T(0x6d74) { IP=0x6e1e; return 1; } /* jmp 0x6e1e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_50(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6d77:
    KG_T(0x6d77) t=(R[0]&0xffUL); v=0xfeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xfe */
    KG_T(0x6d79) if (!ZF) goto L_6d83; /* jcc 0x6d83 */
    KG_T(0x6d7b) WW(SB[3]+0x4e00UL,0xfeUL); /* mov wds:[0x4e00], 0xfe */
    KG_T(0x6d81) goto L_6dec; /* jmp 0x6dec */
 L_6d83:
    KG_T(0x6d83) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xff */
    KG_T(0x6d87) if (!ZF) goto L_6d8c; /* jcc 0x6d8c */
    KG_T(0x6d89) goto L_6e32; /* jmp 0x6e32 */
 L_6d8c:
    KG_T(0x6d8c) t=RW(SB[3]+0x4e00UL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4e00], 0xff */
    KG_T(0x6d92) if (!ZF) goto L_6d97; /* jcc 0x6d97 */
    KG_T(0x6d94) goto L_6e45; /* jmp 0x6e45 */
 L_6d97:
    KG_T(0x6d97) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x6d9b) if (CF) goto L_6da6; /* jcc 0x6da6 */
    KG_T(0x6d9d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x6da1) if (!CF) goto L_6da6; /* jcc 0x6da6 */
    KG_T(0x6da3) goto L_6e75; /* jmp 0x6e75 */
 L_6da6:
    KG_T(0x6da6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x6daa) if (CF) goto L_6db5; /* jcc 0x6db5 */
    KG_T(0x6dac) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x64UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x64 */
    KG_T(0x6db0) if ((!CF&&!ZF)) goto L_6db5; /* jcc 0x6db5 */
    KG_T(0x6db2) goto L_6e75; /* jmp 0x6e75 */
 L_6db5:
    KG_T(0x6db5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x41 */
    KG_T(0x6db9) if ((!CF&&!ZF)) goto L_6dbe; /* jcc 0x6dbe */
    KG_T(0x6dbb) goto L_6e7f; /* jmp 0x6e7f */
 L_6dbe:
    KG_T(0x6dbe) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x51UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x51 */
    KG_T(0x6dc2) if ((!CF&&!ZF)) goto L_6dc7; /* jcc 0x6dc7 */
    KG_T(0x6dc4) goto L_6e89; /* jmp 0x6e89 */
 L_6dc7:
    KG_T(0x6dc7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x57 */
    KG_T(0x6dcb) if ((!CF&&!ZF)) goto L_6dd0; /* jcc 0x6dd0 */
    KG_T(0x6dcd) goto L_6e93; /* jmp 0x6e93 */
 L_6dd0:
    KG_T(0x6dd0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x65 */
    KG_T(0x6dd4) if (!ZF) goto L_6dd9; /* jcc 0x6dd9 */
    KG_T(0x6dd6) goto L_6e9d; /* jmp 0x6e9d */
 L_6dd9:
    KG_T(0x6dd9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x85 */
    KG_T(0x6ddd) if (!ZF) goto L_6de2; /* jcc 0x6de2 */
    KG_T(0x6ddf) goto L_6ea7; /* jmp 0x6ea7 */
 L_6de2:
    KG_T(0x6de2) R[0]=(R[0]&0xffff0000UL)|((0x63UL)&0xffffUL); /* mov ax, 0x63 */
    KG_T(0x6de5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6de6) ; /* nop  */
    KG_T(0x6de7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6de8) PUSH16(0x6debUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x6deb:
    KG_T(0x6deb) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_6dec:
    KG_T(0x6dec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5aa0UL))&0xffffUL); /* mov ax, wds:[0x5aa0] */
    KG_T(0x6def) t=RW(SB[3]+0x4dd8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4dd8], ax */
    KG_T(0x6df3) if (SF==OF) goto L_6df8; /* jcc 0x6df8 */
    KG_T(0x6df5) { IP=0x6d5e; return 1; } /* jmp 0x6d5e */
  case 0x6df8: L_6df8:
    KG_T(0x6df8) t=RB(SB[3]+0x2a79UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a79], 0x0 */
    KG_T(0x6dfd) if (ZF) goto L_6e02; /* jcc 0x6e02 */
    KG_T(0x6dff) goto L_6eb8; /* jmp 0x6eb8 */
 L_6e02:
    KG_T(0x6e02) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6e04) WW(SB[3]+0x4dd8UL,(R[0]&0xffffUL)); /* mov wds:[0x4dd8], ax */
    KG_T(0x6e07) WW(SB[3]+0x5aa0UL,(R[0]&0xffffUL)); /* mov wds:[0x5aa0], ax */
    KG_T(0x6e0a) ; /* nop  */
    KG_T(0x6e0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6e0c) PUSH16(0x6e0fUL); { IP=0x728c; return 1; } /* call 0x728c */
  case 0x6e0f:
    KG_T(0x6e0f) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6e10) if (!ZF) goto L_6e16; /* jcc 0x6e16 */
    KG_T(0x6e12) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6e14) goto L_6e18; /* jmp 0x6e18 */
 L_6e16:
    KG_T(0x6e16) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6e18:
    KG_T(0x6e18) WB(SB[3]+0x2a79UL,(R[0]&0xffUL)); /* mov bds:[0x2a79], al */
    KG_T(0x6e1b) { IP=0x6d52; return 1; } /* jmp 0x6d52 */
  case 0x6e1e:
    KG_T(0x6e1e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e21) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x6e26) u=(RW(SB[3]+0x4e2cUL)-1)&0xffffUL; WW(SB[3]+0x4e2cUL,u); /* dec wds:[0x4e2c] */
 L_6e2a:
    KG_T(0x6e2a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6e2d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6e2f) goto L_6ec3; /* jmp 0x6ec3 */
 L_6e32:
    KG_T(0x6e32) WW(SB[3]+0x4e00UL,0xffUL); /* mov wds:[0x4e00], 0xff */
    KG_T(0x6e38) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e3b) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x6e3e) WW(SB[0]+((R[3])&0xffffUL),0x13UL); /* mov wes:[bx], 0x13 */
    KG_T(0x6e43) goto L_6ec3; /* jmp 0x6ec3 */
 L_6e45:
    KG_T(0x6e45) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x6e48) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6e4a) u=(RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1714], 0x8 */
    KG_T(0x6e4f) if (!ZF) goto L_6e6b; /* jcc 0x6e6b */
    KG_T(0x6e51) t=(R[3]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x27 */
    KG_T(0x6e54) if (ZF) goto L_6e6b; /* jcc 0x6e6b */
    KG_T(0x6e56) t=(R[3]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x20 */
    KG_T(0x6e59) if (!ZF) goto L_6e60; /* jcc 0x6e60 */
    KG_T(0x6e5b) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x6e5e) goto L_6e63; /* jmp 0x6e63 */
 L_6e60:
    KG_T(0x6e60) R[0]=(R[0]&0xffff0000UL)|((0x112UL)&0xffffUL); /* mov ax, 0x112 */
 L_6e63:
    KG_T(0x6e63) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e66) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x6e69) goto L_6e2a; /* jmp 0x6e2a */
 L_6e6b:
    KG_T(0x6e6b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e6e) WW(SB[0]+((R[3])&0xffffUL),0x111UL); /* mov wes:[bx], 0x111 */
    KG_T(0x6e73) goto L_6e2a; /* jmp 0x6e2a */
 L_6e75:
    KG_T(0x6e75) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e78) WW(SB[0]+((R[3])&0xffffUL),0x124UL); /* mov wes:[bx], 0x124 */
    KG_T(0x6e7d) goto L_6e2a; /* jmp 0x6e2a */
 L_6e7f:
    KG_T(0x6e7f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e82) WW(SB[0]+((R[3])&0xffffUL),0x25UL); /* mov wes:[bx], 0x25 */
    KG_T(0x6e87) goto L_6e2a; /* jmp 0x6e2a */
 L_6e89:
    KG_T(0x6e89) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e8c) WW(SB[0]+((R[3])&0xffffUL),0x68UL); /* mov wes:[bx], 0x68 */
    KG_T(0x6e91) goto L_6e2a; /* jmp 0x6e2a */
 L_6e93:
    KG_T(0x6e93) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6e96) WW(SB[0]+((R[3])&0xffffUL),0x146UL); /* mov wes:[bx], 0x146 */
    KG_T(0x6e9b) goto L_6e2a; /* jmp 0x6e2a */
 L_6e9d:
    KG_T(0x6e9d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ea0) WW(SB[0]+((R[3])&0xffffUL),0x47UL); /* mov wes:[bx], 0x47 */
    KG_T(0x6ea5) goto L_6e2a; /* jmp 0x6e2a */
 L_6ea7:
    KG_T(0x6ea7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6eaa) WW(SB[0]+((R[3])&0xffffUL),0x189UL); /* mov wes:[bx], 0x189 */
    KG_T(0x6eaf) WW(SB[3]+0x4e2cUL,0x5UL); /* mov wds:[0x4e2c], 0x5 */
    KG_T(0x6eb5) goto L_6e2a; /* jmp 0x6e2a */
 L_6eb8:
    KG_T(0x6eb8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6ebb) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x6ebe) WW(SB[0]+((R[3])&0xffffUL),0x101UL); /* mov wes:[bx], 0x101 */
 L_6ec3:
    KG_T(0x6ec3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6ec5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6ec6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6eca:
    KG_T(0x6eca) t=RW(SB[3]+0x4dd8UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dd8], 0x0 */
    KG_T(0x6ecf) if ((ZF||(SF!=OF))) goto L_6ed5; /* jcc 0x6ed5 */
    KG_T(0x6ed1) u=(RW(SB[3]+0x4dd8UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4dd8UL,u); /* dec wds:[0x4dd8] */
 L_6ed5:
    KG_T(0x6ed5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6ed6:
    KG_T(0x6ed6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6ed7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6ed9) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6edc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6edd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6ede) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x6ee2) t=RW(SB[3]+0x2a62UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a62], 0x0 */
    KG_T(0x6ee7) if (ZF) goto L_6eec; /* jcc 0x6eec */
    KG_T(0x6ee9) { IP=0x6ff8; return 1; } /* jmp 0x6ff8 */
 L_6eec:
    KG_T(0x6eec) ; /* nop  */
    KG_T(0x6eed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6eee) PUSH16(0x6ef1UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x6ef1:
    KG_T(0x6ef1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e5eUL))&0xffffUL); /* mov ax, wds:[0x4e5e] */
    KG_T(0x6ef4) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x6ef7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0x6efb) if ((!CF&&!ZF)) goto L_6f46; /* jcc 0x6f46 */
    KG_T(0x6efd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e5eUL))&0xffffUL); /* mov ax, wds:[0x4e5e] */
    KG_T(0x6f00) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b34] */
    KG_T(0x6f04) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f05) if (ZF) goto L_6f34; /* jcc 0x6f34 */
    KG_T(0x6f07) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f08) if (ZF) goto L_6f16; /* jcc 0x6f16 */
    KG_T(0x6f0a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f0b) if (ZF) goto L_6f16; /* jcc 0x6f16 */
    KG_T(0x6f0d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f0e) if (ZF) goto L_6f27; /* jcc 0x6f27 */
    KG_T(0x6f10) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f11) if (ZF) goto L_6f34; /* jcc 0x6f34 */
    KG_T(0x6f13) { IP=0x701c; return 1; } /* jmp 0x701c */
 L_6f16:
    KG_T(0x6f16) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x6f1a) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6f1e) R[0]=(R[0]&0xffff0000UL)|((0x7dUL)&0xffffUL); /* mov ax, 0x7d */
  case 0x6f21: L_6f21:
    KG_T(0x6f21) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6f24) { IP=0x701f; return 1; } /* jmp 0x701f */
 L_6f27:
    KG_T(0x6f27) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x6f2b) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6f2f) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x6f32) goto L_6f21; /* jmp 0x6f21 */
 L_6f34:
    KG_T(0x6f34) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x6f38) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6f3c) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
  case 0x6f40:
    KG_T(0x6f40) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
    KG_T(0x6f43) { IP=0x701f; return 1; } /* jmp 0x701f */
 L_6f46:
    KG_T(0x6f46) ; /* nop  */
    KG_T(0x6f47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f48) PUSH16(0x6f4bUL); { IP=0xc2a0; return 1; } /* call 0xc2a0 */
  case 0x6f4b:
    KG_T(0x6f4b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6f4d) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x6f50) if (!ZF) goto L_6f60; /* jcc 0x6f60 */
    KG_T(0x6f52) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x6f56) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6f5a) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x6f5e) goto L_6f6b; /* jmp 0x6f6b */
 L_6f60:
    KG_T(0x6f60) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x6f64) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6f68) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6f6b:
    KG_T(0x6f6b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6f6d) t=(R[0]&0xffUL); v=RB(SB[3]+0x4b33UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x4b33] */
    KG_T(0x6f71) if (!ZF) goto L_6f7b; /* jcc 0x6f7b */
    KG_T(0x6f73) ; /* nop  */
    KG_T(0x6f74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f75) PUSH16(0x6f78UL); { IP=0xa606; return 1; } /* call 0xa606 */
  case 0x6f78:
    KG_T(0x6f78) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6f7b:
    KG_T(0x6f7b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6f7d) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x7e */
    KG_T(0x6f7f) if (!ZF) goto L_6f8f; /* jcc 0x6f8f */
    KG_T(0x6f81) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x6f85) if (!ZF) goto L_6f8f; /* jcc 0x6f8f */
    KG_T(0x6f87) ; /* nop  */
    KG_T(0x6f88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6f89) PUSH16(0x6f8cUL); { IP=0xa822; return 1; } /* call 0xa822 */
  case 0x6f8c:
    KG_T(0x6f8c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_6f8f:
    KG_T(0x6f8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6f92) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x6f93) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f94) if (ZF) { IP=0x6fa0; return 1; } /* jcc 0x6fa0 */
    KG_T(0x6f96) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f97) if (ZF) { IP=0x6fb4; return 1; } /* jcc 0x6fb4 */
    KG_T(0x6f99) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6f9a) if (ZF) { IP=0x6fc3; return 1; } /* jcc 0x6fc3 */
    KG_T(0x6f9c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6f9e) { IP=0x701f; return 1; } /* jmp 0x701f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_51(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6fa0:
    KG_T(0x6fa0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62aeUL))&0xffUL); /* mov al, bds:[0x62ae] */
    KG_T(0x6fa3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6fa5) ; /* nop  */
    KG_T(0x6fa6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fa7) PUSH16(0x6faaUL); goto L_7112; /* call 0x7112 */
  case 0x6faa:
    KG_T(0x6faa) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x6fae) R[0]=(R[0]&0xffff0000UL)|((0x7fUL)&0xffffUL); /* mov ax, 0x7f */
    KG_T(0x6fb1) { IP=0x6f21; return 1; } /* jmp 0x6f21 */
  case 0x6fb4:
    KG_T(0x6fb4) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x6fb7) ; /* nop  */
    KG_T(0x6fb8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fb9) PUSH16(0x6fbcUL); goto L_7112; /* call 0x7112 */
  case 0x6fbc:
    KG_T(0x6fbc) ; /* nop  */
    KG_T(0x6fbd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fbe) PUSH16(0x6fc1UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x6fc1:
    KG_T(0x6fc1) goto L_701f; /* jmp 0x701f */
  case 0x6fc3:
    KG_T(0x6fc3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62aeUL))&0xffUL); /* mov al, bds:[0x62ae] */
    KG_T(0x6fc6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6fc8) ; /* nop  */
    KG_T(0x6fc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6fca) PUSH16(0x6fcdUL); goto L_7112; /* call 0x7112 */
  case 0x6fcd:
    KG_T(0x6fcd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e24UL))&0xffffUL); /* mov ax, wds:[0x4e24] */
    KG_T(0x6fd0) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b34] */
    KG_T(0x6fd4) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x6fd7) WW(SB[3]+0x2a62UL,(R[0]&0xffffUL)); /* mov wds:[0x2a62], ax */
    KG_T(0x6fda) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6fdc) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
    KG_T(0x6fdf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov bx, wds:[0x4b34] */
    KG_T(0x6fe3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x6fe7) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x6fe9) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x6feb) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr cx, 0x1 */
    KG_T(0x6fed) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6fef) if (CF) goto L_6ff4; /* jcc 0x6ff4 */
    KG_T(0x6ff1) { IP=0x6f40; return 1; } /* jmp 0x6f40 */
 L_6ff4:
    KG_T(0x6ff4) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6ff5) { IP=0x6f40; return 1; } /* jmp 0x6f40 */
  case 0x6ff8:
    KG_T(0x6ff8) u=(RW(SB[3]+0x2a62UL)-1)&0xffffUL; WW(SB[3]+0x2a62UL,u); /* dec wds:[0x2a62] */
    KG_T(0x6ffc) u=(RW(SB[3]+0x4b34UL)+1)&0xffffUL; WW(SB[3]+0x4b34UL,u); /* inc wds:[0x4b34] */
    KG_T(0x7000) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x7004) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x7008) if (!ZF) goto L_700f; /* jcc 0x700f */
    KG_T(0x700a) t=RW(SB[3]+0x4e18UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e18UL,u); /* sub wds:[0x4e18], 0x5 */
 L_700f:
    KG_T(0x700f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x7013) if (ZF) goto L_701c; /* jcc 0x701c */
    KG_T(0x7015) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7017) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x701a) goto L_701f; /* jmp 0x701f */
  case 0x701c: L_701c:
    KG_T(0x701c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x701f: L_701f:
    KG_T(0x701f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7020) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7021) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7023) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7024) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7026:
    KG_T(0x7026) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7027) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7029) t=RW(SB[3]+0x2a62UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a62UL,u); /* add wds:[0x2a62], bx */
    KG_T(0x702d) goto L_7042; /* jmp 0x7042 */
 L_702f:
    KG_T(0x702f) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x4b34] */
    KG_T(0x7033) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x7037) if (!ZF) goto L_703e; /* jcc 0x703e */
    KG_T(0x7039) t=RW(SB[3]+0x4e18UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x4e18UL,u); /* add wds:[0x4e18], 0x5 */
 L_703e:
    KG_T(0x703e) u=(RW(SB[3]+0x4b34UL)-1)&0xffffUL; WW(SB[3]+0x4b34UL,u); /* dec wds:[0x4b34] */
 L_7042:
    KG_T(0x7042) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x7044) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7045) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7047) if (!ZF) goto L_702f; /* jcc 0x702f */
    KG_T(0x7049) t=RW(SB[3]+0x4b34UL); v=0x63e8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], 0x63e8 */
    KG_T(0x704f) if (CF) goto L_705a; /* jcc 0x705a */
    KG_T(0x7051) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e24UL))&0xffffUL); /* mov ax, wds:[0x4e24] */
    KG_T(0x7054) t=RW(SB[3]+0x4b34UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], ax */
    KG_T(0x7058) if ((CF||ZF)) goto L_7079; /* jcc 0x7079 */
 L_705a:
    KG_T(0x705a) WW(SB[3]+0x4b34UL,0x63e8UL); /* mov wds:[0x4b34], 0x63e8 */
    KG_T(0x7060) WW(SB[3]+0x4b36UL,(unsigned long)SR[3]); /* mov wds:[0x4b36], ds */
    KG_T(0x7064) WW(SB[3]+0x2a62UL,0x0UL); /* mov wds:[0x2a62], 0x0 */
    KG_T(0x706a) ; /* nop  */
    KG_T(0x706b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x706c) PUSH16(0x706fUL); goto L_707c; /* call 0x707c */
  case 0x706f:
    KG_T(0x706f) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x7072) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7073) ; /* nop  */
    KG_T(0x7074) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7075) PUSH16(0x7078UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x7078:
    KG_T(0x7078) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7079:
    KG_T(0x7079) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x707a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x707c: L_707c:
    KG_T(0x707c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x707d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x707f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7082) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7083) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a97UL))&0xffUL); /* mov al, bds:[0x5a97] */
    KG_T(0x7086) WB(SB[3]+0x33f2UL,(R[0]&0xffUL)); /* mov bds:[0x33f2], al */
    KG_T(0x7089) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x708d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7090) WB(SB[3]+0x5a97UL,(R[0]&0xffUL)); /* mov bds:[0x5a97], al */
    KG_T(0x7093) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x7096) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7099) WW(SB[3]+0x4e38UL,0x63e9UL); /* mov wds:[0x4e38], 0x63e9 */
    KG_T(0x709f) WW(SB[3]+0x4e3aUL,(unsigned long)SR[3]); /* mov wds:[0x4e3a], ds */
    KG_T(0x70a3) WW(SB[3]+0x4b34UL,0x63e8UL); /* mov wds:[0x4b34], 0x63e8 */
    KG_T(0x70a9) WW(SB[3]+0x4b36UL,(unsigned long)SR[3]); /* mov wds:[0x4b36], ds */
    KG_T(0x70ad) WB(SB[3]+0x63e8UL,0x0UL); /* mov bds:[0x63e8], 0x0 */
    KG_T(0x70b2) t=RW(SB[3]+0x2a62UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a62], 0x0 */
    KG_T(0x70b7) if (ZF) goto L_70cc; /* jcc 0x70cc */
    KG_T(0x70b9) t=RW(SB[3]+0x2a62UL); PUSH16(t); /* push wds:[0x2a62] */
    KG_T(0x70bd) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x70be) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70bf) R[0]=(R[0]&0xffff0000UL)|((0x63e9UL)&0xffffUL); /* mov ax, 0x63e9 */
    KG_T(0x70c2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x70c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70c4) ; /* nop  */
    KG_T(0x70c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70c6) PUSH16(0x70c9UL); { IP=0xc738; return 1; } /* call 0xc738 */
  case 0x70c9:
    KG_T(0x70c9) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_70cc:
    KG_T(0x70cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e18UL))&0xffffUL); /* mov ax, wds:[0x4e18] */
    KG_T(0x70cf) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e5eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e5e] */
    KG_T(0x70d3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70d4) t=RW(SB[3]+0x4e60UL); PUSH16(t); /* push wds:[0x4e60] */
    KG_T(0x70d8) t=RW(SB[3]+0x4e5eUL); PUSH16(t); /* push wds:[0x4e5e] */
    KG_T(0x70dc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e24UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e24] */
    KG_T(0x70e0) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x70e2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e26UL))&0xffffUL); /* mov dx, wds:[0x4e26] */
    KG_T(0x70e6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x70e8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x70eb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x70ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x70ed) ; /* nop  */
    KG_T(0x70ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x70ef) PUSH16(0x70f2UL); { IP=0xc7fa; return 1; } /* call 0xc7fa */
  case 0x70f2:
    KG_T(0x70f2) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x70f5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x70f8) WW(SB[3]+0x4e5eUL,(R[6]&0xffffUL)); /* mov wds:[0x4e5e], si */
    KG_T(0x70fc) WW(SB[3]+0x4e60UL,(R[0]&0xffffUL)); /* mov wds:[0x4e60], ax */
    KG_T(0x70ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e24UL))&0xffffUL); /* mov ax, wds:[0x4e24] */
    KG_T(0x7102) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e26UL))&0xffffUL); /* mov dx, wds:[0x4e26] */
    KG_T(0x7106) WW(SB[3]+0x4e18UL,(R[0]&0xffffUL)); /* mov wds:[0x4e18], ax */
    KG_T(0x7109) WW(SB[3]+0x4e1aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e1a], dx */
    KG_T(0x710d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x710e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7110) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7111) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7112: L_7112:
    KG_T(0x7112) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7113) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7115) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7118) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7119) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x711a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x711c) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x4b34] */
    KG_T(0x7120) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x7122) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov ax, wds:[0x4b36] */
    KG_T(0x7125) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x7126) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x7128) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x712b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x2a62UL))&0xffffUL); /* mov si, wds:[0x2a62] */
    KG_T(0x712f) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7131) if (ZF) goto L_7149; /* jcc 0x7149 */
 L_7133:
    KG_T(0x7133) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x7137) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x713a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x713d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x713f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x7141) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x7142) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x7145) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7147) if (!ZF) goto L_7133; /* jcc 0x7133 */
 L_7149:
    KG_T(0x7149) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x714c) WW(SB[3]+0x4b34UL,(R[7]&0xffffUL)); /* mov wds:[0x4b34], di */
    KG_T(0x7150) WW(SB[3]+0x4b36UL,(R[0]&0xffffUL)); /* mov wds:[0x4b36], ax */
    KG_T(0x7153) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7154) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7155) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7157) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7158) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x715a:
    KG_T(0x715a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x715b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x715d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7160) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7161) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7162) ; /* nop  */
    KG_T(0x7163) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7164) PUSH16(0x7167UL); { IP=0x7240; return 1; } /* call 0x7240 */
  case 0x7167:
    KG_T(0x7167) ; /* nop  */
    KG_T(0x7168) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7169) PUSH16(0x716cUL); { IP=0x8ec6; return 1; } /* call 0x8ec6 */
  case 0x716c:
    KG_T(0x716c) WW(SB[3]+0x4e24UL,0x65e7UL); /* mov wds:[0x4e24], 0x65e7 */
    KG_T(0x7172) WW(SB[3]+0x4e26UL,(unsigned long)SR[3]); /* mov wds:[0x4e26], ds */
    KG_T(0x7176) ; /* nop  */
    KG_T(0x7177) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7178) PUSH16(0x717bUL); { IP=0xc298; return 1; } /* call 0xc298 */
  case 0x717b:
    KG_T(0x717b) R[3]=(R[3]&0xffff0000UL)|((0x1474UL)&0xffffUL); /* mov bx, 0x1474 */
    KG_T(0x717e) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0x7182) WW(SB[3]+0x510cUL,(R[3]&0xffffUL)); /* mov wds:[0x510c], bx */
    KG_T(0x7186) WW(SB[3]+0x510eUL,(unsigned long)SR[0]); /* mov wds:[0x510e], es */
    KG_T(0x718a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x718d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x7190) WB(SB[3]+0x4b33UL,0x5bUL); /* mov bds:[0x4b33], 0x5b */
    KG_T(0x7195) R[7]=(R[7]&0xffff0000UL)|((0x5110UL)&0xffffUL); /* mov di, 0x5110 */
    KG_T(0x7198) R[6]=(R[6]&0xffff0000UL)|((0x147aUL)&0xffffUL); /* mov si, 0x147a */
 L_719b:
    KG_T(0x719b) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0x719f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x71a2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x71a5) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x71a8) if (ZF) goto L_71bb; /* jcc 0x71bb */
    KG_T(0x71aa) R[0]=(R[0]&0xffff0000UL)|((0x310UL)&0xffffUL); /* mov ax, 0x310 */
    KG_T(0x71ad) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x71af) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x71b2) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x71b5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x71b8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_71bb:
    KG_T(0x71bb) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x71be) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x71c2) if (!ZF) goto L_719b; /* jcc 0x719b */
    KG_T(0x71c4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x71c5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x71c6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x71c8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x71c9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_52(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x71ca:
    KG_T(0x71ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x71cb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x71cd) WB(SB[3]+0x62b0UL,(R[0]&0xffUL)); /* mov bds:[0x62b0], al */
    KG_T(0x71d0) WB(SB[3]+0x4e3cUL,(R[0]&0xffUL)); /* mov bds:[0x4e3c], al */
    KG_T(0x71d3) WB(SB[3]+0x4e14UL,(R[0]&0xffUL)); /* mov bds:[0x4e14], al */
    KG_T(0x71d6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x71d8) R[3]=(R[3]&0xffff0000UL)|((0x63e8UL)&0xffffUL); /* mov bx, 0x63e8 */
    KG_T(0x71db) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x71de) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x71e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x71e1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x71e2) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x71e4) WW(SB[3]+0x4e38UL,0x63e9UL); /* mov wds:[0x4e38], 0x63e9 */
    KG_T(0x71ea) WW(SB[3]+0x4e3aUL,(unsigned long)SR[3]); /* mov wds:[0x4e3a], ds */
    KG_T(0x71ee) WW(SB[3]+0x4b34UL,(R[3]&0xffffUL)); /* mov wds:[0x4b34], bx */
    KG_T(0x71f2) WW(SB[3]+0x4b36UL,(unsigned long)SR[3]); /* mov wds:[0x4b36], ds */
    KG_T(0x71f6) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e24UL))&0xffffUL); /* mov cx, wds:[0x4e24] */
    KG_T(0x71fa) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e26UL))&0xffffUL); /* mov dx, wds:[0x4e26] */
    KG_T(0x71fe) WW(SB[3]+0x4e5eUL,(R[1]&0xffffUL)); /* mov wds:[0x4e5e], cx */
    KG_T(0x7202) WW(SB[3]+0x4e60UL,(R[2]&0xffffUL)); /* mov wds:[0x4e60], dx */
    KG_T(0x7206) WW(SB[3]+0x4e18UL,(R[1]&0xffffUL)); /* mov wds:[0x4e18], cx */
    KG_T(0x720a) WW(SB[3]+0x4e1aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e1a], dx */
    KG_T(0x720e) WW(SB[3]+0x6650UL,(R[0]&0xffffUL)); /* mov wds:[0x6650], ax */
    KG_T(0x7211) WW(SB[3]+0x2a62UL,(R[0]&0xffffUL)); /* mov wds:[0x2a62], ax */
    KG_T(0x7214) ; /* nop  */
    KG_T(0x7215) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7216) PUSH16(0x7219UL); { IP=0xc298; return 1; } /* call 0xc298 */
  case 0x7219:
    KG_T(0x7219) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x721b) WB(SB[3]+0x5a97UL,(R[0]&0xffUL)); /* mov bds:[0x5a97], al */
    KG_T(0x721e) WB(SB[3]+0x33f2UL,(R[0]&0xffUL)); /* mov bds:[0x33f2], al */
    KG_T(0x7221) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7223) WB(SB[3]+0x57dfUL,(R[0]&0xffUL)); /* mov bds:[0x57df], al */
    KG_T(0x7226) WB(SB[3]+0x4bbeUL,(R[0]&0xffUL)); /* mov bds:[0x4bbe], al */
    KG_T(0x7229) WB(SB[3]+0x4b2cUL,(R[0]&0xffUL)); /* mov bds:[0x4b2c], al */
    KG_T(0x722c) ; /* nop  */
    KG_T(0x722d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x722e) PUSH16(0x7231UL); goto L_7234; /* call 0x7234 */
  case 0x7231:
    KG_T(0x7231) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7232) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7234: L_7234:
    KG_T(0x7234) WB(SB[3]+0x4b49UL,0x0UL); /* mov bds:[0x4b49], 0x0 */
    KG_T(0x7239) WW(SB[3]+0x5aa0UL,0x0UL); /* mov wds:[0x5aa0], 0x0 */
    KG_T(0x723f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7240:
    KG_T(0x7240) WB(SB[3]+0x3b24UL,0x5UL); /* mov bds:[0x3b24], 0x5 */
    KG_T(0x7245) WB(SB[3]+0x4b2dUL,0x2UL); /* mov bds:[0x4b2d], 0x2 */
    KG_T(0x724a) WB(SB[3]+0x4b4aUL,0x3UL); /* mov bds:[0x4b4a], 0x3 */
    KG_T(0x724f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7251) WB(SB[3]+0x5a98UL,(R[0]&0xffUL)); /* mov bds:[0x5a98], al */
    KG_T(0x7254) WB(SB[3]+0x5812UL,(R[0]&0xffUL)); /* mov bds:[0x5812], al */
    KG_T(0x7257) WB(SB[3]+0x4e69UL,(R[0]&0xffUL)); /* mov bds:[0x4e69], al */
    KG_T(0x725a) WB(SB[3]+0x2a7dUL,(R[0]&0xffUL)); /* mov bds:[0x2a7d], al */
    KG_T(0x725d) WB(SB[3]+0x665cUL,(R[0]&0xffUL)); /* mov bds:[0x665c], al */
    KG_T(0x7260) WB(SB[3]+0x2a64UL,(R[0]&0xffUL)); /* mov bds:[0x2a64], al */
    KG_T(0x7263) WB(SB[3]+0x5aa9UL,(R[0]&0xffUL)); /* mov bds:[0x5aa9], al */
    KG_T(0x7266) WB(SB[3]+0x62aaUL,(R[0]&0xffUL)); /* mov bds:[0x62aa], al */
    KG_T(0x7269) WB(SB[3]+0x4e1dUL,(R[0]&0xffUL)); /* mov bds:[0x4e1d], al */
    KG_T(0x726c) WB(SB[3]+0x57d4UL,(R[0]&0xffUL)); /* mov bds:[0x57d4], al */
    KG_T(0x726f) WB(SB[3]+0x5813UL,(R[0]&0xffUL)); /* mov bds:[0x5813], al */
    KG_T(0x7272) WB(SB[3]+0x4b32UL,(R[0]&0xffUL)); /* mov bds:[0x4b32], al */
    KG_T(0x7275) WB(SB[3]+0x57e1UL,(R[0]&0xffUL)); /* mov bds:[0x57e1], al */
    KG_T(0x7278) WB(SB[3]+0x3aa0UL,(R[0]&0xffUL)); /* mov bds:[0x3aa0], al */
    KG_T(0x727b) WB(SB[3]+0x5a96UL,(R[0]&0xffUL)); /* mov bds:[0x5a96], al */
    KG_T(0x727e) WB(SB[3]+0x4b2eUL,(R[0]&0xffUL)); /* mov bds:[0x4b2e], al */
    KG_T(0x7281) WB(SB[3]+0x57daUL,(R[0]&0xffUL)); /* mov bds:[0x57da], al */
    KG_T(0x7284) WB(SB[3]+0x57deUL,(R[0]&0xffUL)); /* mov bds:[0x57de], al */
    KG_T(0x7287) WB(SB[3]+0x3b2aUL,(R[0]&0xffUL)); /* mov bds:[0x3b2a], al */
    KG_T(0x728a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x728c:
    KG_T(0x728c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x728d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x728f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x7292) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7293) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7294) WB(SB[3]+0x4dfeUL,0x0UL); /* mov bds:[0x4dfe], 0x0 */
    KG_T(0x7299) WB(SB[3]+0x63e6UL,0x0UL); /* mov bds:[0x63e6], 0x0 */
    KG_T(0x729e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x510cUL))&0xffffUL); /* mov ax, wds:[0x510c] */
    KG_T(0x72a1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x510eUL))&0xffffUL); /* mov dx, wds:[0x510e] */
    KG_T(0x72a5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x72a7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_72aa:
    KG_T(0x72aa) ; /* nop  */
    KG_T(0x72ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72ac) PUSH16(0x72afUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x72af:
    KG_T(0x72af) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x72b1) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x72b4) if (ZF) goto L_731a; /* jcc 0x731a */
    KG_T(0x72b6) t=RB(SB[3]+0x5a98UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a98], 0x0 */
    KG_T(0x72bb) if (!ZF) goto L_72d9; /* jcc 0x72d9 */
    KG_T(0x72bd) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x72c0) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x74c0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x74c0 */
    KG_T(0x72c6) if (!ZF) goto L_72d0; /* jcc 0x72d0 */
    KG_T(0x72c8) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x2c8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0x2c8 */
    KG_T(0x72ce) if (ZF) goto L_72d9; /* jcc 0x72d9 */
 L_72d0:
    KG_T(0x72d0) ; /* nop  */
    KG_T(0x72d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x72d2) PUSH16(0x72d5UL); goto L_732e; /* call 0x732e */
  case 0x72d5:
    KG_T(0x72d5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x72d7) if (!ZF) goto L_7311; /* jcc 0x7311 */
 L_72d9:
    KG_T(0x72d9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x63e6UL))&0xffUL); /* mov bl, bds:[0x63e6] */
    KG_T(0x72dd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x72df) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x72e1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x72e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x510cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x510c] */
    KG_T(0x72e7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x510eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x510e] */
    KG_T(0x72eb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x72ed) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_72f0:
    KG_T(0x72f0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x72f2) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x72f5) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x72f8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x72fa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x72fc) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x7300UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x7300:
    KG_T(0x7300) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7302) if (ZF) goto L_72f0; /* jcc 0x72f0 */
    KG_T(0x7304) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x7307) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x730a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x730e) WB(SB[3]+0x63e6UL,(R[0]&0xffUL)); /* mov bds:[0x63e6], al */
 L_7311:
    KG_T(0x7311) t=RB(SB[3]+0x63e6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63e6], 0x0 */
    KG_T(0x7316) if (!ZF) goto L_72aa; /* jcc 0x72aa */
    KG_T(0x7318) goto L_731f; /* jmp 0x731f */
 L_731a:
    KG_T(0x731a) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x731d) goto L_7327; /* jmp 0x7327 */
 L_731f:
    KG_T(0x731f) ; /* nop  */
    KG_T(0x7320) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7321) PUSH16(0x7324UL); { IP=0x707c; return 1; } /* call 0x707c */
  case 0x7324:
    KG_T(0x7324) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_7327:
    KG_T(0x7327) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7328) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7329) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x732b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x732c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x732e: L_732e:
    KG_T(0x732e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x732f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7331) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x7334) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7335) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7336) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x733a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x733d) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x7341) t=RW(SB[3]+0x2a8bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x2a8b], 0x0 */
    KG_T(0x7346) if (ZF) goto L_735f; /* jcc 0x735f */
    KG_T(0x7348) t=RB(SB[3]+0x62b0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x0 */
    KG_T(0x734d) if (!ZF) goto L_735f; /* jcc 0x735f */
    KG_T(0x734f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7351) ; /* nop  */
    KG_T(0x7352) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7353) PUSH16(0x7356UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x7356:
    KG_T(0x7356) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7358) if (!ZF) goto L_735f; /* jcc 0x735f */
    KG_T(0x735a) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x735d) if (!ZF) goto L_7362; /* jcc 0x7362 */
 L_735f:
    KG_T(0x735f) { IP=0x74a5; return 1; } /* jmp 0x74a5 */
 L_7362:
    KG_T(0x7362) t=RB(SB[3]+0x63e6UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63e6], al */
    KG_T(0x7366) if (!ZF) goto L_738a; /* jcc 0x738a */
    KG_T(0x7368) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0x736d) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x736f) t=RB(SB[3]+0x4e3cUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], al */
    KG_T(0x7373) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x7375) t=RB(SB[3]+0x4e3cUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x3 */
    KG_T(0x737a) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x737c) t=RB(SB[3]+0x4e3cUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x8 */
    KG_T(0x7381) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x7383) t=RB(SB[3]+0x4e3cUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0xe */
    KG_T(0x7388) if (ZF) goto L_73ab; /* jcc 0x73ab */
 L_738a:
    KG_T(0x738a) u=(RB(SB[3]+((R[6]+0x1714UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x1714], 0xc */
    KG_T(0x738f) if (!ZF) goto L_7396; /* jcc 0x7396 */
    KG_T(0x7391) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x7394) if (!ZF) goto L_73ab; /* jcc 0x73ab */
 L_7396:
    KG_T(0x7396) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x739a) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x739f) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x73a1) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x73a6) if (ZF) goto L_73ab; /* jcc 0x73ab */
    KG_T(0x73a8) { IP=0x74a5; return 1; } /* jmp 0x74a5 */
 L_73ab:
    KG_T(0x73ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x73ae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x73b2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x73b5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x73b8) R[0]=(R[0]&0xffff0000UL)|((0x4b34UL)&0xffffUL); /* mov ax, 0x4b34 */
    KG_T(0x73bb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x73bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73bd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x73be) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73bf) R[0]=(R[0]&0xffff0000UL)|((0x4e64UL)&0xffffUL); /* mov ax, 0x4e64 */
    KG_T(0x73c2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x73c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73c4) R[0]=(R[0]&0xffff0000UL)|((0x5857UL)&0xffffUL); /* mov ax, 0x5857 */
    KG_T(0x73c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x73c8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x73c9) ; /* nop  */
    KG_T(0x73ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73cb) PUSH16(0x73ceUL); { IP=0xaee4; return 1; } /* call 0xaee4 */
  case 0x73ce:
    KG_T(0x73ce) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x73d0) if (!ZF) goto L_73d5; /* jcc 0x73d5 */
    KG_T(0x73d2) { IP=0x74a5; return 1; } /* jmp 0x74a5 */
 L_73d5:
    KG_T(0x73d5) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x73da) if (ZF) { IP=0x73e7; return 1; } /* jcc 0x73e7 */
    KG_T(0x73dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4bbeUL))&0xffUL); /* mov al, bds:[0x4bbe] */
    KG_T(0x73df) ; /* nop  */
    KG_T(0x73e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x73e1) PUSH16(0x73e4UL); { IP=0xa19e; return 1; } /* call 0xa19e */
  case 0x73e4:
    KG_T(0x73e4) { IP=0x7497; return 1; } /* jmp 0x7497 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_53(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x73e7:
    KG_T(0x73e7) t=RB(SB[3]+0x63e6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63e6], 0x0 */
    KG_T(0x73ec) if (!ZF) goto L_73f1; /* jcc 0x73f1 */
    KG_T(0x73ee) goto L_7497; /* jmp 0x7497 */
 L_73f1:
    KG_T(0x73f1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x73f4) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x73f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a62UL))&0xffffUL); /* mov ax, wds:[0x2a62] */
    KG_T(0x73fb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x73fe) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x73ff) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x7402) R[6]=(R[6]&0xffff0000UL)|((0x38f6UL)&0xffffUL); /* mov si, 0x38f6 */
    KG_T(0x7405) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x7406) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7407) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x740a) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x740c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x740d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x7410) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x7412) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7413) ; /* nop  */
    KG_T(0x7414) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7415) PUSH16(0x7418UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7418:
    KG_T(0x7418) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a62UL))&0xffffUL); /* mov ax, wds:[0x2a62] */
    KG_T(0x741b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
 L_741e:
    KG_T(0x741e) ; /* nop  */
    KG_T(0x741f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7420) PUSH16(0x7423UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7423:
    KG_T(0x7423) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7425) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x63e6UL))&0xffUL); /* mov bl, bds:[0x63e6] */
    KG_T(0x7429) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x742b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x742d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x742f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x510cUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x510c] */
    KG_T(0x7433) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x510eUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x510e] */
    KG_T(0x7437) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7439) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x743c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_743f:
    KG_T(0x743f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7441) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x7444) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7447) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7449) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x744dUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x744d:
    KG_T(0x744d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x744f) if (ZF) goto L_743f; /* jcc 0x743f */
    KG_T(0x7451) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x7454) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x7457) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x745a) WB(SB[3]+0x63e6UL,(R[0]&0xffUL)); /* mov bds:[0x63e6], al */
    KG_T(0x745d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x745f) if (!ZF) goto L_741e; /* jcc 0x741e */
    KG_T(0x7461) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x7464) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b36UL))&0xffffUL); /* mov dx, wds:[0x4b36] */
    KG_T(0x7468) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7469) WW(SB[3]+0x4e38UL,(R[0]&0xffffUL)); /* mov wds:[0x4e38], ax */
    KG_T(0x746c) WW(SB[3]+0x4e3aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e3a], dx */
    KG_T(0x7470) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a62UL))&0xffffUL); /* mov ax, wds:[0x2a62] */
    KG_T(0x7473) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x7476) if (SF!=OF) goto L_741e; /* jcc 0x741e */
    KG_T(0x7478) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x747b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x747d) if ((ZF||(SF!=OF))) goto L_748a; /* jcc 0x748a */
 L_747f:
    KG_T(0x747f) ; /* nop  */
    KG_T(0x7480) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7481) PUSH16(0x7484UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7484:
    KG_T(0x7484) t=RW(SB[3]+0x2a62UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a62], di */
    KG_T(0x7488) if ((!ZF&&(SF==OF))) goto L_747f; /* jcc 0x747f */
 L_748a:
    KG_T(0x748a) R[7]=(R[7]&0xffff0000UL)|((0x38f6UL)&0xffffUL); /* mov di, 0x38f6 */
    KG_T(0x748d) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x7490) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7491) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x7492) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x7495) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
  case 0x7497: L_7497:
    KG_T(0x7497) ; /* nop  */
    KG_T(0x7498) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7499) PUSH16(0x749cUL); { IP=0x92cc; return 1; } /* call 0x92cc */
  case 0x749c:
    KG_T(0x749c) WB(SB[3]+0x63e6UL,0x0UL); /* mov bds:[0x63e6], 0x0 */
    KG_T(0x74a1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x74a3) goto L_74a7; /* jmp 0x74a7 */
  case 0x74a5:
    KG_T(0x74a5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_74a7:
    KG_T(0x74a7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x74a8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x74a9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x74ab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x74ac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74ae:
    KG_T(0x74ae) ; /* nop  */
    KG_T(0x74af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74b0) PUSH16(0x74b3UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x74b3:
    KG_T(0x74b3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74b4:
    KG_T(0x74b4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x74b6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x74b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27c7] */
    KG_T(0x74bc) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x74be) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74c0:
    KG_T(0x74c0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x74c3) ; /* nop  */
    KG_T(0x74c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74c5) PUSH16(0x74c8UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x74c8:
    KG_T(0x74c8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x74ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74cc:
    KG_T(0x74cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x74ce) ; /* nop  */
    KG_T(0x74cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x74d0) PUSH16(0x74d3UL); { IP=0x77f0; return 1; } /* call 0x77f0 */
  case 0x74d3:
    KG_T(0x74d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74d4:
    KG_T(0x74d4) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x74d6) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x74d9) if (!ZF) goto L_74df; /* jcc 0x74df */
    KG_T(0x74db) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x74dd) goto L_74e1; /* jmp 0x74e1 */
 L_74df:
    KG_T(0x74df) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_74e1:
    KG_T(0x74e1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74e2:
    KG_T(0x74e2) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x74e5) if (ZF) goto L_74f5; /* jcc 0x74f5 */
    KG_T(0x74e7) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x74ea) if (ZF) goto L_74f5; /* jcc 0x74f5 */
    KG_T(0x74ec) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x74ef) if (ZF) goto L_74f5; /* jcc 0x74f5 */
    KG_T(0x74f1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x74f3) goto L_74f7; /* jmp 0x74f7 */
 L_74f5:
    KG_T(0x74f5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_74f7:
    KG_T(0x74f7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x74f8:
    KG_T(0x74f8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x74f9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x74fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1714] */
    KG_T(0x74ff) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x7501) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x7503) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x7505) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x7507) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7508) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x750a:
    KG_T(0x750a) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x750c) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x750f) if (!ZF) goto L_7515; /* jcc 0x7515 */
    KG_T(0x7511) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7513) goto L_7517; /* jmp 0x7517 */
 L_7515:
    KG_T(0x7515) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7517:
    KG_T(0x7517) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7518:
    KG_T(0x7518) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x751a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x751c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27c7] */
    KG_T(0x7520) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x7522) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7524:
    KG_T(0x7524) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7526) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x7529) if ((ZF||(SF!=OF))) goto L_752f; /* jcc 0x752f */
    KG_T(0x752b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x752d) goto L_7531; /* jmp 0x7531 */
 L_752f:
    KG_T(0x752f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7531:
    KG_T(0x7531) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7532:
    KG_T(0x7532) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7534) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7536:
    KG_T(0x7536) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x7539) if (ZF) goto L_7540; /* jcc 0x7540 */
    KG_T(0x753b) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x753e) if (!ZF) goto L_7554; /* jcc 0x7554 */
 L_7540:
    KG_T(0x7540) t=RB(SB[3]+0x665cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x665c], 0x1 */
    KG_T(0x7545) if (!ZF) goto L_7554; /* jcc 0x7554 */
    KG_T(0x7547) ; /* nop  */
    KG_T(0x7548) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7549) PUSH16(0x754cUL); { IP=0x850c; return 1; } /* call 0x850c */
  case 0x754c:
    KG_T(0x754c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x754e) if (ZF) goto L_7554; /* jcc 0x7554 */
    KG_T(0x7550) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7552) goto L_7556; /* jmp 0x7556 */
 L_7554:
    KG_T(0x7554) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7556:
    KG_T(0x7556) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7558:
    KG_T(0x7558) t=RB(SB[3]+0x62b0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x1 */
    KG_T(0x755d) if (!ZF) goto L_7563; /* jcc 0x7563 */
    KG_T(0x755f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7561) goto L_7565; /* jmp 0x7565 */
 L_7563:
    KG_T(0x7563) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7565:
    KG_T(0x7565) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7566:
    KG_T(0x7566) t=RB(SB[3]+0x62b0UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62b0], 0x2 */
    KG_T(0x756b) if (!ZF) goto L_7571; /* jcc 0x7571 */
    KG_T(0x756d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x756f) goto L_7573; /* jmp 0x7573 */
 L_7571:
    KG_T(0x7571) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7573:
    KG_T(0x7573) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7574:
    KG_T(0x7574) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x7577) if (!ZF) goto L_7585; /* jcc 0x7585 */
    KG_T(0x7579) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x757c) ; /* nop  */
    KG_T(0x757d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x757e) PUSH16(0x7581UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7581:
    KG_T(0x7581) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7583) goto L_7587; /* jmp 0x7587 */
 L_7585:
    KG_T(0x7585) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7587:
    KG_T(0x7587) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7588:
    KG_T(0x7588) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x758a) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0x758f) if (ZF) goto L_759f; /* jcc 0x759f */
    KG_T(0x7591) t=RB(SB[3]+0x4e3cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x0 */
    KG_T(0x7596) if (ZF) goto L_759f; /* jcc 0x759f */
    KG_T(0x7598) t=RB(SB[3]+0x4e3cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0xd */
    KG_T(0x759d) if (!ZF) { IP=0x75d1; return 1; } /* jcc 0x75d1 */
 L_759f:
    KG_T(0x759f) t=RB(SB[3]+0x5812UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5812], 0x1 */
    KG_T(0x75a4) if (ZF) { IP=0x75d1; return 1; } /* jcc 0x75d1 */
    KG_T(0x75a6) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x75a9) if (ZF) goto L_75c4; /* jcc 0x75c4 */
    KG_T(0x75ab) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x75ae) if (ZF) goto L_75c4; /* jcc 0x75c4 */
    KG_T(0x75b0) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x75b3) if (ZF) goto L_75c4; /* jcc 0x75c4 */
    KG_T(0x75b5) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x75b8) if (ZF) goto L_75c4; /* jcc 0x75c4 */
    KG_T(0x75ba) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x75bd) if (ZF) goto L_75c4; /* jcc 0x75c4 */
    KG_T(0x75bf) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x75c2) if (!ZF) { IP=0x75d1; return 1; } /* jcc 0x75d1 */
 L_75c4:
    KG_T(0x75c4) ; /* nop  */
    KG_T(0x75c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75c6) PUSH16(0x75c9UL); { IP=0x988a; return 1; } /* call 0x988a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_54(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x75c9:
    KG_T(0x75c9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x75cb) if (ZF) goto L_75d1; /* jcc 0x75d1 */
    KG_T(0x75cd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x75cf) goto L_75d3; /* jmp 0x75d3 */
  case 0x75d1: L_75d1:
    KG_T(0x75d1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_75d3:
    KG_T(0x75d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75d4:
    KG_T(0x75d4) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x75d6) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x75d9) if (!ZF) goto L_75df; /* jcc 0x75df */
    KG_T(0x75db) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x75dd) goto L_75e1; /* jmp 0x75e1 */
 L_75df:
    KG_T(0x75df) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_75e1:
    KG_T(0x75e1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x75e2:
    KG_T(0x75e2) ; /* nop  */
    KG_T(0x75e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x75e4) PUSH16(0x75e7UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x75e7:
    KG_T(0x75e7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x75e9) if (ZF) goto L_7612; /* jcc 0x7612 */
    KG_T(0x75eb) t=RB(SB[3]+0x4e3cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x2 */
    KG_T(0x75f0) if (ZF) goto L_760e; /* jcc 0x760e */
    KG_T(0x75f2) t=RB(SB[3]+0x4e3cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0x0 */
    KG_T(0x75f7) if (ZF) goto L_760e; /* jcc 0x760e */
    KG_T(0x75f9) t=RB(SB[3]+0x4e3cUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e3c], 0x3 */
    KG_T(0x75fe) if (!ZF) goto L_7607; /* jcc 0x7607 */
    KG_T(0x7600) t=RB(SB[3]+0x57dfUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57df], 0x0 */
    KG_T(0x7605) if (!ZF) goto L_760e; /* jcc 0x760e */
 L_7607:
    KG_T(0x7607) t=RB(SB[3]+0x4e3cUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e3c], 0xf */
    KG_T(0x760c) if (!ZF) goto L_7612; /* jcc 0x7612 */
 L_760e:
    KG_T(0x760e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7610) goto L_7614; /* jmp 0x7614 */
 L_7612:
    KG_T(0x7612) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7614:
    KG_T(0x7614) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7616:
    KG_T(0x7616) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x7619) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x761b) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x761e) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x7620) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x7623) if (ZF) goto L_7629; /* jcc 0x7629 */
    KG_T(0x7625) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x7627) goto L_762b; /* jmp 0x762b */
 L_7629:
    KG_T(0x7629) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_762b:
    KG_T(0x762b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x762c:
    KG_T(0x762c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x762e) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7631) if (!ZF) goto L_7637; /* jcc 0x7637 */
    KG_T(0x7633) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7635) goto L_7639; /* jmp 0x7639 */
 L_7637:
    KG_T(0x7637) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7639:
    KG_T(0x7639) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x763a:
    KG_T(0x763a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x763b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x763d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7640) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7641) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7643) t=RW(SB[3]+0x4b34UL); v=RW(SB[3]+((0x4b34UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b34] */
    KG_T(0x7647) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x764b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x764e) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x7651) if (ZF) goto L_7660; /* jcc 0x7660 */
    KG_T(0x7653) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7656) if (ZF) goto L_7660; /* jcc 0x7660 */
    KG_T(0x7658) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x765b) if (ZF) goto L_7660; /* jcc 0x7660 */
    KG_T(0x765d) goto L_777b; /* jmp 0x777b */
 L_7660:
    KG_T(0x7660) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x7663) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7665) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x766a) if (!ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x766c) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x766e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7670) ; /* nop  */
    KG_T(0x7671) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7672) PUSH16(0x7675UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x7675:
    KG_T(0x7675) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7677) if (!ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x7679) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x767d) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x767f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x7683) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x7685) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x7689) if (ZF) goto L_76dc; /* jcc 0x76dc */
  case 0x768b:
    KG_T(0x768b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x768f) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x7691) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x7695) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x7697) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x769b) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x769d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x76a1) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76a3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x76a7) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76a9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x76ad) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76af) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x76b3) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76b5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x76b9) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76bb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x76bf) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76c1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x76c5) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76c7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x76cb) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76cd) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x76d1) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76d3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x76d7) if (ZF) goto L_76dc; /* jcc 0x76dc */
    KG_T(0x76d9) goto L_777b; /* jmp 0x777b */
 L_76dc:
    KG_T(0x76dc) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x76df) if (!ZF) goto L_7712; /* jcc 0x7712 */
    KG_T(0x76e1) ; /* nop  */
    KG_T(0x76e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76e3) PUSH16(0x76e6UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x76e6:
    KG_T(0x76e6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x76e8) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x76eb) if (ZF) goto L_76f2; /* jcc 0x76f2 */
    KG_T(0x76ed) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x76f0) if (!ZF) goto L_7750; /* jcc 0x7750 */
 L_76f2:
    KG_T(0x76f2) ; /* nop  */
    KG_T(0x76f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76f4) PUSH16(0x76f7UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x76f7:
    KG_T(0x76f7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x76f9) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_76fc:
    KG_T(0x76fc) ; /* nop  */
    KG_T(0x76fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x76fe) PUSH16(0x7701UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7701:
    KG_T(0x7701) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7703) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7705) ; /* nop  */
    KG_T(0x7706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7707) PUSH16(0x770aUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x770a:
    KG_T(0x770a) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x770c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x770e) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x7710) goto L_777d; /* jmp 0x777d */
 L_7712:
    KG_T(0x7712) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x7715) if (!ZF) goto L_7729; /* jcc 0x7729 */
    KG_T(0x7717) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x771b) if (ZF) goto L_7729; /* jcc 0x7729 */
    KG_T(0x771d) ; /* nop  */
    KG_T(0x771e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x771f) PUSH16(0x7722UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7722:
    KG_T(0x7722) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7724) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7727) goto L_76fc; /* jmp 0x76fc */
 L_7729:
    KG_T(0x7729) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x772c) if (!ZF) goto L_777b; /* jcc 0x777b */
    KG_T(0x772e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x7732) if (ZF) goto L_7746; /* jcc 0x7746 */
    KG_T(0x7734) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x7738) if (ZF) goto L_7746; /* jcc 0x7746 */
    KG_T(0x773a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x773e) if (ZF) goto L_7746; /* jcc 0x7746 */
    KG_T(0x7740) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x7744) if (!ZF) goto L_777b; /* jcc 0x777b */
 L_7746:
    KG_T(0x7746) ; /* nop  */
    KG_T(0x7747) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7748) PUSH16(0x774bUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x774b:
    KG_T(0x774b) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x774e) if (ZF) goto L_7755; /* jcc 0x7755 */
 L_7750:
    KG_T(0x7750) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7753) goto L_7768; /* jmp 0x7768 */
 L_7755:
    KG_T(0x7755) ; /* nop  */
    KG_T(0x7756) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7757) PUSH16(0x775aUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x775a:
    KG_T(0x775a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x775c) ; /* nop  */
    KG_T(0x775d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x775e) PUSH16(0x7761UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x7761:
    KG_T(0x7761) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7763) if (ZF) goto L_776f; /* jcc 0x776f */
    KG_T(0x7765) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_7768:
    KG_T(0x7768) ; /* nop  */
    KG_T(0x7769) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x776a) PUSH16(0x776dUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x776d:
    KG_T(0x776d) goto L_777b; /* jmp 0x777b */
 L_776f:
    KG_T(0x776f) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x7772) ; /* nop  */
    KG_T(0x7773) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7774) PUSH16(0x7777UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7777:
    KG_T(0x7777) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7779) goto L_777d; /* jmp 0x777d */
 L_777b:
    KG_T(0x777b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_777d:
    KG_T(0x777d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x777e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7780) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7781) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7782:
    KG_T(0x7782) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x7784) t=RB(SB[3]+0x4b2dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2d], 0x1 */
    KG_T(0x7789) if (!ZF) { IP=0x77ad; return 1; } /* jcc 0x77ad */
    KG_T(0x778b) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x778e) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
    KG_T(0x7790) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x7793) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
    KG_T(0x7795) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x7798) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
    KG_T(0x779a) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x779d) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
    KG_T(0x779f) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x77a2) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
    KG_T(0x77a4) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x77a7) if (ZF) { IP=0x77e1; return 1; } /* jcc 0x77e1 */
  case 0x77a9:
    KG_T(0x77a9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x77ab) { IP=0x77e3; return 1; } /* jmp 0x77e3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_55(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x77ad:
    KG_T(0x77ad) t=RB(SB[3]+0x4b2dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b2d], 0x2 */
    KG_T(0x77b2) if (!ZF) goto L_77c3; /* jcc 0x77c3 */
    KG_T(0x77b4) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x77b7) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77b9) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x77bc) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77be) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x77c1) goto L_77d0; /* jmp 0x77d0 */
 L_77c3:
    KG_T(0x77c3) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x77c6) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77c8) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x77cb) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77cd) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
 L_77d0:
    KG_T(0x77d0) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77d2) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x77d5) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77d7) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x77da) if (ZF) goto L_77e1; /* jcc 0x77e1 */
    KG_T(0x77dc) t=(R[2]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x20 */
    KG_T(0x77df) if (!ZF) { IP=0x77a9; return 1; } /* jcc 0x77a9 */
  case 0x77e1: L_77e1:
    KG_T(0x77e1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x77e3:
    KG_T(0x77e3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77e4:
    KG_T(0x77e4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x77e6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x77e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1914UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1914] */
    KG_T(0x77ec) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x77ee) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77f0:
    KG_T(0x77f0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x77f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27c7] */
    KG_T(0x77f6) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x77f8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x77fa:
    KG_T(0x77fa) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x77fc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x77fe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1714UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1714] */
    KG_T(0x7802) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x7804) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7806:
    KG_T(0x7806) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7807) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7809) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x780a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x780d) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x780f) ; /* nop  */
    KG_T(0x7810) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7811) PUSH16(0x7814UL); goto L_78c2; /* call 0x78c2 */
  case 0x7814:
    KG_T(0x7814) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7817) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x781b) if (ZF) goto L_7831; /* jcc 0x7831 */
 L_781d:
    KG_T(0x781d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x781f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7820) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7823) ; /* nop  */
    KG_T(0x7824) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7825) PUSH16(0x7828UL); goto L_78c2; /* call 0x78c2 */
  case 0x7828:
    KG_T(0x7828) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x782b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x782f) if (!ZF) goto L_781d; /* jcc 0x781d */
 L_7831:
    KG_T(0x7831) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7833) ; /* nop  */
    KG_T(0x7834) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7835) PUSH16(0x7838UL); goto L_78c2; /* call 0x78c2 */
  case 0x7838:
    KG_T(0x7838) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7839) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x783b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x783c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x7840:
    KG_T(0x7840) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7841) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7843) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x7846) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7847) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7848) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x784b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x784f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7852) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7856) if (!ZF) goto L_785c; /* jcc 0x785c */
    KG_T(0x7858) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_785c:
    KG_T(0x785c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x7860) if (!ZF) goto L_786e; /* jcc 0x786e */
    KG_T(0x7862) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x7864) ; /* nop  */
    KG_T(0x7865) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7866) PUSH16(0x7869UL); goto L_78c2; /* call 0x78c2 */
  case 0x7869:
    KG_T(0x7869) ; /* nop  */
    KG_T(0x786a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x786b) PUSH16(0x786eUL); goto L_7918; /* call 0x7918 */
  case 0x786e: L_786e:
    KG_T(0x786e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7871) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x7875) if (ZF) goto L_78a7; /* jcc 0x78a7 */
 L_7877:
    KG_T(0x7877) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x85 */
    KG_T(0x787b) if (!ZF) goto L_7893; /* jcc 0x7893 */
    KG_T(0x787d) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_7880:
    KG_T(0x7880) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x7883) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7885) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7886) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7889) ; /* nop  */
    KG_T(0x788a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x788b) PUSH16(0x788eUL); goto L_78c2; /* call 0x78c2 */
  case 0x788e:
    KG_T(0x788e) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x788f) if (!ZF) goto L_7880; /* jcc 0x7880 */
    KG_T(0x7891) goto L_789e; /* jmp 0x789e */
 L_7893:
    KG_T(0x7893) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x7895) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7896) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7899) ; /* nop  */
    KG_T(0x789a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x789b) PUSH16(0x789eUL); goto L_78c2; /* call 0x78c2 */
  case 0x789e: L_789e:
    KG_T(0x789e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x78a1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x78a5) if (!ZF) goto L_7877; /* jcc 0x7877 */
 L_78a7:
    KG_T(0x78a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x78ab) if (!ZF) goto L_78b9; /* jcc 0x78b9 */
    KG_T(0x78ad) ; /* nop  */
    KG_T(0x78ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78af) PUSH16(0x78b2UL); goto L_7920; /* call 0x7920 */
  case 0x78b2:
    KG_T(0x78b2) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x78b4) ; /* nop  */
    KG_T(0x78b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x78b6) PUSH16(0x78b9UL); goto L_78c2; /* call 0x78c2 */
  case 0x78b9: L_78b9:
    KG_T(0x78b9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x78ba) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x78bb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x78bd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x78be) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x78c2: L_78c2:
    KG_T(0x78c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x78c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x78c5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x78c6) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x78c8) if (!ZF) goto L_78d7; /* jcc 0x78d7 */
    KG_T(0x78ca) t=RB(SB[3]+0x62b0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b0], 0x0 */
    KG_T(0x78cf) if (!ZF) goto L_78d7; /* jcc 0x78d7 */
    KG_T(0x78d1) t=RB(SB[3]+0x4b49UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b49], al */
    KG_T(0x78d5) if (ZF) goto L_790c; /* jcc 0x790c */
 L_78d7:
    KG_T(0x78d7) t=RB(SB[3]+0x4dfeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dfe], 0x0 */
    KG_T(0x78dc) if (!ZF) goto L_790c; /* jcc 0x790c */
    KG_T(0x78de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x78e1) WB(SB[3]+0x4b49UL,(R[0]&0xffUL)); /* mov bds:[0x4b49], al */
    KG_T(0x78e4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5aa0UL))&0xffffUL); /* mov bx, wds:[0x5aa0] */
    KG_T(0x78e8) WB(SB[3]+((R[3]+0x5aaaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5aaa], al */
    KG_T(0x78ec) u=(RW(SB[3]+0x5aa0UL)+1)&0xffffUL; WW(SB[3]+0x5aa0UL,u); /* inc wds:[0x5aa0] */
    KG_T(0x78f0) t=RW(SB[3]+0x5aa0UL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5aa0], 0x7ff */
    KG_T(0x78f6) if ((ZF||(SF!=OF))) goto L_790c; /* jcc 0x790c */
    KG_T(0x78f8) WB(SB[3]+0x4dfeUL,0x1UL); /* mov bds:[0x4dfe], 0x1 */
    KG_T(0x78fd) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x7900) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7901) ; /* nop  */
    KG_T(0x7902) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7903) PUSH16(0x7906UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x7906:
    KG_T(0x7906) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x7907) ; /* nop  */
    KG_T(0x7908) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7909) PUSH16(0x790cUL); goto L_7910; /* call 0x7910 */
  case 0x790c: L_790c:
    KG_T(0x790c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x790e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x790f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7910: L_7910:
    KG_T(0x7910) WW(SB[3]+0x5aa0UL,0x0UL); /* mov wds:[0x5aa0], 0x0 */
    KG_T(0x7916) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7918: L_7918:
    KG_T(0x7918) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x791a) ; /* nop  */
    KG_T(0x791b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x791c) PUSH16(0x791fUL); goto L_78c2; /* call 0x78c2 */
  case 0x791f:
    KG_T(0x791f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7920: L_7920:
    KG_T(0x7920) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x7922) ; /* nop  */
    KG_T(0x7923) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7924) PUSH16(0x7927UL); goto L_78c2; /* call 0x78c2 */
  case 0x7927:
    KG_T(0x7927) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7976:
    KG_T(0x7976) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7978) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27c7] */
    KG_T(0x797c) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x797f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x79ac:
    KG_T(0x79ac) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x79ae) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x79b3) if (!ZF) goto L_79dd; /* jcc 0x79dd */
    KG_T(0x79b5) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x79b7) if (!ZF) goto L_79d9; /* jcc 0x79d9 */
    KG_T(0x79b9) ; /* nop  */
    KG_T(0x79ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79bb) PUSH16(0x79beUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x79be:
    KG_T(0x79be) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x79c0) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x79c5) if (ZF) goto L_79d1; /* jcc 0x79d1 */
    KG_T(0x79c7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x79ca) ; /* nop  */
    KG_T(0x79cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79cc) PUSH16(0x79cfUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x79cf:
    KG_T(0x79cf) goto L_79dd; /* jmp 0x79dd */
 L_79d1:
    KG_T(0x79d1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x79d4) ; /* nop  */
    KG_T(0x79d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x79d6) PUSH16(0x79d9UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x79d9: L_79d9:
    KG_T(0x79d9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x79db) goto L_79df; /* jmp 0x79df */
 L_79dd:
    KG_T(0x79dd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_79df:
    KG_T(0x79df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x79e0:
    KG_T(0x79e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x79e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x79e3) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x79e6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x79e7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x79e8) t=RB(SB[3]+0x62aaUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62aa], 0x0 */
    KG_T(0x79ed) if (!ZF) goto L_79fd; /* jcc 0x79fd */
    KG_T(0x79ef) t=RB(SB[3]+0x4e69UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e69], 0x0 */
    KG_T(0x79f4) if (!ZF) goto L_79fd; /* jcc 0x79fd */
    KG_T(0x79f6) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x79fb) if (ZF) { IP=0x7a00; return 1; } /* jcc 0x7a00 */
 L_79fd:
    KG_T(0x79fd) { IP=0x7c34; return 1; } /* jmp 0x7c34 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_56(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7a00:
    KG_T(0x7a00) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x7a04) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x7a06) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7a09) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x7a0d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7a0f) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7a14) if (ZF) goto L_7a41; /* jcc 0x7a41 */
    KG_T(0x7a16) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x7a1b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7a1f) if (ZF) goto L_7a3e; /* jcc 0x7a3e */
    KG_T(0x7a21) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x7a25) if (ZF) goto L_7a3e; /* jcc 0x7a3e */
    KG_T(0x7a27) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x7a2b) if (ZF) goto L_7a30; /* jcc 0x7a30 */
    KG_T(0x7a2d) { IP=0x7c34; return 1; } /* jmp 0x7c34 */
 L_7a30:
    KG_T(0x7a30) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7a35) if (CF) goto L_7a62; /* jcc 0x7a62 */
    KG_T(0x7a37) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x7a3c) if ((!CF&&!ZF)) goto L_7a62; /* jcc 0x7a62 */
 L_7a3e:
    KG_T(0x7a3e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7a3f) goto L_7a46; /* jmp 0x7a46 */
 L_7a41:
    KG_T(0x7a41) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_7a46:
    KG_T(0x7a46) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7a47) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7a4a) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x7a4c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7a4f) R[1]=(R[1]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[si+0x1] */
    KG_T(0x7a52) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x7a54) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x7a56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x7a59) ; /* nop  */
    KG_T(0x7a5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7a5b) PUSH16(0x7a5eUL); { IP=0x0b6a; return 1; } /* call 0xb6a */
  case 0x7a5e:
    KG_T(0x7a5e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7a60) if (!ZF) goto L_7a65; /* jcc 0x7a65 */
 L_7a62:
    KG_T(0x7a62) { IP=0x7c34; return 1; } /* jmp 0x7c34 */
 L_7a65:
    KG_T(0x7a65) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7a67) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
    KG_T(0x7a6a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x7a6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x7a70) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x7a73) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_7a76:
    KG_T(0x7a76) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7a77) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7a79) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7a7a) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x7a7d) if ((!CF&&!ZF)) goto L_7a95; /* jcc 0x7a95 */
    KG_T(0x7a7f) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x7a81) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x7a82) IP=(unsigned)RW(SB[1]+((R[3]+0x7a87UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x7a87] */
 L_7a95:
    KG_T(0x7a95) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7a98) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7a9b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7a9d) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7aa2) if (!ZF) goto L_7aa7; /* jcc 0x7aa7 */
    KG_T(0x7aa4) goto L_7b34; /* jmp 0x7b34 */
 L_7aa7:
    KG_T(0x7aa7) goto L_7b28; /* jmp 0x7b28 */
  case 0x7aa9:
    KG_T(0x7aa9) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7aac) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7ab0) if (!CF) goto L_7ab5; /* jcc 0x7ab5 */
    KG_T(0x7ab2) { IP=0x7c34; return 1; } /* jmp 0x7c34 */
 L_7ab5:
    KG_T(0x7ab5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7ab9) if ((!CF&&!ZF)) goto L_7af9; /* jcc 0x7af9 */
    KG_T(0x7abb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7abf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7ac1) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7ac6) if (ZF) goto L_7af9; /* jcc 0x7af9 */
    KG_T(0x7ac8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7ac9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7aca) goto L_7b28; /* jmp 0x7b28 */
  case 0x7acc:
    KG_T(0x7acc) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7acf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7ad2) ; /* nop  */
    KG_T(0x7ad3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ad4) PUSH16(0x7ad7UL); { IP=0x0b6a; return 1; } /* call 0xb6a */
  case 0x7ad7: L_7ad7:
    KG_T(0x7ad7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7ad9) if (ZF) goto L_7af9; /* jcc 0x7af9 */
    KG_T(0x7adb) goto L_7b28; /* jmp 0x7b28 */
  case 0x7add:
    KG_T(0x7add) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7ae0) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7ae4) if (CF) goto L_7af9; /* jcc 0x7af9 */
    KG_T(0x7ae6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x7aea) if ((!CF&&!ZF)) goto L_7af9; /* jcc 0x7af9 */
    KG_T(0x7aec) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x7af0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7af2) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7af7) if (!ZF) goto L_7afc; /* jcc 0x7afc */
 L_7af9:
    KG_T(0x7af9) { IP=0x7c34; return 1; } /* jmp 0x7c34 */
 L_7afc:
    KG_T(0x7afc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7afd) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x7afe) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x7b03) goto L_7b28; /* jmp 0x7b28 */
  case 0x7b05:
    KG_T(0x7b05) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7b08) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7b0b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7b0d) ; /* nop  */
    KG_T(0x7b0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b0f) PUSH16(0x7b12UL); { IP=0x0b4c; return 1; } /* call 0xb4c */
  case 0x7b12:
    KG_T(0x7b12) goto L_7ad7; /* jmp 0x7ad7 */
  case 0x7b14:
    KG_T(0x7b14) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x7b17) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7b1a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7b1c) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7b21) if (ZF) goto L_7b34; /* jcc 0x7b34 */
    KG_T(0x7b23) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_7b28:
    KG_T(0x7b28) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7b29) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7b2b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0x7b2f) if ((!CF&&!ZF)) goto L_7b34; /* jcc 0x7b34 */
    KG_T(0x7b31) goto L_7a76; /* jmp 0x7a76 */
  case 0x7b34: L_7b34:
    KG_T(0x7b34) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7b36) ; /* nop  */
    KG_T(0x7b37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b38) PUSH16(0x7b3bUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x7b3b:
    KG_T(0x7b3b) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x7b3f) if (ZF) goto L_7b50; /* jcc 0x7b50 */
    KG_T(0x7b41) t=RW(SB[3]+0x4e3aUL); PUSH16(t); /* push wds:[0x4e3a] */
    KG_T(0x7b45) t=RW(SB[3]+0x4e38UL); PUSH16(t); /* push wds:[0x4e38] */
    KG_T(0x7b49) ; /* nop  */
    KG_T(0x7b4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b4b) PUSH16(0x7b4eUL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x7b4e:
    KG_T(0x7b4e) goto L_7b5c; /* jmp 0x7b5c */
 L_7b50:
    KG_T(0x7b50) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x7b54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7b57) ; /* nop  */
    KG_T(0x7b58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b59) PUSH16(0x7b5cUL); { IP=0x8400; return 1; } /* call 0x8400 */
  case 0x7b5c: L_7b5c:
    KG_T(0x7b5c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x7b5f) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7b62) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7b66) if (!ZF) goto L_7b84; /* jcc 0x7b84 */
    KG_T(0x7b68) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x7b6d) if (!ZF) goto L_7b84; /* jcc 0x7b84 */
    KG_T(0x7b6f) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7b73) t=RW(SB[0]+0x2648UL); PUSH16(t); /* push wes:[0x2648] */
    KG_T(0x7b78) t=RW(SB[0]+0x2646UL); PUSH16(t); /* push wes:[0x2646] */
    KG_T(0x7b7d) ; /* nop  */
    KG_T(0x7b7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b7f) PUSH16(0x7b82UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7b82:
    KG_T(0x7b82) goto L_7b8b; /* jmp 0x7b8b */
 L_7b84:
    KG_T(0x7b84) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7b85) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7b86) ; /* nop  */
    KG_T(0x7b87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7b88) PUSH16(0x7b8bUL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x7b8b: L_7b8b:
    KG_T(0x7b8b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x7b8f) if (!ZF) goto L_7b94; /* jcc 0x7b94 */
    KG_T(0x7b91) { IP=0x7c30; return 1; } /* jmp 0x7c30 */
 L_7b94:
    KG_T(0x7b94) WB(SB[3]+0x5a3eUL,0x0UL); /* mov bds:[0x5a3e], 0x0 */
    KG_T(0x7b99) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7b9d) t=RW(SB[0]+0x25d4UL); PUSH16(t); /* push wes:[0x25d4] */
    KG_T(0x7ba2) t=RW(SB[0]+0x25d2UL); PUSH16(t); /* push wes:[0x25d2] */
    KG_T(0x7ba7) ; /* nop  */
    KG_T(0x7ba8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ba9) PUSH16(0x7bacUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7bac:
    KG_T(0x7bac) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x7baf) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x7bb2) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7bb6) if (!ZF) goto L_7bee; /* jcc 0x7bee */
    KG_T(0x7bb8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7bb9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x7bbd) if (!ZF) goto L_7be4; /* jcc 0x7be4 */
    KG_T(0x7bbf) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7bc3) if (ZF) goto L_7bd4; /* jcc 0x7bd4 */
    KG_T(0x7bc5) t=RW(SB[3]+0x2304UL); PUSH16(t); /* push wds:[0x2304] */
    KG_T(0x7bc9) t=RW(SB[3]+0x2302UL); PUSH16(t); /* push wds:[0x2302] */
 L_7bcd:
    KG_T(0x7bcd) ; /* nop  */
    KG_T(0x7bce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bcf) PUSH16(0x7bd2UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7bd2:
    KG_T(0x7bd2) goto L_7bf5; /* jmp 0x7bf5 */
 L_7bd4:
    KG_T(0x7bd4) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7bd8) t=RW(SB[0]+0x2640UL); PUSH16(t); /* push wes:[0x2640] */
    KG_T(0x7bdd) t=RW(SB[0]+0x263eUL); PUSH16(t); /* push wes:[0x263e] */
    KG_T(0x7be2) goto L_7bcd; /* jmp 0x7bcd */
 L_7be4:
    KG_T(0x7be4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7be7) ; /* nop  */
    KG_T(0x7be8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7be9) PUSH16(0x7becUL); { IP=0x8400; return 1; } /* call 0x8400 */
  case 0x7bec:
    KG_T(0x7bec) goto L_7bf5; /* jmp 0x7bf5 */
 L_7bee:
    KG_T(0x7bee) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7bef) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7bf0) ; /* nop  */
    KG_T(0x7bf1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bf2) PUSH16(0x7bf5UL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x7bf5: L_7bf5:
    KG_T(0x7bf5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7bf9) if (ZF) goto L_7c00; /* jcc 0x7c00 */
    KG_T(0x7bfb) ; /* nop  */
    KG_T(0x7bfc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7bfd) PUSH16(0x7c00UL); { IP=0x8428; return 1; } /* call 0x8428 */
  case 0x7c00: L_7c00:
    KG_T(0x7c00) t=RB(SB[3]+0x5a3eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a3e], 0x0 */
    KG_T(0x7c05) if (ZF) goto L_7c1d; /* jcc 0x7c1d */
    KG_T(0x7c07) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x7c0b) if (!ZF) goto L_7c1d; /* jcc 0x7c1d */
    KG_T(0x7c0d) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7c11) t=RW(SB[0]+0x2620UL); PUSH16(t); /* push wes:[0x2620] */
    KG_T(0x7c16) t=RW(SB[0]+0x261eUL); PUSH16(t); /* push wes:[0x261e] */
    KG_T(0x7c1b) goto L_7c2b; /* jmp 0x7c2b */
 L_7c1d:
    KG_T(0x7c1d) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7c21) t=RW(SB[0]+0x2644UL); PUSH16(t); /* push wes:[0x2644] */
    KG_T(0x7c26) t=RW(SB[0]+0x2642UL); PUSH16(t); /* push wes:[0x2642] */
 L_7c2b:
    KG_T(0x7c2b) ; /* nop  */
    KG_T(0x7c2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c2d) PUSH16(0x7c30UL); { IP=0x7840; return 1; } /* call 0x7840 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_57(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7c30:
    KG_T(0x7c30) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7c32) goto L_7c36; /* jmp 0x7c36 */
  case 0x7c34:
    KG_T(0x7c34) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7c36:
    KG_T(0x7c36) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7c37) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7c38) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7c3a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7c3b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7c3e:
    KG_T(0x7c3e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7c3f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7c41) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x7c44) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7c45) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7c46) t=RW(SB[3]+0x4e38UL); v=RW(SB[3]+((0x4e38UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e38] */
    KG_T(0x7c4a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7c4d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7c4f) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7c54) if (ZF) goto L_7c68; /* jcc 0x7c68 */
    KG_T(0x7c56) t=RB(SB[3]+0x4e69UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e69], bh */
    KG_T(0x7c5a) if (!ZF) goto L_7c68; /* jcc 0x7c68 */
    KG_T(0x7c5c) t=RB(SB[3]+0x4bbeUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bbe], bh */
    KG_T(0x7c60) if (!ZF) goto L_7c68; /* jcc 0x7c68 */
    KG_T(0x7c62) t=RB(SB[3]+0x665cUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665c], bh */
    KG_T(0x7c66) if (ZF) goto L_7c6b; /* jcc 0x7c6b */
 L_7c68:
    KG_T(0x7c68) goto L_7dcb; /* jmp 0x7dcb */
 L_7c6b:
    KG_T(0x7c6b) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x7c6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x7c71) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7c74) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7c77) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7c79) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x7c7c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x7c7f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x7c80) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7c82) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7c85) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x4b34] */
    KG_T(0x7c89) if ((!CF&&!ZF)) goto L_7ccc; /* jcc 0x7ccc */
    KG_T(0x7c8b) goto L_7c8e; /* jmp 0x7c8e */
 L_7c8d:
    KG_T(0x7c8d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7c8e:
    KG_T(0x7c8e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7c8f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7c92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x7c95) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7c97) ; /* nop  */
    KG_T(0x7c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7c99) PUSH16(0x7c9cUL); { IP=0x7976; return 1; } /* call 0x7976 */
  case 0x7c9c:
    KG_T(0x7c9c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7c9e) if (!ZF) goto L_7c8d; /* jcc 0x7c8d */
    KG_T(0x7ca0) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7ca3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7ca7) if (!ZF) goto L_7ccc; /* jcc 0x7ccc */
    KG_T(0x7ca9) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7cab) if (ZF) goto L_7ccc; /* jcc 0x7ccc */
    KG_T(0x7cad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x7cb0) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x7cb2) if (SF==OF) goto L_7cb6; /* jcc 0x7cb6 */
    KG_T(0x7cb4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_7cb6:
    KG_T(0x7cb6) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x7cb9) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x7cbc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x7cbe) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7cc1) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x7cc4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7cc6) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b34UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x4b34] */
    KG_T(0x7cca) if ((CF||ZF)) goto L_7c8e; /* jcc 0x7c8e */
 L_7ccc:
    KG_T(0x7ccc) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x7cd0) if (!ZF) goto L_7cd5; /* jcc 0x7cd5 */
    KG_T(0x7cd2) goto L_7dcb; /* jmp 0x7dcb */
 L_7cd5:
    KG_T(0x7cd5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x7cd8) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x7cdc) if (CF) goto L_7ce9; /* jcc 0x7ce9 */
    KG_T(0x7cde) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b34UL))&0xffffUL); /* mov ax, wds:[0x4b34] */
    KG_T(0x7ce1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7ce4) ; /* nop  */
    KG_T(0x7ce5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ce6) PUSH16(0x7ce9UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7ce9: L_7ce9:
    KG_T(0x7ce9) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x7ceb) ; /* nop  */
    KG_T(0x7cec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ced) PUSH16(0x7cf0UL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x7cf0:
    KG_T(0x7cf0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x7cf3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x7cf7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x7cfa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7cfd) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x7d00) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x7d03) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x7d06) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x7d0a) if (!ZF) goto L_7d1f; /* jcc 0x7d1f */
    KG_T(0x7d0c) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x7d0f) if (!ZF) goto L_7d1f; /* jcc 0x7d1f */
    KG_T(0x7d11) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x7d14) if (ZF) goto L_7d32; /* jcc 0x7d32 */
    KG_T(0x7d16) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x7d19) if (ZF) goto L_7d32; /* jcc 0x7d32 */
    KG_T(0x7d1b) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x7d1d) if (ZF) goto L_7d32; /* jcc 0x7d32 */
 L_7d1f:
    KG_T(0x7d1f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7d21) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x7d23) if (SF==OF) goto L_7d27; /* jcc 0x7d27 */
    KG_T(0x7d25) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_7d27:
    KG_T(0x7d27) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7d29) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x7d2c) if (SF!=OF) goto L_7d32; /* jcc 0x7d32 */
    KG_T(0x7d2e) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_7d32:
    KG_T(0x7d32) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_7d35:
    KG_T(0x7d35) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7d38) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7d3c) if (ZF) goto L_7d4b; /* jcc 0x7d4b */
 L_7d3e:
    KG_T(0x7d3e) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x7d42) if (CF) goto L_7d4b; /* jcc 0x7d4b */
    KG_T(0x7d44) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7d45) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x7d49) if (!ZF) goto L_7d3e; /* jcc 0x7d3e */
 L_7d4b:
    KG_T(0x7d4b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7d4d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x7d50) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x7d53) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7d57) if (!ZF) goto L_7d66; /* jcc 0x7d66 */
    KG_T(0x7d59) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7d5c) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7d5f) ; /* nop  */
    KG_T(0x7d60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d61) PUSH16(0x7d64UL); { IP=0x80b4; return 1; } /* call 0x80b4 */
  case 0x7d64:
    KG_T(0x7d64) goto L_7d92; /* jmp 0x7d92 */
 L_7d66:
    KG_T(0x7d66) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x7d69) if (ZF) goto L_7d70; /* jcc 0x7d70 */
    KG_T(0x7d6b) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x7d6e) if (!ZF) goto L_7d84; /* jcc 0x7d84 */
 L_7d70:
    KG_T(0x7d70) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x7d73) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x7d77) if (ZF) goto L_7d84; /* jcc 0x7d84 */
    KG_T(0x7d79) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7d7a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x7d7b) ; /* nop  */
    KG_T(0x7d7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d7d) PUSH16(0x7d80UL); { IP=0x7eac; return 1; } /* call 0x7eac */
  case 0x7d80:
    KG_T(0x7d80) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7d82) if (!ZF) goto L_7d92; /* jcc 0x7d92 */
 L_7d84:
    KG_T(0x7d84) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x7d87) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x7d8a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x7d8d) ; /* nop  */
    KG_T(0x7d8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7d8f) PUSH16(0x7d92UL); { IP=0x846e; return 1; } /* call 0x846e */
  case 0x7d92: L_7d92:
    KG_T(0x7d92) t=RW(SB[3]+0x4b34UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b34], si */
    KG_T(0x7d96) if ((CF||ZF)) goto L_7dc7; /* jcc 0x7dc7 */
    KG_T(0x7d98) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x7d9c) if (ZF) goto L_7da7; /* jcc 0x7da7 */
    KG_T(0x7d9e) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7da0) ; /* nop  */
    KG_T(0x7da1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7da2) PUSH16(0x7da5UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x7da5:
    KG_T(0x7da5) goto L_7dba; /* jmp 0x7dba */
 L_7da7:
    KG_T(0x7da7) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7dab) t=RW(SB[0]+0x263cUL); PUSH16(t); /* push wes:[0x263c] */
    KG_T(0x7db0) t=RW(SB[0]+0x263aUL); PUSH16(t); /* push wes:[0x263a] */
    KG_T(0x7db5) ; /* nop  */
    KG_T(0x7db6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7db7) PUSH16(0x7dbaUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7dba: L_7dba:
    KG_T(0x7dba) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7dbb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7dbe) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x7dc1) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x7dc4) goto L_7d35; /* jmp 0x7d35 */
 L_7dc7:
    KG_T(0x7dc7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7dc9) goto L_7dcd; /* jmp 0x7dcd */
 L_7dcb:
    KG_T(0x7dcb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7dcd:
    KG_T(0x7dcd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7dce) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7dcf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7dd1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7dd2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7dd4:
    KG_T(0x7dd4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7dd5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7dd7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7dda) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7ddb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7ddc) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x7ddf) if (!ZF) goto L_7de8; /* jcc 0x7de8 */
    KG_T(0x7de1) t=RB(SB[3]+0x4e69UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e69], 0x0 */
    KG_T(0x7de6) if (ZF) goto L_7deb; /* jcc 0x7deb */
 L_7de8:
    KG_T(0x7de8) { IP=0x7ea3; return 1; } /* jmp 0x7ea3 */
 L_7deb:
    KG_T(0x7deb) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x7dee) ; /* nop  */
    KG_T(0x7def) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7df0) PUSH16(0x7df3UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7df3:
    KG_T(0x7df3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7df5) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x7df8) if (SF!=OF) { IP=0x7e2e; return 1; } /* jcc 0x7e2e */
    KG_T(0x7dfa) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x7dfd) if ((!ZF&&(SF==OF))) { IP=0x7e2e; return 1; } /* jcc 0x7e2e */
    KG_T(0x7dff) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x7e02) ; /* nop  */
    KG_T(0x7e03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e04) PUSH16(0x7e07UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7e07:
    KG_T(0x7e07) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x7e09) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x7e0c) if (ZF) goto L_7e13; /* jcc 0x7e13 */
    KG_T(0x7e0e) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x7e11) if (!ZF) { IP=0x7e2e; return 1; } /* jcc 0x7e2e */
 L_7e13:
    KG_T(0x7e13) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e14) ; /* nop  */
    KG_T(0x7e15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e16) PUSH16(0x7e19UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_58(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7e19:
    KG_T(0x7e19) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7e1b) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x7e20) if (ZF) goto L_7e2e; /* jcc 0x7e2e */
    KG_T(0x7e22) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e23) ; /* nop  */
    KG_T(0x7e24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e25) PUSH16(0x7e28UL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7e28:
    KG_T(0x7e28) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x7e2b) if (!ZF) goto L_7e2e; /* jcc 0x7e2e */
    KG_T(0x7e2d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x7e2e: L_7e2e:
    KG_T(0x7e2e) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x7e31) if (ZF) goto L_7e3c; /* jcc 0x7e3c */
    KG_T(0x7e33) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x7e35) ; /* nop  */
    KG_T(0x7e36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e37) PUSH16(0x7e3aUL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7e3a:
    KG_T(0x7e3a) goto L_7ea3; /* jmp 0x7ea3 */
 L_7e3c:
    KG_T(0x7e3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e38UL))&0xffffUL); /* mov ax, wds:[0x4e38] */
    KG_T(0x7e3f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov dx, wds:[0x4e3a] */
    KG_T(0x7e43) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x7e44) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7e46) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7e49) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7e4a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7e4b) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x7e4e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x7e50) ; /* nop  */
    KG_T(0x7e51) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e52) PUSH16(0x7e55UL); goto L_7eac; /* call 0x7eac */
  case 0x7e55:
    KG_T(0x7e55) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7e57) if (!ZF) goto L_7e78; /* jcc 0x7e78 */
 L_7e59:
    KG_T(0x7e59) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7e5c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x7e5f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7e61) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e63) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7e65) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x7e69) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x7e6d) ; /* nop  */
    KG_T(0x7e6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e6f) PUSH16(0x7e72UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7e72:
    KG_T(0x7e72) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x7e73) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x7e74) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x7e76) if ((!ZF&&(SF==OF))) goto L_7e59; /* jcc 0x7e59 */
 L_7e78:
    KG_T(0x7e78) ; /* nop  */
    KG_T(0x7e79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e7a) PUSH16(0x7e7dUL); { IP=0x6ed6; return 1; } /* call 0x6ed6 */
  case 0x7e7d:
    KG_T(0x7e7d) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x7e80) ; /* nop  */
    KG_T(0x7e81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e82) PUSH16(0x7e85UL); { IP=0x79ac; return 1; } /* call 0x79ac */
  case 0x7e85:
    KG_T(0x7e85) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x7e87) if (ZF) goto L_7e90; /* jcc 0x7e90 */
    KG_T(0x7e89) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x7e8b) ; /* nop  */
    KG_T(0x7e8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e8d) PUSH16(0x7e90UL); { IP=0x78c2; return 1; } /* call 0x78c2 */
  case 0x7e90: L_7e90:
    KG_T(0x7e90) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x7e93) ; /* nop  */
    KG_T(0x7e94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e95) PUSH16(0x7e98UL); { IP=0x7026; return 1; } /* call 0x7026 */
  case 0x7e98:
    KG_T(0x7e98) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x7e9a) ; /* nop  */
    KG_T(0x7e9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7e9c) PUSH16(0x7e9fUL); { IP=0xa46e; return 1; } /* call 0xa46e */
  case 0x7e9f:
    KG_T(0x7e9f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7ea1) goto L_7ea5; /* jmp 0x7ea5 */
  case 0x7ea3: L_7ea3:
    KG_T(0x7ea3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7ea5:
    KG_T(0x7ea5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7ea6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7ea7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7ea9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7eaa) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7eac: L_7eac:
    KG_T(0x7eac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7ead) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7eaf) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7eb2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7eb3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7eb4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x7eb7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x7eba) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x7ebd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ebf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7ec2) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x7ec4) goto L_7ec7; /* jmp 0x7ec7 */
 L_7ec6:
    KG_T(0x7ec6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_7ec7:
    KG_T(0x7ec7) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x7eca) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7ecb) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x7ecf) if (ZF) goto L_7ec6; /* jcc 0x7ec6 */
    KG_T(0x7ed1) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x7ed4) if ((ZF||(SF!=OF))) goto L_7f33; /* jcc 0x7f33 */
    KG_T(0x7ed6) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x7eda) if (!ZF) goto L_7eee; /* jcc 0x7eee */
    KG_T(0x7edc) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x7edf) if (!ZF) goto L_7eee; /* jcc 0x7eee */
    KG_T(0x7ee1) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x7ee4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x7ee7) ; /* nop  */
    KG_T(0x7ee8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7ee9) PUSH16(0x7eecUL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x7eec:
    KG_T(0x7eec) goto L_7f07; /* jmp 0x7f07 */
 L_7eee:
    KG_T(0x7eee) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x7ef1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x7ef4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x7ef6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7ef8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x7efa) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x7efe) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x7f02) ; /* nop  */
    KG_T(0x7f03) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f04) PUSH16(0x7f07UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7f07: L_7f07:
    KG_T(0x7f07) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x7f0a) if (!ZF) goto L_7f1c; /* jcc 0x7f1c */
    KG_T(0x7f0c) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x7f10) t=RW(SB[0]+0x25e4UL); PUSH16(t); /* push wes:[0x25e4] */
    KG_T(0x7f15) t=RW(SB[0]+0x25e2UL); PUSH16(t); /* push wes:[0x25e2] */
    KG_T(0x7f1a) goto L_7f2a; /* jmp 0x7f2a */
 L_7f1c:
    KG_T(0x7f1c) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0x7f20) t=RW(SB[0]+0x2442UL); PUSH16(t); /* push wes:[0x2442] */
    KG_T(0x7f25) t=RW(SB[0]+0x2440UL); PUSH16(t); /* push wes:[0x2440] */
 L_7f2a:
    KG_T(0x7f2a) ; /* nop  */
    KG_T(0x7f2b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f2c) PUSH16(0x7f2fUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x7f2f:
    KG_T(0x7f2f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x7f31) goto L_7f35; /* jmp 0x7f35 */
 L_7f33:
    KG_T(0x7f33) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_7f35:
    KG_T(0x7f35) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7f36) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7f38) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7f39) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8008:
    KG_T(0x8008) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8009) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x800b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x800e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x800f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8010) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8012) t=RB(SB[3]+0x4e69UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e69], 0x0 */
    KG_T(0x8017) if (!ZF) goto L_8072; /* jcc 0x8072 */
    KG_T(0x8019) t=(R[7]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x13 */
    KG_T(0x801c) if ((!ZF&&(SF==OF))) goto L_8072; /* jcc 0x8072 */
    KG_T(0x801e) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8020) WB(SB[3]+0x57f3UL,(R[0]&0xffUL)); /* mov bds:[0x57f3], al */
    KG_T(0x8023) WB(SB[3]+0x57f2UL,(R[0]&0xffUL)); /* mov bds:[0x57f2], al */
    KG_T(0x8026) R[0]=(R[0]&0xffff0000UL)|((0x57f4UL)&0xffffUL); /* mov ax, 0x57f4 */
    KG_T(0x8029) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x802b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x802e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8031) goto L_8045; /* jmp 0x8045 */
 L_8033:
    KG_T(0x8033) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8036) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8038) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8039) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x803c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x803f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x8041) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x8042) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_8045:
    KG_T(0x8045) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8047) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8048) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x804a) if (!ZF) goto L_8033; /* jcc 0x8033 */
    KG_T(0x804c) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x804e) t=(R[0]&0xffffUL); v=0x57f4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x57f4 */
    KG_T(0x8051) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x8054) if (ZF) goto L_805b; /* jcc 0x805b */
    KG_T(0x8056) t=(R[0]&0xffffUL); v=0x57f1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x57f1 */
    KG_T(0x8059) goto L_805e; /* jmp 0x805e */
 L_805b:
    KG_T(0x805b) R[0]=(R[0]&0xffff0000UL)|((0x57f4UL)&0xffffUL); /* mov ax, 0x57f4 */
 L_805e:
    KG_T(0x805e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8060) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8061) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8062) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8064) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8066) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x8068) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x806a) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x806b) ; /* nop  */
    KG_T(0x806c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x806d) PUSH16(0x8070UL); { IP=0x8186; return 1; } /* call 0x8186 */
  case 0x8070:
    KG_T(0x8070) { IP=0x80ab; return 1; } /* jmp 0x80ab */
 L_8072:
    KG_T(0x8072) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
  case 0x8075:
    KG_T(0x8075) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8077) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8078) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x807a) if (ZF) { IP=0x80ab; return 1; } /* jcc 0x80ab */
    KG_T(0x807c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x807f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8082) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8084) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x8089) if (!ZF) goto L_8092; /* jcc 0x8092 */
    KG_T(0x808b) ; /* nop  */
    KG_T(0x808c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x808d) PUSH16(0x8090UL); { IP=0x9642; return 1; } /* call 0x9642 */
  case 0x8090:
    KG_T(0x8090) { IP=0x80a8; return 1; } /* jmp 0x80a8 */
 L_8092:
    KG_T(0x8092) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8095) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8097) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8099) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x809b) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x809f) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x80a3) ; /* nop  */
    KG_T(0x80a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80a5) PUSH16(0x80a8UL); { IP=0x7840; return 1; } /* call 0x7840 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_59(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x80a8:
    KG_T(0x80a8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x80a9) { IP=0x8075; return 1; } /* jmp 0x8075 */
  case 0x80ab:
    KG_T(0x80ab) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x80ac) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x80ad) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x80af) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x80b0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x80b4:
    KG_T(0x80b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x80b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x80b7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x80b9) t=RB(SB[3]+0x4e69UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e69], 0x0 */
    KG_T(0x80be) if (!ZF) goto L_80d1; /* jcc 0x80d1 */
    KG_T(0x80c0) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x4 */
    KG_T(0x80c3) if ((!ZF&&(SF==OF))) goto L_80d1; /* jcc 0x80d1 */
    KG_T(0x80c5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x80c8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x80cb) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x80cf) if (!ZF) goto L_80d4; /* jcc 0x80d4 */
 L_80d1:
    KG_T(0x80d1) goto L_8174; /* jmp 0x8174 */
 L_80d4:
    KG_T(0x80d4) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x80d5) if (ZF) goto L_80e3; /* jcc 0x80e3 */
    KG_T(0x80d7) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x80d8) if (ZF) goto L_80ee; /* jcc 0x80ee */
    KG_T(0x80da) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x80db) if (ZF) goto L_80f8; /* jcc 0x80f8 */
    KG_T(0x80dd) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x80de) if (ZF) goto L_8104; /* jcc 0x8104 */
    KG_T(0x80e0) goto L_817f; /* jmp 0x817f */
 L_80e3:
    KG_T(0x80e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x80e6) ; /* nop  */
    KG_T(0x80e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80e8) PUSH16(0x80ebUL); { IP=0x8400; return 1; } /* call 0x8400 */
  case 0x80eb:
    KG_T(0x80eb) goto L_817f; /* jmp 0x817f */
 L_80ee:
    KG_T(0x80ee) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80ef) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
 L_80f0:
    KG_T(0x80f0) ; /* nop  */
    KG_T(0x80f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80f2) PUSH16(0x80f5UL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x80f5:
    KG_T(0x80f5) goto L_817f; /* jmp 0x817f */
 L_80f8:
    KG_T(0x80f8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80f9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x80fa) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_80fd:
    KG_T(0x80fd) ; /* nop  */
    KG_T(0x80fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80ff) PUSH16(0x8102UL); goto L_8186; /* call 0x8186 */
  case 0x8102:
    KG_T(0x8102) goto L_817f; /* jmp 0x817f */
 L_8104:
    KG_T(0x8104) t=RB(SB[3]+0x2a64UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a64], 0x0 */
    KG_T(0x8109) if (!ZF) goto L_8141; /* jcc 0x8141 */
    KG_T(0x810b) t=RB(SB[3]+0x4bbeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bbe], 0x0 */
    KG_T(0x8110) if (!ZF) goto L_8141; /* jcc 0x8141 */
    KG_T(0x8112) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x30 */
    KG_T(0x8117) if (ZF) goto L_8141; /* jcc 0x8141 */
    KG_T(0x8119) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x811a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x811b) u=(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0x6UL)&0xffffUL),u); /* inc wss:[bp+0x6] */
    KG_T(0x811e) ; /* nop  */
    KG_T(0x811f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8120) PUSH16(0x8123UL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x8123:
    KG_T(0x8123) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x8127) t=RW(SB[0]+0x25e4UL); PUSH16(t); /* push wes:[0x25e4] */
    KG_T(0x812c) t=RW(SB[0]+0x25e2UL); PUSH16(t); /* push wes:[0x25e2] */
    KG_T(0x8131) ; /* nop  */
    KG_T(0x8132) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8133) PUSH16(0x8136UL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x8136:
    KG_T(0x8136) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8139) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x813c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x813d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x813e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x813f) goto L_80f0; /* jmp 0x80f0 */
 L_8141:
    KG_T(0x8141) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8143) WB(SB[3]+0x57f3UL,(R[0]&0xffUL)); /* mov bds:[0x57f3], al */
    KG_T(0x8146) WB(SB[3]+0x57f2UL,(R[0]&0xffUL)); /* mov bds:[0x57f2], al */
    KG_T(0x8149) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x814c) WB(SB[3]+0x57f4UL,(R[0]&0xffUL)); /* mov bds:[0x57f4], al */
    KG_T(0x814f) WB(SB[3]+0x57f5UL,0x2cUL); /* mov bds:[0x57f5], 0x2c */
    KG_T(0x8154) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x8157) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8158) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x815b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x815c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x815d) R[0]=(R[0]&0xffff0000UL)|((0x57f6UL)&0xffffUL); /* mov ax, 0x57f6 */
    KG_T(0x8160) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8161) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8162) ; /* nop  */
    KG_T(0x8163) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8164) PUSH16(0x8167UL); { IP=0xc738; return 1; } /* call 0xc738 */
  case 0x8167:
    KG_T(0x8167) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x816a) R[0]=(R[0]&0xffff0000UL)|((0x57f2UL)&0xffffUL); /* mov ax, 0x57f2 */
    KG_T(0x816d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x816e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x816f) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8172) goto L_80fd; /* jmp 0x80fd */
 L_8174:
    KG_T(0x8174) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8177) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x817a) ; /* nop  */
    KG_T(0x817b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x817c) PUSH16(0x817fUL); { IP=0x846e; return 1; } /* call 0x846e */
  case 0x817f: L_817f:
    KG_T(0x817f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8181) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8182) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8186: L_8186:
    KG_T(0x8186) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8187) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8189) t=(R[4]&0xffffUL); v=0x9eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x9e */
    KG_T(0x818d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x818e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x818f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8190) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8192) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8195) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x8198) if (!ZF) goto L_81b0; /* jcc 0x81b0 */
    KG_T(0x819a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x819d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x81a1) if (!ZF) goto L_81b0; /* jcc 0x81b0 */
    KG_T(0x81a3) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x81a8) if (!ZF) goto L_81b0; /* jcc 0x81b0 */
    KG_T(0x81aa) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
    KG_T(0x81ae) goto L_81b4; /* jmp 0x81b4 */
 L_81b0:
    KG_T(0x81b0) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
 L_81b4:
    KG_T(0x81b4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x81b6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x81b9) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x81bc) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x81bf) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
    KG_T(0x81c3) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x81c5) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x81c6) if (!SF) goto L_81cb; /* jcc 0x81cb */
    KG_T(0x81c8) { IP=0x8353; return 1; } /* jmp 0x8353 */
 L_81cb:
    KG_T(0x81cb) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x81cd) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x81cf) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x81d1) t=(R[7]&0xffffUL); v=0x243cUL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x243c */
    KG_T(0x81d5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
  case 0x81d8:
    KG_T(0x81d8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x81dc) if (ZF) goto L_8207; /* jcc 0x8207 */
    KG_T(0x81de) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x81e2) if (!ZF) goto L_8207; /* jcc 0x8207 */
    KG_T(0x81e4) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x81e7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x81e8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x81eb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x81ec) R[0]=(R[0]&0xffff0000UL)|((0x1b14UL)&0xffffUL); /* mov ax, 0x1b14 */
    KG_T(0x81ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x81f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x81f1) ; /* nop  */
    KG_T(0x81f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81f3) PUSH16(0x81f6UL); { IP=0xc762; return 1; } /* call 0xc762 */
  case 0x81f6:
    KG_T(0x81f6) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x81f9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x81fb) if (ZF) goto L_8207; /* jcc 0x8207 */
    KG_T(0x81fd) R[0]=(R[0]&0xffff0000UL)|((0x1b18UL)&0xffffUL); /* mov ax, 0x1b18 */
    KG_T(0x8200) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8201) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8202) ; /* nop  */
    KG_T(0x8203) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8204) PUSH16(0x8207UL); { IP=0x7806; return 1; } /* call 0x7806 */
  case 0x8207: L_8207:
    KG_T(0x8207) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x820a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x820e) if (ZF) goto L_8241; /* jcc 0x8241 */
    KG_T(0x8210) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x8214) if (ZF) goto L_822c; /* jcc 0x822c */
    KG_T(0x8216) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8219) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x821b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x821d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x821f) t=RW(SB[3]+((R[3]+0x2244UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2244] */
    KG_T(0x8223) t=RW(SB[3]+((R[3]+0x2242UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x2242] */
    KG_T(0x8227) ; /* nop  */
    KG_T(0x8228) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8229) PUSH16(0x822cUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x822c: L_822c:
    KG_T(0x822c) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0x8230) t=RW(SB[0]+0x25e4UL); PUSH16(t); /* push wes:[0x25e4] */
    KG_T(0x8235) t=RW(SB[0]+0x25e2UL); PUSH16(t); /* push wes:[0x25e2] */
    KG_T(0x823a) ; /* nop  */
    KG_T(0x823b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x823c) PUSH16(0x823fUL); { IP=0x7840; return 1; } /* call 0x7840 */
  case 0x823f:
    KG_T(0x823f) goto L_8245; /* jmp 0x8245 */
 L_8241:
    KG_T(0x8241) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
 L_8245:
    KG_T(0x8245) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8248) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8249) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x824d) if (ZF) { IP=0x829d; return 1; } /* jcc 0x829d */
    KG_T(0x824f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8250) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8251) ; /* nop  */
    KG_T(0x8252) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8253) PUSH16(0x8256UL); { IP=0x835c; return 1; } /* call 0x835c */
  case 0x8256:
    KG_T(0x8256) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8257) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8259) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x825c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
  case 0x825f:
    KG_T(0x825f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8260) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8263) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8266) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8268) u=(RB(SB[3]+((R[3]+0x27c7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27c7], 0x4 */
    KG_T(0x826d) if (!ZF) goto L_8270; /* jcc 0x8270 */
    KG_T(0x826f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_8270:
    KG_T(0x8270) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8274) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x8278) if (!ZF) { IP=0x82d2; return 1; } /* jcc 0x82d2 */
    KG_T(0x827a) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x827e) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x8282) if (!ZF) goto L_828a; /* jcc 0x828a */
    KG_T(0x8284) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x8288) if (ZF) { IP=0x828d; return 1; } /* jcc 0x828d */
 L_828a:
    KG_T(0x828a) { IP=0x8348; return 1; } /* jmp 0x8348 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

