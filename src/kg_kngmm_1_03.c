/* Generated from the original Keynote Gold Multimedia machine code of KNGMM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KNGMM code segment 1, chunks 36-43 */

int kg_c0098_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xabc4:
    KG_T(0xabc4) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xabc6) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
 L_abca:
    KG_T(0xabca) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
 L_abcf:
    KG_T(0xabcf) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0xabd2) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xabd5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xabd9) if (!ZF) goto L_abde; /* jcc 0xabde */
    KG_T(0xabdb) goto L_ac68; /* jmp 0xac68 */
 L_abde:
    KG_T(0xabde) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0xabe2) if (!ZF) goto L_abe7; /* jcc 0xabe7 */
    KG_T(0xabe4) goto L_ac68; /* jmp 0xac68 */
 L_abe7:
    KG_T(0xabe7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xabea) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0xabeb) t=(R[0]&0xffffUL); v=0x74UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x74 */
    KG_T(0xabee) if (ZF) goto L_ac2c; /* jcc 0xac2c */
    KG_T(0xabf0) if ((!CF&&!ZF)) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xabf2) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2b */
    KG_T(0xabf4) if (ZF) goto L_ac1a; /* jcc 0xac1a */
    KG_T(0xabf6) t=(R[0]&0xffUL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x37 */
    KG_T(0xabf8) if (ZF) goto L_ac38; /* jcc 0xac38 */
    KG_T(0xabfa) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xabfc) if (ZF) goto L_ac44; /* jcc 0xac44 */
    KG_T(0xabfe) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xac00) if (ZF) goto L_ac56; /* jcc 0xac56 */
 L_ac02:
    KG_T(0xac02) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0xac07) goto L_abcf; /* jmp 0xabcf */
  case 0xac0a:
    KG_T(0xac0a) R[6]=(R[6]&0xffff0000UL)|((0x301UL)&0xffffUL); /* mov si, 0x301 */
 L_ac0d:
    KG_T(0xac0d) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfffc], 0x2 */
    KG_T(0xac11) goto L_abca; /* jmp 0xabca */
  case 0xac14:
    KG_T(0xac14) R[6]=(R[6]&0xffff0000UL)|((0x109UL)&0xffffUL); /* mov si, 0x109 */
    KG_T(0xac17) goto L_ac0d; /* jmp 0xac0d */
 L_ac1a:
    KG_T(0xac1a) u=((R[6]&0xffffUL))&(0x2UL); ZF=(u)==0; /* test si, 0x2 */
    KG_T(0xac1e) if (!ZF) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xac20) u=((R[6]&0xffffUL))|(0x2UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x2 */
    KG_T(0xac23) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
  case 0xac26:
    KG_T(0xac26) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffc], 0x80 */
    KG_T(0xac2a) goto L_abcf; /* jmp 0xabcf */
 L_ac2c:
    KG_T(0xac2c) u=((R[6]&0xffffUL))&(0xc000UL); ZF=(u)==0; /* test si, 0xc000 */
    KG_T(0xac30) if (!ZF) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xac32) u=((R[6]&0xffffUL))|(0x4000UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x4000 */
    KG_T(0xac36) goto L_abcf; /* jmp 0xabcf */
 L_ac38:
    KG_T(0xac38) u=((R[6]&0xffffUL))&(0xc000UL); ZF=(u)==0; /* test si, 0xc000 */
    KG_T(0xac3c) if (!ZF) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xac3e) u=((R[6]&0xffffUL))|(0x8000UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x8000 */
    KG_T(0xac42) goto L_abcf; /* jmp 0xabcf */
 L_ac44:
    KG_T(0xac44) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0xac48) if (!ZF) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xac4a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0xac4f) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
    KG_T(0xac53) goto L_abcf; /* jmp 0xabcf */
 L_ac56:
    KG_T(0xac56) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0xac5a) if (!ZF) goto L_ac02; /* jcc 0xac02 */
    KG_T(0xac5c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0xac61) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0xbfUL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* and bss:[bp+0xfffa], 0xbf */
    KG_T(0xac65) goto L_abcf; /* jmp 0xabcf */
 L_ac68:
    KG_T(0xac68) R[0]=(R[0]&0xffff0000UL)|((0x1a4UL)&0xffffUL); /* mov ax, 0x1a4 */
    KG_T(0xac6b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xac6c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xac6f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac70) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xac73) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xac76) ; /* nop  */
    KG_T(0xac77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac78) PUSH16(0xac7bUL); { IP=0xb3fa; return 1; } /* call 0xb3fa */
  case 0xac7b:
    KG_T(0xac7b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xac7e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xac81) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xac83) if (SF==OF) goto L_ac88; /* jcc 0xac88 */
    KG_T(0xac85) { IP=0xabbd; return 1; } /* jmp 0xabbd */
 L_ac88:
    KG_T(0xac88) u=(RW(SB[3]+0x13d8UL)+1)&0xffffUL; WW(SB[3]+0x13d8UL,u); /* inc wds:[0x13d8] */
    KG_T(0xac8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x10] */
    KG_T(0xac8f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xac91) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xac93) t=(R[1]&0xffffUL); v=0x1424UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x1424 */
    KG_T(0xac97) t=(R[1]&0xffffUL); v=0x1514UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x1514 */
    KG_T(0xac9b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xac9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xaca0) WB(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0xa], al */
    KG_T(0xaca3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xaca5) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0xaca8) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xacaa) WW(SB[3]+((R[7]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x8], ax */
    KG_T(0xacad) WW(SB[3]+((R[7]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x6], ax */
    KG_T(0xacb0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0xacb3) WB(SB[3]+((R[7]+0xbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[di+0xb], al */
    KG_T(0xacb6) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xacb8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0xacbb) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
    KG_T(0xacbd) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xacbf) WW(SB[3]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x4], ax */
    KG_T(0xacc2) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xacc5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xacc7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
  case 0xacc9:
    KG_T(0xacc9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xacca) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaccb) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xacce) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaccf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xacd0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xacd1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xad2e:
    KG_T(0xad2e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xad2f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xad31) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xad34) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xad35) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xad36) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xad38) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x4] */
    KG_T(0xad3b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xad3d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xad3f) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0xa] */
    KG_T(0xad42) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xad44) u=((R[1]&0xffUL))&(0x3UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0x3 */
    KG_T(0xad47) t=(R[1]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, 0x2 */
    KG_T(0xad4a) if (!ZF) goto L_ad95; /* jcc 0xad95 */
    KG_T(0xad4c) u=((R[2]&0xffUL))&(0x8UL); ZF=(u)==0; /* test dl, 0x8 */
    KG_T(0xad4f) if (!ZF) goto L_ad5c; /* jcc 0xad5c */
    KG_T(0xad51) t=(R[3]&0xffffUL); v=0x1424UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x1424 */
    KG_T(0xad55) u=(RB(SB[3]+((R[3]+0x1514UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1514], 0x1 */
    KG_T(0xad5a) if (ZF) goto L_ad95; /* jcc 0xad95 */
 L_ad5c:
    KG_T(0xad5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xad5e) t=(R[0]&0xffffUL); v=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[si+0x6] */
    KG_T(0xad61) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xad64) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xad66) if ((ZF||(SF!=OF))) goto L_ad95; /* jcc 0xad95 */
    KG_T(0xad68) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xad69) t=RW(SB[3]+((R[6]+0x8UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x8] */
    KG_T(0xad6c) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0xad6f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xbUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xb] */
    KG_T(0xad72) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad74) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xad75) ; /* nop  */
    KG_T(0xad76) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad77) PUSH16(0xad7aUL); { IP=0xb1dc; return 1; } /* call 0xb1dc */
  case 0xad7a:
    KG_T(0xad7a) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0xad7d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0xad80) if (!ZF) goto L_ad8e; /* jcc 0xad8e */
    KG_T(0xad82) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0xa], 0x80 */
    KG_T(0xad86) if (ZF) goto L_ad95; /* jcc 0xad95 */
    KG_T(0xad88) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0xfdUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* and bds:[si+0xa], 0xfd */
    KG_T(0xad8c) goto L_ad95; /* jmp 0xad95 */
 L_ad8e:
    KG_T(0xad8e) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))|(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* or bds:[si+0xa], 0x20 */
    KG_T(0xad92) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
 L_ad95:
    KG_T(0xad95) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6] */
    KG_T(0xad98) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[si+0x8] */
    KG_T(0xad9b) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xad9d) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x2], dx */
    KG_T(0xada0) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0xada5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xada7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xada8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xada9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xadab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xadac) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xae2e:
    KG_T(0xae2e) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xae2f) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xae30) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xae32) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xae33) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xae36) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xae37) R[6]=(R[6]&0xffff0000UL)|((0x1424UL)&0xffffUL); /* mov si, 0x1424 */
    KG_T(0xae3a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xae3c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xae3f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xae42) goto L_ae47; /* jmp 0xae47 */
 L_ae44:
    KG_T(0xae44) t=(R[6]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0xc */
 L_ae47:
    KG_T(0xae47) t=RW(SB[3]+0x12bcUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x12bc], si */
    KG_T(0xae4b) if (CF) goto L_ae73; /* jcc 0xae73 */
    KG_T(0xae4d) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x83UL); ZF=(u)==0; /* test bds:[si+0xa], 0x83 */
    KG_T(0xae51) if (!ZF) goto L_ae44; /* jcc 0xae44 */
    KG_T(0xae53) WB(SB[3]+((R[6]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[si+0xa], 0x0 */
    KG_T(0xae57) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0xae5c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xae5e) WW(SB[3]+((R[6]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x8], ax */
    KG_T(0xae61) WW(SB[3]+((R[6]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x6], ax */
    KG_T(0xae64) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2], ax */
    KG_T(0xae67) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xae69) WB(SB[3]+((R[6]+0xbUL)&0xffffUL),0xffUL); /* mov bds:[si+0xb], 0xff */
    KG_T(0xae6d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0xae70) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
 L_ae73:
    KG_T(0xae73) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0xae76) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0xae79) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xae7a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xae7d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xae7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xae7f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xae80) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xae82:
    KG_T(0xae82) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xae84) ; /* nop  */
    KG_T(0xae85) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xae86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xae87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xae89) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xae8a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xae8c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xae8f) t=(R[3]&0xffffUL); v=RW(SB[3]+0x122eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, wds:[0x122e] */
    KG_T(0xae93) if (CF) { IP=0xae9b; return 1; } /* jcc 0xae9b */
    KG_T(0xae95) R[0]=(R[0]&0xffff0000UL)|((0x900UL)&0xffffUL); /* mov ax, 0x900 */
    KG_T(0xae98) CF=1; /* stc  */
    KG_T(0xae99) { IP=0xaeb6; return 1; } /* jmp 0xaeb6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xae9b:
    KG_T(0xae9b) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0xae9d) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xaea4) if (ZF) goto L_aead; /* jcc 0xaead */
    KG_T(0xaea6) PUSH16(SR[1]); PUSH16(0xaeabUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xaeab:
    KG_T(0xaeab) goto L_aeaf; /* jmp 0xaeaf */
 L_aead:
    KG_T(0xaead) IP=0xaeaf; INTR(0x21); return 1; /* int 0x21 */
  case 0xaeaf: L_aeaf:
    KG_T(0xaeaf) if (CF) goto L_aeb6; /* jcc 0xaeb6 */
    KG_T(0xaeb1) WB(SB[3]+((R[3]+0x1230UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x1230], 0x0 */
  case 0xaeb6: L_aeb6:
    KG_T(0xaeb6) { IP=0xaafc; return 1; } /* jmp 0xaafc */
  case 0xaeba:
    KG_T(0xaeba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaebb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaebd) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xaebf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xaec1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaec2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xaec5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaec7) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xaeca) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xaecc) R[6]=(R[6]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea si, wds:[di+0xffff] */
    KG_T(0xaecf) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xaed2) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xaed5) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xaed7) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0xaed9) if (ZF) goto L_aede; /* jcc 0xaede */
    KG_T(0xaedb) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0xaedd) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_aede:
    KG_T(0xaede) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0xaee0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xaee2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xaee4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xaee7) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg si, di */
    KG_T(0xaee9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xaeec) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xaeee) if (!ZF) goto L_aef5; /* jcc 0xaef5 */
    KG_T(0xaef0) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xaef1) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xaef2) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xaef3) goto L_aefd; /* jmp 0xaefd */
 L_aef5:
    KG_T(0xaef5) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0xaef9) if (ZF) goto L_aefd; /* jcc 0xaefd */
    KG_T(0xaefb) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xaefc) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_aefd:
    KG_T(0xaefd) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xaeff) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xaf01) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xaf03) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xaf05) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xaf07) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xaf09) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaf0a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xaf0c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaf0d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf0e:
    KG_T(0xaf0e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaf0f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaf11) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaf12) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaf13) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaf14) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xaf17) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaf19) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xaf1a) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_af1c:
    KG_T(0xaf1c) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xaf1d) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xaf1f) if (ZF) goto L_af1c; /* jcc 0xaf1c */
    KG_T(0xaf21) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xaf23) if (ZF) goto L_af1c; /* jcc 0xaf1c */
    KG_T(0xaf25) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaf26) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xaf28) if (ZF) goto L_af2e; /* jcc 0xaf2e */
    KG_T(0xaf2a) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xaf2c) if (!ZF) goto L_af2f; /* jcc 0xaf2f */
 L_af2e:
    KG_T(0xaf2e) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_af2f:
    KG_T(0xaf2f) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xaf31) if ((!CF&&!ZF)) goto L_af52; /* jcc 0xaf52 */
    KG_T(0xaf33) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xaf35) if (CF) goto L_af52; /* jcc 0xaf52 */
    KG_T(0xaf37) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xaf39) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xaf3b) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xaf3d) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xaf3f) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xaf41) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xaf43) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xaf45) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xaf47) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xaf49) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xaf4b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xaf4d) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xaf50) goto L_af2e; /* jmp 0xaf2e */
 L_af52:
    KG_T(0xaf52) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xaf53) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xaf55) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xaf56) if (!ZF) goto L_af5f; /* jcc 0xaf5f */
    KG_T(0xaf58) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xaf5a) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xaf5d) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_af5f:
    KG_T(0xaf5f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaf60) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaf61) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaf62) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaf63) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaf64:
    KG_T(0xaf64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaf65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaf67) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xaf68) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaf69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xaf6c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xaf6f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xaf72) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xaf75) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xaf77) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xaf79) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xaf7c) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xaf7e) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xaf7f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xaf80) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaf81) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xaf84:
    KG_T(0xaf84) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xaf87) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xaf8a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xaf8d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaf8e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0xa] */
  case 0xaf91:
    KG_T(0xaf91) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaf92) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaf93) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xaf94) DF=0; /* cld  */
    KG_T(0xaf95) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xaf96) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaf98) if (ZF) goto L_afad; /* jcc 0xafad */
    KG_T(0xaf9a) t=(R[1]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0xa */
    KG_T(0xaf9d) if (!ZF) goto L_afad; /* jcc 0xafad */
    KG_T(0xaf9f) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xafa1) if (!SF) goto L_afad; /* jcc 0xafad */
    KG_T(0xafa3) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0xafa5) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xafa6) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0xafa8) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xafab) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_afad:
    KG_T(0xafad) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
 L_afaf:
    KG_T(0xafaf) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xafb0) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xafb2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xafb4) if (ZF) goto L_afb8; /* jcc 0xafb8 */
    KG_T(0xafb6) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xafb6; FAULT(IP,"divide error"); return 0; } /* div cx */
 L_afb8:
    KG_T(0xafb8) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xafb9) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xafb9; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xafbb) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xafbc) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg bx, dx */
    KG_T(0xafbe) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0xafc0) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xafc2) if ((CF||ZF)) goto L_afc6; /* jcc 0xafc6 */
    KG_T(0xafc4) t=(R[0]&0xffUL); v=0x27UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x27 */
 L_afc6:
    KG_T(0xafc6) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xafc7) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xafc9) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xafcb) if (!ZF) goto L_afaf; /* jcc 0xafaf */
    KG_T(0xafcd) WB(SB[3]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[di], al */
 L_afcf:
    KG_T(0xafcf) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xafd0) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xafd1) t=RB(SB[3]+((R[7])&0xffffUL)); v=(R[0]&0xffUL); WB(SB[3]+((R[7])&0xffffUL),v); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg bds:[di], al */
    KG_T(0xafd3) WB(SB[3]+((R[6]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0xffff], al */
    KG_T(0xafd6) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0xafd9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xafdb) if (CF) goto L_afcf; /* jcc 0xafcf */
    KG_T(0xafdd) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xafdf) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xafe0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xafe1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xafe2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xafe3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xafe5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xafe6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xafe8:
    KG_T(0xafe8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xafea) ; /* nop  */
    KG_T(0xafeb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xafec) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xafed) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xafef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaff0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xaff2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xaff3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xaff6) R[0]=(R[0]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov ah, 0x41 */
    KG_T(0xaff8) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xafff) if (ZF) goto L_b008; /* jcc 0xb008 */
    KG_T(0xb001) PUSH16(SR[1]); PUSH16(0xb006UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb006:
    KG_T(0xb006) goto L_b00a; /* jmp 0xb00a */
 L_b008:
    KG_T(0xb008) IP=0xb00a; INTR(0x21); return 1; /* int 0x21 */
  case 0xb00a: L_b00a:
    KG_T(0xb00a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb00b) { IP=0xaafc; return 1; } /* jmp 0xaafc */
  case 0xb00e:
    KG_T(0xb00e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb010) ; /* nop  */
    KG_T(0xb011) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb012) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb013) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb015) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb016) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb018) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb019) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb01a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb01b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb01c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xb01f) R[6]=(R[6]&0xffff0000UL)|((0x1622UL)&0xffffUL); /* mov si, 0x1622 */
 L_b022:
    KG_T(0xb022) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xb023) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xb025) if (ZF) { IP=0xb037; return 1; } /* jcc 0xb037 */
    KG_T(0xb027) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb028) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xb029) if (ZF) { IP=0xb037; return 1; } /* jcc 0xb037 */
    KG_T(0xb02b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xb02c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb02e) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xb031) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xb033) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xb035) goto L_b022; /* jmp 0xb022 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb037:
    KG_T(0xb037) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xb038) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb039) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb03a) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xb03d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb03f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb040) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb041) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb042) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xb045:
    KG_T(0xb045) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb047) ; /* nop  */
    KG_T(0xb048) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb049) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb04a) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb04c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb04d) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb04f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb050) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb051) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xb054) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb056) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb057) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb058) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb059) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xb07c:
    KG_T(0xb07c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb07d) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xb07e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xb07f) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xb081) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, sp */
    KG_T(0xb083) if (!CF) goto L_b09e; /* jcc 0xb09e */
    KG_T(0xb085) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xb087) t=RW(SB[2]+0xaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[0xa], ax */
    KG_T(0xb08c) if ((!CF&&!ZF)) goto L_b09e; /* jcc 0xb09e */
    KG_T(0xb08e) t=RW(SB[2]+0xcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[0xc], ax */
    KG_T(0xb093) if ((CF||ZF)) goto L_b099; /* jcc 0xb099 */
    KG_T(0xb095) WW(SB[2]+0xcUL,(R[0]&0xffffUL)); /* mov wss:[0xc], ax */
 L_b099:
    KG_T(0xb099) R[4]=(R[4]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov sp, ax */
    KG_T(0xb09b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb09c) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb09d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_b09e:
    KG_T(0xb09e) ; /* nop  */
    KG_T(0xb09f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0a0) PUSH16(0xb0a3UL); { IP=0xb39c; return 1; } /* call 0xb39c */
  case 0xb0a3:
    KG_T(0xb0a3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb0a5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x13d4UL))&0xffffUL); /* mov dx, wds:[0x13d4] */
    KG_T(0xb0a9) u=((R[2]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xb0aa) if (ZF) goto L_b0b0; /* jcc 0xb0b0 */
    KG_T(0xb0ac) t=RW(SB[3]+0x13d4UL); v=RW(SB[3]+((0x13d4UL+2)&0xffffUL)); FARJMP(v,t); return 0; /* ljmp_ind dds:[0x13d4] */
 L_b0b0:
    KG_T(0xb0b0) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xb0b3) { IP=0xb6ec; return 1; } /* jmp 0xb6ec */
  case 0xb114:
    KG_T(0xb114) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb116) ; /* nop  */
    KG_T(0xb117) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb118) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb119) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb11b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb11c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb11e) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xb121) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xb124) t=(R[3]&0xffffUL); v=RW(SB[3]+0x122eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, wds:[0x122e] */
    KG_T(0xb128) if (CF) goto L_b12f; /* jcc 0xb12f */
    KG_T(0xb12a) R[0]=(R[0]&0xffff0000UL)|((0x900UL)&0xffffUL); /* mov ax, 0x900 */
    KG_T(0xb12d) goto L_b170; /* jmp 0xb170 */
 L_b12f:
    KG_T(0xb12f) t=RW(SB[3]+0x1402UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x1402], 0x0 */
    KG_T(0xb134) if (ZF) goto L_b1b5; /* jcc 0xb1b5 */
    KG_T(0xb136) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x8000UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x8000 */
    KG_T(0xb13b) if (ZF) goto L_b1b5; /* jcc 0xb1b5 */
    KG_T(0xb13d) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp wss:[bp+0xc], 0x0 */
    KG_T(0xb141) if (ZF) goto L_b16d; /* jcc 0xb16d */
    KG_T(0xb143) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb145) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb147) R[0]=(R[0]&0xffff0000UL)|((0x4201UL)&0xffffUL); /* mov ax, 0x4201 */
    KG_T(0xb14a) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb151) if (ZF) goto L_b15a; /* jcc 0xb15a */
    KG_T(0xb153) PUSH16(SR[1]); PUSH16(0xb158UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb158:
    KG_T(0xb158) goto L_b15c; /* jmp 0xb15c */
 L_b15a:
    KG_T(0xb15a) IP=0xb15c; INTR(0x21); return 1; /* int 0x21 */
  case 0xb15c: L_b15c:
    KG_T(0xb15c) if (CF) goto L_b1d9; /* jcc 0xb1d9 */
    KG_T(0xb15e) u=(RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test wss:[bp+0xc], 0x2 */
    KG_T(0xb163) if (!ZF) goto L_b173; /* jcc 0xb173 */
    KG_T(0xb165) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0x8] */
    KG_T(0xb168) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wss:[bp+0xa] */
    KG_T(0xb16b) if (!SF) goto L_b1b5; /* jcc 0xb1b5 */
 L_b16d:
    KG_T(0xb16d) R[0]=(R[0]&0xffff0000UL)|((0x1600UL)&0xffffUL); /* mov ax, 0x1600 */
 L_b170:
    KG_T(0xb170) CF=1; /* stc  */
    KG_T(0xb171) goto L_b1d9; /* jmp 0xb1d9 */
 L_b173:
    KG_T(0xb173) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xb176) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xb179) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb17b) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0xb17e) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb185) if (ZF) goto L_b18e; /* jcc 0xb18e */
    KG_T(0xb187) PUSH16(SR[1]); PUSH16(0xb18cUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb18c:
    KG_T(0xb18c) goto L_b190; /* jmp 0xb190 */
 L_b18e:
    KG_T(0xb18e) IP=0xb190; INTR(0x21); return 1; /* int 0x21 */
  case 0xb190: L_b190:
    KG_T(0xb190) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0x8] */
    KG_T(0xb193) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v+CF)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wss:[bp+0xa] */
    KG_T(0xb196) if (!SF) goto L_b1b5; /* jcc 0xb1b5 */
    KG_T(0xb198) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0xb19b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xb19e) R[0]=(R[0]&0xffff0000UL)|((0x4200UL)&0xffffUL); /* mov ax, 0x4200 */
    KG_T(0xb1a1) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb1a8) if (ZF) goto L_b1b1; /* jcc 0xb1b1 */
    KG_T(0xb1aa) PUSH16(SR[1]); PUSH16(0xb1afUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb1af:
    KG_T(0xb1af) goto L_b1b3; /* jmp 0xb1b3 */
 L_b1b1:
    KG_T(0xb1b1) IP=0xb1b3; INTR(0x21); return 1; /* int 0x21 */
  case 0xb1b3: L_b1b3:
    KG_T(0xb1b3) goto L_b16d; /* jmp 0xb16d */
 L_b1b5:
    KG_T(0xb1b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xb1b8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xb1bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xc] */
    KG_T(0xb1be) R[0]=(R[0]&0xffff00ffUL)|(((0x42UL)&0xffUL)<<8); /* mov ah, 0x42 */
    KG_T(0xb1c0) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb1c7) if (ZF) goto L_b1d0; /* jcc 0xb1d0 */
    KG_T(0xb1c9) PUSH16(SR[1]); PUSH16(0xb1ceUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb1ce:
    KG_T(0xb1ce) goto L_b1d2; /* jmp 0xb1d2 */
 L_b1d0:
    KG_T(0xb1d0) IP=0xb1d2; INTR(0x21); return 1; /* int 0x21 */
  case 0xb1d2: L_b1d2:
    KG_T(0xb1d2) if (CF) goto L_b1d9; /* jcc 0xb1d9 */
    KG_T(0xb1d4) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0xfdUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[3]+0x1230UL)&0xffffUL),u); /* and bds:[bx+0x1230], 0xfd */
 L_b1d9:
    KG_T(0xb1d9) { IP=0xab1b; return 1; } /* jmp 0xab1b */
  case 0xb1dc:
    KG_T(0xb1dc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb1de) ; /* nop  */
    KG_T(0xb1df) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb1e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb1e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb1e3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb1e4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb1e6) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xb1e9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    goto L_b1ec;
  case 0xb1eb:
    KG_T(0xb1eb) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
 L_b1ec:
    KG_T(0xb1ec) t=(R[3]&0xffffUL); v=RW(SB[3]+0x122eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, wds:[0x122e] */
    KG_T(0xb1f0) if (CF) goto L_b1f9; /* jcc 0xb1f9 */
    KG_T(0xb1f2) R[0]=(R[0]&0xffff0000UL)|((0x900UL)&0xffffUL); /* mov ax, 0x900 */
    KG_T(0xb1f5) CF=1; /* stc  */
 L_b1f6:
    KG_T(0xb1f6) { IP=0xab1b; return 1; } /* jmp 0xab1b */
 L_b1f9:
    KG_T(0xb1f9) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1230], 0x20 */
    KG_T(0xb1fe) if (ZF) goto L_b21b; /* jcc 0xb21b */
    KG_T(0xb200) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0xb203) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb205) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb207) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb20e) if (ZF) goto L_b217; /* jcc 0xb217 */
    KG_T(0xb210) PUSH16(SR[1]); PUSH16(0xb215UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb215:
    KG_T(0xb215) goto L_b219; /* jmp 0xb219 */
 L_b217:
    KG_T(0xb217) IP=0xb219; INTR(0x21); return 1; /* int 0x21 */
  case 0xb219: L_b219:
    KG_T(0xb219) if (CF) goto L_b1f6; /* jcc 0xb1f6 */
 L_b21b:
    KG_T(0xb21b) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1230], 0x80 */
    KG_T(0xb220) if (ZF) { IP=0xb29f; return 1; } /* jcc 0xb29f */
    KG_T(0xb222) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xb225) LSEG(0,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov es, wss:[bp+0xa] */
    KG_T(0xb228) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x8] */
    KG_T(0xb22b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb22d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xb230) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xb233) DF=0; /* cld  */
    KG_T(0xb234) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb235) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb236) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xb238) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xb23a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[4]&0xffffUL)); /* mov wss:[bp+0xfff6], sp */
    KG_T(0xb23d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xb240) if ((R[1]&0xffffUL)==0) goto L_b281; /* jcxz 0xb281 */
    KG_T(0xb242) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0xb244) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xb246) if (!ZF) { IP=0xb29a; return 1; } /* jcc 0xb29a */
    KG_T(0xb248) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb249) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
    KG_T(0xb24c) ; /* nop  */
    KG_T(0xb24d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb24e) PUSH16(0xb251UL); { IP=0xb85a; return 1; } /* call 0xb85a */
  case 0xb251:
    KG_T(0xb251) t=(R[0]&0xffffUL); v=0xa8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xa8 */
    KG_T(0xb254) if ((CF||ZF)) { IP=0xb2a1; return 1; } /* jcc 0xb2a1 */
    KG_T(0xb256) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb257) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb25a) R[3]=(R[3]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bx, sp */
    KG_T(0xb25c) R[2]=(R[2]&0xffff0000UL)|((0x200UL)&0xffffUL); /* mov dx, 0x200 */
    KG_T(0xb25f) t=(R[0]&0xffffUL); v=0x228UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x228 */
    KG_T(0xb262) if (!CF) goto L_b267; /* jcc 0xb267 */
    KG_T(0xb264) R[2]=(R[2]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov dx, 0x80 */
 L_b267:
    KG_T(0xb267) t=(R[4]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, dx */
    KG_T(0xb269) R[2]=(R[2]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov dx, sp */
    KG_T(0xb26b) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xb26d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb26e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb26f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
 L_b272:
    KG_T(0xb272) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xb273) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xa */
    KG_T(0xb275) if (ZF) goto L_b284; /* jcc 0xb284 */
 L_b277:
    KG_T(0xb277) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, bx */
    KG_T(0xb279) if (ZF) { IP=0xb295; return 1; } /* jcc 0xb295 */
  case 0xb27b:
    KG_T(0xb27b) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xb27c) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_b272; /* loop 0xb272 */
    KG_T(0xb27e) PUSH16(0xb281UL); { IP=0xb2a8; return 1; } /* call 0xb2a8 */
  case 0xb281: L_b281:
    KG_T(0xb281) { IP=0xb30d; return 1; } /* jmp 0xb30d */
 L_b284:
    KG_T(0xb284) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xb286) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, bx */
    KG_T(0xb288) if (!ZF) goto L_b28d; /* jcc 0xb28d */
    KG_T(0xb28a) PUSH16(0xb28dUL); { IP=0xb2a8; return 1; } /* call 0xb2a8 */
  case 0xb28d: L_b28d:
    KG_T(0xb28d) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xb28e) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0xb290) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0xb293) goto L_b277; /* jmp 0xb277 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb295:
    KG_T(0xb295) PUSH16(0xb298UL); goto L_b2a8; /* call 0xb2a8 */
  case 0xb298:
    KG_T(0xb298) { IP=0xb27b; return 1; } /* jmp 0xb27b */
  case 0xb29a:
    KG_T(0xb29a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb29b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb29c) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
  case 0xb29f:
    KG_T(0xb29f) goto L_b31e; /* jmp 0xb31e */
  case 0xb2a1:
    KG_T(0xb2a1) R[0]=(R[0]&0xffff0000UL)|((0xfffcUL)&0xffffUL); /* mov ax, 0xfffc */
    KG_T(0xb2a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2a5) PUSH16(0xb2a8UL); { IP=0xb07c; return 1; } /* call 0xb07c */
  case 0xb2a8: L_b2a8:
    KG_T(0xb2a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb2a9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb2aa) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb2ab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb2ac) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xb2ad) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb2ae) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xb2b0) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, dx */
    KG_T(0xb2b2) if ((R[1]&0xffffUL)==0) goto L_b2d6; /* jcxz 0xb2d6 */
    KG_T(0xb2b4) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb2b5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xb2b8) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0xb2ba) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb2c1) if (ZF) goto L_b2ca; /* jcc 0xb2ca */
    KG_T(0xb2c3) PUSH16(SR[1]); PUSH16(0xb2c8UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb2c8:
    KG_T(0xb2c8) goto L_b2cc; /* jmp 0xb2cc */
 L_b2ca:
    KG_T(0xb2ca) IP=0xb2cc; INTR(0x21); return 1; /* int 0x21 */
  case 0xb2cc: L_b2cc:
    KG_T(0xb2cc) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb2cd) if (CF) goto L_b2dd; /* jcc 0xb2dd */
    KG_T(0xb2cf) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb2d2) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, ax */
    KG_T(0xb2d4) if ((!CF&&!ZF)) goto L_b2dd; /* jcc 0xb2dd */
 L_b2d6:
    KG_T(0xb2d6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb2d7) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb2d8) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb2d9) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xb2da) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xb2dc) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_b2dd:
    KG_T(0xb2dd) R[0]=(R[0]&0xffff00ffUL)|((GETFLAGS()&0xffUL)<<8); /* lahf  */
    KG_T(0xb2de) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb2df) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0xb2e2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0xb2e6) if (!ZF) goto L_b30d; /* jcc 0xb30d */
    KG_T(0xb2e8) SETFLAGS8((R[0]>>8)&0xff); /* sahf  */
    KG_T(0xb2e9) if (!CF) goto L_b2ef; /* jcc 0xb2ef */
    KG_T(0xb2eb) R[0]=(R[0]&0xffff00ffUL)|(((0x9UL)&0xffUL)<<8); /* mov ah, 0x9 */
    KG_T(0xb2ed) goto L_b313; /* jmp 0xb313 */
 L_b2ef:
    KG_T(0xb2ef) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
    KG_T(0xb2f2) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x1230], 0x40 */
    KG_T(0xb2f7) if (ZF) goto L_b307; /* jcc 0xb307 */
    KG_T(0xb2f9) LSEG(3,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov ds, wss:[bp+0xa] */
    KG_T(0xb2fc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x8] */
    KG_T(0xb2ff) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); /* cmp bds:[bx], 0x1a */
    KG_T(0xb302) if (!ZF) goto L_b307; /* jcc 0xb307 */
    KG_T(0xb304) CF=0; /* clc  */
    KG_T(0xb305) goto L_b313; /* jmp 0xb313 */
 L_b307:
    KG_T(0xb307) CF=1; /* stc  */
    KG_T(0xb308) R[0]=(R[0]&0xffff0000UL)|((0x1c00UL)&0xffffUL); /* mov ax, 0x1c00 */
    KG_T(0xb30b) goto L_b313; /* jmp 0xb313 */
  case 0xb30d: L_b30d:
    KG_T(0xb30d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb310) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
 L_b313:
    KG_T(0xb313) R[4]=(R[4]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov sp, wss:[bp+0xfff6] */
    KG_T(0xb316) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb317) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb318) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
 L_b31b:
    KG_T(0xb31b) { IP=0xab1b; return 1; } /* jmp 0xab1b */
 L_b31e:
    KG_T(0xb31e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xb321) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xb323) if (!ZF) goto L_b32a; /* jcc 0xb32a */
    KG_T(0xb325) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xb327) { IP=0xab1b; return 1; } /* jmp 0xab1b */
 L_b32a:
    KG_T(0xb32a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb32b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x8] */
    KG_T(0xb32e) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0xb330) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb337) if (ZF) goto L_b340; /* jcc 0xb340 */
    KG_T(0xb339) PUSH16(SR[1]); PUSH16(0xb33eUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb33e:
    KG_T(0xb33e) goto L_b342; /* jmp 0xb342 */
 L_b340:
    KG_T(0xb340) IP=0xb342; INTR(0x21); return 1; /* int 0x21 */
  case 0xb342: L_b342:
    KG_T(0xb342) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb343) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb344) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb345) if (!CF) goto L_b34b; /* jcc 0xb34b */
    KG_T(0xb347) R[0]=(R[0]&0xffff00ffUL)|(((0x9UL)&0xffUL)<<8); /* mov ah, 0x9 */
    KG_T(0xb349) goto L_b31b; /* jmp 0xb31b */
 L_b34b:
    KG_T(0xb34b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb34d) if (!ZF) goto L_b31b; /* jcc 0xb31b */
    KG_T(0xb34f) u=(RB(SB[3]+((R[3]+0x1230UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x1230], 0x40 */
    KG_T(0xb354) if (ZF) goto L_b361; /* jcc 0xb361 */
    KG_T(0xb356) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xb358) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); /* cmp bes:[bx], 0x1a */
    KG_T(0xb35c) if (!ZF) goto L_b361; /* jcc 0xb361 */
    KG_T(0xb35e) CF=0; /* clc  */
    KG_T(0xb35f) goto L_b31b; /* jmp 0xb31b */
 L_b361:
    KG_T(0xb361) CF=1; /* stc  */
    KG_T(0xb362) R[0]=(R[0]&0xffff0000UL)|((0x1c00UL)&0xffffUL); /* mov ax, 0x1c00 */
    KG_T(0xb365) goto L_b31b; /* jmp 0xb31b */
  case 0xb368:
    KG_T(0xb368) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xb36b) { IP=0xb6ec; return 1; } /* jmp 0xb6ec */
  case 0xb36e:
    KG_T(0xb36e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb36f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb371) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb372) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xb373) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb374) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xb377) t=RW(SB[3]+0x13feUL); v=(R[1]&0xffffUL); WW(SB[3]+0x13feUL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x13fe], cx */
    KG_T(0xb37b) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb37c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb37d) ; /* nop  */
    KG_T(0xb37e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb37f) PUSH16(0xb382UL); { IP=0xb88f; return 1; } /* call 0xb88f */
  case 0xb382:
    KG_T(0xb382) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb383) POP16(t); WW(SB[3]+0x13feUL,t); /* pop wds:[0x13fe] */
    KG_T(0xb387) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb388) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xb38a) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xb38c) if (ZF) goto L_b392; /* jcc 0xb392 */
    KG_T(0xb38e) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb38f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb390) goto L_b397; /* jmp 0xb397 */
 L_b392:
    KG_T(0xb392) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xb394) { IP=0xb6ec; return 1; } /* jmp 0xb6ec */
 L_b397:
    KG_T(0xb397) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb399) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb39a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb39c:
    KG_T(0xb39c) t=RB(SB[1]+0xb846UL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xb846], 0xb8 */
    KG_T(0xb3a2) if (ZF) goto L_b3a7; /* jcc 0xb3a7 */
    KG_T(0xb3a4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xb3a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_b3a7:
    KG_T(0xb3a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xb847UL))&0xffffUL); /* mov ax, wcs:[0xb847] */
    KG_T(0xb3ab) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb3ae:
    KG_T(0xb3ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb3af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb3b1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb3b2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0xb3b5) R[0]=(R[0]&0xffff0000UL)|((0x200UL)&0xffffUL); /* mov ax, 0x200 */
    KG_T(0xb3b8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb3b9) ; /* nop  */
    KG_T(0xb3ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3bb) PUSH16(0xb3beUL); { IP=0xb88f; return 1; } /* call 0xb88f */
  case 0xb3be:
    KG_T(0xb3be) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb3bf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xb3c1) t=(R[3]&0xffffUL); v=0x1424UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x1424 */
    KG_T(0xb3c5) t=(R[3]&0xffffUL); v=0x1514UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x1514 */
    KG_T(0xb3c9) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xb3cb) if (ZF) goto L_b3d8; /* jcc 0xb3d8 */
    KG_T(0xb3cd) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))|(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* or bds:[si+0xa], 0x8 */
    KG_T(0xb3d1) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),0x200UL); /* mov wds:[bx+0x2], 0x200 */
    KG_T(0xb3d6) goto L_b3e6; /* jmp 0xb3e6 */
 L_b3d8:
    KG_T(0xb3d8) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* or bds:[si+0xa], 0x4 */
    KG_T(0xb3dc) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),0x1UL); /* mov wds:[bx+0x2], 0x1 */
    KG_T(0xb3e1) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xb3e3) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
 L_b3e6:
    KG_T(0xb3e6) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x2], dx */
    KG_T(0xb3e9) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xb3eb) WW(SB[3]+((R[6]+0x8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x8], dx */
    KG_T(0xb3ee) WW(SB[3]+((R[6]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x6], ax */
    KG_T(0xb3f1) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0xb3f6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb3f7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb3f8) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb3fa:
    KG_T(0xb3fa) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb3fc) ; /* nop  */
    KG_T(0xb3fd) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb3fe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb3ff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb401) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb402) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb404) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xb407) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bss:[bp+0xc] */
    KG_T(0xb40a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0xb40d) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xb410) goto L_b421; /* jmp 0xb421 */
 L_b421:
    KG_T(0xb421) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffc], bh */
    KG_T(0xb424) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xb427) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xb429) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0xb42d) u=((R[0]&0xffffUL))&(0x8000UL); ZF=(u)==0; /* test ax, 0x8000 */
    KG_T(0xb430) if (!ZF) goto L_b442; /* jcc 0xb442 */
    KG_T(0xb432) u=((R[0]&0xffffUL))&(0x4000UL); ZF=(u)==0; /* test ax, 0x4000 */
    KG_T(0xb435) if (!ZF) goto L_b43e; /* jcc 0xb43e */
    KG_T(0xb437) u=(RB(SB[3]+0x1401UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x1401], 0x80 */
    KG_T(0xb43c) if (!ZF) goto L_b442; /* jcc 0xb442 */
 L_b43e:
    KG_T(0xb43e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffa], 0x80 */
 L_b442:
    KG_T(0xb442) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb443) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb446) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0xb448) u=((R[0]&0xffUL))|(((R[3]>>8)&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bh */
    KG_T(0xb44a) R[0]=(R[0]&0xffff00ffUL)|(((0x3dUL)&0xffUL)<<8); /* mov ah, 0x3d */
    KG_T(0xb44c) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb453) if (ZF) goto L_b45c; /* jcc 0xb45c */
    KG_T(0xb455) PUSH16(SR[1]); PUSH16(0xb45aUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb45a:
    KG_T(0xb45a) goto L_b45e; /* jmp 0xb45e */
 L_b45c:
    KG_T(0xb45c) IP=0xb45e; INTR(0x21); return 1; /* int 0x21 */
  case 0xb45e: L_b45e:
    KG_T(0xb45e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb45f) if (!CF) { IP=0xb473; return 1; } /* jcc 0xb473 */
    KG_T(0xb461) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp ax, 0x2 */
    KG_T(0xb464) if (!ZF) { IP=0xb46f; return 1; } /* jcc 0xb46f */
    KG_T(0xb466) u=((R[1]&0xffffUL))&(0x100UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test cx, 0x100 */
    KG_T(0xb46a) if (ZF) { IP=0xb46f; return 1; } /* jcc 0xb46f */
    KG_T(0xb46c) { IP=0xb5b6; return 1; } /* jmp 0xb5b6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb46f: L_b46f:
    KG_T(0xb46f) CF=1; /* stc  */
    KG_T(0xb470) { IP=0xab1b; return 1; } /* jmp 0xab1b */
  case 0xb473:
    KG_T(0xb473) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb474) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xb476) u=((R[0]&0xffffUL))&(0x500UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x500 */
    KG_T(0xb479) t=(R[0]&0xffffUL); v=0x500UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x500 */
    KG_T(0xb47c) if (!ZF) goto L_b497; /* jcc 0xb497 */
    KG_T(0xb47e) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0xb480) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb487) if (ZF) goto L_b490; /* jcc 0xb490 */
    KG_T(0xb489) PUSH16(SR[1]); PUSH16(0xb48eUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb48e:
    KG_T(0xb48e) goto L_b492; /* jmp 0xb492 */
 L_b490:
    KG_T(0xb490) IP=0xb492; INTR(0x21); return 1; /* int 0x21 */
  case 0xb492: L_b492:
    KG_T(0xb492) R[0]=(R[0]&0xffff0000UL)|((0x1100UL)&0xffffUL); /* mov ax, 0x1100 */
    KG_T(0xb495) goto L_b46f; /* jmp 0xb46f */
 L_b497:
    KG_T(0xb497) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0xb49b) R[0]=(R[0]&0xffff0000UL)|((0x4400UL)&0xffffUL); /* mov ax, 0x4400 */
    KG_T(0xb49e) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb4a5) if (ZF) goto L_b4ae; /* jcc 0xb4ae */
    KG_T(0xb4a7) PUSH16(SR[1]); PUSH16(0xb4acUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb4ac:
    KG_T(0xb4ac) goto L_b4b0; /* jmp 0xb4b0 */
 L_b4ae:
    KG_T(0xb4ae) IP=0xb4b0; INTR(0x21); return 1; /* int 0x21 */
  case 0xb4b0: L_b4b0:
    KG_T(0xb4b0) u=((R[2]&0xffUL))&(0x80UL); ZF=(u)==0; /* test dl, 0x80 */
    KG_T(0xb4b3) if (ZF) goto L_b4b9; /* jcc 0xb4b9 */
    KG_T(0xb4b5) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
 L_b4b9:
    KG_T(0xb4b9) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0xb4bd) if (ZF) goto L_b4c2; /* jcc 0xb4c2 */
    KG_T(0xb4bf) goto L_b663; /* jmp 0xb663 */
 L_b4c2:
    KG_T(0xb4c2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xb4c5) u=((R[0]&0xffffUL))&(0x200UL); ZF=(u)==0; /* test ax, 0x200 */
    KG_T(0xb4c8) if (ZF) goto L_b519; /* jcc 0xb519 */
    KG_T(0xb4ca) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; /* test ax, 0x3 */
    KG_T(0xb4cd) if (ZF) goto L_b4e8; /* jcc 0xb4e8 */
    KG_T(0xb4cf) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb4d1) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0xb4d3) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb4da) if (ZF) goto L_b4e3; /* jcc 0xb4e3 */
    KG_T(0xb4dc) PUSH16(SR[1]); PUSH16(0xb4e1UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb4e1:
    KG_T(0xb4e1) goto L_b4e5; /* jmp 0xb4e5 */
 L_b4e3:
    KG_T(0xb4e3) IP=0xb4e5; INTR(0x21); return 1; /* int 0x21 */
  case 0xb4e5: L_b4e5:
    KG_T(0xb4e5) goto L_b663; /* jmp 0xb663 */
 L_b4e8:
    KG_T(0xb4e8) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0xb4ea) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb4f1) if (ZF) goto L_b4fa; /* jcc 0xb4fa */
    KG_T(0xb4f3) PUSH16(SR[1]); PUSH16(0xb4f8UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb4f8:
    KG_T(0xb4f8) goto L_b4fc; /* jmp 0xb4fc */
 L_b4fa:
    KG_T(0xb4fa) IP=0xb4fc; INTR(0x21); return 1; /* int 0x21 */
  case 0xb4fc: L_b4fc:
    KG_T(0xb4fc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb4fd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb500) R[0]=(R[0]&0xffff0000UL)|((0x4300UL)&0xffffUL); /* mov ax, 0x4300 */
    KG_T(0xb503) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb50a) if (ZF) goto L_b513; /* jcc 0xb513 */
    KG_T(0xb50c) PUSH16(SR[1]); PUSH16(0xb511UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb511:
    KG_T(0xb511) goto L_b515; /* jmp 0xb515 */
 L_b513:
    KG_T(0xb513) IP=0xb515; INTR(0x21); return 1; /* int 0x21 */
  case 0xb515: L_b515:
    KG_T(0xb515) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb516) goto L_b5d3; /* jmp 0xb5d3 */
 L_b519:
    KG_T(0xb519) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x80 */
    KG_T(0xb51d) if (!ZF) goto L_b522; /* jcc 0xb522 */
    KG_T(0xb51f) goto L_b663; /* jmp 0xb663 */
 L_b522:
    KG_T(0xb522) u=((R[0]&0xffffUL))&(0x2UL); ZF=(u)==0; /* test ax, 0x2 */
    KG_T(0xb525) if (!ZF) goto L_b52a; /* jcc 0xb52a */
    KG_T(0xb527) goto L_b663; /* jmp 0xb663 */
 L_b52a:
    KG_T(0xb52a) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xb52d) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb52f) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0xb532) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb539) if (ZF) goto L_b542; /* jcc 0xb542 */
    KG_T(0xb53b) PUSH16(SR[1]); PUSH16(0xb540UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb540:
    KG_T(0xb540) goto L_b544; /* jmp 0xb544 */
 L_b542:
    KG_T(0xb542) IP=0xb544; INTR(0x21); return 1; /* int 0x21 */
  case 0xb544: L_b544:
    KG_T(0xb544) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xb546) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb547) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb548) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb549) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfffd] */
    KG_T(0xb54c) R[0]=(R[0]&0xffff00ffUL)|(((0x3fUL)&0xffUL)<<8); /* mov ah, 0x3f */
    KG_T(0xb54e) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb555) if (ZF) goto L_b55e; /* jcc 0xb55e */
    KG_T(0xb557) PUSH16(SR[1]); PUSH16(0xb55cUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb55c:
    KG_T(0xb55c) goto L_b560; /* jmp 0xb560 */
 L_b55e:
    KG_T(0xb55e) IP=0xb560; INTR(0x21); return 1; /* int 0x21 */
  case 0xb560: L_b560:
    KG_T(0xb560) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb561) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb563) if (ZF) goto L_b59a; /* jcc 0xb59a */
    KG_T(0xb565) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1a */
    KG_T(0xb569) if (!ZF) goto L_b59a; /* jcc 0xb59a */
    KG_T(0xb56b) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xb56d) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb56f) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0xb572) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb579) if (ZF) goto L_b582; /* jcc 0xb582 */
    KG_T(0xb57b) PUSH16(SR[1]); PUSH16(0xb580UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb580:
    KG_T(0xb580) goto L_b584; /* jmp 0xb584 */
 L_b582:
    KG_T(0xb582) IP=0xb584; INTR(0x21); return 1; /* int 0x21 */
  case 0xb584: L_b584:
    KG_T(0xb584) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb586) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0xb588) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb58f) if (ZF) goto L_b598; /* jcc 0xb598 */
    KG_T(0xb591) PUSH16(SR[1]); PUSH16(0xb596UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb596:
    KG_T(0xb596) goto L_b59a; /* jmp 0xb59a */
 L_b598:
    KG_T(0xb598) IP=0xb59a; INTR(0x21); return 1; /* int 0x21 */
  case 0xb59a: L_b59a:
    KG_T(0xb59a) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb59c) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb59e) R[0]=(R[0]&0xffff0000UL)|((0x4200UL)&0xffffUL); /* mov ax, 0x4200 */
    KG_T(0xb5a1) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb5a8) if (ZF) goto L_b5b1; /* jcc 0xb5b1 */
    KG_T(0xb5aa) PUSH16(SR[1]); PUSH16(0xb5afUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb5af:
    KG_T(0xb5af) goto L_b5b3; /* jmp 0xb5b3 */
 L_b5b1:
    KG_T(0xb5b1) IP=0xb5b3; INTR(0x21); return 1; /* int 0x21 */
  case 0xb5b3: L_b5b3:
    KG_T(0xb5b3) goto L_b663; /* jmp 0xb663 */
  case 0xb5b6:
    KG_T(0xb5b6) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0xb5ba) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xb5bd) PUSH16(0xb5c0UL); { IP=0xb6d1; return 1; } /* call 0xb6d1 */
  case 0xb5c0:
    KG_T(0xb5c0) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xc], cx */
    KG_T(0xb5c3) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&(0xffUL); ZF=(u)==0; /* test bss:[bp+0xfffc], 0xff */
    KG_T(0xb5c7) if (!ZF) goto L_b5d0; /* jcc 0xb5d0 */
    KG_T(0xb5c9) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x2 */
    KG_T(0xb5ce) if (!ZF) goto L_b5d3; /* jcc 0xb5d3 */
 L_b5d0:
    KG_T(0xb5d0) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
 L_b5d3:
    KG_T(0xb5d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb5d4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb5d7) R[0]=(R[0]&0xffff00ffUL)|(((0x3cUL)&0xffUL)<<8); /* mov ah, 0x3c */
    KG_T(0xb5d9) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb5e0) if (ZF) goto L_b5e9; /* jcc 0xb5e9 */
    KG_T(0xb5e2) PUSH16(SR[1]); PUSH16(0xb5e7UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb5e7:
    KG_T(0xb5e7) goto L_b5eb; /* jmp 0xb5eb */
 L_b5e9:
    KG_T(0xb5e9) IP=0xb5eb; INTR(0x21); return 1; /* int 0x21 */
  case 0xb5eb: L_b5eb:
    KG_T(0xb5eb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb5ec) if (!CF) goto L_b5f1; /* jcc 0xb5f1 */
 L_b5ee:
    KG_T(0xb5ee) { IP=0xab1b; return 1; } /* jmp 0xab1b */
 L_b5f1:
    KG_T(0xb5f1) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb5f2) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&(0xffUL); ZF=(u)==0; /* test bss:[bp+0xfffc], 0xff */
    KG_T(0xb5f6) if (!ZF) goto L_b5ff; /* jcc 0xb5ff */
    KG_T(0xb5f8) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x2 */
    KG_T(0xb5fd) if (!ZF) goto L_b663; /* jcc 0xb663 */
 L_b5ff:
    KG_T(0xb5ff) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0xb601) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb608) if (ZF) goto L_b611; /* jcc 0xb611 */
    KG_T(0xb60a) PUSH16(SR[1]); PUSH16(0xb60fUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb60f:
    KG_T(0xb60f) goto L_b613; /* jmp 0xb613 */
 L_b611:
    KG_T(0xb611) IP=0xb613; INTR(0x21); return 1; /* int 0x21 */
  case 0xb613: L_b613:
    KG_T(0xb613) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xa] */
    KG_T(0xb616) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0xb618) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+0xfffc] */
    KG_T(0xb61b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb61c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb61f) R[0]=(R[0]&0xffff00ffUL)|(((0x3dUL)&0xffUL)<<8); /* mov ah, 0x3d */
    KG_T(0xb621) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb628) if (ZF) goto L_b631; /* jcc 0xb631 */
    KG_T(0xb62a) PUSH16(SR[1]); PUSH16(0xb62fUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb62f:
    KG_T(0xb62f) goto L_b633; /* jmp 0xb633 */
 L_b631:
    KG_T(0xb631) IP=0xb633; INTR(0x21); return 1; /* int 0x21 */
  case 0xb633: L_b633:
    KG_T(0xb633) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb634) if (CF) goto L_b5ee; /* jcc 0xb5ee */
    KG_T(0xb636) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xb637) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffb], 0x1 */
    KG_T(0xb63b) if (!ZF) goto L_b663; /* jcc 0xb663 */
    KG_T(0xb63d) u=(RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test wss:[bp+0xc], 0x1 */
    KG_T(0xb642) if (ZF) goto L_b663; /* jcc 0xb663 */
    KG_T(0xb644) u=((R[1]&0xffUL))|(0x1UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
    KG_T(0xb647) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb648) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb64b) R[0]=(R[0]&0xffff0000UL)|((0x4301UL)&0xffffUL); /* mov ax, 0x4301 */
    KG_T(0xb64e) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb655) if (ZF) goto L_b65e; /* jcc 0xb65e */
    KG_T(0xb657) PUSH16(SR[1]); PUSH16(0xb65cUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb65c:
    KG_T(0xb65c) goto L_b660; /* jmp 0xb660 */
 L_b65e:
    KG_T(0xb65e) IP=0xb660; INTR(0x21); return 1; /* int 0x21 */
  case 0xb660: L_b660:
    KG_T(0xb660) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb661) if (CF) goto L_b5ee; /* jcc 0xb5ee */
 L_b663:
    KG_T(0xb663) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0xb667) if (!ZF) { IP=0xb6cd; return 1; } /* jcc 0xb6cd */
    KG_T(0xb669) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb66a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0xb66d) R[0]=(R[0]&0xffff0000UL)|((0x4300UL)&0xffffUL); /* mov ax, 0x4300 */
    KG_T(0xb670) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb677) if (ZF) goto L_b680; /* jcc 0xb680 */
    KG_T(0xb679) PUSH16(SR[1]); PUSH16(0xb67eUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb67e:
    KG_T(0xb67e) goto L_b682; /* jmp 0xb682 */
 L_b680:
    KG_T(0xb680) IP=0xb682; INTR(0x21); return 1; /* int 0x21 */
  case 0xb682: L_b682:
    KG_T(0xb682) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb683) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xb685) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0xb687) u=((R[0]&0xffffUL))&(0x1UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xb68a) if (ZF) goto L_b68e; /* jcc 0xb68e */
    KG_T(0xb68c) R[1]=(R[1]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov cl, 0x10 */
 L_b68e:
    KG_T(0xb68e) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x8 */
    KG_T(0xb693) if (ZF) goto L_b698; /* jcc 0xb698 */
    KG_T(0xb695) u=((R[1]&0xffUL))|(0x20UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x20 */
  case 0xb698: L_b698:
    KG_T(0xb698) t=(R[3]&0xffffUL); v=RW(SB[3]+0x122eUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, wds:[0x122e] */
    KG_T(0xb69c) if (CF) { IP=0xb6b8; return 1; } /* jcc 0xb6b8 */
    KG_T(0xb69e) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0xb6a0) u=(RW(SB[1]+0x9a48UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x9a48], 0x1 */
    KG_T(0xb6a7) if (ZF) goto L_b6b0; /* jcc 0xb6b0 */
    KG_T(0xb6a9) PUSH16(SR[1]); PUSH16(0xb6aeUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xb6ae:
    KG_T(0xb6ae) goto L_b6b2; /* jmp 0xb6b2 */
 L_b6b0:
    KG_T(0xb6b0) IP=0xb6b2; INTR(0x21); return 1; /* int 0x21 */
  case 0xb6b2: L_b6b2:
    KG_T(0xb6b2) R[0]=(R[0]&0xffff0000UL)|((0x1800UL)&0xffffUL); /* mov ax, 0x1800 */
    KG_T(0xb6b5) goto L_b46f; /* jmp 0xb46f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb6b8:
    KG_T(0xb6b8) u=((R[1]&0xffUL))|(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, bss:[bp+0xfffa] */
    KG_T(0xb6bb) u=((R[1]&0xffUL))|(0x1UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
    KG_T(0xb6be) WB(SB[3]+((R[3]+0x1230UL)&0xffffUL),(R[1]&0xffUL)); /* mov bds:[bx+0x1230], cl */
    KG_T(0xb6c2) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xb6c4) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xb6c7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb6c9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb6ca) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb6cb) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb6cc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb6cd:
    KG_T(0xb6cd) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0xb6cf) { IP=0xb698; return 1; } /* jmp 0xb698 */
  case 0xb6d1:
    KG_T(0xb6d1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x1222UL))&0xffffUL); /* mov ax, wds:[0x1222] */
    KG_T(0xb6d4) R[0]=(R[0]&0xffff0000UL)|(((~(R[0]&0xffffUL))&0xffffUL)&0xffffUL); /* not ax */
    KG_T(0xb6d6) u=((R[0]&0xffffUL))&((R[1]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, cx */
    KG_T(0xb6d8) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb6da) u=((R[0]&0xffUL))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x80 */
    KG_T(0xb6dc) if (!ZF) goto L_b6e1; /* jcc 0xb6e1 */
    KG_T(0xb6de) u=((R[1]&0xffUL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
 L_b6e1:
    KG_T(0xb6e1) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb6ec: L_b6ec:
    KG_T(0xb6ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6ed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb6ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6ef) PUSH16(0xb6f2UL); { IP=0xa458; return 1; } /* call 0xa458 */
  case 0xb6f2:
    KG_T(0xb6f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6f3) PUSH16(0xb6f6UL); { IP=0xb045; return 1; } /* call 0xb045 */
  case 0xb6f6:
    KG_T(0xb6f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb6f7) PUSH16(0xb6faUL); { IP=0xb00e; return 1; } /* call 0xb00e */
  case 0xb6fa:
    KG_T(0xb6fa) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xb6fc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb6fe) if (ZF) goto L_b71d; /* jcc 0xb71d */
    KG_T(0xb700) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb702) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xb705) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xb708) if (!ZF) goto L_b70d; /* jcc 0xb70d */
    KG_T(0xb70a) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_b70d:
    KG_T(0xb70d) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xb70f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb710) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb711) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb712) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xb714) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xb717) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xb719) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xb71c) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_b71d:
    KG_T(0xb71d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb71e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb71f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb720) PUSH16(SR[1]); PUSH16(0xb725UL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  case 0xb725:
    KG_T(0xb725) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xb728) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb729) PUSH16(SR[1]); PUSH16(0xb72eUL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xb72e:
    KG_T(0xb72e) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb72f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb730) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xb734) if (ZF) goto L_b79e; /* jcc 0xb79e */
    KG_T(0xb736) PUSH16(0xb739UL); goto L_b825; /* call 0xb825 */
  case 0xb739:
    KG_T(0xb739) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xb73b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xb73d) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xb73f) if (ZF) goto L_b744; /* jcc 0xb744 */
    KG_T(0xb741) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xb743) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_b744:
    KG_T(0xb744) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xb745) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xb746) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xb749) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xb74b) if (ZF) goto L_b79e; /* jcc 0xb79e */
    KG_T(0xb74d) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xb74f) if (!CF) goto L_b75a; /* jcc 0xb75a */
    KG_T(0xb751) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb753) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xb756) if ((R[1]&0xffffUL)==0) goto L_b78d; /* jcxz 0xb78d */
    KG_T(0xb758) goto L_b79e; /* jmp 0xb79e */
 L_b75a:
    KG_T(0xb75a) ; /* nop  */
    KG_T(0xb75b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb75c) PUSH16(0xb75fUL); { IP=0xb39c; return 1; } /* call 0xb39c */
  case 0xb75f:
    KG_T(0xb75f) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xb761) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x13feUL))&0xffffUL); /* mov ax, wes:[0x13fe] */
    KG_T(0xb765) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xb768) if (ZF) goto L_b780; /* jcc 0xb780 */
    KG_T(0xb76a) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_b76d:
    KG_T(0xb76d) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xb76f) if (CF) goto L_b777; /* jcc 0xb777 */
    KG_T(0xb771) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xb773) if (!ZF) goto L_b76d; /* jcc 0xb76d */
    KG_T(0xb775) goto L_b799; /* jmp 0xb799 */
 L_b777:
    KG_T(0xb777) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xb77a) if (CF) goto L_b799; /* jcc 0xb799 */
    KG_T(0xb77c) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xb77e) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_b780:
    KG_T(0xb780) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb781) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb783) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xb785) if (!CF) goto L_b789; /* jcc 0xb789 */
    KG_T(0xb787) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_b789:
    KG_T(0xb789) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xb78b) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_b78d:
    KG_T(0xb78d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb78e) PUSH16(0xb791UL); goto L_b7bf; /* call 0xb7bf */
  case 0xb791:
    KG_T(0xb791) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xb792) if (!CF) goto L_b7a1; /* jcc 0xb7a1 */
    KG_T(0xb794) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xb797) if (ZF) goto L_b79e; /* jcc 0xb79e */
 L_b799:
    KG_T(0xb799) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xb79c) goto L_b780; /* jmp 0xb780 */
 L_b79e:
    KG_T(0xb79e) CF=1; /* stc  */
    KG_T(0xb79f) goto L_b7bc; /* jmp 0xb7bc */
 L_b7a1:
    KG_T(0xb7a1) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb7a3) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xb7a6) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xb7a9) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xb7ac) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xb7af) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xb7b0) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xb7b2) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xb7b3) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xb7b5) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xb7b9) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_b7bc:
    KG_T(0xb7bc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb7bd) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb7be) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb7bf: L_b7bf:
    KG_T(0xb7bf) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb7c1) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xb7c5) if (ZF) goto L_b7c9; /* jcc 0xb7c9 */
    KG_T(0xb7c7) goto L_b81a; /* jmp 0xb81a */
 L_b7c9:
    KG_T(0xb7c9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb7ca) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb7cb) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb7cc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xb7cf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0x9a48UL))&0xffffUL); /* mov bx, wcs:[0x9a48] */
    KG_T(0xb7d4) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb7d6) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xb7d8) if (!ZF) goto L_b7e1; /* jcc 0xb7e1 */
    KG_T(0xb7da) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xb7de) if (!ZF) goto L_b820; /* jcc 0xb820 */
    KG_T(0xb7e0) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_b7e1:
    KG_T(0xb7e1) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xb7e4) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xb7e8) if (!ZF) goto L_b7ed; /* jcc 0xb7ed */
    KG_T(0xb7ea) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_b7ed:
    KG_T(0xb7ed) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb7ee) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb7ef) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb7f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb7f1) PUSH16(SR[1]); PUSH16(0xb7f6UL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xb7f6:
    KG_T(0xb7f6) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb7f8) if (ZF) goto L_b820; /* jcc 0xb820 */
    KG_T(0xb7fa) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb7fc) if (!ZF) goto L_b81a; /* jcc 0xb81a */
    KG_T(0xb7fe) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb7ff) PUSH16(SR[1]); PUSH16(0xb804UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xb804:
    KG_T(0xb804) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xb806) if (ZF) goto L_b81a; /* jcc 0xb81a */
    KG_T(0xb808) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb809) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb80a) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xb80b) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xb80d) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xb811) if (ZF) goto L_b817; /* jcc 0xb817 */
    KG_T(0xb813) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xb814) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_b817:
    KG_T(0xb817) CF=0; /* clc  */
    KG_T(0xb818) goto L_b824; /* jmp 0xb824 */
 L_b81a:
    KG_T(0xb81a) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xb81d) goto L_b6ec; /* jmp 0xb6ec */
 L_b820:
    KG_T(0xb820) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb821) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb822) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xb823) CF=1; /* stc  */
 L_b824:
    KG_T(0xb824) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb825: L_b825:
    KG_T(0xb825) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb826) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xb829) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xb82c) if (!ZF) goto L_b831; /* jcc 0xb831 */
    KG_T(0xb82e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_b831:
    KG_T(0xb831) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xb832) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xb835) if (ZF) goto L_b83f; /* jcc 0xb83f */
    KG_T(0xb837) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xb839) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xb83b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xb83d) goto L_b831; /* jmp 0xb831 */
 L_b83f:
    KG_T(0xb83f) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xb840) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xb841) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xb843) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb844) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb846:
    KG_T(0xb846) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb848) ; /* nop  */
    KG_T(0xb849) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb84a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb84b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb84d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb84e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb850) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb852) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xb855) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb856) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb857) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb858) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb85a:
    KG_T(0xb85a) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb85b) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xb85c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x11f8UL))&0xffffUL); /* mov ax, wds:[0x11f8] */
    KG_T(0xb85f) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, sp */
    KG_T(0xb861) if (!CF) goto L_b86a; /* jcc 0xb86a */
    KG_T(0xb863) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, sp */
    KG_T(0xb865) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_b867:
    KG_T(0xb867) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb868) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb869) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_b86a:
    KG_T(0xb86a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb86c) goto L_b867; /* jmp 0xb867 */
  case 0xb86e:
    KG_T(0xb86e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb870) ; /* nop  */
    KG_T(0xb871) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb872) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb873) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb875) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb876) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb878) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb879) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0xb87c) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0xb87e) if ((R[1]&0xffffUL)==0) goto L_b885; /* jcxz 0xb885 */
    KG_T(0xb880) u=(RB(SB[0]+((R[6]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[0]+((R[6]+0xfffeUL)&0xffffUL),u); /* or bes:[si+0xfffe], 0x1 */
 L_b885:
    KG_T(0xb885) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb886) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xb889) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb88b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb88c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb88d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb88e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb88f:
    KG_T(0xb88f) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xb891) ; /* nop  */
    KG_T(0xb892) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xb893) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb894) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb896) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb897) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb899) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb89a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_b89b:
    KG_T(0xb89b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xb89e) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xb8a1) if ((!CF&&!ZF)) goto L_b90c; /* jcc 0xb90c */
    KG_T(0xb8a3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb8a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x140aUL))&0xffffUL); /* mov ax, wds:[0x140a] */
    KG_T(0xb8a7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb8a9) if (ZF) goto L_b8f3; /* jcc 0xb8f3 */
    KG_T(0xb8ab) R[7]=(R[7]&0xffff0000UL)|((0xb9eaUL)&0xffffUL); /* mov di, 0xb9ea */
 L_b8ae:
    KG_T(0xb8ae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x1412UL))&0xffffUL); /* mov si, wds:[0x1412] */
    KG_T(0xb8b2) t=RW(SB[3]+0x140cUL); v=RW(SB[3]+((0x140cUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x140c] */
 L_b8b6:
    KG_T(0xb8b6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_b8b7:
    KG_T(0xb8b7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb8b8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb8b9) t=(R[7]&0xffffUL); PUSH16(0xb8bbUL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xb8bb:
    KG_T(0xb8bb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb8bc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb8bd) if (!CF) goto L_b8ea; /* jcc 0xb8ea */
    KG_T(0xb8bf) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xb8c1) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xb8c4) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xb8c6) if (!ZF) goto L_b8b7; /* jcc 0xb8b7 */
    KG_T(0xb8c8) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xb8c9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb8ca) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb8cb) t=RW(SB[3]+0x140cUL); v=RW(SB[3]+((0x140cUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x140c] */
    KG_T(0xb8cf) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xb8d3) t=RW(SB[3]+0x1408UL); v=RW(SB[3]+((0x1408UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x1408] */
    KG_T(0xb8d7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xb8d9) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xb8db) if (!ZF) goto L_b8b6; /* jcc 0xb8b6 */
    KG_T(0xb8dd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb8de) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb8df) t=(R[7]&0xffffUL); v=0xb72eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xb72e */
    KG_T(0xb8e3) if (ZF) goto L_b8f3; /* jcc 0xb8f3 */
    KG_T(0xb8e5) R[7]=(R[7]&0xffff0000UL)|((0xb72eUL)&0xffffUL); /* mov di, 0xb72e */
    KG_T(0xb8e8) goto L_b8ae; /* jmp 0xb8ae */
 L_b8ea:
    KG_T(0xb8ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb8eb) t=(R[7]&0xffffUL); v=0xb9eaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xb9ea */
    KG_T(0xb8ef) if (ZF) goto L_b900; /* jcc 0xb900 */
    KG_T(0xb8f1) goto L_b8fd; /* jmp 0xb8fd */
 L_b8f3:
    KG_T(0xb8f3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb8f4) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xb8f5) R[7]=(R[7]&0xffff0000UL)|((0x1408UL)&0xffffUL); /* mov di, 0x1408 */
    KG_T(0xb8f8) PUSH16(0xb8fbUL); goto L_b95a; /* call 0xb95a */
  case 0xb8fb:
    KG_T(0xb8fb) if (CF) goto L_b90b; /* jcc 0xb90b */
 L_b8fd:
    KG_T(0xb8fd) PUSH16(0xb900UL); goto L_b9ea; /* call 0xb9ea */
  case 0xb900: L_b900:
    KG_T(0xb900) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb901) WW(SB[3]+0x140eUL,(R[2]&0xffffUL)); /* mov wds:[0x140e], dx */
    KG_T(0xb905) WW(SB[3]+0x140cUL,(R[3]&0xffffUL)); /* mov wds:[0x140c], bx */
    KG_T(0xb909) goto L_b92b; /* jmp 0xb92b */
 L_b90b:
    KG_T(0xb90b) POP16(t); LSEG(3,t); /* pop ds */
 L_b90c:
    KG_T(0xb90c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb90e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xb90f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x1406UL))&0xffffUL); /* mov cx, wds:[0x1406] */
    KG_T(0xb913) u=((R[1]&0xffffUL))|(RW(SB[3]+0x1404UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x1404] */
    KG_T(0xb917) if (ZF) goto L_b92b; /* jcc 0xb92b */
    KG_T(0xb919) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xb91c) t=RW(SB[3]+0x1404UL); v=RW(SB[3]+((0x1404UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xb920UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x1404] */
  case 0xb920:
    KG_T(0xb920) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xb923) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xb924) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb926) if (ZF) goto L_b92b; /* jcc 0xb92b */
    KG_T(0xb928) goto L_b89b; /* jmp 0xb89b */
 L_b92b:
    KG_T(0xb92b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb92c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb92d) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xb930) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb932) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xb933) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb934) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xb935) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb95a: L_b95a:
    KG_T(0xb95a) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xb95c) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xb960) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xb964) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb965) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xb966) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0x9a48UL))&0xffffUL); /* mov bx, wcs:[0x9a48] */
    KG_T(0xb96b) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xb96d) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xb96f) if (!ZF) goto L_b978; /* jcc 0xb978 */
    KG_T(0xb971) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xb975) if (!ZF) goto L_b9d7; /* jcc 0xb9d7 */
    KG_T(0xb977) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_b978:
    KG_T(0xb978) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb979) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xb97c) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xb980) if (!ZF) goto L_b985; /* jcc 0xb985 */
    KG_T(0xb982) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_b985:
    KG_T(0xb985) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb986) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xb987) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xb988) PUSH16(SR[1]); PUSH16(0xb98dUL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xb98d:
    KG_T(0xb98d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb98e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb990) if (ZF) goto L_b9d7; /* jcc 0xb9d7 */
    KG_T(0xb992) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb993) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xb997) if (ZF) goto L_b9a9; /* jcc 0xb9a9 */
    KG_T(0xb999) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb99a) PUSH16(SR[1]); PUSH16(0xb99fUL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xb99f:
    KG_T(0xb99f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb9a1) if (!ZF) goto L_b9d1; /* jcc 0xb9d1 */
    KG_T(0xb9a3) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xb9a5) if (ZF) goto L_b9d1; /* jcc 0xb9d1 */
    KG_T(0xb9a7) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_b9a9:
    KG_T(0xb9a9) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xb9ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb9ac) PUSH16(SR[1]); PUSH16(0xb9b1UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xb9b1:
    KG_T(0xb9b1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xb9b3) if (ZF) goto L_b9d1; /* jcc 0xb9d1 */
    KG_T(0xb9b5) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xb9b7) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xb9b8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb9b9) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb9ba) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xb9bc) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xb9bf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xb9c3) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xb9c6) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xb9c8) PUSH16(0xb9cbUL); { IP=0xba90; return 1; } /* call 0xba90 */
  case 0xb9cb:
    KG_T(0xb9cb) PUSH16(0xb9ceUL); { IP=0xbac4; return 1; } /* call 0xbac4 */
  case 0xb9ce:
    KG_T(0xb9ce) CF=0; /* clc  */
    KG_T(0xb9cf) goto L_b9da; /* jmp 0xb9da */
 L_b9d1:
    KG_T(0xb9d1) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xb9d4) { IP=0xb6ec; return 1; } /* jmp 0xb6ec */
 L_b9d7:
    KG_T(0xb9d7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xb9d8) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xb9d9) CF=1; /* stc  */
 L_b9da:
    KG_T(0xb9da) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xb9ea: L_b9ea:
    KG_T(0xb9ea) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xb9eb) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xb9ee) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xb9ef) DF=0; /* cld  */
    KG_T(0xb9f0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xb9f3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xb9f6) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xb9f8) goto L_ba1d; /* jmp 0xba1d */
 L_b9fa:
    KG_T(0xb9fa) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xb9fc) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xb9fd) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xb9ff) if (!ZF) { IP=0xba43; return 1; } /* jcc 0xba43 */
    KG_T(0xba01) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xba02) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xba05) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xba08) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xba0a) if (ZF) { IP=0xba42; return 1; } /* jcc 0xba42 */
    KG_T(0xba0c) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xba0d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xba0f) goto L_ba1d; /* jmp 0xba1d */
 L_ba12:
    KG_T(0xba12) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xba15) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xba17) if (!CF) goto L_b9fa; /* jcc 0xb9fa */
    KG_T(0xba19) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xba1b) if (CF) { IP=0xba40; return 1; } /* jcc 0xba40 */
 L_ba1d:
    KG_T(0xba1d) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xba1e) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xba20) if (ZF) goto L_ba12; /* jcc 0xba12 */
    KG_T(0xba22) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_ba24:
    KG_T(0xba24) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xba25) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xba27) if (!CF) { IP=0xba4c; return 1; } /* jcc 0xba4c */
    KG_T(0xba29) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xba2b) if (CF) { IP=0xba40; return 1; } /* jcc 0xba40 */
    KG_T(0xba2d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xba2f) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xba30) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xba32) if (ZF) goto L_ba12; /* jcc 0xba12 */
    KG_T(0xba34) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xba36) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xba39) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xba3b) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xba3e) goto L_ba24; /* jmp 0xba24 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0098_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xba40:
    KG_T(0xba40) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
  case 0xba42:
    KG_T(0xba42) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
  case 0xba43:
    KG_T(0xba43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xba46) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xba49) CF=1; /* stc  */
    KG_T(0xba4a) goto L_ba65; /* jmp 0xba65 */
  case 0xba4c:
    KG_T(0xba4c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xba4d) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xba50) if (ZF) goto L_ba5b; /* jcc 0xba5b */
    KG_T(0xba52) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xba54) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xba56) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xba57) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xba59) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_ba5b:
    KG_T(0xba5b) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xba5d) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xba60) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xba62) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xba64) CF=0; /* clc  */
 L_ba65:
    KG_T(0xba65) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xba90:
    KG_T(0xba90) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xba91) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xba92) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xba94) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xba96) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xba99) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xba9a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xba9b) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xba9e) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xbaa1) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xbaa5) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xbaa8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbaa9) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xbaab) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xbaad) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbaaf) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xbab1) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbab3) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xbab6) DF=0; /* cld  */
    KG_T(0xbab7) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbab8) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbab9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbaba) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xbabb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbabd) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbabe) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbabf) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbac0) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xbac1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbac2) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xbac3) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xbac4:
    KG_T(0xbac4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xbac8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xbaca) if (!ZF) goto L_bad5; /* jcc 0xbad5 */
    KG_T(0xbacc) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xbad0) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xbad3) goto L_bae9; /* jmp 0xbae9 */
 L_bad5:
    KG_T(0xbad5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xbad6) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xbada) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xbade) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xbae2) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xbae5) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xbae8) POP16(t); LSEG(0,t); /* pop es */
 L_bae9:
    KG_T(0xbae9) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xbaed) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xbaf1) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xbaf5) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xbaf9) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

