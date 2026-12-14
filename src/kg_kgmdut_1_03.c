/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 36-47 */

int kg_c02c8_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x512e:
    KG_T(0x512e) t=RB(SB[3]+0x3a86UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a86], 0x0 */
    KG_T(0x5133) if (ZF) goto L_51b4; /* jcc 0x51b4 */
    KG_T(0x5135) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5137) t=RB(SB[3]+0x665eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665e], bl */
    KG_T(0x513b) if (ZF) goto L_5161; /* jcc 0x5161 */
    KG_T(0x513d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5140) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5143:
    KG_T(0x5143) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5145) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5147) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x3f */
    KG_T(0x514c) if (!ZF) goto L_5157; /* jcc 0x5157 */
    KG_T(0x514e) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5150) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5152) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5157:
    KG_T(0x5157) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov al, bds:[0x665e] */
    KG_T(0x515a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x515c) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x515d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x515f) if ((!ZF&&(SF==OF))) goto L_5143; /* jcc 0x5143 */
 L_5161:
    KG_T(0x5161) WB(SB[3]+0x3a86UL,0x0UL); /* mov bds:[0x3a86], 0x0 */
    KG_T(0x5166) goto L_51b4; /* jmp 0x51b4 */
  case 0x5168:
    KG_T(0x5168) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3e */
    KG_T(0x516c) if (!ZF) goto L_51b4; /* jcc 0x51b4 */
    KG_T(0x516e) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5173) if (!ZF) goto L_517c; /* jcc 0x517c */
    KG_T(0x5175) WB(SB[3]+0x5a95UL,0x1UL); /* mov bds:[0x5a95], 0x1 */
    KG_T(0x517a) goto L_51b4; /* jmp 0x51b4 */
 L_517c:
    KG_T(0x517c) t=RB(SB[3]+0x5a95UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a95], 0x0 */
    KG_T(0x5181) if (ZF) goto L_51b4; /* jcc 0x51b4 */
    KG_T(0x5183) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5185) t=RB(SB[3]+0x665eUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665e], bl */
    KG_T(0x5189) if (ZF) goto L_51af; /* jcc 0x51af */
    KG_T(0x518b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x518e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5191:
    KG_T(0x5191) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5193) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5195) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x3e */
    KG_T(0x519a) if (!ZF) goto L_51a5; /* jcc 0x51a5 */
    KG_T(0x519c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x519e) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x51a0) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_51a5:
    KG_T(0x51a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov al, bds:[0x665e] */
    KG_T(0x51a8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x51aa) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x51ab) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x51ad) if ((!ZF&&(SF==OF))) goto L_5191; /* jcc 0x5191 */
 L_51af:
    KG_T(0x51af) WB(SB[3]+0x5a95UL,0x0UL); /* mov bds:[0x5a95], 0x0 */
  case 0x51b4: L_51b4:
    KG_T(0x51b4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x51b7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x51ba) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x51bc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x51c0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x51c3) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x51c7) goto L_528a; /* jmp 0x528a */
  case 0x51ca:
    KG_T(0x51ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x51cd) WW(SB[3]+0x665eUL,0x0UL); /* mov wds:[0x665e], 0x0 */
    KG_T(0x51d3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x51d6) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x51db) goto L_528a; /* jmp 0x528a */
  case 0x51de:
    KG_T(0x51de) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x51e1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x51e5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x51e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x51e7) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x51ea) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x51eb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x51ee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x51f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x51f3) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x51f4) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x51f6) ; /* nop  */
    KG_T(0x51f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x51f8) PUSH16(0x51fbUL); goto L_529e; /* call 0x529e */
  case 0x51fb:
    KG_T(0x51fb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x51fd) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5201) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5204) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5207) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5209) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x520b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x520f) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5212) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5216) ; /* nop  */
    KG_T(0x5217) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5218) PUSH16(0x521bUL); { IP=0x624e; return 1; } /* call 0x624e */
  case 0x521b:
    KG_T(0x521b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x521e) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5222) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5225) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5228) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x522a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x522c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x522f) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x5233) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5236) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x5238) if (!ZF) goto L_528a; /* jcc 0x528a */
    KG_T(0x523a) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x523c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x523e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5240) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x5244) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x5246) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x524a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x524d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5250) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x5252) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5255) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5258:
    KG_T(0x5258) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x525c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x525e) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5260) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5262) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5263) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x5268) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x4 */
    KG_T(0x526b) if (SF!=OF) goto L_5258; /* jcc 0x5258 */
    KG_T(0x526d) goto L_528a; /* jmp 0x528a */
  case 0x526f:
    KG_T(0x526f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5272) R[0]=(R[0]&0xffff0000UL)|((0x665eUL)&0xffffUL); /* mov ax, 0x665e */
    KG_T(0x5275) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5276) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5277) t=RW(SB[3]+0x65eaUL); PUSH16(t); /* push wds:[0x65ea] */
    KG_T(0x527b) t=RW(SB[3]+0x65e8UL); PUSH16(t); /* push wds:[0x65e8] */
    KG_T(0x527f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5282) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5285) ; /* nop  */
    KG_T(0x5286) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5287) PUSH16(0x528aUL); { IP=0x470e; return 1; } /* call 0x470e */
  case 0x528a: L_528a:
    KG_T(0x528a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x528e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x5291) { IP=0x4e8b; return 1; } /* jmp 0x4e8b */
  case 0x5294:
    KG_T(0x5294) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5295) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5296) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5298) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5299) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x529e: L_529e:
    KG_T(0x529e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x529f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x52a1) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x52a4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x52a5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x52a6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x52a8) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x52aa) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x52ac) if ((ZF||(SF!=OF))) goto L_52de; /* jcc 0x52de */
    KG_T(0x52ae) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x52b0) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x52b2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x52b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x52b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x52ba) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_52bd:
    KG_T(0x52bd) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x52be) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x52c1) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x52c2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x52c3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x52c6) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x52c9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x52cc) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x52d0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x52d2) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x52d7) if (ZF) goto L_52da; /* jcc 0x52da */
    KG_T(0x52d9) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_52da:
    KG_T(0x52da) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x52dc) if ((!ZF&&(SF==OF))) goto L_52bd; /* jcc 0x52bd */
 L_52de:
    KG_T(0x52de) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x52e0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x52e1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x52e2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x52e4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x52e5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x52e8:
    KG_T(0x52e8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x52e9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x52eb) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x52ee) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x52ef) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x52f0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x52f2) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x52f4) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x52f6) if ((ZF||(SF!=OF))) goto L_5328; /* jcc 0x5328 */
    KG_T(0x52f8) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x52fa) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x52fc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x52ff) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x5302) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5304) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_5307:
    KG_T(0x5307) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5308) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x530b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x530c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x530d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5310) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x5313) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5316) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x531a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x531c) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x1 */
    KG_T(0x5321) if (ZF) goto L_5324; /* jcc 0x5324 */
    KG_T(0x5323) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_5324:
    KG_T(0x5324) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x5326) if ((!ZF&&(SF==OF))) goto L_5307; /* jcc 0x5307 */
 L_5328:
    KG_T(0x5328) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x532a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x532b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x532c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x532e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x532f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5332:
    KG_T(0x5332) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5333) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5335) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x5338) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5339) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x533a) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x533f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d2UL))&0xffffUL); /* mov ax, wds:[0x57d2] */
    KG_T(0x5342) t=(R[0]&0xffffUL); v=0x3abcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3abc */
    KG_T(0x5345) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x5348) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x534b) WW(SB[3]+0x4b44UL,0x240UL); /* mov wds:[0x4b44], 0x240 */
    KG_T(0x5351) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
 L_5356:
    KG_T(0x5356) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a9eUL))&0xffffUL); /* mov ax, wds:[0x3a9e] */
    KG_T(0x5359) t=(R[0]&0xffffUL); v=RW(SB[3]+0x57d2UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x57d2] */
    KG_T(0x535d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x5360) if (SF!=OF) goto L_5398; /* jcc 0x5398 */
    KG_T(0x5362) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x5365) WW(SB[3]+0x4e28UL,(R[0]&0xffffUL)); /* mov wds:[0x4e28], ax */
    KG_T(0x5368) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x536b) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x536e) ; /* nop  */
    KG_T(0x536f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5370) PUSH16(0x5373UL); { IP=0x59b2; return 1; } /* call 0x59b2 */
  case 0x5373:
    KG_T(0x5373) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5376) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5377) if (ZF) goto L_5398; /* jcc 0x5398 */
    KG_T(0x5379) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x537c) ; /* nop  */
    KG_T(0x537d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x537e) PUSH16(0x5381UL); { IP=0x5a68; return 1; } /* call 0x5a68 */
  case 0x5381:
    KG_T(0x5381) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5383) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5385) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x5387) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x5389) LSEG(0,RW(SB[3]+0x293cUL)); /* mov es, wds:[0x293c] */
    KG_T(0x538d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5392) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x5395) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5396) if (!ZF) goto L_539b; /* jcc 0x539b */
 L_5398:
    KG_T(0x5398) goto L_542a; /* jmp 0x542a */
 L_539b:
    KG_T(0x539b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x539e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x53a0) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x53a2) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x53a5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x53a8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x2e8UL); /* mov wss:[bp+0xfffe], 0x2e8 */
    KG_T(0x53ad) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x53af) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x53b1) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x53b3) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x53b5) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x53ba) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x53be) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x53c0) if ((ZF||(SF!=OF))) goto L_53ed; /* jcc 0x53ed */
    KG_T(0x53c2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x53c5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_53c8:
    KG_T(0x53c8) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x53cc) if (ZF) goto L_53ea; /* jcc 0x53ea */
    KG_T(0x53ce) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x53d1) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x53d4) if (SF!=OF) goto L_53ea; /* jcc 0x53ea */
    KG_T(0x53d6) if (!ZF) goto L_53de; /* jcc 0x53de */
    KG_T(0x53d8) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x53dc) goto L_53e6; /* jmp 0x53e6 */
 L_53de:
    KG_T(0x53de) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x53df) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x53e1) if ((ZF||(SF!=OF))) goto L_53e6; /* jcc 0x53e6 */
    KG_T(0x53e3) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_53e6:
    KG_T(0x53e6) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x53e8) if ((!ZF&&(SF==OF))) goto L_53c8; /* jcc 0x53c8 */
 L_53ea:
    KG_T(0x53ea) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_53ed:
    KG_T(0x53ed) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x53f1) if (!ZF) goto L_542a; /* jcc 0x542a */
    KG_T(0x53f3) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x53f6) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x53f9) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x53fd) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5400) R[1]=(R[1]&0xffff0000UL)|((0x2d8UL)&0xffffUL); /* mov cx, 0x2d8 */
    KG_T(0x5403) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5404) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5405) ; /* nop  */
    KG_T(0x5406) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5407) PUSH16(0x540aUL); goto L_549a; /* call 0x549a */
  case 0x540a:
    KG_T(0x540a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x540c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x540f) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x5411) if (ZF) goto L_542a; /* jcc 0x542a */
    KG_T(0x5413) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x5416) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x5419) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x541c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x541f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5421) WW(SB[3]+0x4b44UL,(R[0]&0xffffUL)); /* mov wds:[0x4b44], ax */
    KG_T(0x5424) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x5427) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
 L_542a:
    KG_T(0x542a) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x542d) if (ZF) goto L_5432; /* jcc 0x5432 */
    KG_T(0x542f) goto L_5356; /* jmp 0x5356 */
 L_5432:
    KG_T(0x5432) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x5436) if (!ZF) goto L_5448; /* jcc 0x5448 */
    KG_T(0x5438) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x543b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x543c) ; /* nop  */
    KG_T(0x543d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x543e) PUSH16(0x5441UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x5441:
    KG_T(0x5441) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5442) u=(RW(SB[3]+0x57d2UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x57d2UL,u); /* inc wds:[0x57d2] */
    KG_T(0x5446) goto L_5493; /* jmp 0x5493 */
 L_5448:
    KG_T(0x5448) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x544b) t=RW(SB[3]+0x57d2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x57d2UL,u); /* add wds:[0x57d2], ax */
    KG_T(0x544f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x5452) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x5455) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x5459) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x545c) R[1]=(R[1]&0xffff0000UL)|((0x2d0UL)&0xffffUL); /* mov cx, 0x2d0 */
    KG_T(0x545f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5461) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x5464) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_5467:
    KG_T(0x5467) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5469) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x546a) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x546e) if (!ZF) goto L_5467; /* jcc 0x5467 */
    KG_T(0x5470) goto L_5476; /* jmp 0x5476 */
 L_5472:
    KG_T(0x5472) u=(RW(SB[3]+0x57d2UL)+1)&0xffffUL; WW(SB[3]+0x57d2UL,u); /* inc wds:[0x57d2] */
 L_5476:
    KG_T(0x5476) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5478) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5479) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x547d) if (!ZF) goto L_5472; /* jcc 0x5472 */
    KG_T(0x547f) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x5482) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x5486) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5489) R[1]=(R[1]&0xffff0000UL)|((0x2e0UL)&0xffffUL); /* mov cx, 0x2e0 */
    KG_T(0x548c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x548d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x548e) ; /* nop  */
    KG_T(0x548f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5490) PUSH16(0x5493UL); { IP=0x5a26; return 1; } /* call 0x5a26 */
  case 0x5493: L_5493:
    KG_T(0x5493) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5494) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5495) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5497) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5498) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x549a: L_549a:
    KG_T(0x549a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x549b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x549d) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x54a0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x54a1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x54a2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x54a5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x54a9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x54ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x54af) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x54b1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b44UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4b44] */
    KG_T(0x54b5) if (SF==OF) goto L_54bd; /* jcc 0x54bd */
  case 0x54b7:
    KG_T(0x54b7) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x54bb) if (ZF) goto L_54c0; /* jcc 0x54c0 */
 L_54bd:
    KG_T(0x54bd) { IP=0x5586; return 1; } /* jmp 0x5586 */
 L_54c0:
    KG_T(0x54c0) WW(SB[3]+0x62acUL,0x0UL); /* mov wds:[0x62ac], 0x0 */
    KG_T(0x54c6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x54ca) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x54cd) R[1]=(R[1]&0xffff0000UL)|((0x2d0UL)&0xffffUL); /* mov cx, 0x2d0 */
    KG_T(0x54d0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x54d2) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x54d4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x54d6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x54da) if (ZF) goto L_54f5; /* jcc 0x54f5 */
    KG_T(0x54dc) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_54df:
    KG_T(0x54df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov bx, wds:[0x62ac] */
    KG_T(0x54e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x54e6) WB(SB[3]+((R[3]+0x57e2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x57e2], al */
    KG_T(0x54ea) u=(RW(SB[3]+0x62acUL)+1)&0xffffUL; WW(SB[3]+0x62acUL,u); /* inc wds:[0x62ac] */
    KG_T(0x54ee) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x54ef) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x54f3) if (!ZF) goto L_54df; /* jcc 0x54df */
 L_54f5:
    KG_T(0x54f5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov bx, wds:[0x62ac] */
    KG_T(0x54f9) WB(SB[3]+((R[3]+0x57e2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x57e2], 0x0 */
    KG_T(0x54fe) u=(RW(SB[3]+0x62acUL)+1)&0xffffUL; WW(SB[3]+0x62acUL,u); /* inc wds:[0x62ac] */
    KG_T(0x5502) WW(SB[3]+0x62acUL,0x0UL); /* mov wds:[0x62ac], 0x0 */
    KG_T(0x5508) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_550b:
    KG_T(0x550b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov bx, wds:[0x62ac] */
    KG_T(0x550f) u=(RW(SB[3]+0x62acUL)+1)&0xffffUL; WW(SB[3]+0x62acUL,u); /* inc wds:[0x62ac] */
    KG_T(0x5513) t=RB(SB[3]+((R[3]+0x57e2UL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x57e2], 0x54 */
    KG_T(0x5518) if (!ZF) goto L_550b; /* jcc 0x550b */
    KG_T(0x551a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov dx, wds:[0x4e28] */
    KG_T(0x551e) t=(R[2]&0xffffUL); v=RW(SB[3]+0x57d2UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x57d2] */
    KG_T(0x5522) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov ax, wds:[0x62ac] */
    KG_T(0x5525) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x5528) ; /* nop  */
    KG_T(0x5529) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x552a) PUSH16(0x552dUL); { IP=0x55a0; return 1; } /* call 0x55a0 */
  case 0x552d:
    KG_T(0x552d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x552f) if (ZF) { IP=0x5551; return 1; } /* jcc 0x5551 */
    KG_T(0x5531) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov ax, wds:[0x62ac] */
    KG_T(0x5534) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5535) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5536) if (SF) { IP=0x554c; return 1; } /* jcc 0x554c */
    KG_T(0x5538) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x62acUL))&0xffffUL); /* mov ax, wds:[0x62ac] */
    KG_T(0x553b) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x553c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x553d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x57d2UL))&0xffffUL); /* mov dx, wds:[0x57d2] */
    KG_T(0x5541) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x5542) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x5545) ; /* nop  */
    KG_T(0x5546) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5547) PUSH16(0x554aUL); { IP=0x55a0; return 1; } /* call 0x55a0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x554a:
    KG_T(0x554a) goto L_554e; /* jmp 0x554e */
  case 0x554c:
    KG_T(0x554c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_554e:
    KG_T(0x554e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
  case 0x5551:
    KG_T(0x5551) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5555) if (!ZF) goto L_5575; /* jcc 0x5575 */
    KG_T(0x5557) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x555a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x555e) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x5561) if (ZF) goto L_5593; /* jcc 0x5593 */
    KG_T(0x5563) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5565) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x5568) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x556a) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x556d) R[1]=(R[1]&0xffff0000UL)|((0x2d8UL)&0xffffUL); /* mov cx, 0x2d8 */
    KG_T(0x5570) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5572) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_5575:
    KG_T(0x5575) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5578) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x557b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x557d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b44UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x4b44] */
    KG_T(0x5581) if (SF==OF) goto L_5586; /* jcc 0x5586 */
    KG_T(0x5583) { IP=0x54b7; return 1; } /* jmp 0x54b7 */
  case 0x5586: L_5586:
    KG_T(0x5586) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x558a) if (ZF) goto L_5593; /* jcc 0x5593 */
    KG_T(0x558c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x558e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5591) goto L_5596; /* jmp 0x5596 */
 L_5593:
    KG_T(0x5593) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5595) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_5596:
    KG_T(0x5596) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5597) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5598) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x559a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x559b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x55a0:
    KG_T(0x55a0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x55a1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x55a3) t=(R[4]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x1e */
    KG_T(0x55a6) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x55a7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x55a8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x55a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x55aa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x55ab) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x55af) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x55b1) t=RB(SB[3]+((R[3]+0x57e2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x57e2], 0x0 */
    KG_T(0x55b6) if (ZF) goto L_55c4; /* jcc 0x55c4 */
    KG_T(0x55b8) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
  case 0x55ba:
    KG_T(0x55ba) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x55bc) if (SF!=OF) goto L_55c4; /* jcc 0x55c4 */
    KG_T(0x55be) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x55c2) if (!ZF) goto L_55c7; /* jcc 0x55c7 */
 L_55c4:
    KG_T(0x55c4) { IP=0x59a7; return 1; } /* jmp 0x59a7 */
 L_55c7:
    KG_T(0x55c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x57e2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x57e2] */
    KG_T(0x55cb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x55ce) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[si+0x3abc] */
    KG_T(0x55d2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x55d5) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x55d7) if (!ZF) goto L_55df; /* jcc 0x55df */
  case 0x55d9:
    KG_T(0x55d9) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* inc wss:[bp+0xffdc] */
    KG_T(0x55dc) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_55df:
    KG_T(0x55df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x55e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x55e4) ; /* nop  */
    KG_T(0x55e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x55e6) PUSH16(0x55e9UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x55e9:
    KG_T(0x55e9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x55eb) if (!ZF) goto L_55f3; /* jcc 0x55f3 */
    KG_T(0x55ed) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x55f1) if (!ZF) goto L_55f6; /* jcc 0x55f6 */
 L_55f3:
    KG_T(0x55f3) { IP=0x5971; return 1; } /* jmp 0x5971 */
 L_55f6:
    KG_T(0x55f6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x55fa) if (!ZF) goto L_561e; /* jcc 0x561e */
    KG_T(0x55fc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x55ff) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5601) ; /* nop  */
    KG_T(0x5602) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5603) PUSH16(0x5606UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x5606:
    KG_T(0x5606) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5608) if (!ZF) goto L_5610; /* jcc 0x5610 */
    KG_T(0x560a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x560e) if (!ZF) goto L_5613; /* jcc 0x5613 */
 L_5610:
    KG_T(0x5610) { IP=0x5996; return 1; } /* jmp 0x5996 */
  case 0x5613: L_5613:
    KG_T(0x5613) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe0] */
    KG_T(0x5616) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], ax */
    KG_T(0x5619) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x561b) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_561e:
    KG_T(0x561e) R[0]=(R[0]&0xffff0000UL)|((0x310UL)&0xffffUL); /* mov ax, 0x310 */
    KG_T(0x5621) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5623) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5627) if (!ZF) goto L_562f; /* jcc 0x562f */
    KG_T(0x5629) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xffe0] */
    KG_T(0x562c) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_562f:
    KG_T(0x562f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5632) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5634) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x5637) if (!ZF) goto L_563c; /* jcc 0x563c */
    KG_T(0x5639) { IP=0x58a1; return 1; } /* jmp 0x58a1 */
 L_563c:
    KG_T(0x563c) if ((!CF&&!ZF)) goto L_5670; /* jcc 0x5670 */
    KG_T(0x563e) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x5640) if (ZF) goto L_567d; /* jcc 0x567d */
    KG_T(0x5642) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x5644) if (ZF) goto L_5699; /* jcc 0x5699 */
    KG_T(0x5646) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x5648) if (!ZF) goto L_564d; /* jcc 0x564d */
    KG_T(0x564a) { IP=0x5775; return 1; } /* jmp 0x5775 */
 L_564d:
    KG_T(0x564d) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x564f) if (!ZF) goto L_5654; /* jcc 0x5654 */
    KG_T(0x5651) { IP=0x57a5; return 1; } /* jmp 0x57a5 */
 L_5654:
    KG_T(0x5654) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5656) if (!ZF) goto L_565b; /* jcc 0x565b */
    KG_T(0x5658) { IP=0x57c5; return 1; } /* jmp 0x57c5 */
 L_565b:
    KG_T(0x565b) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x565d) if (!ZF) goto L_5662; /* jcc 0x5662 */
    KG_T(0x565f) { IP=0x57f0; return 1; } /* jmp 0x57f0 */
 L_5662:
    KG_T(0x5662) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x5664) if (!ZF) goto L_5669; /* jcc 0x5669 */
    KG_T(0x5666) { IP=0x5831; return 1; } /* jmp 0x5831 */
 L_5669:
    KG_T(0x5669) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x566b) if (!ZF) goto L_5670; /* jcc 0x5670 */
    KG_T(0x566d) { IP=0x587a; return 1; } /* jmp 0x587a */
 L_5670:
    KG_T(0x5670) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x5673) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5674) ; /* nop  */
    KG_T(0x5675) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5676) PUSH16(0x5679UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x5679:
    KG_T(0x5679) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x567a) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_567d:
    KG_T(0x567d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5680) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5682) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x1 */
    KG_T(0x5688) if (!ZF) goto L_568d; /* jcc 0x568d */
    KG_T(0x568a) { IP=0x5996; return 1; } /* jmp 0x5996 */
 L_568d:
    KG_T(0x568d) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wss:[bp+0xffe0] */
  case 0x5690:
    KG_T(0x5690) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe0] */
    KG_T(0x5693) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], ax */
    KG_T(0x5696) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_5699:
    KG_T(0x5699) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x569d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x56a1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x56a3) t=(R[0]&0xffffUL); v=0x3abcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3abc */
    KG_T(0x56a6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x56a9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x56ac) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x56ae) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x56b1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x56b3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x56b5) ; /* nop  */
    KG_T(0x56b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56b7) PUSH16(0x56baUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x56ba:
    KG_T(0x56ba) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x56bc) if (ZF) goto L_56f1; /* jcc 0x56f1 */
    KG_T(0x56be) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x56c1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
 L_56c4:
    KG_T(0x56c4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x6 */
    KG_T(0x56c8) if (!CF) goto L_56f1; /* jcc 0x56f1 */
    KG_T(0x56ca) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x56cd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x56cf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x56d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x56d3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x56d6) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x56da) WB(SB[2]+((R[5]+R[7]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffee], al */
    KG_T(0x56dd) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x56e0) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x56e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x56e6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x56e8) ; /* nop  */
    KG_T(0x56e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x56ea) PUSH16(0x56edUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x56ed:
    KG_T(0x56ed) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x56ef) if (!ZF) goto L_56c4; /* jcc 0x56c4 */
 L_56f1:
    KG_T(0x56f1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x56f3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x56f6) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x56fa) WB(SB[2]+((R[5]+R[6]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffee], al */
    KG_T(0x56fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_5700:
    KG_T(0x5700) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x11 */
    KG_T(0x5704) if (!CF) goto L_5743; /* jcc 0x5743 */
    KG_T(0x5706) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5709) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x570b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x570d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x570f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xaa] */
    KG_T(0x5713) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xacUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0xac] */
    KG_T(0x5717) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5719) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x571c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x571e) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5721) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5723) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5725) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5727) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5729) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x572b) if (ZF) goto L_5732; /* jcc 0x5732 */
    KG_T(0x572d) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x572f) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5732:
    KG_T(0x5732) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x5735) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x5737) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x5739) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x573c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x573f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5741) if (ZF) goto L_5700; /* jcc 0x5700 */
 L_5743:
    KG_T(0x5743) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x5747) if (ZF) { IP=0x576b; return 1; } /* jcc 0x576b */
    KG_T(0x5749) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x574c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x574e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5750) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5752) t=RW(SB[3]+((R[3]+0xa6UL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xa6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0xa6] */
    KG_T(0x5756) { IP=0x575b; return 1; } /* jmp 0x575b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_5758:
    KG_T(0x5758) u=(RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),u); /* inc wss:[bp+0xffde] */
  case 0x575b:
    KG_T(0x575b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x575d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x575e) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5762) if (!ZF) goto L_5758; /* jcc 0x5758 */
    KG_T(0x5764) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x5767) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5768) { IP=0x55d9; return 1; } /* jmp 0x55d9 */
  case 0x576b: L_576b:
    KG_T(0x576b) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x576f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x5772) { IP=0x599a; return 1; } /* jmp 0x599a */
  case 0x5775:
    KG_T(0x5775) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5779) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x577c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x577e) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x4 */
    KG_T(0x5784) if (!ZF) goto L_5789; /* jcc 0x5789 */
    KG_T(0x5786) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_5789:
    KG_T(0x5789) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x578c) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x578e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5790) t=RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x3abc], bl */
    KG_T(0x5794) if (ZF) goto L_5799; /* jcc 0x5799 */
    KG_T(0x5796) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_5799:
    KG_T(0x5799) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x579b) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], di */
 L_579e:
    KG_T(0x579e) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x57a2) { IP=0x599a; return 1; } /* jmp 0x599a */
  case 0x57a5:
    KG_T(0x57a5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x57a9) if (ZF) goto L_57ba; /* jcc 0x57ba */
    KG_T(0x57ab) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x57af) if (ZF) goto L_57ba; /* jcc 0x57ba */
    KG_T(0x57b1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x57b5) if (ZF) goto L_57ba; /* jcc 0x57ba */
    KG_T(0x57b7) { IP=0x5996; return 1; } /* jmp 0x5996 */
 L_57ba:
    KG_T(0x57ba) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe0] */
    KG_T(0x57bd) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x57bf) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], dx */
    KG_T(0x57c2) { IP=0x599a; return 1; } /* jmp 0x599a */
  case 0x57c5:
    KG_T(0x57c5) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x57c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x57cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x57ce) ; /* nop  */
    KG_T(0x57cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57d0) PUSH16(0x57d3UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x57d3:
    KG_T(0x57d3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x57d5) if (ZF) goto L_57e8; /* jcc 0x57e8 */
    KG_T(0x57d7) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x57db) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x57de) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x57e0) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x2 */
 L_57e6:
    KG_T(0x57e6) if (!ZF) goto L_57eb; /* jcc 0x57eb */
 L_57e8:
    KG_T(0x57e8) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_57eb:
    KG_T(0x57eb) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x57ee) goto L_5799; /* jmp 0x5799 */
  case 0x57f0:
    KG_T(0x57f0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x57f4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
 L_57f7:
    KG_T(0x57f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x57fa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x57fc) ; /* nop  */
    KG_T(0x57fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57fe) PUSH16(0x5801UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x5801:
    KG_T(0x5801) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5803) if (ZF) goto L_5821; /* jcc 0x5821 */
    KG_T(0x5805) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5808) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x580a) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x580e) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x4 */
    KG_T(0x5814) if (ZF) goto L_5821; /* jcc 0x5821 */
    KG_T(0x5816) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5818) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x3abc] */
    KG_T(0x581c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x581f) goto L_5825; /* jmp 0x5825 */
 L_5821:
    KG_T(0x5821) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_5825:
    KG_T(0x5825) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5829) if (!ZF) goto L_57f7; /* jcc 0x57f7 */
    KG_T(0x582b) t=RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* add wss:[bp+0xffdc], di */
    KG_T(0x582e) { IP=0x599a; return 1; } /* jmp 0x599a */
  case 0x5831:
    KG_T(0x5831) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x5835) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x5839) if (!ZF) goto L_5859; /* jcc 0x5859 */
    KG_T(0x583b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x583c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x3abc] */
    KG_T(0x5840) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5843) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x5845) if (ZF) goto L_5852; /* jcc 0x5852 */
    KG_T(0x5847) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x5849) if (ZF) goto L_5852; /* jcc 0x5852 */
    KG_T(0x584b) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x584d) if (ZF) goto L_5852; /* jcc 0x5852 */
    KG_T(0x584f) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_5852:
    KG_T(0x5852) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5853) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* dec wss:[bp+0xffdc] */
    KG_T(0x5856) goto L_579e; /* jmp 0x579e */
 L_5859:
    KG_T(0x5859) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x585c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x585e) ; /* nop  */
    KG_T(0x585f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5860) PUSH16(0x5863UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x5863:
    KG_T(0x5863) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5865) if (ZF) goto L_588c; /* jcc 0x588c */
    KG_T(0x5867) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x586b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x586e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5870) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x10 */
    KG_T(0x5876) if (ZF) goto L_588c; /* jcc 0x588c */
    KG_T(0x5878) goto L_5852; /* jmp 0x5852 */
  case 0x587a:
    KG_T(0x587a) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x587e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5881) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5883) ; /* nop  */
    KG_T(0x5884) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5885) PUSH16(0x5888UL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x5888:
    KG_T(0x5888) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x588a) if (!ZF) goto L_588f; /* jcc 0x588f */
 L_588c:
    KG_T(0x588c) { IP=0x599a; return 1; } /* jmp 0x599a */
 L_588f:
    KG_T(0x588f) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x5893) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5896) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5898) u=(RB(SB[0]+((R[3]+0x1814UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x1814], 0x4 */
    KG_T(0x589e) goto L_57e6; /* jmp 0x57e6 */
  case 0x58a1:
    KG_T(0x58a1) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffde], si */
    KG_T(0x58a4) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x58a8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x58aa) t=(R[0]&0xffffUL); v=0x3abcUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3abc */
    KG_T(0x58ad) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x58af) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x58b2) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffec], 0x0 */
    KG_T(0x58b6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x58ba) t=(R[0]&0xffffUL); v=0x3abcUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x3abc */
    KG_T(0x58bd) if (CF) goto L_58f4; /* jcc 0x58f4 */
 L_58bf:
    KG_T(0x58bf) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x58c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x58c5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x58c7) ; /* nop  */
    KG_T(0x58c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x58c9) PUSH16(0x58ccUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x58cc:
    KG_T(0x58cc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x58ce) if (ZF) goto L_58f4; /* jcc 0x58f4 */
    KG_T(0x58d0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x8 */
    KG_T(0x58d4) if ((!CF&&!ZF)) goto L_58f4; /* jcc 0x58f4 */
    KG_T(0x58d6) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x58d9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x58db) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x58dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x58df) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xffec] */
    KG_T(0x58e2) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0x58e5) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x58e7) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, cx */
    KG_T(0x58e9) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
    KG_T(0x58eb) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x58ee) t=(R[6]&0xffffUL); v=0x3abcUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp si, 0x3abc */
    KG_T(0x58f2) if (!CF) goto L_58bf; /* jcc 0x58bf */
 L_58f4:
    KG_T(0x58f4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_58f8:
    KG_T(0x58f8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x58fc) if (!CF) goto L_5959; /* jcc 0x5959 */
    KG_T(0x58fe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5901) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5903) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5905) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5907) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17aUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x17a] */
    KG_T(0x590b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17cUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x17c] */
    KG_T(0x590f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5911) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x5913) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5916) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5918) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x591a) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x591c) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x591d) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffe2], cx */
    KG_T(0x5920) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x5923) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe2] */
    KG_T(0x5926) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17aUL)&0xffffUL)))&0xffffUL); /* mov di, wds:[bx+0x17a] */
    KG_T(0x592a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x17cUL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x17c] */
    KG_T(0x592e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x5930) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5931) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5933) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x5935) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5938) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x593a) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x593c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x593e) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5940) if (ZF) goto L_5947; /* jcc 0x5947 */
    KG_T(0x5942) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5944) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5947:
    KG_T(0x5947) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5948) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x594b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x594d) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x594f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x5952) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5955) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5957) if (ZF) goto L_58f8; /* jcc 0x58f8 */
 L_5959:
    KG_T(0x5959) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x595d) if (!ZF) goto L_5962; /* jcc 0x5962 */
    KG_T(0x595f) goto L_576b; /* jmp 0x576b */
 L_5962:
    KG_T(0x5962) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffde] */
    KG_T(0x5965) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xffe2] */
    KG_T(0x5968) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x596a) if ((!ZF&&(SF==OF))) { IP=0x599a; return 1; } /* jcc 0x599a */
    KG_T(0x596c) u=(RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),u); /* dec wss:[bp+0xffdc] */
    KG_T(0x596f) { IP=0x599a; return 1; } /* jmp 0x599a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5971:
    KG_T(0x5971) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5974) t=RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x3abc], al */
    KG_T(0x5978) if (!ZF) goto L_597d; /* jcc 0x597d */
    KG_T(0x597a) { IP=0x5613; return 1; } /* jmp 0x5613 */
 L_597d:
    KG_T(0x597d) t=RB(SB[3]+((R[6]+0x3abcUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x3abc], 0x60 */
    KG_T(0x5982) if (!ZF) goto L_5996; /* jcc 0x5996 */
    KG_T(0x5984) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffe0] */
    KG_T(0x5987) t=RB(SB[3]+((R[3]+R[6]+0x3abcUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+si+0x3abc], al */
    KG_T(0x598b) if (!ZF) goto L_5996; /* jcc 0x5996 */
    KG_T(0x598d) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x598f) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x5991) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5993) { IP=0x5690; return 1; } /* jmp 0x5690 */
  case 0x5996: L_5996:
    KG_T(0x5996) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
  case 0x599a:
    KG_T(0x599a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffdc] */
    KG_T(0x599d) t=RB(SB[3]+((R[3]+0x57e2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x57e2], 0x0 */
    KG_T(0x59a2) if (ZF) goto L_59a7; /* jcc 0x59a7 */
    KG_T(0x59a4) { IP=0x55ba; return 1; } /* jmp 0x55ba */
  case 0x59a7: L_59a7:
    KG_T(0x59a7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff9] */
    KG_T(0x59aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x59ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x59ac) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x59ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x59af) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x59b2:
    KG_T(0x59b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x59b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x59b5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x59b8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x59b9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x59ba) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x59bb) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x59c0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x59c2) if (ZF) goto L_59e1; /* jcc 0x59e1 */
    KG_T(0x59c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x59c7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x59ca) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x59cd) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x59cf) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x59d1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x59d2) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x59d5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x59d7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x59d8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x59d9) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x59db) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x59dd) if (!CF) goto L_59e0; /* jcc 0x59e0 */
    KG_T(0x59df) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_59e0:
    KG_T(0x59e0) POP16(t); LSEG(3,t); /* pop ds */
 L_59e1:
    KG_T(0x59e1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x59e4) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x59e8) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x59ec) if ((ZF||(SF!=OF))) goto L_5a1b; /* jcc 0x5a1b */
    KG_T(0x59ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x59f1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x59f4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59f6) ; /* nop  */
    KG_T(0x59f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x59f8) PUSH16(0x59fbUL); { IP=0x77fa; return 1; } /* call 0x77fa */
  case 0x59fb:
    KG_T(0x59fb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x59fd) if (!ZF) goto L_5a14; /* jcc 0x5a14 */
    KG_T(0x59ff) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x5a03) if (ZF) goto L_5a14; /* jcc 0x5a14 */
    KG_T(0x5a05) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x5a08) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5a09) ; /* nop  */
    KG_T(0x5a0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a0b) PUSH16(0x5a0eUL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x5a0e:
    KG_T(0x5a0e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5a0f) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x5a12) goto L_5a1d; /* jmp 0x5a1d */
 L_5a14:
    KG_T(0x5a14) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x5a17) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x5a19) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
 L_5a1b:
    KG_T(0x5a1b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_5a1d:
    KG_T(0x5a1d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5a1e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5a1f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5a21) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5a22) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5a26:
    KG_T(0x5a26) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5a27) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5a29) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5a2c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5a2d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5a30) goto L_5a47; /* jmp 0x5a47 */
 L_5a32:
    KG_T(0x5a32) R[0]=(R[0]&0xffff0000UL)|((0x665eUL)&0xffffUL); /* mov ax, 0x665e */
    KG_T(0x5a35) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5a36) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5a37) t=RW(SB[3]+0x65eaUL); PUSH16(t); /* push wds:[0x65ea] */
    KG_T(0x5a3b) t=RW(SB[3]+0x65e8UL); PUSH16(t); /* push wds:[0x65e8] */
    KG_T(0x5a3f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5a42) ; /* nop  */
    KG_T(0x5a43) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a44) PUSH16(0x5a47UL); { IP=0x470e; return 1; } /* call 0x470e */
  case 0x5a47: L_5a47:
    KG_T(0x5a47) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5a4a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5a4c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5a4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5a50) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5a53) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a55) if (!ZF) goto L_5a32; /* jcc 0x5a32 */
    KG_T(0x5a57) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5a58) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5a5a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5a5b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5a5e:
    KG_T(0x5a5e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5a60) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5a62) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1a14UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1a14] */
    KG_T(0x5a66) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5a68:
    KG_T(0x5a68) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x5a6b) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x5a6d) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x5a6d; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x5a6f) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5a71) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5a72:
    KG_T(0x5a72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5a73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5a75) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5a78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5a79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5a7a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5a7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5a81) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5a85) if (ZF) goto L_5acd; /* jcc 0x5acd */
    KG_T(0x5a87) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x5a8c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xf6cUL); /* mov wss:[bp+0xfffe], 0xf6c */
 L_5a91:
    KG_T(0x5a91) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x5a94) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x5a96) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x5a99) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5a9a) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x5a9c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5a9f) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5aa2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5aa4) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5aa6) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5aa8) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5aaa) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5aac) if (ZF) goto L_5ab3; /* jcc 0x5ab3 */
    KG_T(0x5aae) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5ab0) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5ab3:
    KG_T(0x5ab3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5ab4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ab6) if (ZF) goto L_5ac8; /* jcc 0x5ac8 */
    KG_T(0x5ab8) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x5abb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x5abf) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x117cUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0x117c */
    KG_T(0x5ac4) if ((CF||ZF)) goto L_5a91; /* jcc 0x5a91 */
    KG_T(0x5ac6) goto L_5acd; /* jmp 0x5acd */
 L_5ac8:
    KG_T(0x5ac8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x5acb) goto L_5acf; /* jmp 0x5acf */
 L_5acd:
    KG_T(0x5acd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5acf:
    KG_T(0x5acf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5ad0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5ad1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5ad3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5ad4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5ad8:
    KG_T(0x5ad8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5ad9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5adb) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x5adf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ae0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ae1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x5ae4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5ae7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5aeb) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5aed) if (CF) goto L_5b09; /* jcc 0x5b09 */
    KG_T(0x5aef) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_5af2:
    KG_T(0x5af2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5af4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5af5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5af8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x5afb) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x5aff) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x5b02) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5b05) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5b07) if (!CF) goto L_5af2; /* jcc 0x5af2 */
 L_5b09:
    KG_T(0x5b09) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x5b0c) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5b10) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x5b14) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x5b17) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b18) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b19) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5b1d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5b1e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5b1f) ; /* nop  */
    KG_T(0x5b20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5b21) PUSH16(0x5b24UL); { IP=0x628c; return 1; } /* call 0x628c */
  case 0x5b24:
    KG_T(0x5b24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x5b28) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5b2a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5b2b) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x5b2e) if ((!CF&&!ZF)) goto L_5b56; /* jcc 0x5b56 */
    KG_T(0x5b30) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5b32) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5b33) IP=(unsigned)RW(SB[1]+((R[3]+0x5b38UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5b38] */
 L_5b56:
    KG_T(0x5b56) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x5b59) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x5b5c) { IP=0x5c77; return 1; } /* jmp 0x5c77 */
  case 0x5b5f:
    KG_T(0x5b5f) R[0]=(R[0]&0xffff0000UL)|((0x16eaUL)&0xffffUL); /* mov ax, 0x16ea */
    KG_T(0x5b62) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5b65) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5b67) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5b69) R[0]=(R[0]&0xffff0000UL)|((0xdeUL)&0xffffUL); /* mov ax, 0xde */
    KG_T(0x5b6c) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5b6f) { IP=0x5c72; return 1; } /* jmp 0x5c72 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5b72:
    KG_T(0x5b72) R[0]=(R[0]&0xffff0000UL)|((0x1b7aUL)&0xffffUL); /* mov ax, 0x1b7a */
    KG_T(0x5b75) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5b78) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5b7a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5b7c) R[0]=(R[0]&0xffff0000UL)|((0x174cUL)&0xffffUL); /* mov ax, 0x174c */
    KG_T(0x5b7f) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5b82) goto L_5c72; /* jmp 0x5c72 */
  case 0x5b85:
    KG_T(0x5b85) R[0]=(R[0]&0xffff0000UL)|((0x2294UL)&0xffffUL); /* mov ax, 0x2294 */
    KG_T(0x5b88) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5b8b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5b8d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5b8f) R[0]=(R[0]&0xffff0000UL)|((0x1b90UL)&0xffffUL); /* mov ax, 0x1b90 */
    KG_T(0x5b92) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5b95) goto L_5c72; /* jmp 0x5c72 */
  case 0x5b98:
    KG_T(0x5b98) R[0]=(R[0]&0xffff0000UL)|((0x30fcUL)&0xffffUL); /* mov ax, 0x30fc */
    KG_T(0x5b9b) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5b9e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ba0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ba2) R[0]=(R[0]&0xffff0000UL)|((0x22b4UL)&0xffffUL); /* mov ax, 0x22b4 */
    KG_T(0x5ba5) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5ba8) goto L_5c72; /* jmp 0x5c72 */
  case 0x5bab:
    KG_T(0x5bab) R[0]=(R[0]&0xffff0000UL)|((0x387aUL)&0xffffUL); /* mov ax, 0x387a */
    KG_T(0x5bae) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5bb1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5bb3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5bb5) R[0]=(R[0]&0xffff0000UL)|((0x3136UL)&0xffffUL); /* mov ax, 0x3136 */
    KG_T(0x5bb8) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5bbb) goto L_5c72; /* jmp 0x5c72 */
  case 0x5bbe:
    KG_T(0x5bbe) R[0]=(R[0]&0xffff0000UL)|((0x413aUL)&0xffffUL); /* mov ax, 0x413a */
    KG_T(0x5bc1) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5bc4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5bc6) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5bc8) R[0]=(R[0]&0xffff0000UL)|((0x389aUL)&0xffffUL); /* mov ax, 0x389a */
    KG_T(0x5bcb) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5bce) goto L_5c72; /* jmp 0x5c72 */
  case 0x5bd1:
    KG_T(0x5bd1) R[0]=(R[0]&0xffff0000UL)|((0x4200UL)&0xffffUL); /* mov ax, 0x4200 */
    KG_T(0x5bd4) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5bd7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5bd9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5bdb) R[0]=(R[0]&0xffff0000UL)|((0x4160UL)&0xffffUL); /* mov ax, 0x4160 */
    KG_T(0x5bde) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5be1) goto L_5c72; /* jmp 0x5c72 */
  case 0x5be4:
    KG_T(0x5be4) R[0]=(R[0]&0xffff0000UL)|((0x4656UL)&0xffffUL); /* mov ax, 0x4656 */
    KG_T(0x5be7) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5bea) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5bec) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5bee) R[0]=(R[0]&0xffff0000UL)|((0x4208UL)&0xffffUL); /* mov ax, 0x4208 */
    KG_T(0x5bf1) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5bf4) goto L_5c72; /* jmp 0x5c72 */
  case 0x5bf6:
    KG_T(0x5bf6) R[0]=(R[0]&0xffff0000UL)|((0x4898UL)&0xffffUL); /* mov ax, 0x4898 */
    KG_T(0x5bf9) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5bfc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5bfe) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c00) R[0]=(R[0]&0xffff0000UL)|((0x466cUL)&0xffffUL); /* mov ax, 0x466c */
    KG_T(0x5c03) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c06) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c08:
    KG_T(0x5c08) R[0]=(R[0]&0xffff0000UL)|((0x49deUL)&0xffffUL); /* mov ax, 0x49de */
    KG_T(0x5c0b) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c0e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c10) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c12) R[0]=(R[0]&0xffff0000UL)|((0x48a6UL)&0xffffUL); /* mov ax, 0x48a6 */
    KG_T(0x5c15) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c18) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c1a:
    KG_T(0x5c1a) R[0]=(R[0]&0xffff0000UL)|((0x4a6cUL)&0xffffUL); /* mov ax, 0x4a6c */
    KG_T(0x5c1d) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c20) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c22) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c24) R[0]=(R[0]&0xffff0000UL)|((0x49e8UL)&0xffffUL); /* mov ax, 0x49e8 */
    KG_T(0x5c27) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c2a) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c2c:
    KG_T(0x5c2c) R[0]=(R[0]&0xffff0000UL)|((0x4d90UL)&0xffffUL); /* mov ax, 0x4d90 */
    KG_T(0x5c2f) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c32) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c34) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c36) R[0]=(R[0]&0xffff0000UL)|((0x4a72UL)&0xffffUL); /* mov ax, 0x4a72 */
    KG_T(0x5c39) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c3c) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c3e:
    KG_T(0x5c3e) R[0]=(R[0]&0xffff0000UL)|((0x5ba4UL)&0xffffUL); /* mov ax, 0x5ba4 */
    KG_T(0x5c41) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c44) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c46) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c48) R[0]=(R[0]&0xffff0000UL)|((0x4da2UL)&0xffffUL); /* mov ax, 0x4da2 */
    KG_T(0x5c4b) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c4e) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c50:
    KG_T(0x5c50) R[0]=(R[0]&0xffff0000UL)|((0x63b2UL)&0xffffUL); /* mov ax, 0x63b2 */
    KG_T(0x5c53) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c56) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c58) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c5a) R[0]=(R[0]&0xffff0000UL)|((0x5be8UL)&0xffffUL); /* mov ax, 0x5be8 */
    KG_T(0x5c5d) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
    KG_T(0x5c60) goto L_5c72; /* jmp 0x5c72 */
  case 0x5c62:
    KG_T(0x5c62) R[0]=(R[0]&0xffff0000UL)|((0x78e4UL)&0xffffUL); /* mov ax, 0x78e4 */
    KG_T(0x5c65) R[1]=(R[1]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov cx, 0x300 */
    KG_T(0x5c68) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5c6a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5c6c) R[0]=(R[0]&0xffff0000UL)|((0x63d2UL)&0xffffUL); /* mov ax, 0x63d2 */
    KG_T(0x5c6f) R[2]=(R[2]&0xffff0000UL)|((0x300UL)&0xffffUL); /* mov dx, 0x300 */
  case 0x5c72: L_5c72:
    KG_T(0x5c72) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5c74) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
  case 0x5c77:
    KG_T(0x5c77) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x5c7b) if (!CF) goto L_5c84; /* jcc 0x5c84 */
    KG_T(0x5c7d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x5c7f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c80) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5c81) { IP=0x5d8d; return 1; } /* jmp 0x5d8d */
 L_5c84:
    KG_T(0x5c84) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x5c87) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x5c8a) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x5c8d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x5c92) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x5c95) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x5c96) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x5c99) if (CF) goto L_5cec; /* jcc 0x5cec */
    KG_T(0x5c9b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x5c9e) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5c9f) POP16(t); LSEG(3,t); /* pop ds */
 L_5ca0:
    KG_T(0x5ca0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x5ca3) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x5ca6) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x5ca8) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5caa) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5cac) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x5caf) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x5cb2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5cb5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5cb8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5cbb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5cbd) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5cc0) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5cc5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5cc9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5cca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ccb) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5cce) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ccf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5cd2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5cd3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5cd4) ; /* nop  */
    KG_T(0x5cd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5cd6) PUSH16(0x5cd9UL); { IP=0x5dc8; return 1; } /* call 0x5dc8 */
  case 0x5cd9:
    KG_T(0x5cd9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5cdc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5cde) if (ZF) goto L_5d0d; /* jcc 0x5d0d */
    KG_T(0x5ce0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ce2) if ((ZF||(SF!=OF))) goto L_5cff; /* jcc 0x5cff */
    KG_T(0x5ce4) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x5ce7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5cea) goto L_5d05; /* jmp 0x5d05 */
 L_5cec:
    KG_T(0x5cec) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x5cef) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5cf0) POP16(t); LSEG(3,t); /* pop ds */
 L_5cf1:
    KG_T(0x5cf1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5cf5) if (SF==OF) goto L_5d13; /* jcc 0x5d13 */
    KG_T(0x5cf7) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x5cfa) if (!ZF) goto L_5d12; /* jcc 0x5d12 */
    KG_T(0x5cfc) { IP=0x5d8b; return 1; } /* jmp 0x5d8b */
 L_5cff:
    KG_T(0x5cff) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x5d02) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_5d05:
    KG_T(0x5d05) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5d08) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x5d0b) if (!CF) goto L_5ca0; /* jcc 0x5ca0 */
 L_5d0d:
    KG_T(0x5d0d) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x5d10) goto L_5cf1; /* jmp 0x5cf1 */
 L_5d12:
    KG_T(0x5d12) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_5d13:
    KG_T(0x5d13) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x5d17) if (ZF) { IP=0x5d83; return 1; } /* jcc 0x5d83 */
    KG_T(0x5d19) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5d1b) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5d1d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x5d20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x5d23) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5d26) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5d29) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x5d2c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5d2e) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5d31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x5d35) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5d38) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x5d3b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5d3e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5d43) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
 L_5d46:
    KG_T(0x5d46) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5d4a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d4b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d4c) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5d4f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d50) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5d53) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5d54) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d55) ; /* nop  */
    KG_T(0x5d56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d57) PUSH16(0x5d5aUL); { IP=0x5dc8; return 1; } /* call 0x5dc8 */
  case 0x5d5a:
    KG_T(0x5d5a) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x5d5c) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x5d5e) if ((ZF||(SF!=OF))) goto L_5d69; /* jcc 0x5d69 */
    KG_T(0x5d60) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x5d62) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5d64) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x5d67) if (CF) goto L_5d46; /* jcc 0x5d46 */
  case 0x5d69: L_5d69:
    KG_T(0x5d69) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x5d6b) if (!ZF) { IP=0x5d8b; return 1; } /* jcc 0x5d8b */
    KG_T(0x5d6d) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5d70) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d71) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5d74) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5d77) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x5d7a) ; /* nop  */
    KG_T(0x5d7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d7c) PUSH16(0x5d7fUL); { IP=0x5eee; return 1; } /* call 0x5eee */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5d7f:
    KG_T(0x5d7f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5d81) goto L_5d8d; /* jmp 0x5d8d */
  case 0x5d83:
    KG_T(0x5d83) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x5d86) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x5d89) { IP=0x5d69; return 1; } /* jmp 0x5d69 */
  case 0x5d8b:
    KG_T(0x5d8b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x5d8d: L_5d8d:
    KG_T(0x5d8d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d8e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5d8f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d91) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d92) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5d96: L_5d96:
    KG_T(0x5d96) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d97) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d99) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5d9a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d9b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5d9e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5da0) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x5da4) if (ZF) goto L_5db3; /* jcc 0x5db3 */
    KG_T(0x5da6) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5da8) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5daa) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5dac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5daf) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5db1) goto L_5dc0; /* jmp 0x5dc0 */
 L_5db3:
    KG_T(0x5db3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5db5) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x5db7) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5db9) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5dbb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5dbe) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_5dc0:
    KG_T(0x5dc0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5dc1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5dc2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5dc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5dc5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5dc8:
    KG_T(0x5dc8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5dc9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5dcb) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x5dce) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5dcf) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5dd0) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x5dd3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x5dd6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5dd8) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5dda) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5ddc) if (!ZF) goto L_5e02; /* jcc 0x5e02 */
    KG_T(0x5dde) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x5de1) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x5de4) if (!ZF) goto L_5df5; /* jcc 0x5df5 */
    KG_T(0x5de6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5de7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5de8) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5dea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5dec) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5dee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5df0) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x5df3) goto L_5e0c; /* jmp 0x5e0c */
 L_5df5:
    KG_T(0x5df5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5df7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5df8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x5dfa) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5dfd) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x5e00) goto L_5e0c; /* jmp 0x5e0c */
 L_5e02:
    KG_T(0x5e02) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5e04) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e06) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5e08) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5e0a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5e0b) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_5e0c:
    KG_T(0x5e0c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x5e0f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5e11) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5e12) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x5e14) if (ZF) goto L_5e34; /* jcc 0x5e34 */
    KG_T(0x5e16) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e18) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5e1a) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x5e1c) if (!ZF) goto L_5e2d; /* jcc 0x5e2d */
    KG_T(0x5e1e) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5e1f) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5e21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x5e24) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5e26) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5e28:
    KG_T(0x5e28) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x5e2b) goto L_5e4c; /* jmp 0x5e4c */
 L_5e2d:
    KG_T(0x5e2d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e2f) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5e32) goto L_5e4c; /* jmp 0x5e4c */
 L_5e34:
    KG_T(0x5e34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e36) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5e38) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5e3a) if (!ZF) goto L_5e44; /* jcc 0x5e44 */
    KG_T(0x5e3c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5e3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e3f) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5e42) goto L_5e28; /* jmp 0x5e28 */
 L_5e44:
    KG_T(0x5e44) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5e46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5e48) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5e4a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_5e4c:
    KG_T(0x5e4c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5e4f) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5e52) if ((ZF||(SF!=OF))) goto L_5e5c; /* jcc 0x5e5c */
    KG_T(0x5e54) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_5e57:
    KG_T(0x5e57) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e58) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5e59) goto L_5ee5; /* jmp 0x5ee5 */
 L_5e5c:
    KG_T(0x5e5c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5e5e) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x5e61) if (SF==OF) goto L_5e68; /* jcc 0x5e68 */
    KG_T(0x5e63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5e66) goto L_5e57; /* jmp 0x5e57 */
 L_5e68:
    KG_T(0x5e68) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5e6b) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x5e6d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x5e70) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5e73) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x5e76) if ((CF||ZF)) goto L_5e7c; /* jcc 0x5e7c */
    KG_T(0x5e78) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e79) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5e7a) goto L_5ea9; /* jmp 0x5ea9 */
 L_5e7c:
    KG_T(0x5e7c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e7d) POP16(t); LSEG(3,t); /* pop ds */
 L_5e7e:
    KG_T(0x5e7e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x5e81) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x5e84) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5e86) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x5e87) ; /* nop  */
    KG_T(0x5e88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e89) PUSH16(0x5e8cUL); goto L_5d96; /* call 0x5d96 */
  case 0x5e8c:
    KG_T(0x5e8c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5e8f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5e92) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5e94) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5e96) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5e99) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x5e9c) if (!ZF) goto L_5ea9; /* jcc 0x5ea9 */
    KG_T(0x5e9e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5ea1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5ea4) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x5ea7) if (!CF) goto L_5e7e; /* jcc 0x5e7e */
 L_5ea9:
    KG_T(0x5ea9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5eac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5eae) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5eb0) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5eb1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5eb4) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x5eb7) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x5eba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5ebd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5ebf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x5ec1) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5ec2) if (!ZF) goto L_5ece; /* jcc 0x5ece */
    KG_T(0x5ec4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5ec7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5ec9) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x5ecc) goto L_5ee5; /* jmp 0x5ee5 */
 L_5ece:
    KG_T(0x5ece) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5ed1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x5ed4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5ed6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5ed8) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x5edb) if ((CF||ZF)) goto L_5ee2; /* jcc 0x5ee2 */
    KG_T(0x5edd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5ee0) goto L_5ee5; /* jmp 0x5ee5 */
 L_5ee2:
    KG_T(0x5ee2) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_5ee5:
    KG_T(0x5ee5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5ee6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5ee7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5ee9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5eea) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5eee:
    KG_T(0x5eee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5eef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ef1) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5ef4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ef5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ef6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5ef7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x5efa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x5efd) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5eff) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x5f01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x5f03) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x5f05) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x5f07) if (!ZF) goto L_5f26; /* jcc 0x5f26 */
    KG_T(0x5f09) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x5f0c) if (!ZF) goto L_5f1c; /* jcc 0x5f1c */
    KG_T(0x5f0e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f10) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x5f13) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f15) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f17) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x5f1a) goto L_5f30; /* jmp 0x5f30 */
 L_5f1c:
    KG_T(0x5f1c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f1e) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x5f21) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x5f24) goto L_5f30; /* jmp 0x5f30 */
 L_5f26:
    KG_T(0x5f26) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x5f28) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x5f2a) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x5f2c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5f2e) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5f2f) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_5f30:
    KG_T(0x5f30) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x5f33) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x5f36) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x5f38) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5f3a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x5f3d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5f3f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x5f42) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x5f46) if (ZF) { IP=0x5f55; return 1; } /* jcc 0x5f55 */
    KG_T(0x5f48) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f4a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5f4d) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5f4f) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x5f51) if (ZF) { IP=0x5f59; return 1; } /* jcc 0x5f59 */
    KG_T(0x5f53) { IP=0x5f5d; return 1; } /* jmp 0x5f5d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5f55:
    KG_T(0x5f55) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f56) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5f57) goto L_5f73; /* jmp 0x5f73 */
  case 0x5f59:
    KG_T(0x5f59) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f5a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5f5b) goto L_5f72; /* jmp 0x5f72 */
  case 0x5f5d:
    KG_T(0x5f5d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f5e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5f5f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x5f62) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f63) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5f64) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5f67) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x5f69) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x5f6d) ; /* nop  */
    KG_T(0x5f6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5f6f) PUSH16(0x5f72UL); goto L_5faa; /* call 0x5faa */
  case 0x5f72: L_5f72:
    KG_T(0x5f72) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_5f73:
    KG_T(0x5f73) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x5f76) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5f78) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x5f7a) if ((CF||ZF)) goto L_5f9b; /* jcc 0x5f9b */
    KG_T(0x5f7c) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_5f7f:
    KG_T(0x5f7f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x5f82) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f83) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5f84) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x5f87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5f8a) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x5f8e) ; /* nop  */
    KG_T(0x5f8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5f90) PUSH16(0x5f93UL); goto L_5faa; /* call 0x5faa */
  case 0x5f93:
    KG_T(0x5f93) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x5f95) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x5f97) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x5f99) if (CF) goto L_5f7f; /* jcc 0x5f7f */
 L_5f9b:
    KG_T(0x5f9b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5f9e) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x5fa2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5fa3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5fa4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5fa6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5fa7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5faa: L_5faa:
    KG_T(0x5faa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5fab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5fad) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5fb0) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x5fb1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5fb2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5fb3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5fb4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x1338UL))&0xffffUL); /* mov dx, wds:[0x1338] */
    KG_T(0x5fb8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5fba) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5fbe) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x5fc0) if ((!ZF&&(SF==OF))) goto L_5fdf; /* jcc 0x5fdf */
    KG_T(0x5fc2) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5fc5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5fc8) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0x5fcc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5fce) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5fd0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x128cUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x128c] */
    KG_T(0x5fd5) ; /* nop  */
    KG_T(0x5fd6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5fd7) PUSH16(0x5fdaUL); goto L_603c; /* call 0x603c */
  case 0x5fda: L_5fda:
    KG_T(0x5fda) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x5fdd) goto L_6034; /* jmp 0x6034 */
 L_5fdf:
    KG_T(0x5fdf) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5fe1) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5fe2) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x5fe4) t=(R[6]&0xffffUL); v=RW(SB[3]+0x1472UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x1472] */
    KG_T(0x5fe8) if ((!ZF&&(SF==OF))) goto L_6020; /* jcc 0x6020 */
    KG_T(0x5fea) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5fed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5ff0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5ff1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5ff2) LSEG(0,RW(SB[3]+0x2942UL)); /* mov es, wds:[0x2942] */
    KG_T(0x5ff6) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x5ff8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5ffa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x133aUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x133a] */
    KG_T(0x5fff) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x6002) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x6005) ; /* nop  */
    KG_T(0x6006) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6007) PUSH16(0x600aUL); { IP=0x6164; return 1; } /* call 0x6164 */
  case 0x600a:
    KG_T(0x600a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x600d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x6010) LSEG(0,RW(SB[3]+0x2942UL)); /* mov es, wds:[0x2942] */
    KG_T(0x6014) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x133bUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x133b] */
    KG_T(0x6019) ; /* nop  */
    KG_T(0x601a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x601b) PUSH16(0x601eUL); { IP=0x6164; return 1; } /* call 0x6164 */
  case 0x601e:
    KG_T(0x601e) goto L_5fda; /* jmp 0x5fda */
 L_6020:
    KG_T(0x6020) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6023) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6026) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6029) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x602c) ; /* nop  */
    KG_T(0x602d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x602e) PUSH16(0x6031UL); goto L_603c; /* call 0x603c */
  case 0x6031:
    KG_T(0x6031) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_6034:
    KG_T(0x6034) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6035) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6036) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6038) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6039) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x603c: L_603c:
    KG_T(0x603c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x603d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x603f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6040) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6041) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6043) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x6046) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x6049) if (!ZF) goto L_6054; /* jcc 0x6054 */
    KG_T(0x604b) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x604d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x604f) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x6052) if ((CF||ZF)) goto L_6057; /* jcc 0x6057 */
 L_6054:
    KG_T(0x6054) goto L_615b; /* jmp 0x615b */
 L_6057:
    KG_T(0x6057) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6058) IP=(unsigned)RW(SB[1]+((R[3]+0x605dUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x605d] */
  case 0x606d:
    KG_T(0x606d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6070) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6073) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6076) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x607a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x607d) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6080) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6083) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x6087) goto L_60b5; /* jmp 0x60b5 */
  case 0x6089:
    KG_T(0x6089) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x608c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x608f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6092) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6094) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x6098) goto L_60a9; /* jmp 0x60a9 */
  case 0x609a:
    KG_T(0x609a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x609d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60a0) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60a3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x60a5) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_60a9:
    KG_T(0x60a9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60ac) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x60af) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60b2) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_60b5:
    KG_T(0x60b5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60b8) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x60bb) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60be) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x60c2) goto L_6155; /* jmp 0x6155 */
  case 0x60c5:
    KG_T(0x60c5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x60c8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60cb) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60ce) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x60d0) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x60d4) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x60d6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60d9) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x60dc) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60df) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x60e1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x60e4) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x60e6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x60e8) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x60ea) goto L_6149; /* jmp 0x6149 */
  case 0x60ec:
    KG_T(0x60ec) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x60ef) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x60f2) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x60f5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x60f7) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
 L_60fb:
    KG_T(0x60fb) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x60fd) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6100) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6103) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6106) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6108) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x610b) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x610d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x610f) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6111) goto L_6149; /* jmp 0x6149 */
  case 0x6113:
    KG_T(0x6113) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6116) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6119) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x611c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x611e) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6122) goto L_60fb; /* jmp 0x60fb */
  case 0x6124:
    KG_T(0x6124) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6127) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x612a) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x612d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x612f) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x6133) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6135) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6138) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x613b) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x613e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6140) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6143) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6145) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6147) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
 L_6149:
    KG_T(0x6149) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x614c) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x614f) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6152) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6155:
    KG_T(0x6155) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6158) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_615b:
    KG_T(0x615b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x615c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x615d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x615f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6160) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6164:
    KG_T(0x6164) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6165) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6167) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6168) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6169) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x616c) if (ZF) goto L_618a; /* jcc 0x618a */
    KG_T(0x616e) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x6171) if (ZF) goto L_61a6; /* jcc 0x61a6 */
    KG_T(0x6173) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6176) if (ZF) goto L_61d3; /* jcc 0x61d3 */
    KG_T(0x6178) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x617b) if (ZF) goto L_61e2; /* jcc 0x61e2 */
    KG_T(0x617d) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6180) if (ZF) goto L_61f1; /* jcc 0x61f1 */
    KG_T(0x6182) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6185) if (ZF) goto L_6200; /* jcc 0x6200 */
    KG_T(0x6187) goto L_6239; /* jmp 0x6239 */
 L_618a:
    KG_T(0x618a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x618d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6190) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6193) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6197) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x619a) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x619d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61a0) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x61a4) goto L_61c4; /* jmp 0x61c4 */
 L_61a6:
    KG_T(0x61a6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61a9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61ac) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61af) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x61b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x61b6) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x61b8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61bb) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x61be) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61c1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_61c4:
    KG_T(0x61c4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61c7) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x61ca) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61cd) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x61d1) goto L_6233; /* jmp 0x6233 */
 L_61d3:
    KG_T(0x61d3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61d6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61d9) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61dc) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x61e0) goto L_620d; /* jmp 0x620d */
 L_61e2:
    KG_T(0x61e2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61e5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61e8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61eb) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x61ef) goto L_620d; /* jmp 0x620d */
 L_61f1:
    KG_T(0x61f1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x61f4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x61f7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x61fa) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x61fe) goto L_620d; /* jmp 0x620d */
 L_6200:
    KG_T(0x6200) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6203) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6206) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6209) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_620d:
    KG_T(0x620d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6210) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6212) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6215) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6218) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x621b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x621e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x6221) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x6223) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x6225) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x6227) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x622a) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x622d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6230) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6233:
    KG_T(0x6233) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6236) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6239:
    KG_T(0x6239) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x623a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x623c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x623d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6240:
    KG_T(0x6240) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0x6244) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6246) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6248) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x624d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x624e:
    KG_T(0x624e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x624f) LSEG(0,RW(SB[3]+0x2946UL)); /* mov es, wds:[0x2946] */
    KG_T(0x6253) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6255) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6257) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6259) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x625b) t=RW(SB[0]+((R[3]+0x12UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x12] */
    KG_T(0x6260) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x6262) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6266) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6269) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x626a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x626c:
    KG_T(0x626c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x626d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x626f) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x6272) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x6275) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6278) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x627b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x627e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6281) ; /* nop  */
    KG_T(0x6282) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6283) PUSH16(0x6286UL); { IP=0x5ad8; return 1; } /* call 0x5ad8 */
  case 0x6286:
    KG_T(0x6286) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6288) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6289) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x628c:
    KG_T(0x628c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x628d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x628f) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x6292) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6293) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6294) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x6299) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x629c) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x629f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x62a1) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x62a3) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x62a5) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x62a6) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x62a8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x62ab) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x6f */
    KG_T(0x62b0) if (!ZF) goto L_62b9; /* jcc 0x62b9 */
    KG_T(0x62b2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x62b3) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x62b7) goto L_62bd; /* jmp 0x62bd */
 L_62b9:
    KG_T(0x62b9) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_62bd:
    KG_T(0x62bd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x62c0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x62c3) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_62c6:
    KG_T(0x62c6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x62c8) if ((ZF||(SF!=OF))) goto L_632b; /* jcc 0x632b */
    KG_T(0x62ca) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x62cd) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x62ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x62d1) ; /* nop  */
    KG_T(0x62d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x62d3) PUSH16(0x62d6UL); { IP=0x5a5e; return 1; } /* call 0x5a5e */
  case 0x62d6:
    KG_T(0x62d6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x62d8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x62d9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x62dc) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x62df) if ((!CF&&!ZF)) goto L_62e5; /* jcc 0x62e5 */
    KG_T(0x62e1) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x62e3) goto L_62e8; /* jmp 0x62e8 */
 L_62e5:
    KG_T(0x62e5) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_62e8:
    KG_T(0x62e8) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x62ea) if (!ZF) goto L_62f6; /* jcc 0x62f6 */
    KG_T(0x62ec) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x62ee) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x62f0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x264UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x264] */
    KG_T(0x62f4) goto L_62fe; /* jmp 0x62fe */
 L_62f6:
    KG_T(0x62f6) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x62f8) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x62fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x1faUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x1fa] */
 L_62fe:
    KG_T(0x62fe) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x6300) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6302) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6305) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6306) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x6309) if ((CF||ZF)) goto L_6326; /* jcc 0x6326 */
    KG_T(0x630b) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x630d) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x630f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6311) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6313) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6316) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6317) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x631b) if ((CF||ZF)) goto L_6326; /* jcc 0x6326 */
    KG_T(0x631d) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x631f) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x6322) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x6325) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6326:
    KG_T(0x6326) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x6329) if (SF!=OF) goto L_62c6; /* jcc 0x62c6 */
 L_632b:
    KG_T(0x632b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x632e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x6330) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6332) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6335) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6338) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x633b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x633d) if ((ZF||(SF!=OF))) goto L_6352; /* jcc 0x6352 */
    KG_T(0x633f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_6342:
    KG_T(0x6342) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x6343) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x6346) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6348) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x634a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x634b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x634e) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6350) if (!ZF) goto L_6342; /* jcc 0x6342 */
 L_6352:
    KG_T(0x6352) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6355) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6357) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x635c) if (!ZF) goto L_636a; /* jcc 0x636a */
    KG_T(0x635e) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x6363) if (!CF) goto L_636a; /* jcc 0x636a */
    KG_T(0x6365) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_636a:
    KG_T(0x636a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x636b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x636c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x636e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x636f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6372:
    KG_T(0x6372) ; /* nop  */
    KG_T(0x6373) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6374) PUSH16(0x6377UL); { IP=0x6aa2; return 1; } /* call 0x6aa2 */
  case 0x6377:
    KG_T(0x6377) ; /* nop  */
    KG_T(0x6378) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6379) PUSH16(0x637cUL); { IP=0x310a; return 1; } /* call 0x310a */
  case 0x637c:
    KG_T(0x637c) WB(SB[3]+0x4b4bUL,0x0UL); /* mov bds:[0x4b4b], 0x0 */
    KG_T(0x6381) WB(SB[3]+0x5104UL,0x0UL); /* mov bds:[0x5104], 0x0 */
    KG_T(0x6386) WB(SB[3]+0x2a60UL,0x50UL); /* mov bds:[0x2a60], 0x50 */
    KG_T(0x638b) WW(SB[3]+0x5a3cUL,0x140UL); /* mov wds:[0x5a3c], 0x140 */
    KG_T(0x6391) PUSH16(0x6394UL); goto L_6476; /* call 0x6476 */
  case 0x6394:
    KG_T(0x6394) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6396:
    KG_T(0x6396) ; /* nop  */
    KG_T(0x6397) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6398) PUSH16(0x639bUL); { IP=0x6aa8; return 1; } /* call 0x6aa8 */
  case 0x639b:
    KG_T(0x639b) ; /* nop  */
    KG_T(0x639c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x639d) PUSH16(0x63a0UL); { IP=0x3116; return 1; } /* call 0x3116 */
  case 0x63a0:
    KG_T(0x63a0) WB(SB[3]+0x4b4bUL,0x0UL); /* mov bds:[0x4b4b], 0x0 */
    KG_T(0x63a5) PUSH16(0x63a8UL); goto L_6476; /* call 0x6476 */
  case 0x63a8:
    KG_T(0x63a8) WW(SB[3]+0x5a6eUL,0x0UL); /* mov wds:[0x5a6e], 0x0 */
    KG_T(0x63ae) WB(SB[3]+0x5aa4UL,0x0UL); /* mov bds:[0x5aa4], 0x0 */
    KG_T(0x63b3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x63b4:
    KG_T(0x63b4) ; /* nop  */
    KG_T(0x63b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x63b6) PUSH16(0x63b9UL); { IP=0x3136; return 1; } /* call 0x3136 */
  case 0x63b9:
    KG_T(0x63b9) PUSH16(0x63bcUL); goto L_6486; /* call 0x6486 */
  case 0x63bc: L_63bc:
    KG_T(0x63bc) t=RB(SB[3]+0x4b4bUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b4b], 0x0 */
    KG_T(0x63c1) if (!ZF) goto L_63eb; /* jcc 0x63eb */
    KG_T(0x63c3) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x63c8) if (!ZF) goto L_63e0; /* jcc 0x63e0 */
 L_63ca:
    KG_T(0x63ca) PUSH16(0x63cdUL); { IP=0x6558; return 1; } /* call 0x6558 */
  case 0x63cd:
    KG_T(0x63cd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x63cf) if (ZF) goto L_63e0; /* jcc 0x63e0 */
    KG_T(0x63d1) ; /* nop  */
    KG_T(0x63d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x63d3) PUSH16(0x63d6UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x63d6:
    KG_T(0x63d6) PUSH16(0x63d9UL); { IP=0x6632; return 1; } /* call 0x6632 */
  case 0x63d9:
    KG_T(0x63d9) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x63de) if (ZF) goto L_63ca; /* jcc 0x63ca */
 L_63e0:
    KG_T(0x63e0) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x63e3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x63e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x63e5) PUSH16(0x63e8UL); { IP=0x6576; return 1; } /* call 0x6576 */
  case 0x63e8:
    KG_T(0x63e8) WB(SB[3]+0x6682UL,(R[0]&0xffUL)); /* mov bds:[0x6682], al */
 L_63eb:
    KG_T(0x63eb) ; /* nop  */
    KG_T(0x63ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x63ed) PUSH16(0x63f0UL); { IP=0xc30c; return 1; } /* call 0xc30c */
  case 0x63f0:
    KG_T(0x63f0) t=RB(SB[3]+0x57e0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x57e0], 0x0 */
    KG_T(0x63f5) if (!ZF) goto L_6472; /* jcc 0x6472 */
    KG_T(0x63f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x6682UL))&0xffUL); /* mov al, bds:[0x6682] */
    KG_T(0x63fa) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x63fc) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x63fd) if (ZF) goto L_6418; /* jcc 0x6418 */
    KG_T(0x63ff) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6400) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6401) if (ZF) goto L_642d; /* jcc 0x642d */
    KG_T(0x6403) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6404) if (ZF) goto L_6447; /* jcc 0x6447 */
    KG_T(0x6406) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6407) if (ZF) goto L_6458; /* jcc 0x6458 */
    KG_T(0x6409) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x640a) if (ZF) goto L_6472; /* jcc 0x6472 */
    KG_T(0x640c) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x640f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6410) ; /* nop  */
    KG_T(0x6411) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6412) PUSH16(0x6415UL); { IP=0xc398; return 1; } /* call 0xc398 */
  case 0x6415:
    KG_T(0x6415) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6416) goto L_6462; /* jmp 0x6462 */
 L_6418:
    KG_T(0x6418) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x641b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x641c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x641d) ; /* nop  */
    KG_T(0x641e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x641f) PUSH16(0x6422UL); { IP=0x318e; return 1; } /* call 0x318e */
  case 0x6422:
    KG_T(0x6422) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6424) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6426) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6428) WB(SB[3]+0x4b4bUL,(R[0]&0xffUL)); /* mov bds:[0x4b4b], al */
    KG_T(0x642b) goto L_6462; /* jmp 0x6462 */
 L_642d:
    KG_T(0x642d) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x6430) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6431) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6432) ; /* nop  */
    KG_T(0x6433) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6434) PUSH16(0x6437UL); { IP=0x33cc; return 1; } /* call 0x33cc */
  case 0x6437:
    KG_T(0x6437) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6439) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x643b) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x643d) WB(SB[3]+0x4b4bUL,(R[0]&0xffUL)); /* mov bds:[0x4b4b], al */
    KG_T(0x6440) ; /* nop  */
    KG_T(0x6441) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6442) PUSH16(0x6445UL); { IP=0xc32c; return 1; } /* call 0xc32c */
  case 0x6445:
    KG_T(0x6445) goto L_6462; /* jmp 0x6462 */
 L_6447:
    KG_T(0x6447) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x644a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x644b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x644c) ; /* nop  */
    KG_T(0x644d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x644e) PUSH16(0x6451UL); { IP=0x34b6; return 1; } /* call 0x34b6 */
  case 0x6451:
    KG_T(0x6451) WB(SB[3]+0x4b4bUL,0x0UL); /* mov bds:[0x4b4b], 0x0 */
    KG_T(0x6456) goto L_6462; /* jmp 0x6462 */
 L_6458:
    KG_T(0x6458) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x645b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x645c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x645d) ; /* nop  */
    KG_T(0x645e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x645f) PUSH16(0x6462UL); { IP=0x35b2; return 1; } /* call 0x35b2 */
  case 0x6462: L_6462:
    KG_T(0x6462) ; /* nop  */
    KG_T(0x6463) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6464) PUSH16(0x6467UL); { IP=0x316e; return 1; } /* call 0x316e */
  case 0x6467:
    KG_T(0x6467) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6469) if (!ZF) goto L_646e; /* jcc 0x646e */
    KG_T(0x646b) goto L_63bc; /* jmp 0x63bc */
 L_646e:
    KG_T(0x646e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6470) goto L_6474; /* jmp 0x6474 */
 L_6472:
    KG_T(0x6472) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6474:
    KG_T(0x6474) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6476: L_6476:
    KG_T(0x6476) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6477) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6479) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x647c) R[7]=(R[7]&0xffff0000UL)|((0x589bUL)&0xffffUL); /* mov di, 0x589b */
    KG_T(0x647f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6480) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6481) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6483) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6484) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6485) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6486: L_6486:
    KG_T(0x6486) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6487) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6489) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x648c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x648d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x648e) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6490) MUL1(8,RB(SB[3]+0x58a2UL)); /* mul bds:[0x58a2] */
    KG_T(0x6494) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x6497) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6499) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x649b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x649d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x649f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x58a1UL))&0xffUL); /* mov al, bds:[0x58a1] */
    KG_T(0x64a2) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x64a5) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x58a2UL))&0xffUL); /* mov cl, bds:[0x58a2] */
    KG_T(0x64a9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x64ac) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x64ae) if (ZF) goto L_64f0; /* jcc 0x64f0 */
 L_64b0:
    KG_T(0x64b0) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x64b4) if (!ZF) goto L_64d0; /* jcc 0x64d0 */
    KG_T(0x64b6) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x64bb) if (ZF) goto L_64c8; /* jcc 0x64c8 */
    KG_T(0x64bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x64c1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x64c3) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x64c6) goto L_64ce; /* jmp 0x64ce */
 L_64c8:
    KG_T(0x64c8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x64cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_64ce:
    KG_T(0x64ce) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_64d0:
    KG_T(0x64d0) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x64d3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x64d7) if (CF) goto L_64dd; /* jcc 0x64dd */
    KG_T(0x64d9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_64dd:
    KG_T(0x64dd) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x64df) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x64e2) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x64e5) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x64e7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x64e9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x64eb) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; ZF=(u)==0; WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x64ee) if (!ZF) goto L_64b0; /* jcc 0x64b0 */
 L_64f0:
    KG_T(0x64f0) u=(RB(SB[3]+0x58a4UL))&(0xfeUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x58a4UL,u); /* and bds:[0x58a4], 0xfe */
    KG_T(0x64f5) WB(SB[3]+0x58a5UL,0x0UL); /* mov bds:[0x58a5], 0x0 */
    KG_T(0x64fa) WW(SB[3]+0x58a6UL,0x0UL); /* mov wds:[0x58a6], 0x0 */
    KG_T(0x6500) WW(SB[3]+0x58a8UL,(R[7]&0xffffUL)); /* mov wds:[0x58a8], di */
    KG_T(0x6504) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6505) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6506) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6508) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6509) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x650a:
    KG_T(0x650a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x589fUL))&0xffffUL); /* mov bx, wds:[0x589f] */
    KG_T(0x650e) WB(SB[3]+((R[3]+0x58aaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x58aa], al */
    KG_T(0x6512) u=(RW(SB[3]+0x589bUL)+1)&0xffffUL; WW(SB[3]+0x589bUL,u); /* inc wds:[0x589b] */
    KG_T(0x6516) u=(RW(SB[3]+0x589fUL)+1)&0xffffUL; WW(SB[3]+0x589fUL,u); /* inc wds:[0x589f] */
    KG_T(0x651a) t=RW(SB[3]+0x589fUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x589f], 0x12c */
    KG_T(0x6520) if (SF!=OF) goto L_6528; /* jcc 0x6528 */
    KG_T(0x6522) WW(SB[3]+0x589fUL,0x0UL); /* mov wds:[0x589f], 0x0 */
 L_6528:
    KG_T(0x6528) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x652a:
    KG_T(0x652a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x652b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x652d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x589dUL))&0xffffUL); /* mov bx, wds:[0x589d] */
    KG_T(0x6531) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x6534) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x58aaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x58aa] */
    KG_T(0x6538) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x653b) u=(RW(SB[3]+0x589bUL)-1)&0xffffUL; WW(SB[3]+0x589bUL,u); /* dec wds:[0x589b] */
    KG_T(0x653f) u=(RW(SB[3]+0x589dUL)+1)&0xffffUL; WW(SB[3]+0x589dUL,u); /* inc wds:[0x589d] */
    KG_T(0x6543) t=RW(SB[3]+0x589dUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x589d], 0x12c */
    KG_T(0x6549) if (SF!=OF) goto L_6551; /* jcc 0x6551 */
    KG_T(0x654b) WW(SB[3]+0x589dUL,0x0UL); /* mov wds:[0x589d], 0x0 */
 L_6551:
    KG_T(0x6551) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x6554) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6556) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6557) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6558:
    KG_T(0x6558) u=(RB(SB[3]+0x58a4UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x58a4], 0x1 */
    KG_T(0x655d) if (!ZF) goto L_6572; /* jcc 0x6572 */
    KG_T(0x655f) t=RB(SB[3]+0x58a1UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x58a1], 0x14 */
    KG_T(0x6564) if (!CF) goto L_6572; /* jcc 0x6572 */
    KG_T(0x6566) t=RW(SB[3]+0x589bUL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x589b], 0xc8 */
    KG_T(0x656c) if (SF==OF) goto L_6572; /* jcc 0x6572 */
    KG_T(0x656e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6570) goto L_6574; /* jmp 0x6574 */
 L_6572:
    KG_T(0x6572) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_6574:
    KG_T(0x6574) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6576:
    KG_T(0x6576) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6577) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6579) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x657c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x657d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x657e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x6581) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x6584) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x6587) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x658a) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x658c) MUL1(8,RB(SB[2]+0x58a2UL)); /* mul bss:[0x58a2] */
    KG_T(0x6591) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x6594) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x6596) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6598) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x659a) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x659c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x65a0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x65a3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65a5) if (ZF) goto L_65c6; /* jcc 0x65c6 */
    KG_T(0x65a7) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x65ab) u=(RB(SB[2]+0x58a4UL))&(0xfeUL); WB(SB[2]+0x58a4UL,u); /* and bss:[0x58a4], 0xfe */
    KG_T(0x65b1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x65b5) if (ZF) goto L_65c6; /* jcc 0x65c6 */
    KG_T(0x65b7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x65bc) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x65bf) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x65c2) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x65c4) goto L_662a; /* jmp 0x662a */
 L_65c6:
    KG_T(0x65c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x65c9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x65cc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x65cf) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x65d2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x65d3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x65d4) goto L_65e2; /* jmp 0x65e2 */
 L_65d6:
    KG_T(0x65d6) PUSH16(0x65d9UL); { IP=0x652a; return 1; } /* call 0x652a */
  case 0x65d9:
    KG_T(0x65d9) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x65dc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x65de) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x65df) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_65e2:
    KG_T(0x65e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x65e5) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x65e8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x65ea) if (!ZF) goto L_65d6; /* jcc 0x65d6 */
    KG_T(0x65ec) u=(RB(SB[3]+0x58a1UL)-1)&0xffUL; WB(SB[3]+0x58a1UL,u); /* dec bds:[0x58a1] */
    KG_T(0x65f0) u=(RB(SB[3]+0x58a2UL)+1)&0xffUL; WB(SB[3]+0x58a2UL,u); /* inc bds:[0x58a2] */
    KG_T(0x65f4) t=RB(SB[3]+0x58a2UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x58a2], 0x14 */
    KG_T(0x65f9) if (CF) goto L_65fe; /* jcc 0x65fe */
    KG_T(0x65fb) WB(SB[3]+0x58a2UL,(R[0]&0xffUL)); /* mov bds:[0x58a2], al */
 L_65fe:
    KG_T(0x65fe) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x6601) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x6605) if (!ZF) goto L_6627; /* jcc 0x6627 */
    KG_T(0x6607) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x660b) WB(SB[3]+0x58a5UL,(R[0]&0xffUL)); /* mov bds:[0x58a5], al */
    KG_T(0x660e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6610) if (ZF) goto L_661d; /* jcc 0x661d */
    KG_T(0x6612) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6616) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6618) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x661b) goto L_6623; /* jmp 0x6623 */
 L_661d:
    KG_T(0x661d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6621) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6623:
    KG_T(0x6623) t=RW(SB[3]+0x58a6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x58a6UL,u); /* add wds:[0x58a6], ax */
 L_6627:
    KG_T(0x6627) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
 L_662a:
    KG_T(0x662a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x662b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x662c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x662e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x662f) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x6632:
    KG_T(0x6632) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6633) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6635) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x6638) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6639) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x663a) t=RB(SB[3]+0x5104UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5104], 0x0 */
    KG_T(0x663f) if (ZF) goto L_666b; /* jcc 0x666b */
    KG_T(0x6641) t=RB(SB[3]+0x58a1UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x58a1], 0x0 */
    KG_T(0x6646) if (ZF) goto L_666b; /* jcc 0x666b */
    KG_T(0x6648) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x664a) MUL1(8,RB(SB[3]+0x58a2UL)); /* mul bds:[0x58a2] */
    KG_T(0x664e) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x6651) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6653) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6654) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x6655) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x6657) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x665c) if (!ZF) goto L_666b; /* jcc 0x666b */
    KG_T(0x665e) u=(RB(SB[3]+0x58a4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x58a4UL,u); /* or bds:[0x58a4], 0x1 */
    KG_T(0x6663) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6668) { IP=0x696c; return 1; } /* jmp 0x696c */
 L_666b:
    KG_T(0x666b) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x666e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x666f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6670) ; /* nop  */
    KG_T(0x6671) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6672) PUSH16(0x6675UL); { IP=0x6ac2; return 1; } /* call 0x6ac2 */
  case 0x6675:
    KG_T(0x6675) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x6678) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x667a) if (!ZF) goto L_66e7; /* jcc 0x66e7 */
    KG_T(0x667c) t=RB(SB[3]+0x4b4eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b4e], 0x7e */
    KG_T(0x6681) if (!ZF) goto L_66e7; /* jcc 0x66e7 */
    KG_T(0x6683) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b50UL))&0xffffUL); /* mov ax, wds:[0x4b50] */
    KG_T(0x6686) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x6689) if ((!CF&&!ZF)) goto L_66e7; /* jcc 0x66e7 */
    KG_T(0x668b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x668d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x668e) IP=(unsigned)RW(SB[1]+((R[3]+0x6693UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6693] */
  case 0x66a7:
    KG_T(0x66a7) WB(SB[3]+0x2a60UL,0x50UL); /* mov bds:[0x2a60], 0x50 */
    KG_T(0x66ac) WW(SB[3]+0x5a3cUL,0x140UL); /* mov wds:[0x5a3c], 0x140 */
    KG_T(0x66b2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x66b4) WB(SB[3]+0x5104UL,(R[0]&0xffUL)); /* mov bds:[0x5104], al */
 L_66b7:
    KG_T(0x66b7) WB(SB[3]+0x4e68UL,(R[0]&0xffUL)); /* mov bds:[0x4e68], al */
    KG_T(0x66ba) { IP=0x696c; return 1; } /* jmp 0x696c */
  case 0x66bd:
    KG_T(0x66bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b52UL))&0xffUL); /* mov al, bds:[0x4b52] */
    KG_T(0x66c0) goto L_66b7; /* jmp 0x66b7 */
  case 0x66c2:
    KG_T(0x66c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b52UL))&0xffUL); /* mov al, bds:[0x4b52] */
    KG_T(0x66c5) WB(SB[3]+0x5104UL,(R[0]&0xffUL)); /* mov bds:[0x5104], al */
    KG_T(0x66c8) { IP=0x696c; return 1; } /* jmp 0x696c */
  case 0x66cb:
    KG_T(0x66cb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b52UL))&0xffUL); /* mov al, bds:[0x4b52] */
    KG_T(0x66ce) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x66d0) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x66d2) WB(SB[3]+0x2a60UL,(R[0]&0xffUL)); /* mov bds:[0x2a60], al */
    KG_T(0x66d5) { IP=0x696c; return 1; } /* jmp 0x696c */
  case 0x66d8:
    KG_T(0x66d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b52UL))&0xffUL); /* mov al, bds:[0x4b52] */
    KG_T(0x66db) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x66dd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x66df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x66e1) WW(SB[3]+0x5a3cUL,(R[0]&0xffffUL)); /* mov wds:[0x5a3c], ax */
    KG_T(0x66e4) { IP=0x696c; return 1; } /* jmp 0x696c */
  case 0x66e7: L_66e7:
    KG_T(0x66e7) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x66e9) MUL1(8,RB(SB[3]+0x58a3UL)); /* mul bds:[0x58a3] */
    KG_T(0x66ed) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x66f0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x66f2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x66f5) u=(RB(SB[3]+0x58a1UL)+1)&0xffUL; WB(SB[3]+0x58a1UL,u); /* inc bds:[0x58a1] */
    KG_T(0x66f9) u=(RB(SB[3]+0x58a3UL)+1)&0xffUL; WB(SB[3]+0x58a3UL,u); /* inc bds:[0x58a3] */
    KG_T(0x66fd) t=RB(SB[3]+0x58a3UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x58a3], 0x14 */
    KG_T(0x6702) if (CF) goto L_6709; /* jcc 0x6709 */
    KG_T(0x6704) WB(SB[3]+0x58a3UL,0x0UL); /* mov bds:[0x58a3], 0x0 */
 L_6709:
    KG_T(0x6709) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x670b) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x670e) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x6711) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x6713) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6715) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6716) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x671a) if (!ZF) goto L_672a; /* jcc 0x672a */
    KG_T(0x671c) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x671f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6720) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6721) ; /* nop  */
    KG_T(0x6722) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6723) PUSH16(0x6726UL); { IP=0x4800; return 1; } /* call 0x4800 */
  case 0x6726:
    KG_T(0x6726) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffa], 0x3 */
 L_672a:
    KG_T(0x672a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x672d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6730) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6733) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6735) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6736) if (ZF) goto L_6752; /* jcc 0x6752 */
    KG_T(0x6738) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6739) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x673a) if (ZF) goto L_6775; /* jcc 0x6775 */
    KG_T(0x673c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x673d) if (ZF) { IP=0x67a0; return 1; } /* jcc 0x67a0 */
    KG_T(0x673f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6740) if (!ZF) goto L_6745; /* jcc 0x6745 */
    KG_T(0x6742) { IP=0x67e6; return 1; } /* jmp 0x67e6 */
 L_6745:
    KG_T(0x6745) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6746) if (!ZF) goto L_674b; /* jcc 0x674b */
    KG_T(0x6748) { IP=0x6800; return 1; } /* jmp 0x6800 */
 L_674b:
    KG_T(0x674b) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x674f) { IP=0x6816; return 1; } /* jmp 0x6816 */
 L_6752:
    KG_T(0x6752) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x6756) t=RB(SB[3]+0x4b4eUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b4e], 0x7e */
    KG_T(0x675b) if (ZF) goto L_6760; /* jcc 0x6760 */
    KG_T(0x675d) { IP=0x6816; return 1; } /* jmp 0x6816 */
 L_6760:
    KG_T(0x6760) t=RW(SB[3]+0x4b50UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b50], 0x17 */
    KG_T(0x6765) if ((!CF&&!ZF)) goto L_676a; /* jcc 0x676a */
    KG_T(0x6767) { IP=0x6804; return 1; } /* jmp 0x6804 */
 L_676a:
    KG_T(0x676a) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x676d) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[si+0x1], 0x18 */
    KG_T(0x6772) { IP=0x6816; return 1; } /* jmp 0x6816 */
 L_6775:
    KG_T(0x6775) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b4eUL))&0xffUL); /* mov al, bds:[0x4b4e] */
    KG_T(0x6778) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x677a) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x677d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b4fUL))&0xffUL); /* mov al, bds:[0x4b4f] */
    KG_T(0x6780) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6783) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x6787) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6789) if (ZF) { IP=0x6795; return 1; } /* jcc 0x6795 */
    KG_T(0x678b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x678e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6790) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6793) { IP=0x679a; return 1; } /* jmp 0x679a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6795:
    KG_T(0x6795) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6798) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
  case 0x679a:
    KG_T(0x679a) t=RW(SB[3]+0x58a8UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x58a8UL,u); /* add wds:[0x58a8], ax */
    KG_T(0x679e) goto L_6816; /* jmp 0x6816 */
  case 0x67a0:
    KG_T(0x67a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b4eUL))&0xffUL); /* mov al, bds:[0x4b4e] */
    KG_T(0x67a3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x67a5) t=(R[0]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5b */
    KG_T(0x67a8) if (ZF) goto L_67d3; /* jcc 0x67d3 */
    KG_T(0x67aa) if ((!CF&&!ZF)) goto L_67df; /* jcc 0x67df */
    KG_T(0x67ac) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x67ae) if (ZF) goto L_67cc; /* jcc 0x67cc */
    KG_T(0x67b0) t=(R[0]&0xffUL); v=0x7UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7 */
    KG_T(0x67b2) if (ZF) goto L_67d3; /* jcc 0x67d3 */
    KG_T(0x67b4) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x67b6) if (ZF) goto L_67da; /* jcc 0x67da */
    KG_T(0x67b8) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x67ba) if (ZF) goto L_67d3; /* jcc 0x67d3 */
    KG_T(0x67bc) t=(R[0]&0xffUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xd */
    KG_T(0x67be) if (ZF) goto L_67d3; /* jcc 0x67d3 */
    KG_T(0x67c0) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x67c2) if (ZF) goto L_67cc; /* jcc 0x67cc */
    KG_T(0x67c4) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x67c6) if (SF!=OF) goto L_67df; /* jcc 0x67df */
    KG_T(0x67c8) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); ZF=(u)==0; SF=((u)&0x80UL)!=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x67ca) if ((!ZF&&(SF==OF))) goto L_67df; /* jcc 0x67df */
 L_67cc:
    KG_T(0x67cc) WB(SB[3]+0x4b4eUL,0x2eUL); /* mov bds:[0x4b4e], 0x2e */
    KG_T(0x67d1) goto L_67df; /* jmp 0x67df */
 L_67d3:
    KG_T(0x67d3) WB(SB[3]+0x4b4eUL,0x2cUL); /* mov bds:[0x4b4e], 0x2c */
    KG_T(0x67d8) goto L_67df; /* jmp 0x67df */
 L_67da:
    KG_T(0x67da) WB(SB[3]+0x4b4eUL,0x7dUL); /* mov bds:[0x4b4e], 0x7d */
 L_67df:
    KG_T(0x67df) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x67e1) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x67e4) goto L_6806; /* jmp 0x6806 */
  case 0x67e6:
    KG_T(0x67e6) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x67ea) t=RB(SB[3]+0x4b4eUL); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4b4e], 0x55 */
    KG_T(0x67ef) if ((CF||ZF)) goto L_6816; /* jcc 0x6816 */
    KG_T(0x67f1) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x67f4) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x67f9) u=(RB(SB[3]+0x58a4UL))|(0x1UL); WB(SB[3]+0x58a4UL,u); /* or bds:[0x58a4], 0x1 */
    KG_T(0x67fe) goto L_6816; /* jmp 0x6816 */
  case 0x6800:
    KG_T(0x6800) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
  case 0x6804:
    KG_T(0x6804) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_6806:
    KG_T(0x6806) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6809) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x680d) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x6812) u=(RB(SB[3]+0x58a4UL))|((R[0]&0xffUL)); WB(SB[3]+0x58a4UL,u); /* or bds:[0x58a4], al */
  case 0x6816: L_6816:
    KG_T(0x6816) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6819) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x681c) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x6820) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x6823) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x6826) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x6829) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x682b) goto L_6839; /* jmp 0x6839 */
 L_682d:
    KG_T(0x682d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x6830) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6832) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6833) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6836) PUSH16(0x6839UL); { IP=0x650a; return 1; } /* call 0x650a */
  case 0x6839: L_6839:
    KG_T(0x6839) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x683c) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x683f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6841) if (!ZF) goto L_682d; /* jcc 0x682d */
    KG_T(0x6843) t=RB(SB[3]+0x5104UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5104], al */
    KG_T(0x6847) if (!ZF) goto L_684c; /* jcc 0x684c */
    KG_T(0x6849) goto L_6953; /* jmp 0x6953 */
 L_684c:
    KG_T(0x684c) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6850) if (!ZF) goto L_6861; /* jcc 0x6861 */
    KG_T(0x6852) t=RB(SB[3]+0x58a1UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x58a1], 0x14 */
    KG_T(0x6857) if (!CF) goto L_6861; /* jcc 0x6861 */
    KG_T(0x6859) t=RW(SB[3]+0x589bUL); v=0x12bUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x589b], 0x12b */
    KG_T(0x685f) if (CF) goto L_6864; /* jcc 0x6864 */
 L_6861:
    KG_T(0x6861) goto L_6909; /* jmp 0x6909 */
 L_6864:
    KG_T(0x6864) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6866) MUL1(8,RB(SB[3]+0x58a3UL)); /* mul bds:[0x58a3] */
    KG_T(0x686a) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x686d) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x686f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6871) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6873) u=(RB(SB[3]+0x58a1UL)+1)&0xffUL; WB(SB[3]+0x58a1UL,u); /* inc bds:[0x58a1] */
    KG_T(0x6877) u=(RB(SB[3]+0x58a3UL)+1)&0xffUL; WB(SB[3]+0x58a3UL,u); /* inc bds:[0x58a3] */
    KG_T(0x687b) t=RB(SB[3]+0x58a3UL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x58a3], 0x14 */
    KG_T(0x6880) if (CF) goto L_6887; /* jcc 0x6887 */
    KG_T(0x6882) WB(SB[3]+0x58a3UL,0x0UL); /* mov bds:[0x58a3], 0x0 */
 L_6887:
    KG_T(0x6887) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5104UL))&0xffUL); /* mov al, bds:[0x5104] */
    KG_T(0x688a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x688c) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x688d) if (ZF) goto L_68a1; /* jcc 0x68a1 */
    KG_T(0x688f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6890) if (ZF) goto L_68a7; /* jcc 0x68a7 */
    KG_T(0x6892) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6893) if (ZF) goto L_68ad; /* jcc 0x68ad */
    KG_T(0x6895) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6896) if (ZF) goto L_68b3; /* jcc 0x68b3 */
    KG_T(0x6898) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6899) if (ZF) goto L_68b9; /* jcc 0x68b9 */
    KG_T(0x689b) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x40UL); /* mov bss:[bp+0xfffa], 0x40 */
    KG_T(0x689f) goto L_68bd; /* jmp 0x68bd */
 L_68a1:
    KG_T(0x68a1) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2aUL); /* mov bss:[bp+0xfffa], 0x2a */
    KG_T(0x68a5) goto L_68bd; /* jmp 0x68bd */
 L_68a7:
    KG_T(0x68a7) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfffa], 0x7c */
    KG_T(0x68ab) goto L_68bd; /* jmp 0x68bd */
 L_68ad:
    KG_T(0x68ad) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfffa], 0x5d */
    KG_T(0x68b1) goto L_68bd; /* jmp 0x68bd */
 L_68b3:
    KG_T(0x68b3) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2cUL); /* mov bss:[bp+0xfffa], 0x2c */
    KG_T(0x68b7) goto L_68bd; /* jmp 0x68bd */
 L_68b9:
    KG_T(0x68b9) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x2eUL); /* mov bss:[bp+0xfffa], 0x2e */
 L_68bd:
    KG_T(0x68bd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x68c0) WB(SB[3]+0x4b4eUL,(R[0]&0xffUL)); /* mov bds:[0x4b4e], al */
    KG_T(0x68c3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x68c5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x68c8) WB(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x4], al */
    KG_T(0x68cc) WB(SB[0]+((R[7])&0xffffUL),0x4UL); /* mov bes:[di], 0x4 */
    KG_T(0x68d0) WB(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x1], al */
    KG_T(0x68d4) R[0]=(R[0]&0xffff0000UL)|((0x4b4eUL)&0xffffUL); /* mov ax, 0x4b4e */
    KG_T(0x68d7) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x68d9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x68dc) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x68df) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x68e2) goto L_68f0; /* jmp 0x68f0 */
 L_68e4:
    KG_T(0x68e4) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x68e7) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x68e9) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x68ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x68ed) PUSH16(0x68f0UL); { IP=0x650a; return 1; } /* call 0x650a */
  case 0x68f0: L_68f0:
    KG_T(0x68f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x68f3) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* dec bss:[bp+0xfffb] */
    KG_T(0x68f6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x68f8) if (!ZF) goto L_68e4; /* jcc 0x68e4 */
    KG_T(0x68fa) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x68fd) WB(SB[0]+((R[7]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[di+0x3], 0x1 */
    KG_T(0x6902) u=(RB(SB[3]+0x58a4UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x58a4UL,u); /* or bds:[0x58a4], 0x1 */
    KG_T(0x6907) goto L_696c; /* jmp 0x696c */
 L_6909:
    KG_T(0x6909) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x4 */
    KG_T(0x690d) if (!ZF) goto L_696c; /* jcc 0x696c */
    KG_T(0x690f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b4eUL))&0xffUL); /* mov al, bds:[0x4b4e] */
    KG_T(0x6912) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6914) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x6917) if (ZF) goto L_692f; /* jcc 0x692f */
    KG_T(0x6919) if ((!CF&&!ZF)) goto L_696c; /* jcc 0x696c */
    KG_T(0x691b) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2c */
    KG_T(0x691d) if (ZF) goto L_692f; /* jcc 0x692f */
    KG_T(0x691f) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x6921) if (ZF) goto L_692f; /* jcc 0x692f */
    KG_T(0x6923) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x6925) if (ZF) goto L_692f; /* jcc 0x692f */
    KG_T(0x6927) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x6929) if (ZF) goto L_692f; /* jcc 0x692f */
    KG_T(0x692b) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x692d) if (!ZF) goto L_696c; /* jcc 0x696c */
 L_692f:
    KG_T(0x692f) t=RB(SB[3]+0x5104UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5104], 0x5 */
    KG_T(0x6934) if (CF) goto L_6940; /* jcc 0x6940 */
    KG_T(0x6936) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x6939) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x40UL); /* mov bes:[bx+0x3], 0x40 */
    KG_T(0x693e) goto L_696c; /* jmp 0x696c */
 L_6940:
    KG_T(0x6940) t=RB(SB[3]+0x5104UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5104], 0x2 */
    KG_T(0x6945) if ((CF||ZF)) goto L_696c; /* jcc 0x696c */
    KG_T(0x6947) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b4eUL))&0xffUL); /* mov al, bds:[0x4b4e] */
    KG_T(0x694a) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x694d) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x6951) goto L_696c; /* jmp 0x696c */
 L_6953:
    KG_T(0x6953) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x3 */
    KG_T(0x6957) if (!ZF) goto L_696c; /* jcc 0x696c */
    KG_T(0x6959) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a3cUL))&0xffffUL); /* mov ax, wds:[0x5a3c] */
    KG_T(0x695c) t=RW(SB[3]+0x58a8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x58a8], ax */
    KG_T(0x6960) if ((CF||ZF)) goto L_696c; /* jcc 0x696c */
    KG_T(0x6962) u=(RB(SB[3]+0x4e68UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e68], 0x1 */
    KG_T(0x6967) if (!ZF) goto L_696c; /* jcc 0x696c */
    KG_T(0x6969) PUSH16(0x696cUL); goto L_6974; /* call 0x6974 */
  case 0x696c: L_696c:
    KG_T(0x696c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x696d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x696e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6970) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6971) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6974: L_6974:
    KG_T(0x6974) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6975) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6977) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x697a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x697b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x697c) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x697e) MUL1(8,RB(SB[3]+0x58a2UL)); /* mul bds:[0x58a2] */
    KG_T(0x6982) t=(R[0]&0xffffUL); v=0x59d6UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x59d6 */
    KG_T(0x6985) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6987) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6989) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x698b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x2a60UL))&0xffUL); /* mov al, bds:[0x2a60] */
    KG_T(0x698e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6990) t=(R[0]&0xffffUL); v=RW(SB[3]+0x58a8UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x58a8] */
    KG_T(0x6994) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x6996) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6999) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x58a6UL))&0xffffUL); /* mov si, wds:[0x58a6] */
    KG_T(0x699d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x58a5UL))&0xffUL); /* mov al, bds:[0x58a5] */
    KG_T(0x69a0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x69a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x58a1UL))&0xffUL); /* mov al, bds:[0x58a1] */
    KG_T(0x69a6) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x69a9) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x58a2UL))&0xffUL); /* mov cl, bds:[0x58a2] */
    KG_T(0x69ad) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffd], cl */
    KG_T(0x69b0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x69b2) if (!ZF) { IP=0x69b7; return 1; } /* jcc 0x69b7 */
    KG_T(0x69b4) { IP=0x6a9a; return 1; } /* jmp 0x6a9a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

