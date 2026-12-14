/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 36-47 */

int kg_c0270_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x51b2:
    KG_T(0x51b2) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x51b4) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x51b6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x51ba) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x51be) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x51c1) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x51c3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x51c6) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_51c9:
    KG_T(0x51c9) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x51cc) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x51cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x51d0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x51d2) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x51d6) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x51d7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x51db) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x51dd) if ((ZF||(SF!=OF))) goto L_51c9; /* jcc 0x51c9 */
  case 0x51df: L_51df:
    KG_T(0x51df) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x51e1) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x51e3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x51e7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x51eb) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x51ed) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x51f0) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x51f3) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x51f7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x51f9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x51fb) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x5200) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5202) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x5204) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x5209) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x520b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x520d) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x5212) t=RW(SB[3]+0x659eUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x659eUL,u); /* add wds:[0x659e], 0x4 */
    KG_T(0x5217) { IP=0x5491; return 1; } /* jmp 0x5491 */
  case 0x521a:
    KG_T(0x521a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x40 */
    KG_T(0x521e) if (ZF) goto L_5283; /* jcc 0x5283 */
    KG_T(0x5220) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3d */
    KG_T(0x5224) if (ZF) goto L_5283; /* jcc 0x5283 */
    KG_T(0x5226) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5229) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov al, bds:[0x659e] */
    KG_T(0x522c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x522e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5230) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5234) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x5237) if ((ZF||(SF!=OF))) goto L_523d; /* jcc 0x523d */
    KG_T(0x5239) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x523b) goto L_526a; /* jmp 0x526a */
 L_523d:
    KG_T(0x523d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x523f) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5241) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x5245) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x5247) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x524b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x524e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5251) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5254:
    KG_T(0x5254) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5257) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5258) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x525b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x525d) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5261) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5262) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5266) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5268) if ((ZF||(SF!=OF))) goto L_5254; /* jcc 0x5254 */
 L_526a:
    KG_T(0x526a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x526d) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x526f) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5271) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5275) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5278) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x527c) u=(RW(SB[3]+0x659eUL)+1)&0xffffUL; WW(SB[3]+0x659eUL,u); /* inc wds:[0x659e] */
    KG_T(0x5280) { IP=0x5491; return 1; } /* jmp 0x5491 */
 L_5283:
    KG_T(0x5283) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5286) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x5288) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x528a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x659eUL))&0xffffUL); /* mov si, wds:[0x659e] */
    KG_T(0x528e) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5292) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x5296) if ((!ZF&&(SF==OF))) goto L_52c3; /* jcc 0x52c3 */
    KG_T(0x5298) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x529a) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x529c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x52a0) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x52a4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x52a7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_52aa:
    KG_T(0x52aa) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x52ad) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x52ae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x52b1) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x52b3) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x52b7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x52b8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x52bc) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x52be) if ((ZF||(SF!=OF))) goto L_52aa; /* jcc 0x52aa */
    KG_T(0x52c0) goto L_51df; /* jmp 0x51df */
 L_52c3:
    KG_T(0x52c3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x52c6) goto L_51df; /* jmp 0x51df */
  case 0x52c9:
    KG_T(0x52c9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x52cc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x52d0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x52d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52d2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x52d5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x52d8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x52db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x52dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x52e0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x52e3) ; /* nop  */
    KG_T(0x52e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x52e5) PUSH16(0x52e8UL); { IP=0x54a4; return 1; } /* call 0x54a4 */
  case 0x52e8:
    KG_T(0x52e8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x52eb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x52ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x52f2) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x52f5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x52f7) if (!ZF) goto L_52ff; /* jcc 0x52ff */
    KG_T(0x52f9) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffd], 0x2a */
    KG_T(0x52fd) goto L_5315; /* jmp 0x5315 */
 L_52ff:
    KG_T(0x52ff) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x5303) if (!ZF) goto L_530b; /* jcc 0x530b */
    KG_T(0x5305) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x29UL); /* mov bss:[bp+0xfffd], 0x29 */
    KG_T(0x5309) goto L_5315; /* jmp 0x5315 */
 L_530b:
    KG_T(0x530b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x530f) if (!ZF) goto L_5315; /* jcc 0x5315 */
    KG_T(0x5311) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x27UL); /* mov bss:[bp+0xfffd], 0x27 */
 L_5315:
    KG_T(0x5315) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2a */
    KG_T(0x5319) if (!ZF) goto L_5364; /* jcc 0x5364 */
    KG_T(0x531b) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5320) if (!ZF) goto L_532a; /* jcc 0x532a */
    KG_T(0x5322) WB(SB[3]+0x39c6UL,0x1UL); /* mov bds:[0x39c6], 0x1 */
    KG_T(0x5327) goto L_53b0; /* jmp 0x53b0 */
 L_532a:
    KG_T(0x532a) t=RB(SB[3]+0x39c6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x39c6], 0x0 */
    KG_T(0x532f) if (ZF) goto L_53b0; /* jcc 0x53b0 */
    KG_T(0x5331) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5333) t=RB(SB[3]+0x659eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659e], bl */
    KG_T(0x5337) if (ZF) goto L_535d; /* jcc 0x535d */
    KG_T(0x5339) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x533c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_533f:
    KG_T(0x533f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5341) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5343) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x2a */
    KG_T(0x5348) if (!ZF) goto L_5353; /* jcc 0x5353 */
    KG_T(0x534a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x534c) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x534e) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5353:
    KG_T(0x5353) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov al, bds:[0x659e] */
    KG_T(0x5356) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5358) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5359) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x535b) if ((!ZF&&(SF==OF))) goto L_533f; /* jcc 0x533f */
 L_535d:
    KG_T(0x535d) WB(SB[3]+0x39c6UL,0x0UL); /* mov bds:[0x39c6], 0x0 */
    KG_T(0x5362) goto L_53b0; /* jmp 0x53b0 */
 L_5364:
    KG_T(0x5364) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x29 */
    KG_T(0x5368) if (!ZF) goto L_53b0; /* jcc 0x53b0 */
    KG_T(0x536a) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x536f) if (!ZF) goto L_5378; /* jcc 0x5378 */
    KG_T(0x5371) WB(SB[3]+0x59d5UL,0x1UL); /* mov bds:[0x59d5], 0x1 */
    KG_T(0x5376) goto L_53b0; /* jmp 0x53b0 */
 L_5378:
    KG_T(0x5378) t=RB(SB[3]+0x59d5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x59d5], 0x0 */
    KG_T(0x537d) if (ZF) goto L_53b0; /* jcc 0x53b0 */
    KG_T(0x537f) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5381) t=RB(SB[3]+0x659eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659e], bl */
    KG_T(0x5385) if (ZF) goto L_53ab; /* jcc 0x53ab */
    KG_T(0x5387) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x538a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_538d:
    KG_T(0x538d) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x538f) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5391) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x29 */
    KG_T(0x5396) if (!ZF) goto L_53a1; /* jcc 0x53a1 */
    KG_T(0x5398) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x539a) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x539c) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_53a1:
    KG_T(0x53a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov al, bds:[0x659e] */
    KG_T(0x53a4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x53a6) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x53a7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x53a9) if ((!ZF&&(SF==OF))) goto L_538d; /* jcc 0x538d */
 L_53ab:
    KG_T(0x53ab) WB(SB[3]+0x59d5UL,0x0UL); /* mov bds:[0x59d5], 0x0 */
 L_53b0:
    KG_T(0x53b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x53b3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x53b6) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x53b8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x53bc) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x53bf) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x53c3) { IP=0x5491; return 1; } /* jmp 0x5491 */
  case 0x53c6:
    KG_T(0x53c6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x53c9) WW(SB[3]+0x659eUL,0x0UL); /* mov wds:[0x659e], 0x0 */
    KG_T(0x53cf) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x53d2) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x53d7) { IP=0x5491; return 1; } /* jmp 0x5491 */
  case 0x53da:
    KG_T(0x53da) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x53dd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x53e1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x53e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x53e3) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x53e6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x53e7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x53ea) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x53ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x53ef) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x53f0) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x53f2) ; /* nop  */
    KG_T(0x53f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x53f4) PUSH16(0x53f7UL); { IP=0x54a4; return 1; } /* call 0x54a4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x53f7:
    KG_T(0x53f7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x53f9) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x53fd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5400) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5403) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5405) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5407) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x540b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x540e) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5412) ; /* nop  */
    KG_T(0x5413) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5414) PUSH16(0x5417UL); { IP=0x6376; return 1; } /* call 0x6376 */
  case 0x5417:
    KG_T(0x5417) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x541a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x541e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5421) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5424) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5426) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5428) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x542b) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x542f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5432) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x5434) if (!ZF) goto L_5491; /* jcc 0x5491 */
    KG_T(0x5436) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x543a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x543d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5440) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5442) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5444) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x5449) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x544d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5450) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5452) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x3], 0x0 */
    KG_T(0x5457) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x545b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x545e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5460) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x5465) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5469) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x546c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x546e) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x5], 0x0 */
    KG_T(0x5473) { IP=0x515f; return 1; } /* jmp 0x515f */
  case 0x5476:
    KG_T(0x5476) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5479) R[0]=(R[0]&0xffff0000UL)|((0x659eUL)&0xffffUL); /* mov ax, 0x659e */
    KG_T(0x547c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x547d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x547e) t=RW(SB[3]+0x652aUL); PUSH16(t); /* push wds:[0x652a] */
    KG_T(0x5482) t=RW(SB[3]+0x6528UL); PUSH16(t); /* push wds:[0x6528] */
    KG_T(0x5486) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5489) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x548c) ; /* nop  */
    KG_T(0x548d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x548e) PUSH16(0x5491UL); { IP=0x48cc; return 1; } /* call 0x48cc */
  case 0x5491: L_5491:
    KG_T(0x5491) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x5495) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x5498) { IP=0x50bb; return 1; } /* jmp 0x50bb */
  case 0x549b:
    KG_T(0x549b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x549c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x549d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x549f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x54a0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x54a4:
    KG_T(0x54a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x54a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x54a7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x54aa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x54ab) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x54ac) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x54ae) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x54b0) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x54b2) if ((ZF||(SF!=OF))) goto L_54e4; /* jcc 0x54e4 */
    KG_T(0x54b4) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x54b6) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x54b8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x54bb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x54be) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x54c0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_54c3:
    KG_T(0x54c3) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x54c4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x54c7) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x54c8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x54c9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x54cc) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x54cf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x54d2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x54d6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x54d8) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x54dd) if (ZF) goto L_54e0; /* jcc 0x54e0 */
    KG_T(0x54df) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_54e0:
    KG_T(0x54e0) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x54e2) if ((!ZF&&(SF==OF))) goto L_54c3; /* jcc 0x54c3 */
 L_54e4:
    KG_T(0x54e4) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x54e6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x54e7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x54e8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x54ea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x54eb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x54ee:
    KG_T(0x54ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x54ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x54f1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x54f4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x54f5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x54f6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x54f8) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x54fa) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x54fc) if ((ZF||(SF!=OF))) goto L_552e; /* jcc 0x552e */
    KG_T(0x54fe) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5500) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x5502) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x5505) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x5508) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x550a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_550d:
    KG_T(0x550d) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x550e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5511) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5512) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5513) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5516) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x5519) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x551c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5520) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5522) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x5527) if (ZF) goto L_552a; /* jcc 0x552a */
    KG_T(0x5529) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_552a:
    KG_T(0x552a) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x552c) if ((!ZF&&(SF==OF))) goto L_550d; /* jcc 0x550d */
 L_552e:
    KG_T(0x552e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5530) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5531) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5532) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5534) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5535) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5538:
    KG_T(0x5538) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5539) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x553b) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x553e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x553f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5540) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x5545) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5712UL))&0xffffUL); /* mov ax, wds:[0x5712] */
    KG_T(0x5548) t=(R[0]&0xffffUL); v=0x39fcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x39fc */
    KG_T(0x554b) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x554e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x5551) WW(SB[3]+0x4a84UL,0x240UL); /* mov wds:[0x4a84], 0x240 */
    KG_T(0x5557) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
  case 0x555c:
    KG_T(0x555c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39deUL))&0xffffUL); /* mov ax, wds:[0x39de] */
    KG_T(0x555f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5712UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5712] */
    KG_T(0x5563) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x5566) if (SF!=OF) goto L_559e; /* jcc 0x559e */
    KG_T(0x5568) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x556b) WW(SB[3]+0x4d68UL,(R[0]&0xffffUL)); /* mov wds:[0x4d68], ax */
    KG_T(0x556e) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x5571) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5574) ; /* nop  */
    KG_T(0x5575) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5576) PUSH16(0x5579UL); { IP=0x5ada; return 1; } /* call 0x5ada */
  case 0x5579:
    KG_T(0x5579) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x557c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x557d) if (ZF) goto L_559e; /* jcc 0x559e */
    KG_T(0x557f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5582) ; /* nop  */
    KG_T(0x5583) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5584) PUSH16(0x5587UL); { IP=0x5b90; return 1; } /* call 0x5b90 */
  case 0x5587:
    KG_T(0x5587) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5589) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x558b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x558d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x558f) LSEG(0,RW(SB[3]+0x287cUL)); /* mov es, wds:[0x287c] */
    KG_T(0x5593) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5598) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x559b) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x559c) if (!ZF) goto L_55a1; /* jcc 0x55a1 */
 L_559e:
    KG_T(0x559e) { IP=0x5630; return 1; } /* jmp 0x5630 */
 L_55a1:
    KG_T(0x55a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x55a4) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x55a6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x55a8) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x55ab) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x55ae) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x290UL); /* mov wss:[bp+0xfffe], 0x290 */
    KG_T(0x55b3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x55b5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x55b7) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x55b9) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x55bb) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x55c0) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x55c4) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x55c6) if ((ZF||(SF!=OF))) goto L_55f3; /* jcc 0x55f3 */
    KG_T(0x55c8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x55cb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_55ce:
    KG_T(0x55ce) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x55d2) if (ZF) goto L_55f0; /* jcc 0x55f0 */
    KG_T(0x55d4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x55d7) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x55da) if (SF!=OF) goto L_55f0; /* jcc 0x55f0 */
    KG_T(0x55dc) if (!ZF) goto L_55e4; /* jcc 0x55e4 */
    KG_T(0x55de) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x55e2) goto L_55ec; /* jmp 0x55ec */
 L_55e4:
    KG_T(0x55e4) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x55e5) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x55e7) if ((ZF||(SF!=OF))) goto L_55ec; /* jcc 0x55ec */
    KG_T(0x55e9) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_55ec:
    KG_T(0x55ec) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x55ee) if ((!ZF&&(SF==OF))) goto L_55ce; /* jcc 0x55ce */
 L_55f0:
    KG_T(0x55f0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_55f3:
    KG_T(0x55f3) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x55f7) if (!ZF) { IP=0x5630; return 1; } /* jcc 0x5630 */
    KG_T(0x55f9) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x55fc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x55ff) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x5603) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5606) R[1]=(R[1]&0xffff0000UL)|((0x280UL)&0xffffUL); /* mov cx, 0x280 */
    KG_T(0x5609) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x560a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x560b) ; /* nop  */
    KG_T(0x560c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x560d) PUSH16(0x5610UL); { IP=0x56a0; return 1; } /* call 0x56a0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5610:
    KG_T(0x5610) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5612) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5615) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x5617) if (ZF) goto L_5630; /* jcc 0x5630 */
    KG_T(0x5619) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x561c) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x561f) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x5622) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5625) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5627) WW(SB[3]+0x4a84UL,(R[0]&0xffffUL)); /* mov wds:[0x4a84], ax */
    KG_T(0x562a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x562d) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
  case 0x5630: L_5630:
    KG_T(0x5630) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x5633) if (ZF) goto L_5638; /* jcc 0x5638 */
    KG_T(0x5635) { IP=0x555c; return 1; } /* jmp 0x555c */
 L_5638:
    KG_T(0x5638) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x563c) if (!ZF) goto L_564e; /* jcc 0x564e */
    KG_T(0x563e) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x5641) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5642) ; /* nop  */
    KG_T(0x5643) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5644) PUSH16(0x5647UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x5647:
    KG_T(0x5647) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5648) u=(RW(SB[3]+0x5712UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5712UL,u); /* inc wds:[0x5712] */
    KG_T(0x564c) goto L_5699; /* jmp 0x5699 */
 L_564e:
    KG_T(0x564e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5651) t=RW(SB[3]+0x5712UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5712UL,u); /* add wds:[0x5712], ax */
    KG_T(0x5655) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x5658) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x565b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x565f) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5662) R[1]=(R[1]&0xffff0000UL)|((0x278UL)&0xffffUL); /* mov cx, 0x278 */
    KG_T(0x5665) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5667) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x566a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_566d:
    KG_T(0x566d) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x566f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5670) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x5674) if (!ZF) goto L_566d; /* jcc 0x566d */
    KG_T(0x5676) goto L_567c; /* jmp 0x567c */
 L_5678:
    KG_T(0x5678) u=(RW(SB[3]+0x5712UL)+1)&0xffffUL; WW(SB[3]+0x5712UL,u); /* inc wds:[0x5712] */
 L_567c:
    KG_T(0x567c) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x567e) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x567f) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x5683) if (!ZF) goto L_5678; /* jcc 0x5678 */
    KG_T(0x5685) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x5688) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x568c) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x568f) R[1]=(R[1]&0xffff0000UL)|((0x288UL)&0xffffUL); /* mov cx, 0x288 */
    KG_T(0x5692) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5693) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5694) ; /* nop  */
    KG_T(0x5695) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5696) PUSH16(0x5699UL); { IP=0x5b4e; return 1; } /* call 0x5b4e */
  case 0x5699: L_5699:
    KG_T(0x5699) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x569a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x569b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x569d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x569e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x56a0:
    KG_T(0x56a0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x56a1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x56a3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x56a6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x56a7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x56a8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x56ab) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x56af) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x56b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x56b5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x56b7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a84UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4a84] */
    KG_T(0x56bb) if (SF==OF) goto L_56c3; /* jcc 0x56c3 */
 L_56bd:
    KG_T(0x56bd) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x56c1) if (ZF) goto L_56c6; /* jcc 0x56c6 */
 L_56c3:
    KG_T(0x56c3) goto L_578c; /* jmp 0x578c */
 L_56c6:
    KG_T(0x56c6) WW(SB[3]+0x61ecUL,0x0UL); /* mov wds:[0x61ec], 0x0 */
    KG_T(0x56cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x56d0) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x56d3) R[1]=(R[1]&0xffff0000UL)|((0x278UL)&0xffffUL); /* mov cx, 0x278 */
    KG_T(0x56d6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x56d8) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x56da) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x56dc) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x56e0) if (ZF) goto L_56fb; /* jcc 0x56fb */
    KG_T(0x56e2) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_56e5:
    KG_T(0x56e5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov bx, wds:[0x61ec] */
    KG_T(0x56e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x56ec) WB(SB[3]+((R[3]+0x5722UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5722], al */
    KG_T(0x56f0) u=(RW(SB[3]+0x61ecUL)+1)&0xffffUL; WW(SB[3]+0x61ecUL,u); /* inc wds:[0x61ec] */
    KG_T(0x56f4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x56f5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x56f9) if (!ZF) goto L_56e5; /* jcc 0x56e5 */
 L_56fb:
    KG_T(0x56fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov bx, wds:[0x61ec] */
    KG_T(0x56ff) WB(SB[3]+((R[3]+0x5722UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x5722], 0x0 */
    KG_T(0x5704) u=(RW(SB[3]+0x61ecUL)+1)&0xffffUL; WW(SB[3]+0x61ecUL,u); /* inc wds:[0x61ec] */
    KG_T(0x5708) WW(SB[3]+0x61ecUL,0x0UL); /* mov wds:[0x61ec], 0x0 */
    KG_T(0x570e) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_5711:
    KG_T(0x5711) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov bx, wds:[0x61ec] */
    KG_T(0x5715) u=(RW(SB[3]+0x61ecUL)+1)&0xffffUL; WW(SB[3]+0x61ecUL,u); /* inc wds:[0x61ec] */
    KG_T(0x5719) t=RB(SB[3]+((R[3]+0x5722UL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5722], 0x54 */
    KG_T(0x571e) if (!ZF) goto L_5711; /* jcc 0x5711 */
    KG_T(0x5720) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4d68UL))&0xffffUL); /* mov dx, wds:[0x4d68] */
    KG_T(0x5724) t=(R[2]&0xffffUL); v=RW(SB[3]+0x5712UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x5712] */
    KG_T(0x5728) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov ax, wds:[0x61ec] */
    KG_T(0x572b) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x572e) ; /* nop  */
    KG_T(0x572f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5730) PUSH16(0x5733UL); goto L_57a6; /* call 0x57a6 */
  case 0x5733:
    KG_T(0x5733) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5735) if (ZF) goto L_5757; /* jcc 0x5757 */
    KG_T(0x5737) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov ax, wds:[0x61ec] */
    KG_T(0x573a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x573b) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x573c) if (SF) goto L_5752; /* jcc 0x5752 */
    KG_T(0x573e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61ecUL))&0xffffUL); /* mov ax, wds:[0x61ec] */
    KG_T(0x5741) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5742) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5743) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x5712UL))&0xffffUL); /* mov dx, wds:[0x5712] */
    KG_T(0x5747) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x5748) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x574b) ; /* nop  */
    KG_T(0x574c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x574d) PUSH16(0x5750UL); goto L_57a6; /* call 0x57a6 */
  case 0x5750:
    KG_T(0x5750) goto L_5754; /* jmp 0x5754 */
 L_5752:
    KG_T(0x5752) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_5754:
    KG_T(0x5754) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_5757:
    KG_T(0x5757) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x575b) if (!ZF) goto L_577b; /* jcc 0x577b */
    KG_T(0x575d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5760) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x5764) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x5767) if (ZF) goto L_5799; /* jcc 0x5799 */
    KG_T(0x5769) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x576b) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x576e) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x5770) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5773) R[1]=(R[1]&0xffff0000UL)|((0x280UL)&0xffffUL); /* mov cx, 0x280 */
    KG_T(0x5776) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5778) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_577b:
    KG_T(0x577b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x577e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5781) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5783) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4a84UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4a84] */
    KG_T(0x5787) if (SF==OF) goto L_578c; /* jcc 0x578c */
    KG_T(0x5789) goto L_56bd; /* jmp 0x56bd */
 L_578c:
    KG_T(0x578c) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5790) if (ZF) goto L_5799; /* jcc 0x5799 */
    KG_T(0x5792) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5794) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5797) goto L_579c; /* jmp 0x579c */
 L_5799:
    KG_T(0x5799) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x579b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_579c:
    KG_T(0x579c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x579d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x579e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x57a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x57a1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x57a6: L_57a6:
    KG_T(0x57a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x57a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x57a9) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x57ac) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x57ad) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x57ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57af) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x57b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x57b1) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x57b5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x57b7) t=RB(SB[3]+((R[3]+0x5722UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5722], 0x0 */
    KG_T(0x57bc) if (ZF) goto L_57ca; /* jcc 0x57ca */
    KG_T(0x57be) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
  case 0x57c0:
    KG_T(0x57c0) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x57c2) if (SF!=OF) goto L_57ca; /* jcc 0x57ca */
    KG_T(0x57c4) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x57c8) if (!ZF) goto L_57cd; /* jcc 0x57cd */
 L_57ca:
    KG_T(0x57ca) { IP=0x5ace; return 1; } /* jmp 0x5ace */
 L_57cd:
    KG_T(0x57cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5722UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5722] */
    KG_T(0x57d1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x57d4) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[di+0x39fc] */
    KG_T(0x57d8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x57db) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x57dd) if (!ZF) goto L_57e5; /* jcc 0x57e5 */
  case 0x57df:
    KG_T(0x57df) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x57e2) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_57e5:
    KG_T(0x57e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x57e8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x57ea) ; /* nop  */
    KG_T(0x57eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57ec) PUSH16(0x57efUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x57ef:
    KG_T(0x57ef) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x57f1) if (!ZF) goto L_57f9; /* jcc 0x57f9 */
    KG_T(0x57f3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x57f7) if (!ZF) goto L_57fc; /* jcc 0x57fc */
 L_57f9:
    KG_T(0x57f9) { IP=0x5a98; return 1; } /* jmp 0x5a98 */
 L_57fc:
    KG_T(0x57fc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x5800) if (!ZF) { IP=0x5824; return 1; } /* jcc 0x5824 */
    KG_T(0x5802) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5805) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5807) ; /* nop  */
    KG_T(0x5808) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5809) PUSH16(0x580cUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x580c:
    KG_T(0x580c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x580e) if (!ZF) goto L_5816; /* jcc 0x5816 */
    KG_T(0x5810) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5814) if (!ZF) { IP=0x5819; return 1; } /* jcc 0x5819 */
 L_5816:
    KG_T(0x5816) { IP=0x5abd; return 1; } /* jmp 0x5abd */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5819:
    KG_T(0x5819) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x581c) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x581f) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x5821) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
  case 0x5824:
    KG_T(0x5824) R[0]=(R[0]&0xffff0000UL)|((0x2b8UL)&0xffffUL); /* mov ax, 0x2b8 */
    KG_T(0x5827) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5829) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x582d) if (!ZF) goto L_5835; /* jcc 0x5835 */
    KG_T(0x582f) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
    KG_T(0x5832) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_5835:
    KG_T(0x5835) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5838) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x583a) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5e */
    KG_T(0x583d) if (!ZF) goto L_5842; /* jcc 0x5842 */
    KG_T(0x583f) { IP=0x5a74; return 1; } /* jmp 0x5a74 */
 L_5842:
    KG_T(0x5842) if ((!CF&&!ZF)) goto L_586f; /* jcc 0x586f */
    KG_T(0x5844) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x5846) if (ZF) goto L_587c; /* jcc 0x587c */
    KG_T(0x5848) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x584a) if (ZF) goto L_5898; /* jcc 0x5898 */
    KG_T(0x584c) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x584e) if (!ZF) goto L_5853; /* jcc 0x5853 */
    KG_T(0x5850) goto L_5972; /* jmp 0x5972 */
 L_5853:
    KG_T(0x5853) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x5855) if (!ZF) goto L_585a; /* jcc 0x585a */
    KG_T(0x5857) goto L_59a2; /* jmp 0x59a2 */
 L_585a:
    KG_T(0x585a) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x585c) if (!ZF) goto L_5861; /* jcc 0x5861 */
    KG_T(0x585e) goto L_59c2; /* jmp 0x59c2 */
 L_5861:
    KG_T(0x5861) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x5863) if (!ZF) goto L_5868; /* jcc 0x5868 */
    KG_T(0x5865) goto L_59ed; /* jmp 0x59ed */
 L_5868:
    KG_T(0x5868) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x586a) if (!ZF) goto L_586f; /* jcc 0x586f */
    KG_T(0x586c) { IP=0x5a2e; return 1; } /* jmp 0x5a2e */
 L_586f:
    KG_T(0x586f) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x5872) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5873) ; /* nop  */
    KG_T(0x5874) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5875) PUSH16(0x5878UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x5878:
    KG_T(0x5878) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5879) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_587c:
    KG_T(0x587c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x587f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5881) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x1 */
    KG_T(0x5887) if (!ZF) goto L_588c; /* jcc 0x588c */
    KG_T(0x5889) { IP=0x5abd; return 1; } /* jmp 0x5abd */
 L_588c:
    KG_T(0x588c) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
  case 0x588f:
    KG_T(0x588f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5892) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x5895) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_5898:
    KG_T(0x5898) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x589c) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x58a0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x58a2) t=(R[0]&0xffffUL); v=0x39fcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x39fc */
    KG_T(0x58a5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x58a8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x58ab) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x58ad) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x58b0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x58b2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x58b4) ; /* nop  */
    KG_T(0x58b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x58b6) PUSH16(0x58b9UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x58b9:
    KG_T(0x58b9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x58bb) if (ZF) goto L_58f0; /* jcc 0x58f0 */
    KG_T(0x58bd) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x58c0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_58c3:
    KG_T(0x58c3) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x58c7) if (!CF) goto L_58f0; /* jcc 0x58f0 */
    KG_T(0x58c9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x58cc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x58ce) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x58cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x58d2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffb] */
    KG_T(0x58d5) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x58d9) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xfff4], al */
    KG_T(0x58dc) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x58df) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x58e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x58e5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x58e7) ; /* nop  */
    KG_T(0x58e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x58e9) PUSH16(0x58ecUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x58ec:
    KG_T(0x58ec) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x58ee) if (!ZF) goto L_58c3; /* jcc 0x58c3 */
 L_58f0:
    KG_T(0x58f0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x58f2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x58f5) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x58f9) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0x58fc) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_58ff:
    KG_T(0x58ff) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x5903) if (!CF) goto L_5942; /* jcc 0x5942 */
    KG_T(0x5905) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x5908) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x590a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x590c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x590e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5aUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x5a] */
    KG_T(0x5912) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x5cUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x5c] */
    KG_T(0x5916) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5918) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x591b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x591d) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5920) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5922) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5924) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5926) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5928) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x592a) if (ZF) goto L_5931; /* jcc 0x5931 */
    KG_T(0x592c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x592e) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5931:
    KG_T(0x5931) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x5934) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x5936) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x5938) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x593b) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x593e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5940) if (ZF) goto L_58ff; /* jcc 0x58ff */
 L_5942:
    KG_T(0x5942) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x5946) if (ZF) goto L_5968; /* jcc 0x5968 */
    KG_T(0x5948) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x594b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x594d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x594f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5951) t=RW(SB[3]+((R[3]+0x56UL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x56UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0x56] */
    KG_T(0x5955) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x5958) goto L_595b; /* jmp 0x595b */
 L_595a:
    KG_T(0x595a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_595b:
    KG_T(0x595b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x595d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x595e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5962) if (!ZF) goto L_595a; /* jcc 0x595a */
    KG_T(0x5964) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5965) { IP=0x57df; return 1; } /* jmp 0x57df */
 L_5968:
    KG_T(0x5968) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x596c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x596f) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_5972:
    KG_T(0x5972) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5976) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5979) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x597b) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x4 */
    KG_T(0x5981) if (!ZF) goto L_5986; /* jcc 0x5986 */
    KG_T(0x5983) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_5986:
    KG_T(0x5986) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x5989) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x598b) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x598d) t=RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x39fc], bl */
    KG_T(0x5991) if (ZF) goto L_5996; /* jcc 0x5996 */
    KG_T(0x5993) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_5996:
    KG_T(0x5996) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x5998) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
  case 0x599b:
    KG_T(0x599b) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x599f) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_59a2:
    KG_T(0x59a2) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x59a6) if (ZF) goto L_59b7; /* jcc 0x59b7 */
    KG_T(0x59a8) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x59ac) if (ZF) goto L_59b7; /* jcc 0x59b7 */
    KG_T(0x59ae) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x59b2) if (ZF) goto L_59b7; /* jcc 0x59b7 */
    KG_T(0x59b4) { IP=0x5abd; return 1; } /* jmp 0x5abd */
 L_59b7:
    KG_T(0x59b7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x59ba) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x59bc) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], dx */
    KG_T(0x59bf) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_59c2:
    KG_T(0x59c2) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x59c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x59c9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59cb) ; /* nop  */
    KG_T(0x59cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x59cd) PUSH16(0x59d0UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x59d0:
    KG_T(0x59d0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x59d2) if (ZF) goto L_59e5; /* jcc 0x59e5 */
    KG_T(0x59d4) LSEG(0,RW(SB[3]+0x287eUL)); /* mov es, wds:[0x287e] */
    KG_T(0x59d8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x59db) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x59dd) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x2 */
  case 0x59e3:
    KG_T(0x59e3) if (!ZF) goto L_59e8; /* jcc 0x59e8 */
 L_59e5:
    KG_T(0x59e5) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
 L_59e8:
    KG_T(0x59e8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x59eb) goto L_5996; /* jmp 0x5996 */
 L_59ed:
    KG_T(0x59ed) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x59f1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_59f4:
    KG_T(0x59f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x59f7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59f9) ; /* nop  */
    KG_T(0x59fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x59fb) PUSH16(0x59feUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x59fe:
    KG_T(0x59fe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a00) if (ZF) goto L_5a1e; /* jcc 0x5a1e */
    KG_T(0x5a02) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5a05) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5a07) LSEG(0,RW(SB[3]+0x287eUL)); /* mov es, wds:[0x287e] */
    KG_T(0x5a0b) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x4 */
    KG_T(0x5a11) if (ZF) goto L_5a1e; /* jcc 0x5a1e */
    KG_T(0x5a13) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x5a15) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x39fc] */
    KG_T(0x5a19) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5a1c) goto L_5a22; /* jmp 0x5a22 */
 L_5a1e:
    KG_T(0x5a1e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_5a22:
    KG_T(0x5a22) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5a26) if (!ZF) goto L_59f4; /* jcc 0x59f4 */
    KG_T(0x5a28) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
    KG_T(0x5a2b) { IP=0x5ac1; return 1; } /* jmp 0x5ac1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5a2e:
    KG_T(0x5a2e) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5a32) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x5a36) if (!ZF) goto L_5a53; /* jcc 0x5a53 */
    KG_T(0x5a38) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5a39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x39fc] */
    KG_T(0x5a3d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5a40) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x5a42) if (ZF) goto L_5a4c; /* jcc 0x5a4c */
    KG_T(0x5a44) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x5a46) if (ZF) goto L_5a4c; /* jcc 0x5a4c */
    KG_T(0x5a48) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x5a4a) if (!ZF) goto L_5ac1; /* jcc 0x5ac1 */
 L_5a4c:
    KG_T(0x5a4c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5a4d) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
    KG_T(0x5a50) { IP=0x599b; return 1; } /* jmp 0x599b */
 L_5a53:
    KG_T(0x5a53) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5a56) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a58) ; /* nop  */
    KG_T(0x5a59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a5a) PUSH16(0x5a5dUL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x5a5d:
    KG_T(0x5a5d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a5f) if (ZF) goto L_5ac1; /* jcc 0x5ac1 */
    KG_T(0x5a61) LSEG(0,RW(SB[3]+0x287eUL)); /* mov es, wds:[0x287e] */
    KG_T(0x5a65) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5a68) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5a6a) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x10 */
    KG_T(0x5a70) if (ZF) goto L_5ac1; /* jcc 0x5ac1 */
    KG_T(0x5a72) goto L_5a4c; /* jmp 0x5a4c */
  case 0x5a74:
    KG_T(0x5a74) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5a78) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5a7b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a7d) ; /* nop  */
    KG_T(0x5a7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a7f) PUSH16(0x5a82UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x5a82:
    KG_T(0x5a82) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a84) if (ZF) goto L_5ac1; /* jcc 0x5ac1 */
    KG_T(0x5a86) LSEG(0,RW(SB[3]+0x287eUL)); /* mov es, wds:[0x287e] */
    KG_T(0x5a8a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5a8d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5a8f) u=(RB(SB[0]+((R[3]+0x1424UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1424], 0x4 */
    KG_T(0x5a95) { IP=0x59e3; return 1; } /* jmp 0x59e3 */
  case 0x5a98:
    KG_T(0x5a98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5a9b) t=RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x39fc], al */
    KG_T(0x5a9f) if (!ZF) goto L_5aa4; /* jcc 0x5aa4 */
    KG_T(0x5aa1) { IP=0x5819; return 1; } /* jmp 0x5819 */
 L_5aa4:
    KG_T(0x5aa4) t=RB(SB[3]+((R[7]+0x39fcUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x39fc], 0x60 */
    KG_T(0x5aa9) if (!ZF) goto L_5abd; /* jcc 0x5abd */
    KG_T(0x5aab) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff2] */
    KG_T(0x5aae) t=RB(SB[3]+((R[3]+R[7]+0x39fcUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+di+0x39fc], al */
    KG_T(0x5ab2) if (!ZF) goto L_5abd; /* jcc 0x5abd */
    KG_T(0x5ab4) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5ab6) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x5ab8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x5aba) { IP=0x588f; return 1; } /* jmp 0x588f */
  case 0x5abd: L_5abd:
    KG_T(0x5abd) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
  case 0x5ac1: L_5ac1:
    KG_T(0x5ac1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffee] */
    KG_T(0x5ac4) t=RB(SB[3]+((R[3]+0x5722UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x5722], 0x0 */
    KG_T(0x5ac9) if (ZF) goto L_5ace; /* jcc 0x5ace */
    KG_T(0x5acb) { IP=0x57c0; return 1; } /* jmp 0x57c0 */
  case 0x5ace: L_5ace:
    KG_T(0x5ace) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x5ad1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5ad2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5ad3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5ad5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5ad6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5ada:
    KG_T(0x5ada) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5adb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5add) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5ae0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ae1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ae2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ae3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x5ae8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5aea) if (ZF) goto L_5b09; /* jcc 0x5b09 */
    KG_T(0x5aec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x5aef) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5af2) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x5af5) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x5af7) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x5af9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5afa) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x5afd) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5aff) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b00) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x5b01) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x5b03) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x5b05) if (!CF) goto L_5b08; /* jcc 0x5b08 */
    KG_T(0x5b07) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_5b08:
    KG_T(0x5b08) POP16(t); LSEG(3,t); /* pop ds */
 L_5b09:
    KG_T(0x5b09) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x5b0c) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5b10) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x5b14) if ((ZF||(SF!=OF))) goto L_5b43; /* jcc 0x5b43 */
    KG_T(0x5b16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x5b19) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5b1c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b1e) ; /* nop  */
    KG_T(0x5b1f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b20) PUSH16(0x5b23UL); { IP=0x792e; return 1; } /* call 0x792e */
  case 0x5b23:
    KG_T(0x5b23) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5b25) if (!ZF) goto L_5b3c; /* jcc 0x5b3c */
    KG_T(0x5b27) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x5b2b) if (ZF) goto L_5b3c; /* jcc 0x5b3c */
    KG_T(0x5b2d) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x5b30) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b31) ; /* nop  */
    KG_T(0x5b32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b33) PUSH16(0x5b36UL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x5b36:
    KG_T(0x5b36) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5b37) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x5b3a) goto L_5b45; /* jmp 0x5b45 */
 L_5b3c:
    KG_T(0x5b3c) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x5b3f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x5b41) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
 L_5b43:
    KG_T(0x5b43) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_5b45:
    KG_T(0x5b45) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5b46) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5b47) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5b49) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5b4a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5b4e:
    KG_T(0x5b4e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5b4f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5b51) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5b54) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5b55) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5b58) goto L_5b6f; /* jmp 0x5b6f */
 L_5b5a:
    KG_T(0x5b5a) R[0]=(R[0]&0xffff0000UL)|((0x659eUL)&0xffffUL); /* mov ax, 0x659e */
    KG_T(0x5b5d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5b5e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b5f) t=RW(SB[3]+0x652aUL); PUSH16(t); /* push wds:[0x652a] */
    KG_T(0x5b63) t=RW(SB[3]+0x6528UL); PUSH16(t); /* push wds:[0x6528] */
    KG_T(0x5b67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5b6a) ; /* nop  */
    KG_T(0x5b6b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b6c) PUSH16(0x5b6fUL); { IP=0x48cc; return 1; } /* call 0x48cc */
  case 0x5b6f: L_5b6f:
    KG_T(0x5b6f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5b72) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5b74) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5b75) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5b78) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5b7b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5b7d) if (!ZF) goto L_5b5a; /* jcc 0x5b5a */
    KG_T(0x5b7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5b80) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5b82) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5b83) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5b86:
    KG_T(0x5b86) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5b88) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5b8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1624UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1624] */
    KG_T(0x5b8e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5b90:
    KG_T(0x5b90) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x5b93) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x5b95) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x5b95; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x5b97) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5b99) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5b9a:
    KG_T(0x5b9a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5b9b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5b9d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5ba0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ba1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ba2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5ba6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5ba9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5bad) if (ZF) goto L_5bf5; /* jcc 0x5bf5 */
    KG_T(0x5baf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x5bb4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xbf8UL); /* mov wss:[bp+0xfffe], 0xbf8 */
 L_5bb9:
    KG_T(0x5bb9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x5bbc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x5bbe) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x5bc1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5bc2) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x5bc4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5bc7) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5bca) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5bcc) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5bce) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5bd0) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5bd2) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5bd4) if (ZF) goto L_5bdb; /* jcc 0x5bdb */
    KG_T(0x5bd6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5bd8) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5bdb:
    KG_T(0x5bdb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5bdc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5bde) if (ZF) goto L_5bf0; /* jcc 0x5bf0 */
    KG_T(0x5be0) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x5be3) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x5be7) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xdb4UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0xdb4 */
    KG_T(0x5bec) if ((CF||ZF)) goto L_5bb9; /* jcc 0x5bb9 */
    KG_T(0x5bee) goto L_5bf5; /* jmp 0x5bf5 */
 L_5bf0:
    KG_T(0x5bf0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x5bf3) goto L_5bf7; /* jmp 0x5bf7 */
 L_5bf5:
    KG_T(0x5bf5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5bf7:
    KG_T(0x5bf7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5bf8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5bf9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5bfb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5bfc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5c00:
    KG_T(0x5c00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5c01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5c03) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x5c07) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5c08) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5c09) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x5c0c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5c0f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5c13) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5c15) if (CF) goto L_5c31; /* jcc 0x5c31 */
    KG_T(0x5c17) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_5c1a:
    KG_T(0x5c1a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5c1c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5c1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5c20) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x5c23) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x5c27) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x5c2a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5c2d) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5c2f) if (!CF) goto L_5c1a; /* jcc 0x5c1a */
 L_5c31:
    KG_T(0x5c31) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x5c34) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5c38) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x5c3c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x5c3f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c40) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5c41) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5c45) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c46) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5c47) ; /* nop  */
    KG_T(0x5c48) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c49) PUSH16(0x5c4cUL); { IP=0x63b4; return 1; } /* call 0x63b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5c4c:
    KG_T(0x5c4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x5c50) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5c52) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5c53) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x5c56) if ((!CF&&!ZF)) goto L_5c7e; /* jcc 0x5c7e */
    KG_T(0x5c58) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5c5a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5c5b) IP=(unsigned)RW(SB[1]+((R[3]+0x5c60UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5c60] */
 L_5c7e:
    KG_T(0x5c7e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x5c81) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x5c84) goto L_5d9f; /* jmp 0x5d9f */
  case 0x5c87:
    KG_T(0x5c87) R[0]=(R[0]&0xffff0000UL)|((0x139eUL)&0xffffUL); /* mov ax, 0x139e */
    KG_T(0x5c8a) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5c8d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c8f) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c91) R[0]=(R[0]&0xffff0000UL)|((0x9cUL)&0xffffUL); /* mov ax, 0x9c */
    KG_T(0x5c94) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5c97) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5c9a:
    KG_T(0x5c9a) R[0]=(R[0]&0xffff0000UL)|((0x2018UL)&0xffffUL); /* mov ax, 0x2018 */
    KG_T(0x5c9d) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5ca0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ca2) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ca4) R[0]=(R[0]&0xffff0000UL)|((0x13f2UL)&0xffffUL); /* mov ax, 0x13f2 */
    KG_T(0x5ca7) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5caa) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5cad:
    KG_T(0x5cad) R[0]=(R[0]&0xffff0000UL)|((0x290aUL)&0xffffUL); /* mov ax, 0x290a */
    KG_T(0x5cb0) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5cb3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5cb5) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5cb7) R[0]=(R[0]&0xffff0000UL)|((0x204eUL)&0xffffUL); /* mov ax, 0x204e */
    KG_T(0x5cba) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5cbd) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5cc0:
    KG_T(0x5cc0) R[0]=(R[0]&0xffff0000UL)|((0x3408UL)&0xffffUL); /* mov ax, 0x3408 */
    KG_T(0x5cc3) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5cc6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5cc8) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5cca) R[0]=(R[0]&0xffff0000UL)|((0x2930UL)&0xffffUL); /* mov ax, 0x2930 */
    KG_T(0x5ccd) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5cd0) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5cd3:
    KG_T(0x5cd3) R[0]=(R[0]&0xffff0000UL)|((0x3d60UL)&0xffffUL); /* mov ax, 0x3d60 */
    KG_T(0x5cd6) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5cd9) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5cdb) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5cdd) R[0]=(R[0]&0xffff0000UL)|((0x343aUL)&0xffffUL); /* mov ax, 0x343a */
    KG_T(0x5ce0) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5ce3) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5ce6:
    KG_T(0x5ce6) R[0]=(R[0]&0xffff0000UL)|((0x47deUL)&0xffffUL); /* mov ax, 0x47de */
    KG_T(0x5ce9) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5cec) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5cee) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5cf0) R[0]=(R[0]&0xffff0000UL)|((0x3d8aUL)&0xffffUL); /* mov ax, 0x3d8a */
    KG_T(0x5cf3) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5cf6) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5cf9:
    KG_T(0x5cf9) R[0]=(R[0]&0xffff0000UL)|((0x4dd8UL)&0xffffUL); /* mov ax, 0x4dd8 */
    KG_T(0x5cfc) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5cff) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d01) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d03) R[0]=(R[0]&0xffff0000UL)|((0x480eUL)&0xffffUL); /* mov ax, 0x480e */
    KG_T(0x5d06) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d09) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d0c:
    KG_T(0x5d0c) R[0]=(R[0]&0xffff0000UL)|((0x535cUL)&0xffffUL); /* mov ax, 0x535c */
    KG_T(0x5d0f) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d12) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d14) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d16) R[0]=(R[0]&0xffff0000UL)|((0x4df4UL)&0xffffUL); /* mov ax, 0x4df4 */
    KG_T(0x5d19) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d1c) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d1e:
    KG_T(0x5d1e) R[0]=(R[0]&0xffff0000UL)|((0x5a72UL)&0xffffUL); /* mov ax, 0x5a72 */
    KG_T(0x5d21) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d24) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d26) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d28) R[0]=(R[0]&0xffff0000UL)|((0x5378UL)&0xffffUL); /* mov ax, 0x5378 */
    KG_T(0x5d2b) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d2e) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d30:
    KG_T(0x5d30) R[0]=(R[0]&0xffff0000UL)|((0x5f98UL)&0xffffUL); /* mov ax, 0x5f98 */
    KG_T(0x5d33) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d36) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d38) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d3a) R[0]=(R[0]&0xffff0000UL)|((0x5a92UL)&0xffffUL); /* mov ax, 0x5a92 */
    KG_T(0x5d3d) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d40) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d42:
    KG_T(0x5d42) R[0]=(R[0]&0xffff0000UL)|((0x62a2UL)&0xffffUL); /* mov ax, 0x62a2 */
    KG_T(0x5d45) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d48) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d4a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d4c) R[0]=(R[0]&0xffff0000UL)|((0x5fb2UL)&0xffffUL); /* mov ax, 0x5fb2 */
    KG_T(0x5d4f) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d52) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d54:
    KG_T(0x5d54) R[0]=(R[0]&0xffff0000UL)|((0x6634UL)&0xffffUL); /* mov ax, 0x6634 */
    KG_T(0x5d57) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d5a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d5c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d5e) R[0]=(R[0]&0xffff0000UL)|((0x62b4UL)&0xffffUL); /* mov ax, 0x62b4 */
    KG_T(0x5d61) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d64) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d66:
    KG_T(0x5d66) R[0]=(R[0]&0xffff0000UL)|((0x6b7cUL)&0xffffUL); /* mov ax, 0x6b7c */
    KG_T(0x5d69) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d6c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d6e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d70) R[0]=(R[0]&0xffff0000UL)|((0x6648UL)&0xffffUL); /* mov ax, 0x6648 */
    KG_T(0x5d73) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d76) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d78:
    KG_T(0x5d78) R[0]=(R[0]&0xffff0000UL)|((0x6edcUL)&0xffffUL); /* mov ax, 0x6edc */
    KG_T(0x5d7b) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d7e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d80) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d82) R[0]=(R[0]&0xffff0000UL)|((0x6b96UL)&0xffffUL); /* mov ax, 0x6b96 */
    KG_T(0x5d85) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
    KG_T(0x5d88) goto L_5d9a; /* jmp 0x5d9a */
  case 0x5d8a:
    KG_T(0x5d8a) R[0]=(R[0]&0xffff0000UL)|((0x6fc8UL)&0xffffUL); /* mov ax, 0x6fc8 */
    KG_T(0x5d8d) R[1]=(R[1]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov cx, 0x2a8 */
    KG_T(0x5d90) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5d92) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5d94) R[0]=(R[0]&0xffff0000UL)|((0x6eeeUL)&0xffffUL); /* mov ax, 0x6eee */
    KG_T(0x5d97) R[2]=(R[2]&0xffff0000UL)|((0x2a8UL)&0xffffUL); /* mov dx, 0x2a8 */
 L_5d9a:
    KG_T(0x5d9a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5d9c) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
 L_5d9f:
    KG_T(0x5d9f) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x5da3) if (!CF) goto L_5dac; /* jcc 0x5dac */
    KG_T(0x5da5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x5da7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5da8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5da9) { IP=0x5eb5; return 1; } /* jmp 0x5eb5 */
 L_5dac:
    KG_T(0x5dac) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x5daf) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x5db2) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x5db5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x5dba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x5dbd) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x5dbe) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x5dc1) if (CF) goto L_5e14; /* jcc 0x5e14 */
    KG_T(0x5dc3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x5dc6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5dc7) POP16(t); LSEG(3,t); /* pop ds */
 L_5dc8:
    KG_T(0x5dc8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x5dcb) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x5dce) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x5dd0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5dd2) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5dd4) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x5dd7) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x5dda) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5ddd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5de0) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5de3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5de5) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5de8) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5ded) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5df1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5df2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5df3) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5df6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5df7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5dfa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5dfb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5dfc) ; /* nop  */
    KG_T(0x5dfd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5dfe) PUSH16(0x5e01UL); { IP=0x5ef0; return 1; } /* call 0x5ef0 */
  case 0x5e01:
    KG_T(0x5e01) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5e04) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5e06) if (ZF) goto L_5e35; /* jcc 0x5e35 */
    KG_T(0x5e08) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5e0a) if ((ZF||(SF!=OF))) goto L_5e27; /* jcc 0x5e27 */
    KG_T(0x5e0c) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x5e0f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5e12) goto L_5e2d; /* jmp 0x5e2d */
 L_5e14:
    KG_T(0x5e14) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x5e17) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e18) POP16(t); LSEG(3,t); /* pop ds */
 L_5e19:
    KG_T(0x5e19) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5e1d) if (SF==OF) goto L_5e3b; /* jcc 0x5e3b */
    KG_T(0x5e1f) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x5e22) if (!ZF) goto L_5e3a; /* jcc 0x5e3a */
    KG_T(0x5e24) { IP=0x5eb3; return 1; } /* jmp 0x5eb3 */
 L_5e27:
    KG_T(0x5e27) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x5e2a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_5e2d:
    KG_T(0x5e2d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5e30) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x5e33) if (!CF) goto L_5dc8; /* jcc 0x5dc8 */
 L_5e35:
    KG_T(0x5e35) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x5e38) goto L_5e19; /* jmp 0x5e19 */
 L_5e3a:
    KG_T(0x5e3a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_5e3b:
    KG_T(0x5e3b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5e3f) if (ZF) { IP=0x5eab; return 1; } /* jcc 0x5eab */
    KG_T(0x5e41) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5e43) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5e45) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x5e48) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x5e4b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5e4e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5e51) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x5e54) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5e56) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5e59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x5e5d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5e60) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x5e63) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5e66) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5e6b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
  case 0x5e6e:
    KG_T(0x5e6e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5e72) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e73) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e74) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5e77) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5e78) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5e7b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e7c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e7d) ; /* nop  */
    KG_T(0x5e7e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e7f) PUSH16(0x5e82UL); { IP=0x5ef0; return 1; } /* call 0x5ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5e82:
    KG_T(0x5e82) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5e84) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x5e86) if ((ZF||(SF!=OF))) goto L_5e91; /* jcc 0x5e91 */
    KG_T(0x5e88) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5e8a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5e8c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x5e8f) if (CF) { IP=0x5e6e; return 1; } /* jcc 0x5e6e */
 L_5e91:
    KG_T(0x5e91) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x5e93) if (!ZF) goto L_5eb3; /* jcc 0x5eb3 */
    KG_T(0x5e95) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5e98) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5e99) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5e9c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5e9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x5ea2) ; /* nop  */
    KG_T(0x5ea3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5ea4) PUSH16(0x5ea7UL); goto L_6016; /* call 0x6016 */
  case 0x5ea7:
    KG_T(0x5ea7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5ea9) goto L_5eb5; /* jmp 0x5eb5 */
  case 0x5eab:
    KG_T(0x5eab) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x5eae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x5eb1) goto L_5e91; /* jmp 0x5e91 */
  case 0x5eb3: L_5eb3:
    KG_T(0x5eb3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x5eb5: L_5eb5:
    KG_T(0x5eb5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5eb6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5eb7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5eb9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5eba) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5ebe: L_5ebe:
    KG_T(0x5ebe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5ebf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ec1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ec2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ec3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5ec6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5ec8) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x5ecc) if (ZF) goto L_5edb; /* jcc 0x5edb */
    KG_T(0x5ece) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ed0) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5ed2) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5ed4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5ed7) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5ed9) goto L_5ee8; /* jmp 0x5ee8 */
 L_5edb:
    KG_T(0x5edb) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5edd) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5edf) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5ee1) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5ee3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5ee6) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_5ee8:
    KG_T(0x5ee8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5ee9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5eea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5eec) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5eed) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5ef0:
    KG_T(0x5ef0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5ef1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ef3) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x5ef6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ef7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ef8) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x5efb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x5efe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f00) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5f02) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5f04) if (!ZF) goto L_5f2a; /* jcc 0x5f2a */
    KG_T(0x5f06) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x5f09) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x5f0c) if (!ZF) goto L_5f1d; /* jcc 0x5f1d */
    KG_T(0x5f0e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5f0f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5f10) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f12) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f14) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f16) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f18) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x5f1b) goto L_5f34; /* jmp 0x5f34 */
 L_5f1d:
    KG_T(0x5f1d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5f1f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5f20) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x5f22) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5f25) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x5f28) goto L_5f34; /* jmp 0x5f34 */
 L_5f2a:
    KG_T(0x5f2a) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f2c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f2e) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f30) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f32) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5f33) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_5f34:
    KG_T(0x5f34) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5f37) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f39) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5f3a) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x5f3c) if (ZF) goto L_5f5c; /* jcc 0x5f5c */
    KG_T(0x5f3e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f40) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5f42) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x5f44) if (!ZF) goto L_5f55; /* jcc 0x5f55 */
    KG_T(0x5f46) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5f47) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x5f4c) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f4e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5f50:
    KG_T(0x5f50) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x5f53) goto L_5f74; /* jmp 0x5f74 */
 L_5f55:
    KG_T(0x5f55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f57) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5f5a) goto L_5f74; /* jmp 0x5f74 */
 L_5f5c:
    KG_T(0x5f5c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f5e) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5f60) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5f62) if (!ZF) goto L_5f6c; /* jcc 0x5f6c */
    KG_T(0x5f64) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5f65) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f67) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5f6a) goto L_5f50; /* jmp 0x5f50 */
 L_5f6c:
    KG_T(0x5f6c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f70) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f72) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5f74:
    KG_T(0x5f74) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5f77) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5f7a) if ((ZF||(SF!=OF))) goto L_5f84; /* jcc 0x5f84 */
    KG_T(0x5f7c) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_5f7f:
    KG_T(0x5f7f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f80) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5f81) goto L_600d; /* jmp 0x600d */
 L_5f84:
    KG_T(0x5f84) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5f86) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5f89) if (SF==OF) goto L_5f90; /* jcc 0x5f90 */
    KG_T(0x5f8b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5f8e) goto L_5f7f; /* jmp 0x5f7f */
 L_5f90:
    KG_T(0x5f90) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5f93) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x5f95) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x5f98) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5f9b) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x5f9e) if ((CF||ZF)) goto L_5fa4; /* jcc 0x5fa4 */
    KG_T(0x5fa0) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fa1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5fa2) goto L_5fd1; /* jmp 0x5fd1 */
 L_5fa4:
    KG_T(0x5fa4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fa5) POP16(t); LSEG(3,t); /* pop ds */
 L_5fa6:
    KG_T(0x5fa6) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x5fa9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x5fac) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5fae) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5faf) ; /* nop  */
    KG_T(0x5fb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5fb1) PUSH16(0x5fb4UL); goto L_5ebe; /* call 0x5ebe */
  case 0x5fb4:
    KG_T(0x5fb4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5fb7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5fba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5fbc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5fbe) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5fc1) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x5fc4) if (!ZF) goto L_5fd1; /* jcc 0x5fd1 */
    KG_T(0x5fc6) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5fc9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5fcc) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x5fcf) if (!CF) goto L_5fa6; /* jcc 0x5fa6 */
 L_5fd1:
    KG_T(0x5fd1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5fd4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5fd6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5fd8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5fd9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5fdc) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x5fdf) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5fe2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5fe5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5fe7) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x5fe9) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5fea) if (!ZF) goto L_5ff6; /* jcc 0x5ff6 */
    KG_T(0x5fec) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5fef) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5ff1) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x5ff4) goto L_600d; /* jmp 0x600d */
 L_5ff6:
    KG_T(0x5ff6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5ff9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5ffc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5ffe) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6000) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x6003) if ((CF||ZF)) goto L_600a; /* jcc 0x600a */
    KG_T(0x6005) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6008) goto L_600d; /* jmp 0x600d */
 L_600a:
    KG_T(0x600a) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_600d:
    KG_T(0x600d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x600e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x600f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6011) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6012) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6016: L_6016:
    KG_T(0x6016) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6017) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6019) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x601c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x601d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x601e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x601f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x6022) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x6025) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6027) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x6029) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x602b) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x602d) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x602f) if (!ZF) { IP=0x604e; return 1; } /* jcc 0x604e */
    KG_T(0x6031) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x6034) if (!ZF) { IP=0x6044; return 1; } /* jcc 0x6044 */
    KG_T(0x6036) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6038) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x603b) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x603d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x603f) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x6042) { IP=0x6058; return 1; } /* jmp 0x6058 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6044:
    KG_T(0x6044) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6046) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6049) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x604c) goto L_6058; /* jmp 0x6058 */
  case 0x604e:
    KG_T(0x604e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6050) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6052) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6054) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6056) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6057) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
  case 0x6058: L_6058:
    KG_T(0x6058) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x605b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x605e) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x6060) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x6062) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x6065) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6067) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x606a) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x606e) if (ZF) goto L_607d; /* jcc 0x607d */
    KG_T(0x6070) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6072) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6075) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6077) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x6079) if (ZF) goto L_6081; /* jcc 0x6081 */
    KG_T(0x607b) goto L_6085; /* jmp 0x6085 */
 L_607d:
    KG_T(0x607d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x607e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x607f) goto L_609b; /* jmp 0x609b */
 L_6081:
    KG_T(0x6081) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6082) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6083) goto L_609a; /* jmp 0x609a */
 L_6085:
    KG_T(0x6085) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6086) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6087) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x608a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x608b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x608c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x608f) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6091) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x6095) ; /* nop  */
    KG_T(0x6096) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6097) PUSH16(0x609aUL); goto L_60d2; /* call 0x60d2 */
  case 0x609a: L_609a:
    KG_T(0x609a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_609b:
    KG_T(0x609b) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x609e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x60a0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x60a2) if ((CF||ZF)) goto L_60c3; /* jcc 0x60c3 */
    KG_T(0x60a4) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_60a7:
    KG_T(0x60a7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x60aa) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x60ab) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x60ac) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x60af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x60b2) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x60b6) ; /* nop  */
    KG_T(0x60b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x60b8) PUSH16(0x60bbUL); goto L_60d2; /* call 0x60d2 */
  case 0x60bb:
    KG_T(0x60bb) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x60bd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x60bf) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x60c1) if (CF) goto L_60a7; /* jcc 0x60a7 */
 L_60c3:
    KG_T(0x60c3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x60c6) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x60ca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x60cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x60cc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x60ce) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x60cf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x60d2: L_60d2:
    KG_T(0x60d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x60d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x60d5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x60d8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x60d9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x60da) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x60db) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x60dc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0xf48UL))&0xffffUL); /* mov dx, wds:[0xf48] */
    KG_T(0x60e0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x60e2) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x60e6) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x60e8) if ((!ZF&&(SF==OF))) goto L_6107; /* jcc 0x6107 */
    KG_T(0x60ea) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x60ed) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x60f0) LSEG(0,RW(SB[3]+0x2880UL)); /* mov es, wds:[0x2880] */
    KG_T(0x60f4) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x60f6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x60f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xe9c] */
    KG_T(0x60fd) ; /* nop  */
    KG_T(0x60fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x60ff) PUSH16(0x6102UL); goto L_6164; /* call 0x6164 */
  case 0x6102: L_6102:
    KG_T(0x6102) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x6105) goto L_615c; /* jmp 0x615c */
 L_6107:
    KG_T(0x6107) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6109) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x610a) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x610c) t=(R[6]&0xffffUL); v=RW(SB[3]+0x1082UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x1082] */
    KG_T(0x6110) if ((!ZF&&(SF==OF))) goto L_6148; /* jcc 0x6148 */
    KG_T(0x6112) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6115) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x6118) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6119) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x611a) LSEG(0,RW(SB[3]+0x2882UL)); /* mov es, wds:[0x2882] */
    KG_T(0x611e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x6120) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6122) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xf4aUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xf4a] */
    KG_T(0x6127) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x612a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x612d) ; /* nop  */
    KG_T(0x612e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x612f) PUSH16(0x6132UL); { IP=0x628c; return 1; } /* call 0x628c */
  case 0x6132:
    KG_T(0x6132) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x6135) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x6138) LSEG(0,RW(SB[3]+0x2882UL)); /* mov es, wds:[0x2882] */
    KG_T(0x613c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xf4bUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xf4b] */
    KG_T(0x6141) ; /* nop  */
    KG_T(0x6142) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6143) PUSH16(0x6146UL); { IP=0x628c; return 1; } /* call 0x628c */
  case 0x6146:
    KG_T(0x6146) goto L_6102; /* jmp 0x6102 */
 L_6148:
    KG_T(0x6148) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x614b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x614e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6151) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x6154) ; /* nop  */
    KG_T(0x6155) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6156) PUSH16(0x6159UL); goto L_6164; /* call 0x6164 */
  case 0x6159:
    KG_T(0x6159) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_615c:
    KG_T(0x615c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x615d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x615e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6160) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6161) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6164: L_6164:
    KG_T(0x6164) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6165) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6167) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6168) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6169) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x616b) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x616e) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x6171) if (!ZF) goto L_617c; /* jcc 0x617c */
    KG_T(0x6173) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x6175) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6177) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x617a) if ((CF||ZF)) goto L_617f; /* jcc 0x617f */
 L_617c:
    KG_T(0x617c) { IP=0x6283; return 1; } /* jmp 0x6283 */
 L_617f:
    KG_T(0x617f) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6180) IP=(unsigned)RW(SB[1]+((R[3]+0x6185UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6185] */
  case 0x6195:
    KG_T(0x6195) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6198) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x619b) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x619e) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x61a2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61a5) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x61a8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61ab) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x61af) goto L_61dd; /* jmp 0x61dd */
  case 0x61b1:
    KG_T(0x61b1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61b4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61b7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61ba) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x61bc) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x61c0) goto L_61d1; /* jmp 0x61d1 */
  case 0x61c2:
    KG_T(0x61c2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61c5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61c8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61cb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x61cd) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_61d1:
    KG_T(0x61d1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61d4) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x61d7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61da) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_61dd:
    KG_T(0x61dd) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61e0) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x61e3) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61e6) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x61ea) { IP=0x627d; return 1; } /* jmp 0x627d */
  case 0x61ed:
    KG_T(0x61ed) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61f3) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61f6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x61f8) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x61fc) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x61fe) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6201) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6204) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6207) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6209) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x620c) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x620e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6210) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6212) { IP=0x6271; return 1; } /* jmp 0x6271 */
  case 0x6214:
    KG_T(0x6214) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6217) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x621a) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x621d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x621f) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
  case 0x6223:
    KG_T(0x6223) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6225) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6228) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x622b) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x622e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6230) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6233) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6235) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6237) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6239) { IP=0x6271; return 1; } /* jmp 0x6271 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x623b:
    KG_T(0x623b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x623e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6241) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6244) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6246) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x624a) { IP=0x6223; return 1; } /* jmp 0x6223 */
  case 0x624c:
    KG_T(0x624c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x624f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6252) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6255) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6257) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x625b) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x625d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6260) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6263) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6266) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6268) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x626b) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x626d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x626f) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
  case 0x6271:
    KG_T(0x6271) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6274) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6277) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x627a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x627d:
    KG_T(0x627d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6280) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
  case 0x6283:
    KG_T(0x6283) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6284) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6285) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6287) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6288) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x628c:
    KG_T(0x628c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x628d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x628f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6290) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6291) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x6294) if (ZF) goto L_62b2; /* jcc 0x62b2 */
    KG_T(0x6296) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x6299) if (ZF) goto L_62ce; /* jcc 0x62ce */
    KG_T(0x629b) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x629e) if (ZF) goto L_62fb; /* jcc 0x62fb */
    KG_T(0x62a0) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x62a3) if (ZF) goto L_630a; /* jcc 0x630a */
    KG_T(0x62a5) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x62a8) if (ZF) goto L_6319; /* jcc 0x6319 */
    KG_T(0x62aa) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x62ad) if (ZF) goto L_6328; /* jcc 0x6328 */
    KG_T(0x62af) goto L_6361; /* jmp 0x6361 */
 L_62b2:
    KG_T(0x62b2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x62b5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x62b8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x62bb) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x62bf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x62c2) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x62c5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x62c8) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x62cc) goto L_62ec; /* jmp 0x62ec */
 L_62ce:
    KG_T(0x62ce) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x62d1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x62d4) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x62d7) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x62db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x62de) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x62e0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x62e3) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x62e6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x62e9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_62ec:
    KG_T(0x62ec) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x62ef) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x62f2) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x62f5) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x62f9) goto L_635b; /* jmp 0x635b */
 L_62fb:
    KG_T(0x62fb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x62fe) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6301) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6304) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x6308) goto L_6335; /* jmp 0x6335 */
 L_630a:
    KG_T(0x630a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x630d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6310) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6313) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x6317) goto L_6335; /* jmp 0x6335 */
 L_6319:
    KG_T(0x6319) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x631c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x631f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6322) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6326) goto L_6335; /* jmp 0x6335 */
 L_6328:
    KG_T(0x6328) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x632b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x632e) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6331) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_6335:
    KG_T(0x6335) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6338) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x633a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x633d) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6340) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6343) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6346) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6349) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x634b) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x634d) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x634f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6352) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6355) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6358) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_635b:
    KG_T(0x635b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x635e) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6361:
    KG_T(0x6361) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6362) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6364) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6365) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6368:
    KG_T(0x6368) LSEG(0,RW(SB[3]+0x2884UL)); /* mov es, wds:[0x2884] */
    KG_T(0x636c) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x636e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6370) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6375) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6376:
    KG_T(0x6376) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6377) LSEG(0,RW(SB[3]+0x2886UL)); /* mov es, wds:[0x2886] */
    KG_T(0x637b) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x637d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x637f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6381) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6383) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x10] */
    KG_T(0x6388) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x638a) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x638e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6391) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6392) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6394:
    KG_T(0x6394) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6395) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6397) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x639a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x639d) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x63a0) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x63a3) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x63a6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x63a9) ; /* nop  */
    KG_T(0x63aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x63ab) PUSH16(0x63aeUL); { IP=0x5c00; return 1; } /* call 0x5c00 */
  case 0x63ae:
    KG_T(0x63ae) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x63b0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x63b1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x63b4:
    KG_T(0x63b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x63b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x63b7) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x63ba) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x63bb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x63bc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x63c1) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x63c4) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x63c7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x63c9) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x63cb) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x63cd) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x63ce) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x63d0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x63d3) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x6f */
    KG_T(0x63d8) if (!ZF) goto L_63e1; /* jcc 0x63e1 */
    KG_T(0x63da) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x63db) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x63df) goto L_63e5; /* jmp 0x63e5 */
 L_63e1:
    KG_T(0x63e1) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_63e5:
    KG_T(0x63e5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x63e8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x63eb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_63ee:
    KG_T(0x63ee) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x63f0) if ((ZF||(SF!=OF))) goto L_6453; /* jcc 0x6453 */
    KG_T(0x63f2) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x63f5) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x63f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x63f9) ; /* nop  */
    KG_T(0x63fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x63fb) PUSH16(0x63feUL); { IP=0x5b86; return 1; } /* call 0x5b86 */
  case 0x63fe:
    KG_T(0x63fe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6400) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6401) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x6404) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x6407) if ((!CF&&!ZF)) goto L_640d; /* jcc 0x640d */
    KG_T(0x6409) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x640b) goto L_6410; /* jmp 0x6410 */
 L_640d:
    KG_T(0x640d) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_6410:
    KG_T(0x6410) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6412) if (!ZF) goto L_641e; /* jcc 0x641e */
    KG_T(0x6414) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6416) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x6418) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x66UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x66] */
    KG_T(0x641c) goto L_6426; /* jmp 0x6426 */
 L_641e:
    KG_T(0x641e) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6420) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x6422) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xd0UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xd0] */
 L_6426:
    KG_T(0x6426) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x6428) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x642a) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x642d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x642e) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x6431) if ((CF||ZF)) goto L_644e; /* jcc 0x644e */
    KG_T(0x6433) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6435) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6437) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6439) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x643b) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x643e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x643f) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x6443) if ((CF||ZF)) goto L_644e; /* jcc 0x644e */
    KG_T(0x6445) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x6447) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x644a) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x644d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_644e:
    KG_T(0x644e) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x6451) if (SF!=OF) goto L_63ee; /* jcc 0x63ee */
 L_6453:
    KG_T(0x6453) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x6456) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6458) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x645a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x645d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6460) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x6463) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6465) if ((ZF||(SF!=OF))) goto L_647a; /* jcc 0x647a */
    KG_T(0x6467) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_646a:
    KG_T(0x646a) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x646b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x646e) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6470) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6472) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6473) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6476) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6478) if (!ZF) goto L_646a; /* jcc 0x646a */
 L_647a:
    KG_T(0x647a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x647d) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x647f) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x6484) if (!ZF) goto L_6492; /* jcc 0x6492 */
    KG_T(0x6486) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x648b) if (!CF) goto L_6492; /* jcc 0x6492 */
    KG_T(0x648d) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_6492:
    KG_T(0x6492) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6493) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6494) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6496) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6497) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x649a:
    KG_T(0x649a) ; /* nop  */
    KG_T(0x649b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x649c) PUSH16(0x649fUL); { IP=0x6bd6; return 1; } /* call 0x6bd6 */
  case 0x649f:
    KG_T(0x649f) ; /* nop  */
    KG_T(0x64a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64a1) PUSH16(0x64a4UL); { IP=0x320c; return 1; } /* call 0x320c */
  case 0x64a4:
    KG_T(0x64a4) WB(SB[3]+0x4a8bUL,0x0UL); /* mov bds:[0x4a8b], 0x0 */
    KG_T(0x64a9) WB(SB[3]+0x5044UL,0x0UL); /* mov bds:[0x5044], 0x0 */
    KG_T(0x64ae) WB(SB[3]+0x29a0UL,0x1eUL); /* mov bds:[0x29a0], 0x1e */
    KG_T(0x64b3) WW(SB[3]+0x597cUL,0x5aUL); /* mov wds:[0x597c], 0x5a */
    KG_T(0x64b9) PUSH16(0x64bcUL); goto L_659e; /* call 0x659e */
  case 0x64bc:
    KG_T(0x64bc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x64be:
    KG_T(0x64be) ; /* nop  */
    KG_T(0x64bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64c0) PUSH16(0x64c3UL); { IP=0x6bdc; return 1; } /* call 0x6bdc */
  case 0x64c3:
    KG_T(0x64c3) ; /* nop  */
    KG_T(0x64c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64c5) PUSH16(0x64c8UL); { IP=0x3218; return 1; } /* call 0x3218 */
  case 0x64c8:
    KG_T(0x64c8) WB(SB[3]+0x4a8bUL,0x0UL); /* mov bds:[0x4a8b], 0x0 */
    KG_T(0x64cd) PUSH16(0x64d0UL); goto L_659e; /* call 0x659e */
  case 0x64d0:
    KG_T(0x64d0) WW(SB[3]+0x59aeUL,0x0UL); /* mov wds:[0x59ae], 0x0 */
    KG_T(0x64d6) WB(SB[3]+0x59e4UL,0x0UL); /* mov bds:[0x59e4], 0x0 */
    KG_T(0x64db) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x64dc:
    KG_T(0x64dc) ; /* nop  */
    KG_T(0x64dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64de) PUSH16(0x64e1UL); { IP=0x3238; return 1; } /* call 0x3238 */
  case 0x64e1:
    KG_T(0x64e1) PUSH16(0x64e4UL); goto L_65ae; /* call 0x65ae */
  case 0x64e4: L_64e4:
    KG_T(0x64e4) t=RB(SB[3]+0x4a8bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4a8b], 0x0 */
    KG_T(0x64e9) if (!ZF) goto L_6513; /* jcc 0x6513 */
    KG_T(0x64eb) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x64f0) if (!ZF) goto L_6508; /* jcc 0x6508 */
 L_64f2:
    KG_T(0x64f2) PUSH16(0x64f5UL); { IP=0x668c; return 1; } /* call 0x668c */
  case 0x64f5:
    KG_T(0x64f5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x64f7) if (ZF) goto L_6508; /* jcc 0x6508 */
    KG_T(0x64f9) ; /* nop  */
    KG_T(0x64fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x64fb) PUSH16(0x64feUL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x64fe:
    KG_T(0x64fe) PUSH16(0x6501UL); { IP=0x6766; return 1; } /* call 0x6766 */
  case 0x6501:
    KG_T(0x6501) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x6506) if (ZF) goto L_64f2; /* jcc 0x64f2 */
 L_6508:
    KG_T(0x6508) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x650b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x650c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x650d) PUSH16(0x6510UL); { IP=0x66aa; return 1; } /* call 0x66aa */
  case 0x6510:
    KG_T(0x6510) WB(SB[3]+0x65c2UL,(R[0]&0xffUL)); /* mov bds:[0x65c2], al */
 L_6513:
    KG_T(0x6513) ; /* nop  */
    KG_T(0x6514) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6515) PUSH16(0x6518UL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0x6518:
    KG_T(0x6518) t=RB(SB[3]+0x5720UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5720], 0x0 */
    KG_T(0x651d) if (!ZF) goto L_659a; /* jcc 0x659a */
    KG_T(0x651f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x65c2UL))&0xffUL); /* mov al, bds:[0x65c2] */
    KG_T(0x6522) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6524) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6525) if (ZF) goto L_6540; /* jcc 0x6540 */
    KG_T(0x6527) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6528) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6529) if (ZF) goto L_6555; /* jcc 0x6555 */
    KG_T(0x652b) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x652c) if (ZF) goto L_656f; /* jcc 0x656f */
    KG_T(0x652e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x652f) if (ZF) goto L_6580; /* jcc 0x6580 */
    KG_T(0x6531) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6532) if (ZF) goto L_659a; /* jcc 0x659a */
    KG_T(0x6534) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x6537) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6538) ; /* nop  */
    KG_T(0x6539) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x653a) PUSH16(0x653dUL); { IP=0xc5a0; return 1; } /* call 0xc5a0 */
  case 0x653d:
    KG_T(0x653d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x653e) goto L_658a; /* jmp 0x658a */
 L_6540:
    KG_T(0x6540) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6543) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6544) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6545) ; /* nop  */
    KG_T(0x6546) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6547) PUSH16(0x654aUL); { IP=0x3292; return 1; } /* call 0x3292 */
  case 0x654a:
    KG_T(0x654a) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x654c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x654e) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6550) WB(SB[3]+0x4a8bUL,(R[0]&0xffUL)); /* mov bds:[0x4a8b], al */
    KG_T(0x6553) goto L_658a; /* jmp 0x658a */
 L_6555:
    KG_T(0x6555) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6558) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6559) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x655a) ; /* nop  */
    KG_T(0x655b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x655c) PUSH16(0x655fUL); { IP=0x34d0; return 1; } /* call 0x34d0 */
  case 0x655f:
    KG_T(0x655f) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6561) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6563) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6565) WB(SB[3]+0x4a8bUL,(R[0]&0xffUL)); /* mov bds:[0x4a8b], al */
    KG_T(0x6568) ; /* nop  */
    KG_T(0x6569) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x656a) PUSH16(0x656dUL); { IP=0xc534; return 1; } /* call 0xc534 */
  case 0x656d:
    KG_T(0x656d) goto L_658a; /* jmp 0x658a */
 L_656f:
    KG_T(0x656f) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6572) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6573) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6574) ; /* nop  */
    KG_T(0x6575) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6576) PUSH16(0x6579UL); { IP=0x35c0; return 1; } /* call 0x35c0 */
  case 0x6579:
    KG_T(0x6579) WB(SB[3]+0x4a8bUL,0x0UL); /* mov bds:[0x4a8b], 0x0 */
    KG_T(0x657e) goto L_658a; /* jmp 0x658a */
 L_6580:
    KG_T(0x6580) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6583) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6584) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6585) ; /* nop  */
    KG_T(0x6586) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6587) PUSH16(0x658aUL); { IP=0x36b2; return 1; } /* call 0x36b2 */
  case 0x658a: L_658a:
    KG_T(0x658a) ; /* nop  */
    KG_T(0x658b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x658c) PUSH16(0x658fUL); { IP=0x3272; return 1; } /* call 0x3272 */
  case 0x658f:
    KG_T(0x658f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6591) if (!ZF) goto L_6596; /* jcc 0x6596 */
    KG_T(0x6593) goto L_64e4; /* jmp 0x64e4 */
 L_6596:
    KG_T(0x6596) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6598) goto L_659c; /* jmp 0x659c */
 L_659a:
    KG_T(0x659a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_659c:
    KG_T(0x659c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x659e: L_659e:
    KG_T(0x659e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x659f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x65a1) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x65a4) R[7]=(R[7]&0xffff0000UL)|((0x57dbUL)&0xffffUL); /* mov di, 0x57db */
    KG_T(0x65a7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x65a8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x65a9) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x65ab) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x65ac) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x65ad) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x65ae: L_65ae:
    KG_T(0x65ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x65af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x65b1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x65b4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x65b5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x65b6) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x65b8) MUL1(8,RB(SB[3]+0x57e2UL)); /* mul bds:[0x57e2] */
    KG_T(0x65bc) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x65bf) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x65c1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x65c3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x65c5) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x65c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57e1UL))&0xffUL); /* mov al, bds:[0x57e1] */
    KG_T(0x65ca) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x65cd) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x57e2UL))&0xffUL); /* mov cl, bds:[0x57e2] */
    KG_T(0x65d1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x65d4) u=(RB(SB[3]+0x57e4UL))&(0xfeUL); WB(SB[3]+0x57e4UL,u); /* and bds:[0x57e4], 0xfe */
    KG_T(0x65d9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65db) if (ZF) goto L_6629; /* jcc 0x6629 */
 L_65dd:
    KG_T(0x65dd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x65e1) if (!ZF) goto L_65fd; /* jcc 0x65fd */
    KG_T(0x65e3) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x65e8) if (ZF) goto L_65f5; /* jcc 0x65f5 */
    KG_T(0x65ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x65ee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65f0) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x65f3) goto L_65fb; /* jmp 0x65fb */
 L_65f5:
    KG_T(0x65f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x65f9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_65fb:
    KG_T(0x65fb) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_65fd:
    KG_T(0x65fd) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x3], 0x0 */
    KG_T(0x6602) if (ZF) goto L_6609; /* jcc 0x6609 */
    KG_T(0x6604) u=(RB(SB[3]+0x57e4UL))|(0x1UL); WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], 0x1 */
 L_6609:
    KG_T(0x6609) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x660c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x6610) if (CF) goto L_6616; /* jcc 0x6616 */
    KG_T(0x6612) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_6616:
    KG_T(0x6616) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6618) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x661b) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x661e) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6620) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6622) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6624) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x6627) if (!ZF) goto L_65dd; /* jcc 0x65dd */
 L_6629:
    KG_T(0x6629) WB(SB[3]+0x57e5UL,0x0UL); /* mov bds:[0x57e5], 0x0 */
    KG_T(0x662e) WW(SB[3]+0x57e6UL,0x0UL); /* mov wds:[0x57e6], 0x0 */
    KG_T(0x6634) WW(SB[3]+0x57e8UL,(R[7]&0xffffUL)); /* mov wds:[0x57e8], di */
    KG_T(0x6638) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6639) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x663a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x663c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x663d) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x663e:
    KG_T(0x663e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57dfUL))&0xffffUL); /* mov bx, wds:[0x57df] */
    KG_T(0x6642) WB(SB[3]+((R[3]+0x57eaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x57ea], al */
    KG_T(0x6646) u=(RW(SB[3]+0x57dbUL)+1)&0xffffUL; WW(SB[3]+0x57dbUL,u); /* inc wds:[0x57db] */
    KG_T(0x664a) u=(RW(SB[3]+0x57dfUL)+1)&0xffffUL; WW(SB[3]+0x57dfUL,u); /* inc wds:[0x57df] */
    KG_T(0x664e) t=RW(SB[3]+0x57dfUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57df], 0x12c */
    KG_T(0x6654) if (SF!=OF) goto L_665c; /* jcc 0x665c */
    KG_T(0x6656) WW(SB[3]+0x57dfUL,0x0UL); /* mov wds:[0x57df], 0x0 */
 L_665c:
    KG_T(0x665c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x665e:
    KG_T(0x665e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x665f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6661) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57ddUL))&0xffffUL); /* mov bx, wds:[0x57dd] */
    KG_T(0x6665) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6668) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x57eaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x57ea] */
    KG_T(0x666c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x666f) u=(RW(SB[3]+0x57dbUL)-1)&0xffffUL; WW(SB[3]+0x57dbUL,u); /* dec wds:[0x57db] */
    KG_T(0x6673) u=(RW(SB[3]+0x57ddUL)+1)&0xffffUL; WW(SB[3]+0x57ddUL,u); /* inc wds:[0x57dd] */
    KG_T(0x6677) t=RW(SB[3]+0x57ddUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57dd], 0x12c */
    KG_T(0x667d) if (SF!=OF) goto L_6685; /* jcc 0x6685 */
    KG_T(0x667f) WW(SB[3]+0x57ddUL,0x0UL); /* mov wds:[0x57dd], 0x0 */
 L_6685:
    KG_T(0x6685) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6688) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x668a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x668b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x668c:
    KG_T(0x668c) u=(RB(SB[3]+0x57e4UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x57e4], 0x1 */
    KG_T(0x6691) if (!ZF) goto L_66a6; /* jcc 0x66a6 */
    KG_T(0x6693) t=RB(SB[3]+0x57e1UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x57e1], 0x14 */
    KG_T(0x6698) if (!CF) goto L_66a6; /* jcc 0x66a6 */
    KG_T(0x669a) t=RW(SB[3]+0x57dbUL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57db], 0xc8 */
    KG_T(0x66a0) if (SF==OF) goto L_66a6; /* jcc 0x66a6 */
    KG_T(0x66a2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x66a4) goto L_66a8; /* jmp 0x66a8 */
 L_66a6:
    KG_T(0x66a6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_66a8:
    KG_T(0x66a8) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x66aa:
    KG_T(0x66aa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x66ab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x66ad) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x66b0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x66b1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x66b2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x66b5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x66b8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x66bb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x66be) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x66c0) MUL1(8,RB(SB[2]+0x57e2UL)); /* mul bss:[0x57e2] */
    KG_T(0x66c5) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x66c8) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x66ca) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x66cc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x66ce) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x66d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x66d4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x66d7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x66d9) if (ZF) goto L_66fa; /* jcc 0x66fa */
    KG_T(0x66db) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x66df) u=(RB(SB[2]+0x57e4UL))&(0xfeUL); WB(SB[2]+0x57e4UL,u); /* and bss:[0x57e4], 0xfe */
    KG_T(0x66e5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x66e9) if (ZF) goto L_66fa; /* jcc 0x66fa */
    KG_T(0x66eb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x66ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x66f0) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x66f3) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x66f6) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x66f8) goto L_675e; /* jmp 0x675e */
 L_66fa:
    KG_T(0x66fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x66fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6700) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x6703) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x6706) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6707) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6708) goto L_6716; /* jmp 0x6716 */
 L_670a:
    KG_T(0x670a) PUSH16(0x670dUL); { IP=0x665e; return 1; } /* call 0x665e */
  case 0x670d:
    KG_T(0x670d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6710) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6712) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6713) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6716:
    KG_T(0x6716) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6719) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x671c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x671e) if (!ZF) goto L_670a; /* jcc 0x670a */
    KG_T(0x6720) u=(RB(SB[3]+0x57e1UL)-1)&0xffUL; WB(SB[3]+0x57e1UL,u); /* dec bds:[0x57e1] */
    KG_T(0x6724) u=(RB(SB[3]+0x57e2UL)+1)&0xffUL; WB(SB[3]+0x57e2UL,u); /* inc bds:[0x57e2] */
    KG_T(0x6728) t=RB(SB[3]+0x57e2UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x57e2], 0x14 */
    KG_T(0x672d) if (CF) goto L_6732; /* jcc 0x6732 */
    KG_T(0x672f) WB(SB[3]+0x57e2UL,(R[0]&0xffUL)); /* mov bds:[0x57e2], al */
 L_6732:
    KG_T(0x6732) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x6735) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x6739) if (!ZF) goto L_675b; /* jcc 0x675b */
    KG_T(0x673b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x673f) WB(SB[3]+0x57e5UL,(R[0]&0xffUL)); /* mov bds:[0x57e5], al */
    KG_T(0x6742) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6744) if (ZF) goto L_6751; /* jcc 0x6751 */
    KG_T(0x6746) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x674a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x674c) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x674f) goto L_6757; /* jmp 0x6757 */
 L_6751:
    KG_T(0x6751) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6755) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6757:
    KG_T(0x6757) t=RW(SB[3]+0x57e6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x57e6UL,u); /* add wds:[0x57e6], ax */
 L_675b:
    KG_T(0x675b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
 L_675e:
    KG_T(0x675e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x675f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6760) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6762) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6763) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x6766:
    KG_T(0x6766) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6767) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6769) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x676c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x676d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x676e) t=RB(SB[3]+0x5044UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5044], 0x0 */
    KG_T(0x6773) if (ZF) goto L_679f; /* jcc 0x679f */
    KG_T(0x6775) t=RB(SB[3]+0x57e1UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e1], 0x0 */
    KG_T(0x677a) if (ZF) goto L_679f; /* jcc 0x679f */
    KG_T(0x677c) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x677e) MUL1(8,RB(SB[3]+0x57e2UL)); /* mul bds:[0x57e2] */
    KG_T(0x6782) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x6785) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6787) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6788) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6789) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x678b) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x6790) if (!ZF) goto L_679f; /* jcc 0x679f */
    KG_T(0x6792) u=(RB(SB[3]+0x57e4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], 0x1 */
    KG_T(0x6797) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x679c) { IP=0x6aa0; return 1; } /* jmp 0x6aa0 */
 L_679f:
    KG_T(0x679f) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x67a2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x67a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x67a4) ; /* nop  */
    KG_T(0x67a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x67a6) PUSH16(0x67a9UL); { IP=0x6bf6; return 1; } /* call 0x6bf6 */
  case 0x67a9:
    KG_T(0x67a9) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x67ac) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x67ae) if (!ZF) goto L_681b; /* jcc 0x681b */
    KG_T(0x67b0) t=RB(SB[3]+0x4a8eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a8e], 0x7e */
    KG_T(0x67b5) if (!ZF) goto L_681b; /* jcc 0x681b */
    KG_T(0x67b7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4a90UL))&0xffffUL); /* mov ax, wds:[0x4a90] */
    KG_T(0x67ba) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x67bd) if ((!CF&&!ZF)) goto L_681b; /* jcc 0x681b */
    KG_T(0x67bf) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x67c1) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x67c2) IP=(unsigned)RW(SB[1]+((R[3]+0x67c7UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x67c7] */
  case 0x67db:
    KG_T(0x67db) WB(SB[3]+0x29a0UL,0x1eUL); /* mov bds:[0x29a0], 0x1e */
    KG_T(0x67e0) WW(SB[3]+0x597cUL,0x5aUL); /* mov wds:[0x597c], 0x5a */
    KG_T(0x67e6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x67e8) WB(SB[3]+0x5044UL,(R[0]&0xffUL)); /* mov bds:[0x5044], al */
 L_67eb:
    KG_T(0x67eb) WB(SB[3]+0x4da8UL,(R[0]&0xffUL)); /* mov bds:[0x4da8], al */
    KG_T(0x67ee) { IP=0x6aa0; return 1; } /* jmp 0x6aa0 */
  case 0x67f1:
    KG_T(0x67f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a92UL))&0xffUL); /* mov al, bds:[0x4a92] */
    KG_T(0x67f4) goto L_67eb; /* jmp 0x67eb */
  case 0x67f6:
    KG_T(0x67f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a92UL))&0xffUL); /* mov al, bds:[0x4a92] */
    KG_T(0x67f9) WB(SB[3]+0x5044UL,(R[0]&0xffUL)); /* mov bds:[0x5044], al */
    KG_T(0x67fc) { IP=0x6aa0; return 1; } /* jmp 0x6aa0 */
  case 0x67ff:
    KG_T(0x67ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a92UL))&0xffUL); /* mov al, bds:[0x4a92] */
    KG_T(0x6802) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6804) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6806) WB(SB[3]+0x29a0UL,(R[0]&0xffUL)); /* mov bds:[0x29a0], al */
    KG_T(0x6809) { IP=0x6aa0; return 1; } /* jmp 0x6aa0 */
  case 0x680c:
    KG_T(0x680c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a92UL))&0xffUL); /* mov al, bds:[0x4a92] */
    KG_T(0x680f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6811) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6813) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6815) WW(SB[3]+0x597cUL,(R[0]&0xffffUL)); /* mov wds:[0x597c], ax */
    KG_T(0x6818) { IP=0x6aa0; return 1; } /* jmp 0x6aa0 */
  case 0x681b: L_681b:
    KG_T(0x681b) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x681d) MUL1(8,RB(SB[3]+0x57e3UL)); /* mul bds:[0x57e3] */
    KG_T(0x6821) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x6824) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6826) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x6829) u=(RB(SB[3]+0x57e1UL)+1)&0xffUL; WB(SB[3]+0x57e1UL,u); /* inc bds:[0x57e1] */
    KG_T(0x682d) u=(RB(SB[3]+0x57e3UL)+1)&0xffUL; WB(SB[3]+0x57e3UL,u); /* inc bds:[0x57e3] */
    KG_T(0x6831) t=RB(SB[3]+0x57e3UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x57e3], 0x14 */
    KG_T(0x6836) if (CF) goto L_683d; /* jcc 0x683d */
    KG_T(0x6838) WB(SB[3]+0x57e3UL,0x0UL); /* mov bds:[0x57e3], 0x0 */
 L_683d:
    KG_T(0x683d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x683f) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6842) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x6845) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x6847) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6849) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x684a) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x684e) if (!ZF) goto L_685e; /* jcc 0x685e */
    KG_T(0x6850) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6853) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6854) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6855) ; /* nop  */
    KG_T(0x6856) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6857) PUSH16(0x685aUL); { IP=0x4a30; return 1; } /* call 0x4a30 */
  case 0x685a:
    KG_T(0x685a) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffa], 0x3 */
 L_685e:
    KG_T(0x685e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6861) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6864) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6867) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6869) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x686a) if (ZF) goto L_6886; /* jcc 0x6886 */
    KG_T(0x686c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x686d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x686e) if (ZF) goto L_68a9; /* jcc 0x68a9 */
    KG_T(0x6870) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6871) if (ZF) { IP=0x68d4; return 1; } /* jcc 0x68d4 */
    KG_T(0x6873) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6874) if (!ZF) goto L_6879; /* jcc 0x6879 */
    KG_T(0x6876) { IP=0x691a; return 1; } /* jmp 0x691a */
 L_6879:
    KG_T(0x6879) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x687a) if (!ZF) goto L_687f; /* jcc 0x687f */
    KG_T(0x687c) { IP=0x6934; return 1; } /* jmp 0x6934 */
 L_687f:
    KG_T(0x687f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x6883) { IP=0x694a; return 1; } /* jmp 0x694a */
 L_6886:
    KG_T(0x6886) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x688a) t=RB(SB[3]+0x4a8eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a8e], 0x7e */
    KG_T(0x688f) if (ZF) goto L_6894; /* jcc 0x6894 */
    KG_T(0x6891) { IP=0x694a; return 1; } /* jmp 0x694a */
 L_6894:
    KG_T(0x6894) t=RW(SB[3]+0x4a90UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4a90], 0x17 */
    KG_T(0x6899) if ((!CF&&!ZF)) goto L_689e; /* jcc 0x689e */
    KG_T(0x689b) { IP=0x6938; return 1; } /* jmp 0x6938 */
 L_689e:
    KG_T(0x689e) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x68a1) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[si+0x1], 0x18 */
    KG_T(0x68a6) { IP=0x694a; return 1; } /* jmp 0x694a */
 L_68a9:
    KG_T(0x68a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a8eUL))&0xffUL); /* mov al, bds:[0x4a8e] */
    KG_T(0x68ac) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x68ae) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x68b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a8fUL))&0xffUL); /* mov al, bds:[0x4a8f] */
    KG_T(0x68b4) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x68b7) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x68bb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x68bd) if (ZF) { IP=0x68c9; return 1; } /* jcc 0x68c9 */
    KG_T(0x68bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x68c2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x68c4) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x68c7) { IP=0x68ce; return 1; } /* jmp 0x68ce */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x68c9:
    KG_T(0x68c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x68cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x68ce:
    KG_T(0x68ce) t=RW(SB[3]+0x57e8UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x57e8UL,u); /* add wds:[0x57e8], ax */
    KG_T(0x68d2) goto L_694a; /* jmp 0x694a */
  case 0x68d4:
    KG_T(0x68d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a8eUL))&0xffUL); /* mov al, bds:[0x4a8e] */
    KG_T(0x68d7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x68d9) t=(R[0]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5b */
    KG_T(0x68dc) if (ZF) goto L_6907; /* jcc 0x6907 */
    KG_T(0x68de) if ((!CF&&!ZF)) goto L_6913; /* jcc 0x6913 */
    KG_T(0x68e0) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x68e2) if (ZF) goto L_6900; /* jcc 0x6900 */
    KG_T(0x68e4) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x68e6) if (ZF) goto L_6907; /* jcc 0x6907 */
    KG_T(0x68e8) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x68ea) if (ZF) goto L_690e; /* jcc 0x690e */
    KG_T(0x68ec) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x68ee) if (ZF) goto L_6907; /* jcc 0x6907 */
    KG_T(0x68f0) t=(R[0]&0xffUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xd */
    KG_T(0x68f2) if (ZF) goto L_6907; /* jcc 0x6907 */
    KG_T(0x68f4) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x68f6) if (ZF) goto L_6900; /* jcc 0x6900 */
    KG_T(0x68f8) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x68fa) if (SF!=OF) goto L_6913; /* jcc 0x6913 */
    KG_T(0x68fc) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x68fe) if ((!ZF&&(SF==OF))) goto L_6913; /* jcc 0x6913 */
 L_6900:
    KG_T(0x6900) WB(SB[3]+0x4a8eUL,0x2eUL); /* mov bds:[0x4a8e], 0x2e */
    KG_T(0x6905) goto L_6913; /* jmp 0x6913 */
 L_6907:
    KG_T(0x6907) WB(SB[3]+0x4a8eUL,0x2cUL); /* mov bds:[0x4a8e], 0x2c */
    KG_T(0x690c) goto L_6913; /* jmp 0x6913 */
 L_690e:
    KG_T(0x690e) WB(SB[3]+0x4a8eUL,0x7dUL); /* mov bds:[0x4a8e], 0x7d */
 L_6913:
    KG_T(0x6913) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6915) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x6918) goto L_693a; /* jmp 0x693a */
  case 0x691a:
    KG_T(0x691a) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x691e) t=RB(SB[3]+0x4a8eUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4a8e], 0x40 */
    KG_T(0x6923) if ((CF||ZF)) goto L_694a; /* jcc 0x694a */
    KG_T(0x6925) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6928) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x692d) u=(RB(SB[3]+0x57e4UL))|(0x1UL); WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], 0x1 */
    KG_T(0x6932) goto L_694a; /* jmp 0x694a */
  case 0x6934:
    KG_T(0x6934) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0x6938:
    KG_T(0x6938) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_693a:
    KG_T(0x693a) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x693d) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x6941) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6946) u=(RB(SB[3]+0x57e4UL))|((R[0]&0xffUL)); WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], al */
  case 0x694a: L_694a:
    KG_T(0x694a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x694d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6950) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x6954) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6957) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x695a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x695d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x695f) goto L_696d; /* jmp 0x696d */
 L_6961:
    KG_T(0x6961) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6964) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6966) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6967) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x696a) PUSH16(0x696dUL); { IP=0x663e; return 1; } /* call 0x663e */
  case 0x696d: L_696d:
    KG_T(0x696d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6970) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x6973) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6975) if (!ZF) goto L_6961; /* jcc 0x6961 */
    KG_T(0x6977) t=RB(SB[3]+0x5044UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5044], al */
    KG_T(0x697b) if (!ZF) goto L_6980; /* jcc 0x6980 */
    KG_T(0x697d) goto L_6a87; /* jmp 0x6a87 */
 L_6980:
    KG_T(0x6980) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6984) if (!ZF) goto L_6995; /* jcc 0x6995 */
    KG_T(0x6986) t=RB(SB[3]+0x57e1UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x57e1], 0x14 */
    KG_T(0x698b) if (!CF) goto L_6995; /* jcc 0x6995 */
    KG_T(0x698d) t=RW(SB[3]+0x57dbUL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x57db], 0x12b */
    KG_T(0x6993) if (CF) goto L_6998; /* jcc 0x6998 */
 L_6995:
    KG_T(0x6995) goto L_6a3d; /* jmp 0x6a3d */
 L_6998:
    KG_T(0x6998) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x699a) MUL1(8,RB(SB[3]+0x57e3UL)); /* mul bds:[0x57e3] */
    KG_T(0x699e) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x69a1) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x69a3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x69a5) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x69a7) u=(RB(SB[3]+0x57e1UL)+1)&0xffUL; WB(SB[3]+0x57e1UL,u); /* inc bds:[0x57e1] */
    KG_T(0x69ab) u=(RB(SB[3]+0x57e3UL)+1)&0xffUL; WB(SB[3]+0x57e3UL,u); /* inc bds:[0x57e3] */
    KG_T(0x69af) t=RB(SB[3]+0x57e3UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x57e3], 0x14 */
    KG_T(0x69b4) if (CF) goto L_69bb; /* jcc 0x69bb */
    KG_T(0x69b6) WB(SB[3]+0x57e3UL,0x0UL); /* mov bds:[0x57e3], 0x0 */
 L_69bb:
    KG_T(0x69bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5044UL))&0xffUL); /* mov al, bds:[0x5044] */
    KG_T(0x69be) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x69c0) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x69c1) if (ZF) goto L_69d5; /* jcc 0x69d5 */
    KG_T(0x69c3) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x69c4) if (ZF) goto L_69db; /* jcc 0x69db */
    KG_T(0x69c6) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x69c7) if (ZF) goto L_69e1; /* jcc 0x69e1 */
    KG_T(0x69c9) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x69ca) if (ZF) goto L_69e7; /* jcc 0x69e7 */
    KG_T(0x69cc) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x69cd) if (ZF) goto L_69ed; /* jcc 0x69ed */
    KG_T(0x69cf) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffa], 0x40 */
    KG_T(0x69d3) goto L_69f1; /* jmp 0x69f1 */
 L_69d5:
    KG_T(0x69d5) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffa], 0x2a */
    KG_T(0x69d9) goto L_69f1; /* jmp 0x69f1 */
 L_69db:
    KG_T(0x69db) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffa], 0x7c */
    KG_T(0x69df) goto L_69f1; /* jmp 0x69f1 */
 L_69e1:
    KG_T(0x69e1) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffa], 0x5d */
    KG_T(0x69e5) goto L_69f1; /* jmp 0x69f1 */
 L_69e7:
    KG_T(0x69e7) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffa], 0x2c */
    KG_T(0x69eb) goto L_69f1; /* jmp 0x69f1 */
 L_69ed:
    KG_T(0x69ed) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffa], 0x2e */
 L_69f1:
    KG_T(0x69f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x69f4) WB(SB[3]+0x4a8eUL,(R[0]&0xffUL)); /* mov bds:[0x4a8e], al */
    KG_T(0x69f7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x69f9) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x69fc) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x6a00) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x6a04) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x6a08) R[0]=(R[0]&0xffff0000UL)|((0x4a8eUL)&0xffffUL); /* mov ax, 0x4a8e */
    KG_T(0x6a0b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6a0d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x6a10) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x6a13) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x6a16) goto L_6a24; /* jmp 0x6a24 */
 L_6a18:
    KG_T(0x6a18) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6a1b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6a1d) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6a1e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6a21) PUSH16(0x6a24UL); { IP=0x663e; return 1; } /* call 0x663e */
  case 0x6a24: L_6a24:
    KG_T(0x6a24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6a27) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x6a2a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6a2c) if (!ZF) goto L_6a18; /* jcc 0x6a18 */
    KG_T(0x6a2e) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6a31) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x6a36) u=(RB(SB[3]+0x57e4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x57e4UL,u); /* or bds:[0x57e4], 0x1 */
    KG_T(0x6a3b) goto L_6aa0; /* jmp 0x6aa0 */
 L_6a3d:
    KG_T(0x6a3d) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x4 */
    KG_T(0x6a41) if (!ZF) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a8eUL))&0xffUL); /* mov al, bds:[0x4a8e] */
    KG_T(0x6a46) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a48) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x6a4b) if (ZF) goto L_6a63; /* jcc 0x6a63 */
    KG_T(0x6a4d) if ((!CF&&!ZF)) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a4f) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x6a51) if (ZF) goto L_6a63; /* jcc 0x6a63 */
    KG_T(0x6a53) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x6a55) if (ZF) goto L_6a63; /* jcc 0x6a63 */
    KG_T(0x6a57) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x6a59) if (ZF) goto L_6a63; /* jcc 0x6a63 */
    KG_T(0x6a5b) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6a5d) if (ZF) goto L_6a63; /* jcc 0x6a63 */
    KG_T(0x6a5f) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6a61) if (!ZF) goto L_6aa0; /* jcc 0x6aa0 */
 L_6a63:
    KG_T(0x6a63) t=RB(SB[3]+0x5044UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5044], 0x5 */
    KG_T(0x6a68) if (CF) goto L_6a74; /* jcc 0x6a74 */
    KG_T(0x6a6a) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6a6d) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[bx+0x3], 0x40 */
    KG_T(0x6a72) goto L_6aa0; /* jmp 0x6aa0 */
 L_6a74:
    KG_T(0x6a74) t=RB(SB[3]+0x5044UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5044], 0x2 */
    KG_T(0x6a79) if ((CF||ZF)) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a7b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a8eUL))&0xffUL); /* mov al, bds:[0x4a8e] */
    KG_T(0x6a7e) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6a81) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x6a85) goto L_6aa0; /* jmp 0x6aa0 */
 L_6a87:
    KG_T(0x6a87) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6a8b) if (!ZF) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a8d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x597cUL))&0xffffUL); /* mov ax, wds:[0x597c] */
    KG_T(0x6a90) t=RW(SB[3]+0x57e8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57e8], ax */
    KG_T(0x6a94) if ((CF||ZF)) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a96) u=(RB(SB[3]+0x4da8UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4da8], 0x1 */
    KG_T(0x6a9b) if (!ZF) goto L_6aa0; /* jcc 0x6aa0 */
    KG_T(0x6a9d) PUSH16(0x6aa0UL); goto L_6aa8; /* call 0x6aa8 */
  case 0x6aa0: L_6aa0:
    KG_T(0x6aa0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6aa1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6aa2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6aa4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6aa5) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6aa8: L_6aa8:
    KG_T(0x6aa8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6aa9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6aab) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x6aae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6aaf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6ab0) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6ab2) MUL1(8,RB(SB[3]+0x57e2UL)); /* mul bds:[0x57e2] */
    KG_T(0x6ab6) t=(R[0]&0xffffUL); v=0x5916UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5916 */
    KG_T(0x6ab9) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6abb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6abd) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6abf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x29a0UL))&0xffUL); /* mov al, bds:[0x29a0] */
    KG_T(0x6ac2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6ac4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x57e8UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x57e8] */
    KG_T(0x6ac8) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x6aca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6acd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57e6UL))&0xffffUL); /* mov si, wds:[0x57e6] */
    KG_T(0x6ad1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57e5UL))&0xffUL); /* mov al, bds:[0x57e5] */
    KG_T(0x6ad4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x6ad7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57e1UL))&0xffUL); /* mov al, bds:[0x57e1] */
    KG_T(0x6ada) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x6add) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x57e2UL))&0xffUL); /* mov cl, bds:[0x57e2] */
    KG_T(0x6ae1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x6ae4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6ae6) if (!ZF) { IP=0x6aeb; return 1; } /* jcc 0x6aeb */
    KG_T(0x6ae8) { IP=0x6bce; return 1; } /* jmp 0x6bce */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

