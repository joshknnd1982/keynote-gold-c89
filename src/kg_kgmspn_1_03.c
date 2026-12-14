/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 36-47 */

int kg_c0168_36(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x51ac:
    KG_T(0x51ac) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x51ae:
    KG_T(0x51ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x51af) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x51b2:
    KG_T(0x51b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x51b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x51b5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x51b6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x51b7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x51ba) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x51bc) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x51bf) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x51c1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x51c3) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x51c7) if (ZF) goto L_51ea; /* jcc 0x51ea */
 L_51c9:
    KG_T(0x51c9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x51cd) if (!ZF) goto L_51d7; /* jcc 0x51d7 */
    KG_T(0x51cf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x51d1) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x51d5) if (ZF) goto L_51e2; /* jcc 0x51e2 */
 L_51d7:
    KG_T(0x51d7) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x51da) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x51de) if (!ZF) goto L_51c9; /* jcc 0x51c9 */
    KG_T(0x51e0) goto L_51ea; /* jmp 0x51ea */
 L_51e2:
    KG_T(0x51e2) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x51e5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x51e8) goto L_51ed; /* jmp 0x51ed */
 L_51ea:
    KG_T(0x51ea) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x51ec) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_51ed:
    KG_T(0x51ed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x51ee) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x51ef) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x51f1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x51f2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x51f6:
    KG_T(0x51f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x51f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x51f9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x51fa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x51fd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x5200) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x5203) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x5205) if (!ZF) goto L_520c; /* jcc 0x520c */
    KG_T(0x5207) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x520a) if (ZF) goto L_522c; /* jcc 0x522c */
 L_520c:
    KG_T(0x520c) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x520f) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5210) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5211) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5212) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5215) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5218) ; /* nop  */
    KG_T(0x5219) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x521a) PUSH16(0x521dUL); { IP=0x6586; return 1; } /* call 0x6586 */
  case 0x521d:
    KG_T(0x521d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x521f) if (ZF) goto L_5225; /* jcc 0x5225 */
    KG_T(0x5221) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5223) goto L_522e; /* jmp 0x522e */
 L_5225:
    KG_T(0x5225) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5228) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_522c:
    KG_T(0x522c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_522e:
    KG_T(0x522e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x522f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5231) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5232) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5236:
    KG_T(0x5236) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5237) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5239) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x523d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x523e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x523f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5240) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x5242) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5244) t=RB(SB[3]+0x62caUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62ca], 0x0 */
    KG_T(0x5249) if (ZF) goto L_529e; /* jcc 0x529e */
    KG_T(0x524b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x524e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5251:
    KG_T(0x5251) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x5253) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5255) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5259) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x525c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x525e) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x5263) if (ZF) goto L_526f; /* jcc 0x526f */
    KG_T(0x5265) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5269) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x526c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x526d) goto L_5292; /* jmp 0x5292 */
 L_526f:
    KG_T(0x526f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x5272) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5274) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x5279) if (ZF) goto L_5286; /* jcc 0x5286 */
    KG_T(0x527b) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x527f) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x5282) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_5283:
    KG_T(0x5283) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5284) goto L_5295; /* jmp 0x5295 */
 L_5286:
    KG_T(0x5286) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3f */
    KG_T(0x528a) if (ZF) goto L_5292; /* jcc 0x5292 */
    KG_T(0x528c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3c */
    KG_T(0x5290) if (!ZF) goto L_5283; /* jcc 0x5283 */
 L_5292:
    KG_T(0x5292) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_5295:
    KG_T(0x5295) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov al, bds:[0x62ca] */
    KG_T(0x5298) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x529a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x529c) if ((!ZF&&(SF==OF))) goto L_5251; /* jcc 0x5251 */
 L_529e:
    KG_T(0x529e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x52a1) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x52a6) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x52aa) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x52ad:
    KG_T(0x52ad) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x52b0) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x52b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x52b6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x52b8) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x52bb) if (!ZF) goto L_52c0; /* jcc 0x52c0 */
    KG_T(0x52bd) { IP=0x5668; return 1; } /* jmp 0x5668 */
 L_52c0:
    KG_T(0x52c0) if ((CF||ZF)) goto L_52c5; /* jcc 0x52c5 */
    KG_T(0x52c2) { IP=0x568d; return 1; } /* jmp 0x568d */
 L_52c5:
    KG_T(0x52c5) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x52c7) if (ZF) goto L_52ef; /* jcc 0x52ef */
    KG_T(0x52c9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x52cb) if (!ZF) goto L_52d0; /* jcc 0x52d0 */
    KG_T(0x52cd) goto L_5357; /* jmp 0x5357 */
 L_52d0:
    KG_T(0x52d0) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x52d2) if (!ZF) goto L_52d7; /* jcc 0x52d7 */
    KG_T(0x52d4) goto L_5366; /* jmp 0x5366 */
 L_52d7:
    KG_T(0x52d7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x52d9) if (!ZF) goto L_52de; /* jcc 0x52de */
    KG_T(0x52db) { IP=0x54bb; return 1; } /* jmp 0x54bb */
 L_52de:
    KG_T(0x52de) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x52e0) if (!ZF) goto L_52e5; /* jcc 0x52e5 */
    KG_T(0x52e2) { IP=0x55b8; return 1; } /* jmp 0x55b8 */
 L_52e5:
    KG_T(0x52e5) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x52e7) if (!ZF) goto L_52ec; /* jcc 0x52ec */
    KG_T(0x52e9) { IP=0x55cc; return 1; } /* jmp 0x55cc */
 L_52ec:
    KG_T(0x52ec) { IP=0x568d; return 1; } /* jmp 0x568d */
 L_52ef:
    KG_T(0x52ef) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x52f3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x52f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x52f5) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x52f8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x52fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x52fe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5300) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5303) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5304) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x5306) ; /* nop  */
    KG_T(0x5307) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5308) PUSH16(0x530bUL); { IP=0x56e0; return 1; } /* call 0x56e0 */
  case 0x530b:
    KG_T(0x530b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x530d) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5311) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5314) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5317) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x531b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x531e) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5322) ; /* nop  */
    KG_T(0x5323) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5324) PUSH16(0x5327UL); { IP=0x6568; return 1; } /* call 0x6568 */
  case 0x5327:
    KG_T(0x5327) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x532a) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x532e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5331) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5334) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x5338) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x533b) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x533d) if (ZF) goto L_5342; /* jcc 0x5342 */
    KG_T(0x533f) { IP=0x5683; return 1; } /* jmp 0x5683 */
 L_5342:
    KG_T(0x5342) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5346) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5349) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x534c) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
  case 0x5351: L_5351:
    KG_T(0x5351) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5354) { IP=0x5683; return 1; } /* jmp 0x5683 */
 L_5357:
    KG_T(0x5357) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x535a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x535d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5360) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x5364) goto L_5351; /* jmp 0x5351 */
 L_5366:
    KG_T(0x5366) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5369) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x536b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x536e) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x5370) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5374) ; /* nop  */
    KG_T(0x5375) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5376) PUSH16(0x5379UL); { IP=0x655a; return 1; } /* call 0x655a */
  case 0x5379:
    KG_T(0x5379) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x537b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x537e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5380) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x5385) if (!ZF) goto L_538a; /* jcc 0x538a */
    KG_T(0x5387) { IP=0x540c; return 1; } /* jmp 0x540c */
 L_538a:
    KG_T(0x538a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x538d) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov dl, bds:[0x62ca] */
    KG_T(0x5391) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x5393) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5397) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x539a) if ((ZF||(SF!=OF))) { IP=0x53a4; return 1; } /* jcc 0x53a4 */
    KG_T(0x539c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x539f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x53a2) { IP=0x53d1; return 1; } /* jmp 0x53d1 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_37(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x53a4:
    KG_T(0x53a4) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x53a6) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x53a8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x53ac) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x53b0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x53b3) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x53b5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x53b8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_53bb:
    KG_T(0x53bb) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x53be) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x53bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x53c2) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x53c4) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x53c8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x53c9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x53cd) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x53cf) if ((ZF||(SF!=OF))) goto L_53bb; /* jcc 0x53bb */
  case 0x53d1: L_53d1:
    KG_T(0x53d1) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x53d3) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x53d5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x53d9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x53dd) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x53df) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x53e2) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x53e5) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x53e9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x53eb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x53ed) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x53f2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x53f4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x53f6) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x53fb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x53fd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x53ff) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x5404) t=RW(SB[3]+0x62caUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x62caUL,u); /* add wds:[0x62ca], 0x4 */
    KG_T(0x5409) { IP=0x5683; return 1; } /* jmp 0x5683 */
  case 0x540c:
    KG_T(0x540c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3f */
    KG_T(0x5410) if (ZF) goto L_5475; /* jcc 0x5475 */
    KG_T(0x5412) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3c */
    KG_T(0x5416) if (ZF) goto L_5475; /* jcc 0x5475 */
    KG_T(0x5418) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x541b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov al, bds:[0x62ca] */
    KG_T(0x541e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5420) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5422) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5426) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x5429) if ((ZF||(SF!=OF))) goto L_542f; /* jcc 0x542f */
    KG_T(0x542b) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x542d) goto L_545c; /* jmp 0x545c */
 L_542f:
    KG_T(0x542f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5431) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5433) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x5437) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x5439) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x543d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5440) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5443) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5446:
    KG_T(0x5446) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5449) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x544a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x544d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x544f) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5453) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5454) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5458) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x545a) if ((ZF||(SF!=OF))) goto L_5446; /* jcc 0x5446 */
 L_545c:
    KG_T(0x545c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x545f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5461) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5463) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5467) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x546a) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x546e) u=(RW(SB[3]+0x62caUL)+1)&0xffffUL; WW(SB[3]+0x62caUL,u); /* inc wds:[0x62ca] */
    KG_T(0x5472) { IP=0x5683; return 1; } /* jmp 0x5683 */
 L_5475:
    KG_T(0x5475) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5478) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x547a) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x547c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x62caUL))&0xffffUL); /* mov si, wds:[0x62ca] */
    KG_T(0x5480) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5484) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x5488) if ((!ZF&&(SF==OF))) goto L_54b5; /* jcc 0x54b5 */
    KG_T(0x548a) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x548c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x548e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x5492) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5496) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5499) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_549c:
    KG_T(0x549c) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x549f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x54a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x54a3) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x54a5) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x54a9) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x54aa) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x54ae) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x54b0) if ((ZF||(SF!=OF))) goto L_549c; /* jcc 0x549c */
    KG_T(0x54b2) goto L_53d1; /* jmp 0x53d1 */
 L_54b5:
    KG_T(0x54b5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x54b8) goto L_53d1; /* jmp 0x53d1 */
  case 0x54bb:
    KG_T(0x54bb) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x54be) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x54c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x54c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x54c4) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x54c7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x54ca) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x54cd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x54cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x54d2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x54d5) ; /* nop  */
    KG_T(0x54d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x54d7) PUSH16(0x54daUL); { IP=0x5696; return 1; } /* call 0x5696 */
  case 0x54da:
    KG_T(0x54da) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x54dd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x54e0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x54e4) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x54e7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x54e9) if (!ZF) goto L_54f1; /* jcc 0x54f1 */
    KG_T(0x54eb) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x29UL); /* mov bss:[bp+0xfffd], 0x29 */
    KG_T(0x54ef) goto L_5507; /* jmp 0x5507 */
 L_54f1:
    KG_T(0x54f1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x54f5) if (!ZF) goto L_54fd; /* jcc 0x54fd */
    KG_T(0x54f7) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x28UL); /* mov bss:[bp+0xfffd], 0x28 */
    KG_T(0x54fb) goto L_5507; /* jmp 0x5507 */
 L_54fd:
    KG_T(0x54fd) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x5501) if (!ZF) goto L_5507; /* jcc 0x5507 */
    KG_T(0x5503) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x26UL); /* mov bss:[bp+0xfffd], 0x26 */
 L_5507:
    KG_T(0x5507) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x29 */
    KG_T(0x550b) if (!ZF) goto L_5556; /* jcc 0x5556 */
    KG_T(0x550d) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5512) if (!ZF) goto L_551c; /* jcc 0x551c */
    KG_T(0x5514) WB(SB[3]+0x36e6UL,0x1UL); /* mov bds:[0x36e6], 0x1 */
    KG_T(0x5519) goto L_55a2; /* jmp 0x55a2 */
 L_551c:
    KG_T(0x551c) t=RB(SB[3]+0x36e6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x36e6], 0x0 */
    KG_T(0x5521) if (ZF) goto L_55a2; /* jcc 0x55a2 */
    KG_T(0x5523) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5525) t=RB(SB[3]+0x62caUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62ca], bl */
    KG_T(0x5529) if (ZF) goto L_554f; /* jcc 0x554f */
    KG_T(0x552b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x552e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_5531:
    KG_T(0x5531) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5533) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5535) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x29 */
    KG_T(0x553a) if (!ZF) goto L_5545; /* jcc 0x5545 */
    KG_T(0x553c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x553e) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5540) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5545:
    KG_T(0x5545) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov al, bds:[0x62ca] */
    KG_T(0x5548) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x554a) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x554b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x554d) if ((!ZF&&(SF==OF))) goto L_5531; /* jcc 0x5531 */
 L_554f:
    KG_T(0x554f) WB(SB[3]+0x36e6UL,0x0UL); /* mov bds:[0x36e6], 0x0 */
    KG_T(0x5554) goto L_55a2; /* jmp 0x55a2 */
 L_5556:
    KG_T(0x5556) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x28 */
    KG_T(0x555a) if (!ZF) goto L_55a2; /* jcc 0x55a2 */
    KG_T(0x555c) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5561) if (!ZF) goto L_556a; /* jcc 0x556a */
    KG_T(0x5563) WB(SB[3]+0x5701UL,0x1UL); /* mov bds:[0x5701], 0x1 */
    KG_T(0x5568) goto L_55a2; /* jmp 0x55a2 */
 L_556a:
    KG_T(0x556a) t=RB(SB[3]+0x5701UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5701], 0x0 */
    KG_T(0x556f) if (ZF) goto L_55a2; /* jcc 0x55a2 */
    KG_T(0x5571) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x5573) t=RB(SB[3]+0x62caUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62ca], bl */
    KG_T(0x5577) if (ZF) goto L_559d; /* jcc 0x559d */
    KG_T(0x5579) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x557c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_557f:
    KG_T(0x557f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x5581) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x5583) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x2], 0x28 */
    KG_T(0x5588) if (!ZF) goto L_5593; /* jcc 0x5593 */
    KG_T(0x558a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x558c) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x558e) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[si+0x2], 0x0 */
 L_5593:
    KG_T(0x5593) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62caUL))&0xffUL); /* mov al, bds:[0x62ca] */
    KG_T(0x5596) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5598) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5599) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x559b) if ((!ZF&&(SF==OF))) goto L_557f; /* jcc 0x557f */
 L_559d:
    KG_T(0x559d) WB(SB[3]+0x5701UL,0x0UL); /* mov bds:[0x5701], 0x0 */
 L_55a2:
    KG_T(0x55a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x55a5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x55a8) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x55aa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x55ae) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x55b1) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x55b5) { IP=0x5683; return 1; } /* jmp 0x5683 */
  case 0x55b8:
    KG_T(0x55b8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x55bb) WW(SB[3]+0x62caUL,0x0UL); /* mov wds:[0x62ca], 0x0 */
    KG_T(0x55c1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x55c4) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x55c9) { IP=0x5683; return 1; } /* jmp 0x5683 */
  case 0x55cc:
    KG_T(0x55cc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x55cf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x55d3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x55d4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x55d5) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x55d8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x55d9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x55dc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x55de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x55e1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x55e2) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x55e4) ; /* nop  */
    KG_T(0x55e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x55e6) PUSH16(0x55e9UL); { IP=0x5696; return 1; } /* call 0x5696 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_38(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x55e9:
    KG_T(0x55e9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x55eb) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x55ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x55f2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x55f5) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x55f7) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x55f9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x55fd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x5600) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5604) ; /* nop  */
    KG_T(0x5605) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5606) PUSH16(0x5609UL); { IP=0x6568; return 1; } /* call 0x6568 */
  case 0x5609:
    KG_T(0x5609) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x560c) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5610) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x5613) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5616) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5618) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x561a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x561d) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x5621) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5624) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x5626) if (!ZF) goto L_5683; /* jcc 0x5683 */
    KG_T(0x5628) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x562c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x562f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5632) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5634) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5636) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x563b) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x563f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5642) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5644) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x3], 0x0 */
    KG_T(0x5649) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x564d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x5650) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5652) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x5657) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x565b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov bx, wss:[bx+di] */
    KG_T(0x565e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5660) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x5], 0x0 */
    KG_T(0x5665) { IP=0x5351; return 1; } /* jmp 0x5351 */
  case 0x5668:
    KG_T(0x5668) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x566b) R[0]=(R[0]&0xffff0000UL)|((0x62caUL)&0xffffUL); /* mov ax, 0x62ca */
    KG_T(0x566e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x566f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5670) t=RW(SB[3]+0x6256UL); PUSH16(t); /* push wds:[0x6256] */
    KG_T(0x5674) t=RW(SB[3]+0x6254UL); PUSH16(t); /* push wds:[0x6254] */
    KG_T(0x5678) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x567b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x567e) ; /* nop  */
    KG_T(0x567f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5680) PUSH16(0x5683UL); { IP=0x4abe; return 1; } /* call 0x4abe */
  case 0x5683: L_5683:
    KG_T(0x5683) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* add wss:[bp+0xa], 0x2 */
    KG_T(0x5687) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x568a) { IP=0x52ad; return 1; } /* jmp 0x52ad */
  case 0x568d:
    KG_T(0x568d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x568e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x568f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5691) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5692) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x5696:
    KG_T(0x5696) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5697) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5699) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x569c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x569d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x569e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x56a0) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x56a2) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x56a4) if ((ZF||(SF!=OF))) goto L_56d6; /* jcc 0x56d6 */
    KG_T(0x56a6) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x56a8) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x56aa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x56ad) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x56b0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x56b2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_56b5:
    KG_T(0x56b5) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x56b6) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x56b9) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x56ba) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x56bb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x56be) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x56c1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x56c4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x56c8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x56ca) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x80 */
    KG_T(0x56cf) if (ZF) goto L_56d2; /* jcc 0x56d2 */
    KG_T(0x56d1) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_56d2:
    KG_T(0x56d2) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x56d4) if ((!ZF&&(SF==OF))) goto L_56b5; /* jcc 0x56b5 */
 L_56d6:
    KG_T(0x56d6) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x56d8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x56d9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x56da) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x56dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x56dd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x56e0:
    KG_T(0x56e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x56e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x56e3) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x56e6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x56e7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x56e8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x56ea) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x56ec) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0x56ee) if ((ZF||(SF!=OF))) goto L_5720; /* jcc 0x5720 */
    KG_T(0x56f0) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x56f2) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x56f4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xa] */
    KG_T(0x56f7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x56fa) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x56fc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_56ff:
    KG_T(0x56ff) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5700) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5703) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5704) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5705) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x5708) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0x6] */
    KG_T(0x570b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x570e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5712) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5714) u=(RB(SB[3]+((R[3]+0xd92UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xd92], 0x1 */
    KG_T(0x5719) if (ZF) goto L_571c; /* jcc 0x571c */
    KG_T(0x571b) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_571c:
    KG_T(0x571c) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x571e) if ((!ZF&&(SF==OF))) goto L_56ff; /* jcc 0x56ff */
 L_5720:
    KG_T(0x5720) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5722) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5723) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5724) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5726) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5727) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x572a:
    KG_T(0x572a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x572b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x572d) t=(R[4]&0xffffUL); v=0x16UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16 */
    KG_T(0x5730) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5731) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5732) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x5737) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x543eUL))&0xffffUL); /* mov ax, wds:[0x543e] */
    KG_T(0x573a) t=(R[0]&0xffffUL); v=0x371cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x371c */
    KG_T(0x573d) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x5740) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff0], ds */
    KG_T(0x5743) WW(SB[3]+0x47a4UL,0x240UL); /* mov wds:[0x47a4], 0x240 */
    KG_T(0x5749) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff4], 0x2 */
  case 0x574e:
    KG_T(0x574e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x36feUL))&0xffffUL); /* mov ax, wds:[0x36fe] */
    KG_T(0x5751) t=(R[0]&0xffffUL); v=RW(SB[3]+0x543eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x543e] */
    KG_T(0x5755) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0x5758) if (SF!=OF) goto L_5790; /* jcc 0x5790 */
    KG_T(0x575a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x575d) WW(SB[3]+0x4a94UL,(R[0]&0xffffUL)); /* mov wds:[0x4a94], ax */
    KG_T(0x5760) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x5763) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5766) ; /* nop  */
    KG_T(0x5767) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5768) PUSH16(0x576bUL); { IP=0x5ccc; return 1; } /* call 0x5ccc */
  case 0x576b:
    KG_T(0x576b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x576e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x576f) if (ZF) goto L_5790; /* jcc 0x5790 */
    KG_T(0x5771) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x5774) ; /* nop  */
    KG_T(0x5775) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5776) PUSH16(0x5779UL); { IP=0x5d82; return 1; } /* call 0x5d82 */
  case 0x5779:
    KG_T(0x5779) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x577b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x577d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x577f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x5781) LSEG(0,RW(SB[3]+0x25aaUL)); /* mov es, wds:[0x25aa] */
    KG_T(0x5785) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x578a) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x578d) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x578e) if (!ZF) goto L_5793; /* jcc 0x5793 */
 L_5790:
    KG_T(0x5790) { IP=0x5822; return 1; } /* jmp 0x5822 */
 L_5793:
    KG_T(0x5793) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x5796) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5798) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x579a) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x579d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x57a0) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x188UL); /* mov wss:[bp+0xfffe], 0x188 */
    KG_T(0x57a5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x57a7) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x57a9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x57ab) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x57ad) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x57b2) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x57b6) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x57b8) if ((ZF||(SF!=OF))) goto L_57e5; /* jcc 0x57e5 */
    KG_T(0x57ba) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x57bd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_57c0:
    KG_T(0x57c0) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x57c4) if (ZF) goto L_57e2; /* jcc 0x57e2 */
    KG_T(0x57c6) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x57c9) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wes:[bx], di */
    KG_T(0x57cc) if (SF!=OF) goto L_57e2; /* jcc 0x57e2 */
    KG_T(0x57ce) if (!ZF) goto L_57d6; /* jcc 0x57d6 */
    KG_T(0x57d0) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
    KG_T(0x57d4) goto L_57de; /* jmp 0x57de */
 L_57d6:
    KG_T(0x57d6) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x57d7) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x57d9) if ((ZF||(SF!=OF))) goto L_57de; /* jcc 0x57de */
    KG_T(0x57db) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
 L_57de:
    KG_T(0x57de) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x57e0) if ((!ZF&&(SF==OF))) goto L_57c0; /* jcc 0x57c0 */
 L_57e2:
    KG_T(0x57e2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
 L_57e5:
    KG_T(0x57e5) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x57e9) if (!ZF) { IP=0x5822; return 1; } /* jcc 0x5822 */
    KG_T(0x57eb) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x57ee) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x57f1) IMUL1(16,RW(SB[0]+((R[3]+0x2UL)&0xffffUL))); /* imul wes:[bx+0x2] */
    KG_T(0x57f5) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x57f8) R[1]=(R[1]&0xffff0000UL)|((0x178UL)&0xffffUL); /* mov cx, 0x178 */
    KG_T(0x57fb) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x57fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x57fd) ; /* nop  */
    KG_T(0x57fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x57ff) PUSH16(0x5802UL); { IP=0x5892; return 1; } /* call 0x5892 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_39(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5802:
    KG_T(0x5802) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5804) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x5807) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x5809) if (ZF) goto L_5822; /* jcc 0x5822 */
    KG_T(0x580b) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x580e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffea], ax */
    KG_T(0x5811) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffec], es */
    KG_T(0x5814) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5817) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5819) WW(SB[3]+0x47a4UL,(R[0]&0xffffUL)); /* mov wds:[0x47a4], ax */
    KG_T(0x581c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x581f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
  case 0x5822: L_5822:
    KG_T(0x5822) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* dec wss:[bp+0xfff4] */
    KG_T(0x5825) if (ZF) goto L_582a; /* jcc 0x582a */
    KG_T(0x5827) { IP=0x574e; return 1; } /* jmp 0x574e */
 L_582a:
    KG_T(0x582a) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x582e) if (!ZF) goto L_5840; /* jcc 0x5840 */
    KG_T(0x5830) R[0]=(R[0]&0xffff0000UL)|((0x50UL)&0xffffUL); /* mov ax, 0x50 */
    KG_T(0x5833) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5834) ; /* nop  */
    KG_T(0x5835) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5836) PUSH16(0x5839UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x5839:
    KG_T(0x5839) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x583a) u=(RW(SB[3]+0x543eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x543eUL,u); /* inc wds:[0x543e] */
    KG_T(0x583e) goto L_588b; /* jmp 0x588b */
 L_5840:
    KG_T(0x5840) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5843) t=RW(SB[3]+0x543eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x543eUL,u); /* add wds:[0x543e], ax */
    KG_T(0x5847) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x584a) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x584d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x3] */
    KG_T(0x5851) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5854) R[1]=(R[1]&0xffff0000UL)|((0x170UL)&0xffffUL); /* mov cx, 0x170 */
    KG_T(0x5857) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5859) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x585c) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_585f:
    KG_T(0x585f) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5861) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5862) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x54 */
    KG_T(0x5866) if (!ZF) goto L_585f; /* jcc 0x585f */
    KG_T(0x5868) goto L_586e; /* jmp 0x586e */
 L_586a:
    KG_T(0x586a) u=(RW(SB[3]+0x543eUL)+1)&0xffffUL; WW(SB[3]+0x543eUL,u); /* inc wds:[0x543e] */
 L_586e:
    KG_T(0x586e) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x5870) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5871) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x29 */
    KG_T(0x5875) if (!ZF) goto L_586a; /* jcc 0x586a */
    KG_T(0x5877) LSEG(0,RW(SB[2]+((R[5]+0xffecUL)&0xffffUL))); /* mov es, wss:[bp+0xffec] */
    KG_T(0x587a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x5] */
    KG_T(0x587e) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5881) R[1]=(R[1]&0xffff0000UL)|((0x180UL)&0xffffUL); /* mov cx, 0x180 */
    KG_T(0x5884) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x5885) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5886) ; /* nop  */
    KG_T(0x5887) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5888) PUSH16(0x588bUL); { IP=0x5d40; return 1; } /* call 0x5d40 */
  case 0x588b: L_588b:
    KG_T(0x588b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x588c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x588d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x588f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5890) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5892:
    KG_T(0x5892) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5893) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5895) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5898) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5899) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x589a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x589d) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x58a1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x58a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x58a7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x58a9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x47a4UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x47a4] */
    KG_T(0x58ad) if (SF==OF) goto L_58b5; /* jcc 0x58b5 */
 L_58af:
    KG_T(0x58af) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x58b3) if (ZF) goto L_58b8; /* jcc 0x58b8 */
 L_58b5:
    KG_T(0x58b5) goto L_597e; /* jmp 0x597e */
 L_58b8:
    KG_T(0x58b8) WW(SB[3]+0x5f18UL,0x0UL); /* mov wds:[0x5f18], 0x0 */
    KG_T(0x58be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x3UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x3] */
    KG_T(0x58c2) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x58c5) R[1]=(R[1]&0xffff0000UL)|((0x170UL)&0xffffUL); /* mov cx, 0x170 */
    KG_T(0x58c8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x58ca) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x58cc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x58ce) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x58d2) if (ZF) goto L_58ed; /* jcc 0x58ed */
    KG_T(0x58d4) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_58d7:
    KG_T(0x58d7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov bx, wds:[0x5f18] */
    KG_T(0x58db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x58de) WB(SB[3]+((R[3]+0x544eUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x544e], al */
    KG_T(0x58e2) u=(RW(SB[3]+0x5f18UL)+1)&0xffffUL; WW(SB[3]+0x5f18UL,u); /* inc wds:[0x5f18] */
    KG_T(0x58e6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x58e7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x58eb) if (!ZF) goto L_58d7; /* jcc 0x58d7 */
 L_58ed:
    KG_T(0x58ed) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov bx, wds:[0x5f18] */
    KG_T(0x58f1) WB(SB[3]+((R[3]+0x544eUL)&0xffffUL),0x0UL); /* mov bds:[bx+0x544e], 0x0 */
    KG_T(0x58f6) u=(RW(SB[3]+0x5f18UL)+1)&0xffffUL; WW(SB[3]+0x5f18UL,u); /* inc wds:[0x5f18] */
    KG_T(0x58fa) WW(SB[3]+0x5f18UL,0x0UL); /* mov wds:[0x5f18], 0x0 */
    KG_T(0x5900) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_5903:
    KG_T(0x5903) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov bx, wds:[0x5f18] */
    KG_T(0x5907) u=(RW(SB[3]+0x5f18UL)+1)&0xffffUL; WW(SB[3]+0x5f18UL,u); /* inc wds:[0x5f18] */
    KG_T(0x590b) t=RB(SB[3]+((R[3]+0x544eUL)&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x544e], 0x54 */
    KG_T(0x5910) if (!ZF) goto L_5903; /* jcc 0x5903 */
    KG_T(0x5912) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4a94UL))&0xffffUL); /* mov dx, wds:[0x4a94] */
    KG_T(0x5916) t=(R[2]&0xffffUL); v=RW(SB[3]+0x543eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, wds:[0x543e] */
    KG_T(0x591a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov ax, wds:[0x5f18] */
    KG_T(0x591d) R[3]=(R[3]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov bx, 0x1 */
    KG_T(0x5920) ; /* nop  */
    KG_T(0x5921) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5922) PUSH16(0x5925UL); goto L_5998; /* call 0x5998 */
  case 0x5925:
    KG_T(0x5925) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5927) if (ZF) goto L_5949; /* jcc 0x5949 */
    KG_T(0x5929) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov ax, wds:[0x5f18] */
    KG_T(0x592c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x592d) u=((R[0]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x592e) if (SF) goto L_5944; /* jcc 0x5944 */
    KG_T(0x5930) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5f18UL))&0xffffUL); /* mov ax, wds:[0x5f18] */
    KG_T(0x5933) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5934) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5935) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x543eUL))&0xffffUL); /* mov dx, wds:[0x543e] */
    KG_T(0x5939) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x593a) R[3]=(R[3]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov bx, 0xffff */
    KG_T(0x593d) ; /* nop  */
    KG_T(0x593e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x593f) PUSH16(0x5942UL); goto L_5998; /* call 0x5998 */
  case 0x5942:
    KG_T(0x5942) goto L_5946; /* jmp 0x5946 */
 L_5944:
    KG_T(0x5944) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_5946:
    KG_T(0x5946) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_5949:
    KG_T(0x5949) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x594d) if (!ZF) goto L_596d; /* jcc 0x596d */
    KG_T(0x594f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5952) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x1] */
    KG_T(0x5956) t=(R[3]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0xffff */
    KG_T(0x5959) if (ZF) goto L_598b; /* jcc 0x598b */
    KG_T(0x595b) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x595d) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x5960) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x5962) t=(R[0]&0xffffUL); v=0x0UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x0 */
    KG_T(0x5965) R[1]=(R[1]&0xffff0000UL)|((0x178UL)&0xffffUL); /* mov cx, 0x178 */
    KG_T(0x5968) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x596a) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0x8], cx */
 L_596d:
    KG_T(0x596d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5970) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x5973) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5975) t=(R[0]&0xffffUL); v=RW(SB[3]+0x47a4UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, wds:[0x47a4] */
    KG_T(0x5979) if (SF==OF) goto L_597e; /* jcc 0x597e */
    KG_T(0x597b) goto L_58af; /* jmp 0x58af */
 L_597e:
    KG_T(0x597e) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x5982) if (ZF) goto L_598b; /* jcc 0x598b */
    KG_T(0x5984) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5986) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5989) goto L_598e; /* jmp 0x598e */
 L_598b:
    KG_T(0x598b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x598d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_598e:
    KG_T(0x598e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x598f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5990) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5992) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5993) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5998: L_5998:
    KG_T(0x5998) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5999) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x599b) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x599e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x599f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x59a0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x59a1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x59a2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x59a3) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x59a7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x59a9) t=RB(SB[3]+((R[3]+0x544eUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x544e], 0x0 */
    KG_T(0x59ae) if (ZF) goto L_59bc; /* jcc 0x59bc */
    KG_T(0x59b0) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
  case 0x59b2:
    KG_T(0x59b2) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x59b4) if (SF!=OF) goto L_59bc; /* jcc 0x59bc */
    KG_T(0x59b6) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x59ba) if (!ZF) goto L_59bf; /* jcc 0x59bf */
 L_59bc:
    KG_T(0x59bc) { IP=0x5cc0; return 1; } /* jmp 0x5cc0 */
 L_59bf:
    KG_T(0x59bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x544eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x544e] */
    KG_T(0x59c3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x59c6) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[di+0x371c] */
    KG_T(0x59ca) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x59cd) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x29 */
    KG_T(0x59cf) if (!ZF) goto L_59d7; /* jcc 0x59d7 */
  case 0x59d1:
    KG_T(0x59d1) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x59d4) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_59d7:
    KG_T(0x59d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x59da) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59dc) ; /* nop  */
    KG_T(0x59dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x59de) PUSH16(0x59e1UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x59e1:
    KG_T(0x59e1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x59e3) if (!ZF) goto L_59eb; /* jcc 0x59eb */
    KG_T(0x59e5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x59e9) if (!ZF) goto L_59ee; /* jcc 0x59ee */
 L_59eb:
    KG_T(0x59eb) { IP=0x5c8a; return 1; } /* jmp 0x5c8a */
 L_59ee:
    KG_T(0x59ee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x59f2) if (!ZF) { IP=0x5a16; return 1; } /* jcc 0x5a16 */
    KG_T(0x59f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x59f7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x59f9) ; /* nop  */
    KG_T(0x59fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x59fb) PUSH16(0x59feUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x59fe:
    KG_T(0x59fe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5a00) if (!ZF) goto L_5a08; /* jcc 0x5a08 */
    KG_T(0x5a02) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5a06) if (!ZF) { IP=0x5a0b; return 1; } /* jcc 0x5a0b */
 L_5a08:
    KG_T(0x5a08) { IP=0x5caf; return 1; } /* jmp 0x5caf */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_40(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5a0b:
    KG_T(0x5a0b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5a0e) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x5a11) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x5a13) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
  case 0x5a16:
    KG_T(0x5a16) R[0]=(R[0]&0xffff0000UL)|((0x1b0UL)&0xffffUL); /* mov ax, 0x1b0 */
    KG_T(0x5a19) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x5a1b) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x60 */
    KG_T(0x5a1f) if (!ZF) goto L_5a27; /* jcc 0x5a27 */
    KG_T(0x5a21) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
    KG_T(0x5a24) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5a27:
    KG_T(0x5a27) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5a2a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5a2c) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5e */
    KG_T(0x5a2f) if (!ZF) goto L_5a34; /* jcc 0x5a34 */
    KG_T(0x5a31) { IP=0x5c66; return 1; } /* jmp 0x5c66 */
 L_5a34:
    KG_T(0x5a34) if ((!CF&&!ZF)) goto L_5a61; /* jcc 0x5a61 */
    KG_T(0x5a36) t=(R[0]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x23 */
    KG_T(0x5a38) if (ZF) goto L_5a6e; /* jcc 0x5a6e */
    KG_T(0x5a3a) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x5a3c) if (ZF) goto L_5a8a; /* jcc 0x5a8a */
    KG_T(0x5a3e) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x5a40) if (!ZF) goto L_5a45; /* jcc 0x5a45 */
    KG_T(0x5a42) goto L_5b64; /* jmp 0x5b64 */
 L_5a45:
    KG_T(0x5a45) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x5a47) if (!ZF) goto L_5a4c; /* jcc 0x5a4c */
    KG_T(0x5a49) goto L_5b94; /* jmp 0x5b94 */
 L_5a4c:
    KG_T(0x5a4c) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x5a4e) if (!ZF) goto L_5a53; /* jcc 0x5a53 */
    KG_T(0x5a50) goto L_5bb4; /* jmp 0x5bb4 */
 L_5a53:
    KG_T(0x5a53) t=(R[0]&0xffUL); v=0xcUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xc */
    KG_T(0x5a55) if (!ZF) goto L_5a5a; /* jcc 0x5a5a */
    KG_T(0x5a57) goto L_5bdf; /* jmp 0x5bdf */
 L_5a5a:
    KG_T(0x5a5a) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x5a5c) if (!ZF) goto L_5a61; /* jcc 0x5a61 */
    KG_T(0x5a5e) { IP=0x5c20; return 1; } /* jmp 0x5c20 */
 L_5a61:
    KG_T(0x5a61) R[0]=(R[0]&0xffff0000UL)|((0x51UL)&0xffffUL); /* mov ax, 0x51 */
    KG_T(0x5a64) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5a65) ; /* nop  */
    KG_T(0x5a66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5a67) PUSH16(0x5a6aUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x5a6a:
    KG_T(0x5a6a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5a6b) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5a6e:
    KG_T(0x5a6e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5a71) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5a73) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x1 */
    KG_T(0x5a79) if (!ZF) goto L_5a7e; /* jcc 0x5a7e */
    KG_T(0x5a7b) { IP=0x5caf; return 1; } /* jmp 0x5caf */
 L_5a7e:
    KG_T(0x5a7e) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfff2] */
  case 0x5a81:
    KG_T(0x5a81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x5a84) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], ax */
    KG_T(0x5a87) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5a8a:
    KG_T(0x5a8a) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5a8e) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x5a92) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5a94) t=(R[0]&0xffffUL); v=0x371cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x371c */
    KG_T(0x5a97) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5a9a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x5a9d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5a9f) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x5aa2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x5aa4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5aa6) ; /* nop  */
    KG_T(0x5aa7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5aa8) PUSH16(0x5aabUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5aab:
    KG_T(0x5aab) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5aad) if (ZF) goto L_5ae2; /* jcc 0x5ae2 */
    KG_T(0x5aaf) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x5ab2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_5ab5:
    KG_T(0x5ab5) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x5ab9) if (!CF) goto L_5ae2; /* jcc 0x5ae2 */
    KG_T(0x5abb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5abe) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5ac0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5ac1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5ac4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffb] */
    KG_T(0x5ac7) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x5acb) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xfff4], al */
    KG_T(0x5ace) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x5ad1) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x5ad4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x5ad7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5ad9) ; /* nop  */
    KG_T(0x5ada) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5adb) PUSH16(0x5adeUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5ade:
    KG_T(0x5ade) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5ae0) if (!ZF) goto L_5ab5; /* jcc 0x5ab5 */
 L_5ae2:
    KG_T(0x5ae2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x5ae4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffb] */
    KG_T(0x5ae7) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5aeb) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0x5aee) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
 L_5af1:
    KG_T(0x5af1) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffb], 0x3 */
    KG_T(0x5af5) if (!CF) goto L_5b34; /* jcc 0x5b34 */
    KG_T(0x5af7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x5afa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5afc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5afe) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5b00) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4a6eUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4a6e] */
    KG_T(0x5b04) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4a70UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x4a70] */
    KG_T(0x5b08) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5b0a) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x5b0d) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5b0f) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5b12) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5b14) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5b16) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5b18) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5b1a) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5b1c) if (ZF) goto L_5b23; /* jcc 0x5b23 */
    KG_T(0x5b1e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5b20) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5b23:
    KG_T(0x5b23) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x5b26) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x5b28) v=(R[0]&0xffUL); u=(0-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x5b2a) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x5b2d) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),u); /* inc bss:[bp+0xfffb] */
    KG_T(0x5b30) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5b32) if (ZF) goto L_5af1; /* jcc 0x5af1 */
 L_5b34:
    KG_T(0x5b34) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x5b38) if (ZF) goto L_5b5a; /* jcc 0x5b5a */
    KG_T(0x5b3a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffb] */
    KG_T(0x5b3d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5b3f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5b41) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x5b43) t=RW(SB[3]+((R[3]+0x4a6aUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0x4a6aUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx+0x4a6a] */
    KG_T(0x5b47) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x5b4a) goto L_5b4d; /* jmp 0x5b4d */
 L_5b4c:
    KG_T(0x5b4c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_5b4d:
    KG_T(0x5b4d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5b4f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5b50) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5b54) if (!ZF) goto L_5b4c; /* jcc 0x5b4c */
    KG_T(0x5b56) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5b57) { IP=0x59d1; return 1; } /* jmp 0x59d1 */
 L_5b5a:
    KG_T(0x5b5a) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5b5e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0x5b61) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5b64:
    KG_T(0x5b64) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5b68) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5b6b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5b6d) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x4 */
    KG_T(0x5b73) if (!ZF) goto L_5b78; /* jcc 0x5b78 */
    KG_T(0x5b75) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5b78:
    KG_T(0x5b78) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x5b7b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x5b7d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x5b7f) t=RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x371c], bl */
    KG_T(0x5b83) if (ZF) goto L_5b88; /* jcc 0x5b88 */
    KG_T(0x5b85) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5b88:
    KG_T(0x5b88) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x5b8a) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
  case 0x5b8d:
    KG_T(0x5b8d) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
    KG_T(0x5b91) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5b94:
    KG_T(0x5b94) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x69UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x69 */
    KG_T(0x5b98) if (ZF) goto L_5ba9; /* jcc 0x5ba9 */
    KG_T(0x5b9a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x65 */
    KG_T(0x5b9e) if (ZF) goto L_5ba9; /* jcc 0x5ba9 */
    KG_T(0x5ba0) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x79UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x79 */
    KG_T(0x5ba4) if (ZF) goto L_5ba9; /* jcc 0x5ba9 */
    KG_T(0x5ba6) { IP=0x5caf; return 1; } /* jmp 0x5caf */
 L_5ba9:
    KG_T(0x5ba9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5bac) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x5bae) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], dx */
    KG_T(0x5bb1) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5bb4:
    KG_T(0x5bb4) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5bb8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5bbb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5bbd) ; /* nop  */
    KG_T(0x5bbe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5bbf) PUSH16(0x5bc2UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5bc2:
    KG_T(0x5bc2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5bc4) if (ZF) goto L_5bd7; /* jcc 0x5bd7 */
    KG_T(0x5bc6) LSEG(0,RW(SB[3]+0x25acUL)); /* mov es, wds:[0x25ac] */
    KG_T(0x5bca) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5bcd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5bcf) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x2 */
  case 0x5bd5:
    KG_T(0x5bd5) if (!ZF) goto L_5bda; /* jcc 0x5bda */
 L_5bd7:
    KG_T(0x5bd7) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
 L_5bda:
    KG_T(0x5bda) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x5bdd) goto L_5b88; /* jmp 0x5b88 */
 L_5bdf:
    KG_T(0x5bdf) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x5be3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_5be6:
    KG_T(0x5be6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5be9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5beb) ; /* nop  */
    KG_T(0x5bec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5bed) PUSH16(0x5bf0UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5bf0:
    KG_T(0x5bf0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5bf2) if (ZF) goto L_5c10; /* jcc 0x5c10 */
    KG_T(0x5bf4) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5bf7) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5bf9) LSEG(0,RW(SB[3]+0x25acUL)); /* mov es, wds:[0x25ac] */
    KG_T(0x5bfd) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x4 */
    KG_T(0x5c03) if (ZF) goto L_5c10; /* jcc 0x5c10 */
    KG_T(0x5c05) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x5c07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x371c] */
    KG_T(0x5c0b) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5c0e) goto L_5c14; /* jmp 0x5c14 */
 L_5c10:
    KG_T(0x5c10) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_5c14:
    KG_T(0x5c14) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x5c18) if (!ZF) goto L_5be6; /* jcc 0x5be6 */
    KG_T(0x5c1a) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* add wss:[bp+0xffee], si */
    KG_T(0x5c1d) { IP=0x5cb3; return 1; } /* jmp 0x5cb3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_41(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5c20:
    KG_T(0x5c20) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5c24) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x68UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x68 */
    KG_T(0x5c28) if (!ZF) goto L_5c45; /* jcc 0x5c45 */
    KG_T(0x5c2a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5c2b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x371c] */
    KG_T(0x5c2f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x5c32) t=(R[0]&0xffUL); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x74 */
    KG_T(0x5c34) if (ZF) goto L_5c3e; /* jcc 0x5c3e */
    KG_T(0x5c36) t=(R[0]&0xffUL); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x63 */
    KG_T(0x5c38) if (ZF) goto L_5c3e; /* jcc 0x5c3e */
    KG_T(0x5c3a) t=(R[0]&0xffUL); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x73 */
    KG_T(0x5c3c) if (!ZF) goto L_5cb3; /* jcc 0x5cb3 */
 L_5c3e:
    KG_T(0x5c3e) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x5c3f) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
    KG_T(0x5c42) { IP=0x5b8d; return 1; } /* jmp 0x5b8d */
 L_5c45:
    KG_T(0x5c45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5c48) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5c4a) ; /* nop  */
    KG_T(0x5c4b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c4c) PUSH16(0x5c4fUL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5c4f:
    KG_T(0x5c4f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5c51) if (ZF) goto L_5cb3; /* jcc 0x5cb3 */
    KG_T(0x5c53) LSEG(0,RW(SB[3]+0x25acUL)); /* mov es, wds:[0x25ac] */
    KG_T(0x5c57) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5c5a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5c5c) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x10 */
    KG_T(0x5c62) if (ZF) goto L_5cb3; /* jcc 0x5cb3 */
    KG_T(0x5c64) goto L_5c3e; /* jmp 0x5c3e */
  case 0x5c66:
    KG_T(0x5c66) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x5c6a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x5c6d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5c6f) ; /* nop  */
    KG_T(0x5c70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5c71) PUSH16(0x5c74UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5c74:
    KG_T(0x5c74) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5c76) if (ZF) goto L_5cb3; /* jcc 0x5cb3 */
    KG_T(0x5c78) LSEG(0,RW(SB[3]+0x25acUL)); /* mov es, wds:[0x25ac] */
    KG_T(0x5c7c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x5c7f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5c81) u=(RB(SB[0]+((R[3]+0x13faUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bes:[bx+0x13fa], 0x4 */
    KG_T(0x5c87) { IP=0x5bd5; return 1; } /* jmp 0x5bd5 */
  case 0x5c8a:
    KG_T(0x5c8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5c8d) t=RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x371c], al */
    KG_T(0x5c91) if (!ZF) goto L_5c96; /* jcc 0x5c96 */
    KG_T(0x5c93) { IP=0x5a0b; return 1; } /* jmp 0x5a0b */
 L_5c96:
    KG_T(0x5c96) t=RB(SB[3]+((R[7]+0x371cUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di+0x371c], 0x60 */
    KG_T(0x5c9b) if (!ZF) goto L_5caf; /* jcc 0x5caf */
    KG_T(0x5c9d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff2] */
    KG_T(0x5ca0) t=RB(SB[3]+((R[3]+R[7]+0x371cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+di+0x371c], al */
    KG_T(0x5ca4) if (!ZF) goto L_5caf; /* jcc 0x5caf */
    KG_T(0x5ca6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x5ca8) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, bx */
    KG_T(0x5caa) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x5cac) { IP=0x5a81; return 1; } /* jmp 0x5a81 */
  case 0x5caf: L_5caf:
    KG_T(0x5caf) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
  case 0x5cb3: L_5cb3:
    KG_T(0x5cb3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xffee] */
    KG_T(0x5cb6) t=RB(SB[3]+((R[3]+0x544eUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx+0x544e], 0x0 */
    KG_T(0x5cbb) if (ZF) goto L_5cc0; /* jcc 0x5cc0 */
    KG_T(0x5cbd) { IP=0x59b2; return 1; } /* jmp 0x59b2 */
  case 0x5cc0: L_5cc0:
    KG_T(0x5cc0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x5cc3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5cc4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5cc5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5cc7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5cc8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5ccc:
    KG_T(0x5ccc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5ccd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5ccf) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x5cd2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5cd3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5cd4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5cd5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x5cda) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5cdc) if (ZF) goto L_5cfb; /* jcc 0x5cfb */
    KG_T(0x5cde) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x5ce1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x5ce4) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xfff8] */
    KG_T(0x5ce7) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x5ce9) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x5ceb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5cec) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfffa] */
    KG_T(0x5cef) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5cf1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5cf2) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x5cf3) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x5cf5) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x5cf7) if (!CF) goto L_5cfa; /* jcc 0x5cfa */
    KG_T(0x5cf9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_5cfa:
    KG_T(0x5cfa) POP16(t); LSEG(3,t); /* pop ds */
 L_5cfb:
    KG_T(0x5cfb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x5cfe) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5d02) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x5d06) if ((ZF||(SF!=OF))) goto L_5d35; /* jcc 0x5d35 */
    KG_T(0x5d08) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x5d0b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5d0e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5d10) ; /* nop  */
    KG_T(0x5d11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d12) PUSH16(0x5d15UL); { IP=0x7b20; return 1; } /* call 0x7b20 */
  case 0x5d15:
    KG_T(0x5d15) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5d17) if (!ZF) goto L_5d2e; /* jcc 0x5d2e */
    KG_T(0x5d19) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x60 */
    KG_T(0x5d1d) if (ZF) goto L_5d2e; /* jcc 0x5d2e */
    KG_T(0x5d1f) R[0]=(R[0]&0xffff0000UL)|((0x53UL)&0xffffUL); /* mov ax, 0x53 */
    KG_T(0x5d22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d23) ; /* nop  */
    KG_T(0x5d24) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d25) PUSH16(0x5d28UL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x5d28:
    KG_T(0x5d28) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x5d29) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x5d2c) goto L_5d37; /* jmp 0x5d37 */
 L_5d2e:
    KG_T(0x5d2e) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfffb] */
    KG_T(0x5d31) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x5d33) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
 L_5d35:
    KG_T(0x5d35) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_5d37:
    KG_T(0x5d37) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d38) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5d39) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d3b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d3c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5d40:
    KG_T(0x5d40) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d41) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d43) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x5d46) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d47) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x5d4a) goto L_5d61; /* jmp 0x5d61 */
 L_5d4c:
    KG_T(0x5d4c) R[0]=(R[0]&0xffff0000UL)|((0x62caUL)&0xffffUL); /* mov ax, 0x62ca */
    KG_T(0x5d4f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5d50) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5d51) t=RW(SB[3]+0x6256UL); PUSH16(t); /* push wds:[0x6256] */
    KG_T(0x5d55) t=RW(SB[3]+0x6254UL); PUSH16(t); /* push wds:[0x6254] */
    KG_T(0x5d59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x5d5c) ; /* nop  */
    KG_T(0x5d5d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5d5e) PUSH16(0x5d61UL); { IP=0x4abe; return 1; } /* call 0x4abe */
  case 0x5d61: L_5d61:
    KG_T(0x5d61) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x5d64) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5d66) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5d67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5d6a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x5d6d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x5d6f) if (!ZF) goto L_5d4c; /* jcc 0x5d4c */
    KG_T(0x5d71) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5d72) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5d74) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5d75) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5d78:
    KG_T(0x5d78) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5d7a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5d7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x15faUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x15fa] */
    KG_T(0x5d80) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5d82:
    KG_T(0x5d82) R[1]=(R[1]&0xffff0000UL)|((0xedUL)&0xffffUL); /* mov cx, 0xed */
    KG_T(0x5d85) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x5d87) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x5d87; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x5d89) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x5d8b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x5d8c:
    KG_T(0x5d8c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5d8d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5d8f) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x5d92) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5d93) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5d94) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5d98) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5d9b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x0 */
    KG_T(0x5d9f) if (ZF) goto L_5de7; /* jcc 0x5de7 */
    KG_T(0x5da1) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x5da6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xbd6UL); /* mov wss:[bp+0xfffe], 0xbd6 */
 L_5dab:
    KG_T(0x5dab) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x5dae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wds:[bx] */
    KG_T(0x5db0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx+0x2] */
    KG_T(0x5db3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x5db4) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x5db6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5db9) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x5dbc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x5dbe) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x5dc0) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x5dc2) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x5dc4) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0x5dc6) if (ZF) goto L_5dcd; /* jcc 0x5dcd */
    KG_T(0x5dc8) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, ax */
    KG_T(0x5dca) t=(R[0]&0xffffUL); v=0xffffUL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0xffff */
 L_5dcd:
    KG_T(0x5dcd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5dce) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5dd0) if (ZF) goto L_5de2; /* jcc 0x5de2 */
    KG_T(0x5dd2) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0x5dd5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x5dd9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xd8eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfffe], 0xd8e */
    KG_T(0x5dde) if ((CF||ZF)) goto L_5dab; /* jcc 0x5dab */
    KG_T(0x5de0) goto L_5de7; /* jmp 0x5de7 */
 L_5de2:
    KG_T(0x5de2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x5de5) goto L_5de9; /* jmp 0x5de9 */
 L_5de7:
    KG_T(0x5de7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_5de9:
    KG_T(0x5de9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x5dea) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x5deb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x5ded) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5dee) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5df2:
    KG_T(0x5df2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5df3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5df5) t=(R[4]&0xffffUL); v=0x8eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8e */
    KG_T(0x5df9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x5dfa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5dfb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x5dfe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x5e01) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x5e05) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5e07) if (CF) goto L_5e23; /* jcc 0x5e23 */
    KG_T(0x5e09) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
 L_5e0c:
    KG_T(0x5e0c) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x5e0e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5e0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5e12) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffff] */
    KG_T(0x5e15) u=((R[7]&0xffffUL))&(0xffUL); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* and di, 0xff */
    KG_T(0x5e19) WB(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffcc], al */
    KG_T(0x5e1c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x5e1f) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, si */
    KG_T(0x5e21) if (!CF) goto L_5e0c; /* jcc 0x5e0c */
 L_5e23:
    KG_T(0x5e23) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffff] */
    KG_T(0x5e26) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5e2a) WB(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xffcc], 0x0 */
    KG_T(0x5e2e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x5e31) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e32) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e33) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5e37) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5e38) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5e39) ; /* nop  */
    KG_T(0x5e3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5e3b) PUSH16(0x5e3eUL); { IP=0x65a6; return 1; } /* call 0x65a6 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_42(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x5e3e:
    KG_T(0x5e3e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff73UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff73] */
    KG_T(0x5e42) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5e44) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x5e45) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xe */
    KG_T(0x5e48) if ((!CF&&!ZF)) goto L_5e70; /* jcc 0x5e70 */
    KG_T(0x5e4a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x5e4c) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x5e4d) IP=(unsigned)RW(SB[1]+((R[3]+0x5e52UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x5e52] */
 L_5e70:
    KG_T(0x5e70) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x5e73) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0x5e76) goto L_5f91; /* jmp 0x5f91 */
  case 0x5e79:
    KG_T(0x5e79) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x5e7c) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5e7f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5e81) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5e83) R[0]=(R[0]&0xffff0000UL)|((0x7cUL)&0xffffUL); /* mov ax, 0x7c */
    KG_T(0x5e86) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5e89) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5e8c:
    KG_T(0x5e8c) R[0]=(R[0]&0xffff0000UL)|((0xe4UL)&0xffffUL); /* mov ax, 0xe4 */
    KG_T(0x5e8f) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5e92) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5e94) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5e96) R[0]=(R[0]&0xffff0000UL)|((0xd6UL)&0xffffUL); /* mov ax, 0xd6 */
    KG_T(0x5e99) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5e9c) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5e9f:
    KG_T(0x5e9f) R[0]=(R[0]&0xffff0000UL)|((0xf2UL)&0xffffUL); /* mov ax, 0xf2 */
    KG_T(0x5ea2) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5ea5) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ea7) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ea9) R[0]=(R[0]&0xffff0000UL)|((0xeaUL)&0xffffUL); /* mov ax, 0xea */
    KG_T(0x5eac) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5eaf) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5eb2:
    KG_T(0x5eb2) R[0]=(R[0]&0xffff0000UL)|((0x282UL)&0xffffUL); /* mov ax, 0x282 */
    KG_T(0x5eb5) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5eb8) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5eba) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ebc) R[0]=(R[0]&0xffff0000UL)|((0x280UL)&0xffffUL); /* mov ax, 0x280 */
    KG_T(0x5ebf) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5ec2) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5ec5:
    KG_T(0x5ec5) R[0]=(R[0]&0xffff0000UL)|((0x11cUL)&0xffffUL); /* mov ax, 0x11c */
    KG_T(0x5ec8) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5ecb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ecd) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ecf) R[0]=(R[0]&0xffff0000UL)|((0xf8UL)&0xffffUL); /* mov ax, 0xf8 */
    KG_T(0x5ed2) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5ed5) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5ed8:
    KG_T(0x5ed8) R[0]=(R[0]&0xffff0000UL)|((0x144UL)&0xffffUL); /* mov ax, 0x144 */
    KG_T(0x5edb) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5ede) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ee0) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ee2) R[0]=(R[0]&0xffff0000UL)|((0x122UL)&0xffffUL); /* mov ax, 0x122 */
    KG_T(0x5ee5) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5ee8) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5eeb:
    KG_T(0x5eeb) R[0]=(R[0]&0xffff0000UL)|((0x170UL)&0xffffUL); /* mov ax, 0x170 */
    KG_T(0x5eee) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5ef1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5ef3) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5ef5) R[0]=(R[0]&0xffff0000UL)|((0x14aUL)&0xffffUL); /* mov ax, 0x14a */
    KG_T(0x5ef8) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5efb) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5efe:
    KG_T(0x5efe) R[0]=(R[0]&0xffff0000UL)|((0x188UL)&0xffffUL); /* mov ax, 0x188 */
    KG_T(0x5f01) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f04) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f06) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f08) R[0]=(R[0]&0xffff0000UL)|((0x176UL)&0xffffUL); /* mov ax, 0x176 */
    KG_T(0x5f0b) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f0e) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f10:
    KG_T(0x5f10) R[0]=(R[0]&0xffff0000UL)|((0x1bcUL)&0xffffUL); /* mov ax, 0x1bc */
    KG_T(0x5f13) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f16) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f18) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f1a) R[0]=(R[0]&0xffff0000UL)|((0x18eUL)&0xffffUL); /* mov ax, 0x18e */
    KG_T(0x5f1d) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f20) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f22:
    KG_T(0x5f22) R[0]=(R[0]&0xffff0000UL)|((0x1ceUL)&0xffffUL); /* mov ax, 0x1ce */
    KG_T(0x5f25) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f28) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f2a) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f2c) R[0]=(R[0]&0xffff0000UL)|((0x1c2UL)&0xffffUL); /* mov ax, 0x1c2 */
    KG_T(0x5f2f) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f32) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f34:
    KG_T(0x5f34) R[0]=(R[0]&0xffff0000UL)|((0x1e0UL)&0xffffUL); /* mov ax, 0x1e0 */
    KG_T(0x5f37) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f3a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f3c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f3e) R[0]=(R[0]&0xffff0000UL)|((0x1d4UL)&0xffffUL); /* mov ax, 0x1d4 */
    KG_T(0x5f41) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f44) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f46:
    KG_T(0x5f46) R[0]=(R[0]&0xffff0000UL)|((0x206UL)&0xffffUL); /* mov ax, 0x206 */
    KG_T(0x5f49) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f4c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f4e) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f50) R[0]=(R[0]&0xffff0000UL)|((0x1e6UL)&0xffffUL); /* mov ax, 0x1e6 */
    KG_T(0x5f53) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f56) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f58:
    KG_T(0x5f58) R[0]=(R[0]&0xffff0000UL)|((0x21eUL)&0xffffUL); /* mov ax, 0x21e */
    KG_T(0x5f5b) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f5e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f60) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f62) R[0]=(R[0]&0xffff0000UL)|((0x20cUL)&0xffffUL); /* mov ax, 0x20c */
    KG_T(0x5f65) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f68) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f6a:
    KG_T(0x5f6a) R[0]=(R[0]&0xffff0000UL)|((0x248UL)&0xffffUL); /* mov ax, 0x248 */
    KG_T(0x5f6d) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f70) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f72) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f74) R[0]=(R[0]&0xffff0000UL)|((0x224UL)&0xffffUL); /* mov ax, 0x224 */
    KG_T(0x5f77) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
    KG_T(0x5f7a) goto L_5f8c; /* jmp 0x5f8c */
  case 0x5f7c:
    KG_T(0x5f7c) R[0]=(R[0]&0xffff0000UL)|((0x27aUL)&0xffffUL); /* mov ax, 0x27a */
    KG_T(0x5f7f) R[1]=(R[1]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov cx, 0x1a0 */
    KG_T(0x5f82) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x5f84) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x5f86) R[0]=(R[0]&0xffff0000UL)|((0x24eUL)&0xffffUL); /* mov ax, 0x24e */
    KG_T(0x5f89) R[2]=(R[2]&0xffff0000UL)|((0x1a0UL)&0xffffUL); /* mov dx, 0x1a0 */
 L_5f8c:
    KG_T(0x5f8c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x5f8e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
 L_5f91:
    KG_T(0x5f91) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wes:[bx], 0x2 */
    KG_T(0x5f95) if (!CF) goto L_5f9e; /* jcc 0x5f9e */
    KG_T(0x5f97) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x5f99) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5f9a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x5f9b) { IP=0x60a7; return 1; } /* jmp 0x60a7 */
 L_5f9e:
    KG_T(0x5f9e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x5fa1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff0], cx */
    KG_T(0x5fa4) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff4], bx */
    KG_T(0x5fa7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x5fac) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx] */
    KG_T(0x5faf) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x5fb0) t=(R[3]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x1 */
    KG_T(0x5fb3) if (CF) goto L_6006; /* jcc 0x6006 */
    KG_T(0x5fb5) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x5fb8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fb9) POP16(t); LSEG(3,t); /* pop ds */
 L_5fba:
    KG_T(0x5fba) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x5fbd) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffa] */
    KG_T(0x5fc0) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x5fc2) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5fc4) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x5fc6) t=(R[3]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wss:[bp+0xfff4] */
    KG_T(0x5fc9) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x5fcc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x5fcf) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x5fd2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x5fd5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5fd7) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x5fda) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x5fdf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x5fe3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fe4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5fe5) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x5fe8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5fe9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x5fec) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5fed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5fee) ; /* nop  */
    KG_T(0x5fef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5ff0) PUSH16(0x5ff3UL); { IP=0x60e2; return 1; } /* call 0x60e2 */
  case 0x5ff3:
    KG_T(0x5ff3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x5ff6) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ff8) if (ZF) goto L_6027; /* jcc 0x6027 */
    KG_T(0x5ffa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x5ffc) if ((ZF||(SF!=OF))) goto L_6019; /* jcc 0x6019 */
    KG_T(0x5ffe) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x6001) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6004) goto L_601f; /* jmp 0x601f */
 L_6006:
    KG_T(0x6006) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0x6009) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x600a) POP16(t); LSEG(3,t); /* pop ds */
 L_600b:
    KG_T(0x600b) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x600f) if (SF==OF) goto L_602d; /* jcc 0x602d */
    KG_T(0x6011) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x6014) if (!ZF) goto L_602c; /* jcc 0x602c */
    KG_T(0x6016) { IP=0x60a5; return 1; } /* jmp 0x60a5 */
 L_6019:
    KG_T(0x6019) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x601c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_601f:
    KG_T(0x601f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6022) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x6025) if (!CF) goto L_5fba; /* jcc 0x5fba */
 L_6027:
    KG_T(0x6027) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0x602a) goto L_600b; /* jmp 0x600b */
 L_602c:
    KG_T(0x602c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_602d:
    KG_T(0x602d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x6031) if (ZF) { IP=0x609d; return 1; } /* jcc 0x609d */
    KG_T(0x6033) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x6035) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6037) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0xfff4] */
    KG_T(0x603a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+si] */
    KG_T(0x603d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x6040) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x6043) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffec], ax */
    KG_T(0x6046) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x6048) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0x604b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x604f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff0] */
    KG_T(0x6052) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x6055) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x6058) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0x605d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
  case 0x6060:
    KG_T(0x6060) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x6064) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6065) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6066) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x6069) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x606a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffea] */
    KG_T(0x606d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x606e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x606f) ; /* nop  */
    KG_T(0x6070) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6071) PUSH16(0x6074UL); { IP=0x60e2; return 1; } /* call 0x60e2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_43(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6074:
    KG_T(0x6074) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x6076) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x6078) if ((ZF||(SF!=OF))) goto L_6083; /* jcc 0x6083 */
    KG_T(0x607a) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x607c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x607e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x6081) if (CF) { IP=0x6060; return 1; } /* jcc 0x6060 */
 L_6083:
    KG_T(0x6083) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6085) if (!ZF) goto L_60a5; /* jcc 0x60a5 */
    KG_T(0x6087) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x608a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x608b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x608e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6091) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffea] */
    KG_T(0x6094) ; /* nop  */
    KG_T(0x6095) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6096) PUSH16(0x6099UL); goto L_6208; /* call 0x6208 */
  case 0x6099:
    KG_T(0x6099) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x609b) goto L_60a7; /* jmp 0x60a7 */
  case 0x609d:
    KG_T(0x609d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x60a0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x60a3) goto L_6083; /* jmp 0x6083 */
  case 0x60a5: L_60a5:
    KG_T(0x60a5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x60a7: L_60a7:
    KG_T(0x60a7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x60a8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x60a9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x60ab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x60ac) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x60b0: L_60b0:
    KG_T(0x60b0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x60b1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x60b3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x60b4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x60b5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x60b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x60ba) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x60be) if (ZF) goto L_60cd; /* jcc 0x60cd */
    KG_T(0x60c0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x60c2) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x60c4) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x60c6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x60c9) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x60cb) goto L_60da; /* jmp 0x60da */
 L_60cd:
    KG_T(0x60cd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x60cf) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* sar bx, 0x1 */
    KG_T(0x60d1) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x60d3) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x60d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x60d8) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr al, cl */
 L_60da:
    KG_T(0x60da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x60db) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x60dc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x60de) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x60df) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x60e2:
    KG_T(0x60e2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x60e3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x60e5) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x60e8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x60e9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x60ea) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x60ed) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x60f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x60f2) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x60f4) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x60f6) if (!ZF) goto L_611c; /* jcc 0x611c */
    KG_T(0x60f8) R[7]=(R[7]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov di, 0x2 */
    KG_T(0x60fb) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x60fe) if (!ZF) goto L_610f; /* jcc 0x610f */
    KG_T(0x6100) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6101) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6102) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6104) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6106) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6108) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x610a) t=(R[0]&0xffffUL); v=0x20UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x20 */
    KG_T(0x610d) goto L_6126; /* jmp 0x6126 */
 L_610f:
    KG_T(0x610f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6111) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6112) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x6114) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x6117) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x611a) goto L_6126; /* jmp 0x6126 */
 L_611c:
    KG_T(0x611c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x611e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6120) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6122) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6124) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6125) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
 L_6126:
    KG_T(0x6126) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x6129) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x612b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x612c) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x612e) if (ZF) goto L_614e; /* jcc 0x614e */
    KG_T(0x6130) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6132) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6134) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0xf */
    KG_T(0x6136) if (!ZF) goto L_6147; /* jcc 0x6147 */
    KG_T(0x6138) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6139) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x613b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x613e) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6140) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6142:
    KG_T(0x6142) t=(R[0]&0xffffUL); v=0xfUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf */
    KG_T(0x6145) goto L_6166; /* jmp 0x6166 */
 L_6147:
    KG_T(0x6147) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6149) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x614c) goto L_6166; /* jmp 0x6166 */
 L_614e:
    KG_T(0x614e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6150) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x6152) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6154) if (!ZF) goto L_615e; /* jcc 0x615e */
    KG_T(0x6156) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6157) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6159) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x615c) goto L_6142; /* jmp 0x6142 */
 L_615e:
    KG_T(0x615e) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6160) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6162) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6164) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6166:
    KG_T(0x6166) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x6169) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x616c) if ((ZF||(SF!=OF))) goto L_6176; /* jcc 0x6176 */
    KG_T(0x616e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_6171:
    KG_T(0x6171) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6172) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6173) goto L_61ff; /* jmp 0x61ff */
 L_6176:
    KG_T(0x6176) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6178) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x617b) if (SF==OF) goto L_6182; /* jcc 0x6182 */
    KG_T(0x617d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x6180) goto L_6171; /* jmp 0x6171 */
 L_6182:
    KG_T(0x6182) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0x6185) u=((R[1]&0xffUL)+1)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* inc cl */
    KG_T(0x6187) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x618a) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x618d) t=(R[1]&0xffUL); v=RB(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp cl, bes:[si] */
    KG_T(0x6190) if ((CF||ZF)) goto L_6196; /* jcc 0x6196 */
    KG_T(0x6192) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6193) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6194) goto L_61c3; /* jmp 0x61c3 */
 L_6196:
    KG_T(0x6196) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6197) POP16(t); LSEG(3,t); /* pop ds */
 L_6198:
    KG_T(0x6198) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x619b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x619e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x61a0) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x61a1) ; /* nop  */
    KG_T(0x61a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x61a3) PUSH16(0x61a6UL); goto L_60b0; /* call 0x60b0 */
  case 0x61a6:
    KG_T(0x61a6) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x61a9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x61ac) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x61ae) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x61b0) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x61b3) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], al */
    KG_T(0x61b6) if (!ZF) goto L_61c3; /* jcc 0x61c3 */
    KG_T(0x61b8) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x61bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x61be) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], al */
    KG_T(0x61c1) if (!CF) goto L_6198; /* jcc 0x6198 */
 L_61c3:
    KG_T(0x61c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x61c6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x61c8) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x61ca) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x61cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x61ce) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x61d1) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0x61d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x61d7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x61d9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x61db) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x61dc) if (!ZF) goto L_61e8; /* jcc 0x61e8 */
    KG_T(0x61de) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x61e1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x61e3) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x61e6) goto L_61ff; /* jmp 0x61ff */
 L_61e8:
    KG_T(0x61e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x61eb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x61ee) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x61f0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x61f2) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x61f5) if ((CF||ZF)) goto L_61fc; /* jcc 0x61fc */
    KG_T(0x61f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x61fa) goto L_61ff; /* jmp 0x61ff */
 L_61fc:
    KG_T(0x61fc) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
 L_61ff:
    KG_T(0x61ff) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6200) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6201) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6203) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6204) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x6208: L_6208:
    KG_T(0x6208) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6209) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x620b) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x620e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x620f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6210) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6211) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x6214) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x6217) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x6219) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x621b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x621d) u=((R[0]&0xffUL))&(0xf0UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf0 */
    KG_T(0x621f) t=(R[0]&0xffUL); v=0xf0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xf0 */
    KG_T(0x6221) if (!ZF) { IP=0x6240; return 1; } /* jcc 0x6240 */
    KG_T(0x6223) t=RB(SB[3]+((R[6])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[si], 0xff */
    KG_T(0x6226) if (!ZF) { IP=0x6236; return 1; } /* jcc 0x6236 */
    KG_T(0x6228) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x622a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1] */
    KG_T(0x622d) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x622f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6231) t=(R[0]&0xffffUL); v=0x1fUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1f */
    KG_T(0x6234) { IP=0x624a; return 1; } /* jmp 0x624a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_44(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x6236:
    KG_T(0x6236) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6238) u=((R[0]&0xffffUL))&(0xfUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf */
    KG_T(0x623b) t=(R[0]&0xffffUL); v=0x11UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x11 */
    KG_T(0x623e) goto L_624a; /* jmp 0x624a */
  case 0x6240:
    KG_T(0x6240) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6242) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x6244) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x6246) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6248) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x6249) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
  case 0x624a: L_624a:
    KG_T(0x624a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x624d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x6250) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x6252) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x6254) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x6257) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6259) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x625c) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfff8], 0x1 */
    KG_T(0x6260) if (ZF) goto L_626f; /* jcc 0x626f */
    KG_T(0x6262) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6264) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6267) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6269) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xf */
    KG_T(0x626b) if (ZF) goto L_6273; /* jcc 0x6273 */
    KG_T(0x626d) goto L_6277; /* jmp 0x6277 */
 L_626f:
    KG_T(0x626f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6270) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6271) goto L_628d; /* jmp 0x628d */
 L_6273:
    KG_T(0x6273) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6274) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6275) goto L_628c; /* jmp 0x628c */
 L_6277:
    KG_T(0x6277) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x6278) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x6279) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x627c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x627d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x627e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x6281) u=((R[0]&0xffUL))&(0xfUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6283) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x6287) ; /* nop  */
    KG_T(0x6288) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6289) PUSH16(0x628cUL); goto L_62c4; /* call 0x62c4 */
  case 0x628c: L_628c:
    KG_T(0x628c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_628d:
    KG_T(0x628d) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wss:[bp+0xfffe] */
    KG_T(0x6290) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6292) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x6294) if ((CF||ZF)) goto L_62b5; /* jcc 0x62b5 */
    KG_T(0x6296) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xa], di */
 L_6299:
    KG_T(0x6299) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x629c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x629d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x629e) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x62a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x62a4) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[si+0x1] */
    KG_T(0x62a8) ; /* nop  */
    KG_T(0x62a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x62aa) PUSH16(0x62adUL); goto L_62c4; /* call 0x62c4 */
  case 0x62ad:
    KG_T(0x62ad) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x62af) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x62b1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x62b3) if (CF) goto L_6299; /* jcc 0x6299 */
 L_62b5:
    KG_T(0x62b5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x62b8) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x62bc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x62bd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x62be) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x62c0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x62c1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x62c4: L_62c4:
    KG_T(0x62c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x62c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x62c7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x62ca) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x62cb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x62cc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x62cd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x62ce) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0xf1eUL))&0xffffUL); /* mov dx, wds:[0xf1e] */
    KG_T(0x62d2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x62d4) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x62d8) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x62da) if ((!ZF&&(SF==OF))) goto L_62f9; /* jcc 0x62f9 */
    KG_T(0x62dc) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x62df) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x62e2) LSEG(0,RW(SB[3]+0x25aeUL)); /* mov es, wds:[0x25ae] */
    KG_T(0x62e6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x62e8) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x62ea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xe72UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xe72] */
    KG_T(0x62ef) ; /* nop  */
    KG_T(0x62f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x62f1) PUSH16(0x62f4UL); goto L_6356; /* call 0x6356 */
  case 0x62f4: L_62f4:
    KG_T(0x62f4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x62f7) goto L_634e; /* jmp 0x634e */
 L_62f9:
    KG_T(0x62f9) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x62fb) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x62fc) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x62fe) t=(R[6]&0xffffUL); v=RW(SB[3]+0x1058UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x1058] */
    KG_T(0x6302) if ((!ZF&&(SF==OF))) goto L_633a; /* jcc 0x633a */
    KG_T(0x6304) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x6307) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x630a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x630b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x630c) LSEG(0,RW(SB[3]+0x25b0UL)); /* mov es, wds:[0x25b0] */
    KG_T(0x6310) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x6312) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x6314) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xf20UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xf20] */
    KG_T(0x6319) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x631c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0x631f) ; /* nop  */
    KG_T(0x6320) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6321) PUSH16(0x6324UL); { IP=0x647e; return 1; } /* call 0x647e */
  case 0x6324:
    KG_T(0x6324) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x6327) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x632a) LSEG(0,RW(SB[3]+0x25b0UL)); /* mov es, wds:[0x25b0] */
    KG_T(0x632e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xf21UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xf21] */
    KG_T(0x6333) ; /* nop  */
    KG_T(0x6334) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6335) PUSH16(0x6338UL); { IP=0x647e; return 1; } /* call 0x647e */
  case 0x6338:
    KG_T(0x6338) goto L_62f4; /* jmp 0x62f4 */
 L_633a:
    KG_T(0x633a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x633d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x6340) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6343) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bss:[bp+0xfff8] */
    KG_T(0x6346) ; /* nop  */
    KG_T(0x6347) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6348) PUSH16(0x634bUL); goto L_6356; /* call 0x6356 */
  case 0x634b:
    KG_T(0x634b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_634e:
    KG_T(0x634e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x634f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6350) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6352) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6353) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x6356: L_6356:
    KG_T(0x6356) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6357) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6359) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x635a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x635b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x635d) u=((R[0]&0xffffUL))&(0xe00UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe00 */
    KG_T(0x6360) u=((R[0]&0xffffUL))&(0x1ffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0x1ff */
    KG_T(0x6363) if (!ZF) goto L_636e; /* jcc 0x636e */
    KG_T(0x6365) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x6367) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x6369) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0x636c) if ((CF||ZF)) goto L_6371; /* jcc 0x6371 */
 L_636e:
    KG_T(0x636e) { IP=0x6475; return 1; } /* jmp 0x6475 */
 L_6371:
    KG_T(0x6371) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x6372) IP=(unsigned)RW(SB[1]+((R[3]+0x6377UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x6377] */
  case 0x6387:
    KG_T(0x6387) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x638a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x638d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6390) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x6394) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6397) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x639a) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x639d) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x63a1) goto L_63cf; /* jmp 0x63cf */
  case 0x63a3:
    KG_T(0x63a3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x63a6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63a9) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63ac) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x63ae) WB(SB[0]+((R[3])&0xffffUL),0x58UL); /* mov bes:[bx], 0x58 */
    KG_T(0x63b2) goto L_63c3; /* jmp 0x63c3 */
  case 0x63b4:
    KG_T(0x63b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x63b7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63ba) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63bd) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x63bf) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
 L_63c3:
    KG_T(0x63c3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63c6) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x63c9) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63cc) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_63cf:
    KG_T(0x63cf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63d2) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x63d5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63d8) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x63dc) { IP=0x646f; return 1; } /* jmp 0x646f */
  case 0x63df:
    KG_T(0x63df) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x63e2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63e5) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63e8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x63ea) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x63ee) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x63f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x63f3) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x63f6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x63f9) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x63fb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x63fe) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6400) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6402) u=((R[0]&0xffUL))&(0x3UL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x6404) { IP=0x6463; return 1; } /* jmp 0x6463 */
  case 0x6406:
    KG_T(0x6406) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6409) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x640c) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x640f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6411) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
  case 0x6415:
    KG_T(0x6415) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x6417) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x641a) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x641d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6420) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6422) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6425) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x6427) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6429) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x642b) { IP=0x6463; return 1; } /* jmp 0x6463 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_45(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x642d:
    KG_T(0x642d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6430) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6433) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6436) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6438) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x643c) { IP=0x6415; return 1; } /* jmp 0x6415 */
  case 0x643e:
    KG_T(0x643e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x6441) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6444) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6447) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6449) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x644d) u=((R[0]&0xffUL))&(0xfUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x644f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6452) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6455) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6458) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x645a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x645d) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x645f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x6461) u=((R[0]&0xffUL))&(0x3fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3f */
  case 0x6463:
    KG_T(0x6463) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6466) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6469) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x646c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x646f:
    KG_T(0x646f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6472) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
  case 0x6475:
    KG_T(0x6475) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6476) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6477) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6479) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x647a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x647e:
    KG_T(0x647e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x647f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6481) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6482) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6483) u=((R[0]&0xffffUL))&(0xe0UL); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xe0 */
    KG_T(0x6486) if (ZF) goto L_64a4; /* jcc 0x64a4 */
    KG_T(0x6488) t=(R[0]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x40 */
    KG_T(0x648b) if (ZF) goto L_64c0; /* jcc 0x64c0 */
    KG_T(0x648d) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6490) if (ZF) goto L_64ed; /* jcc 0x64ed */
    KG_T(0x6492) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x6495) if (ZF) goto L_64fc; /* jcc 0x64fc */
    KG_T(0x6497) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x649a) if (ZF) goto L_650b; /* jcc 0x650b */
    KG_T(0x649c) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x20 */
    KG_T(0x649f) if (ZF) goto L_651a; /* jcc 0x651a */
    KG_T(0x64a1) goto L_6553; /* jmp 0x6553 */
 L_64a4:
    KG_T(0x64a4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x64a7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64aa) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64ad) WB(SB[0]+((R[3])&0xffffUL),0x54UL); /* mov bes:[bx], 0x54 */
    KG_T(0x64b1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64b4) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x64b7) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64ba) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x64be) goto L_64de; /* jmp 0x64de */
 L_64c0:
    KG_T(0x64c0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x64c3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64c6) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64c9) WB(SB[0]+((R[3])&0xffffUL),0x41UL); /* mov bes:[bx], 0x41 */
    KG_T(0x64cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x64d0) u=((R[0]&0xffUL))&(0x1fUL); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1f */
    KG_T(0x64d2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64d5) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x64d8) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64db) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_64de:
    KG_T(0x64de) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64e1) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x64e4) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64e7) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x64eb) goto L_654d; /* jmp 0x654d */
 L_64ed:
    KG_T(0x64ed) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x64f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x64f3) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x64f6) WB(SB[0]+((R[3])&0xffffUL),0x53UL); /* mov bes:[bx], 0x53 */
    KG_T(0x64fa) goto L_6527; /* jmp 0x6527 */
 L_64fc:
    KG_T(0x64fc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x64ff) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6502) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6505) WB(SB[0]+((R[3])&0xffffUL),0x56UL); /* mov bes:[bx], 0x56 */
    KG_T(0x6509) goto L_6527; /* jmp 0x6527 */
 L_650b:
    KG_T(0x650b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x650e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6511) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6514) WB(SB[0]+((R[3])&0xffffUL),0x43UL); /* mov bes:[bx], 0x43 */
    KG_T(0x6518) goto L_6527; /* jmp 0x6527 */
 L_651a:
    KG_T(0x651a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x651d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6520) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6523) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
 L_6527:
    KG_T(0x6527) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x652a) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x652c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x652f) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6532) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x6535) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6538) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x653b) u=((R[0]&0xffUL))&(0x1cUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1c */
    KG_T(0x653d) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  /* shr al, 0x1 */
    KG_T(0x653f) t=(R[0]&0xffUL); w=(0x1UL&0x1fUL); u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  CF=kg_lastcf; /* shr al, 0x1 */
    KG_T(0x6541) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6544) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
    KG_T(0x6547) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x654a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_654d:
    KG_T(0x654d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x6550) u=(RW(SB[0]+((R[6])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[6])&0xffffUL),u); /* inc wes:[si] */
 L_6553:
    KG_T(0x6553) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6554) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6556) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6557) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x655a:
    KG_T(0x655a) LSEG(0,RW(SB[3]+0x25b2UL)); /* mov es, wds:[0x25b2] */
    KG_T(0x655e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x6560) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6562) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x6567) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6568:
    KG_T(0x6568) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6569) LSEG(0,RW(SB[3]+0x25b4UL)); /* mov es, wds:[0x25b4] */
    KG_T(0x656d) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x656f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x6571) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6573) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x6575) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x8] */
    KG_T(0x657a) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x657c) u=((R[6]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x6580) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x6583) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6584) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6586:
    KG_T(0x6586) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6587) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6589) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x658c) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x658f) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x6592) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x6595) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x6598) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x659b) ; /* nop  */
    KG_T(0x659c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x659d) PUSH16(0x65a0UL); { IP=0x5df2; return 1; } /* call 0x5df2 */
  case 0x65a0:
    KG_T(0x65a0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x65a2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x65a3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x65a6:
    KG_T(0x65a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x65a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x65a9) t=(R[4]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x60 */
    KG_T(0x65ac) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x65ad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x65ae) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x65b3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x65b6) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x65b9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x65bb) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x65bd) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x65bf) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x65c0) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x65c2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x65c5) t=RB(SB[0]+((R[3]+R[6]+0xffffUL)&0xffffUL)); v=0x6fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+si+0xffff], 0x6f */
    KG_T(0x65ca) if (!ZF) goto L_65d3; /* jcc 0x65d3 */
    KG_T(0x65cc) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x65cd) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffa0], 0x1 */
    KG_T(0x65d1) goto L_65d7; /* jmp 0x65d7 */
 L_65d3:
    KG_T(0x65d3) WB(SB[2]+((R[5]+0xffa0UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffa0], 0x0 */
 L_65d7:
    KG_T(0x65d7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x65da) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0x65dd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_65e0:
    KG_T(0x65e0) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x65e2) if ((ZF||(SF!=OF))) goto L_6645; /* jcc 0x6645 */
    KG_T(0x65e4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x65e7) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x65e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+di] */
    KG_T(0x65eb) ; /* nop  */
    KG_T(0x65ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x65ed) PUSH16(0x65f0UL); { IP=0x5d78; return 1; } /* call 0x5d78 */
  case 0x65f0:
    KG_T(0x65f0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x65f2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x65f3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x65f6) t=(R[0]&0xffffUL); v=0x34UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x34 */
    KG_T(0x65f9) if ((!CF&&!ZF)) goto L_65ff; /* jcc 0x65ff */
    KG_T(0x65fb) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x65fd) goto L_6602; /* jmp 0x6602 */
 L_65ff:
    KG_T(0x65ff) R[2]=(R[2]&0xffff0000UL)|((0x34UL)&0xffffUL); /* mov dx, 0x34 */
 L_6602:
    KG_T(0x6602) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x6604) if (!ZF) goto L_6610; /* jcc 0x6610 */
    KG_T(0x6606) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6608) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x660a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x58UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x58] */
    KG_T(0x660e) goto L_6618; /* jmp 0x6618 */
 L_6610:
    KG_T(0x6610) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x6612) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x6614) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xc2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0xc2] */
 L_6618:
    KG_T(0x6618) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x661a) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x661c) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x661f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6620) t=(R[2]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0xf */
    KG_T(0x6623) if ((CF||ZF)) goto L_6640; /* jcc 0x6640 */
    KG_T(0x6625) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x6627) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x6629) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x662b) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x662d) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xffa0], al */
    KG_T(0x6630) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6631) t=(R[2]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, 0xff */
    KG_T(0x6635) if ((CF||ZF)) goto L_6640; /* jcc 0x6640 */
    KG_T(0x6637) R[2]=(R[2]&0xffffff00UL)|((((R[2]>>8)&0xffUL))&0xffUL); /* mov dl, dh */
    KG_T(0x6639) u=((R[2]&0xffUL))&(0xfUL); R[2]=(R[2]&0xffffff00UL)|((u)&0xffUL); /* and dl, 0xf */
    KG_T(0x663c) WB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+si+0xffa0], dl */
    KG_T(0x663f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_6640:
    KG_T(0x6640) t=(R[6]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5a */
    KG_T(0x6643) if (SF!=OF) goto L_65e0; /* jcc 0x65e0 */
 L_6645:
    KG_T(0x6645) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x6648) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x664a) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x664c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x664f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6652) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x6655) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x6657) if ((ZF||(SF!=OF))) goto L_666c; /* jcc 0x666c */
    KG_T(0x6659) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_665c:
    KG_T(0x665c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x665d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+R[6]+0xffa0UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+si+0xffa0] */
    KG_T(0x6660) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6662) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x6664) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x6665) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x6668) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x666a) if (!ZF) goto L_665c; /* jcc 0x665c */
 L_666c:
    KG_T(0x666c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x666f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x6671) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0xf */
    KG_T(0x6676) if (!ZF) goto L_6684; /* jcc 0x6684 */
    KG_T(0x6678) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x8 */
    KG_T(0x667d) if (!CF) goto L_6684; /* jcc 0x6684 */
    KG_T(0x667f) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x1UL); /* mov bes:[bx+0x1], 0x1 */
 L_6684:
    KG_T(0x6684) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6685) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6686) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6688) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6689) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_46(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x668c:
    KG_T(0x668c) ; /* nop  */
    KG_T(0x668d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x668e) PUSH16(0x6691UL); { IP=0x6dc8; return 1; } /* call 0x6dc8 */
  case 0x6691:
    KG_T(0x6691) ; /* nop  */
    KG_T(0x6692) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6693) PUSH16(0x6696UL); { IP=0x339e; return 1; } /* call 0x339e */
  case 0x6696:
    KG_T(0x6696) WB(SB[3]+0x47abUL,0x0UL); /* mov bds:[0x47ab], 0x0 */
    KG_T(0x669b) WB(SB[3]+0x4d70UL,0x0UL); /* mov bds:[0x4d70], 0x0 */
    KG_T(0x66a0) WB(SB[3]+0x26c0UL,0x1eUL); /* mov bds:[0x26c0], 0x1e */
    KG_T(0x66a5) WW(SB[3]+0x56a8UL,0x5aUL); /* mov wds:[0x56a8], 0x5a */
    KG_T(0x66ab) PUSH16(0x66aeUL); goto L_6790; /* call 0x6790 */
  case 0x66ae:
    KG_T(0x66ae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x66b0:
    KG_T(0x66b0) ; /* nop  */
    KG_T(0x66b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66b2) PUSH16(0x66b5UL); { IP=0x6dce; return 1; } /* call 0x6dce */
  case 0x66b5:
    KG_T(0x66b5) ; /* nop  */
    KG_T(0x66b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66b7) PUSH16(0x66baUL); { IP=0x33aa; return 1; } /* call 0x33aa */
  case 0x66ba:
    KG_T(0x66ba) WB(SB[3]+0x47abUL,0x0UL); /* mov bds:[0x47ab], 0x0 */
    KG_T(0x66bf) PUSH16(0x66c2UL); goto L_6790; /* call 0x6790 */
  case 0x66c2:
    KG_T(0x66c2) WW(SB[3]+0x56daUL,0x0UL); /* mov wds:[0x56da], 0x0 */
    KG_T(0x66c8) WB(SB[3]+0x5710UL,0x0UL); /* mov bds:[0x5710], 0x0 */
    KG_T(0x66cd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x66ce:
    KG_T(0x66ce) ; /* nop  */
    KG_T(0x66cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66d0) PUSH16(0x66d3UL); { IP=0x33ca; return 1; } /* call 0x33ca */
  case 0x66d3:
    KG_T(0x66d3) PUSH16(0x66d6UL); goto L_67a0; /* call 0x67a0 */
  case 0x66d6: L_66d6:
    KG_T(0x66d6) t=RB(SB[3]+0x47abUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x47ab], 0x0 */
    KG_T(0x66db) if (!ZF) goto L_6705; /* jcc 0x6705 */
    KG_T(0x66dd) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544c], 0x0 */
    KG_T(0x66e2) if (!ZF) goto L_66fa; /* jcc 0x66fa */
 L_66e4:
    KG_T(0x66e4) PUSH16(0x66e7UL); { IP=0x687e; return 1; } /* call 0x687e */
  case 0x66e7:
    KG_T(0x66e7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x66e9) if (ZF) goto L_66fa; /* jcc 0x66fa */
    KG_T(0x66eb) ; /* nop  */
    KG_T(0x66ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x66ed) PUSH16(0x66f0UL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x66f0:
    KG_T(0x66f0) PUSH16(0x66f3UL); { IP=0x6958; return 1; } /* call 0x6958 */
  case 0x66f3:
    KG_T(0x66f3) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x544c], 0x0 */
    KG_T(0x66f8) if (ZF) goto L_66e4; /* jcc 0x66e4 */
 L_66fa:
    KG_T(0x66fa) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x66fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x66fe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x66ff) PUSH16(0x6702UL); { IP=0x689c; return 1; } /* call 0x689c */
  case 0x6702:
    KG_T(0x6702) WB(SB[3]+0x62eeUL,(R[0]&0xffUL)); /* mov bds:[0x62ee], al */
 L_6705:
    KG_T(0x6705) ; /* nop  */
    KG_T(0x6706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6707) PUSH16(0x670aUL); { IP=0xc6ce; return 1; } /* call 0xc6ce */
  case 0x670a:
    KG_T(0x670a) t=RB(SB[3]+0x544cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x544c], 0x0 */
    KG_T(0x670f) if (!ZF) goto L_678c; /* jcc 0x678c */
    KG_T(0x6711) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62eeUL))&0xffUL); /* mov al, bds:[0x62ee] */
    KG_T(0x6714) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6716) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6717) if (ZF) goto L_6732; /* jcc 0x6732 */
    KG_T(0x6719) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x671a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x671b) if (ZF) goto L_6747; /* jcc 0x6747 */
    KG_T(0x671d) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x671e) if (ZF) goto L_6761; /* jcc 0x6761 */
    KG_T(0x6720) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6721) if (ZF) goto L_6772; /* jcc 0x6772 */
    KG_T(0x6723) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6724) if (ZF) goto L_678c; /* jcc 0x678c */
    KG_T(0x6726) R[0]=(R[0]&0xffff0000UL)|((0x67UL)&0xffffUL); /* mov ax, 0x67 */
    KG_T(0x6729) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x672a) ; /* nop  */
    KG_T(0x672b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x672c) PUSH16(0x672fUL); { IP=0xc75a; return 1; } /* call 0xc75a */
  case 0x672f:
    KG_T(0x672f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x6730) goto L_677c; /* jmp 0x677c */
 L_6732:
    KG_T(0x6732) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6735) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6736) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6737) ; /* nop  */
    KG_T(0x6738) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6739) PUSH16(0x673cUL); { IP=0x3424; return 1; } /* call 0x3424 */
  case 0x673c:
    KG_T(0x673c) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x673e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6740) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6742) WB(SB[3]+0x47abUL,(R[0]&0xffUL)); /* mov bds:[0x47ab], al */
    KG_T(0x6745) goto L_677c; /* jmp 0x677c */
 L_6747:
    KG_T(0x6747) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x674a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x674b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x674c) ; /* nop  */
    KG_T(0x674d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x674e) PUSH16(0x6751UL); { IP=0x3662; return 1; } /* call 0x3662 */
  case 0x6751:
    KG_T(0x6751) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x6753) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x6755) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x6757) WB(SB[3]+0x47abUL,(R[0]&0xffUL)); /* mov bds:[0x47ab], al */
    KG_T(0x675a) ; /* nop  */
    KG_T(0x675b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x675c) PUSH16(0x675fUL); { IP=0xc6ee; return 1; } /* call 0xc6ee */
  case 0x675f:
    KG_T(0x675f) goto L_677c; /* jmp 0x677c */
 L_6761:
    KG_T(0x6761) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6764) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6765) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6766) ; /* nop  */
    KG_T(0x6767) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6768) PUSH16(0x676bUL); { IP=0x3752; return 1; } /* call 0x3752 */
  case 0x676b:
    KG_T(0x676b) WB(SB[3]+0x47abUL,0x0UL); /* mov bds:[0x47ab], 0x0 */
    KG_T(0x6770) goto L_677c; /* jmp 0x677c */
 L_6772:
    KG_T(0x6772) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6775) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6776) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6777) ; /* nop  */
    KG_T(0x6778) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6779) PUSH16(0x677cUL); { IP=0x3842; return 1; } /* call 0x3842 */
  case 0x677c: L_677c:
    KG_T(0x677c) ; /* nop  */
    KG_T(0x677d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x677e) PUSH16(0x6781UL); { IP=0x3404; return 1; } /* call 0x3404 */
  case 0x6781:
    KG_T(0x6781) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6783) if (!ZF) goto L_6788; /* jcc 0x6788 */
    KG_T(0x6785) goto L_66d6; /* jmp 0x66d6 */
 L_6788:
    KG_T(0x6788) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x678a) goto L_678e; /* jmp 0x678e */
 L_678c:
    KG_T(0x678c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_678e:
    KG_T(0x678e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x6790: L_6790:
    KG_T(0x6790) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x6791) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6793) R[1]=(R[1]&0xffff0000UL)|((0xcfUL)&0xffffUL); /* mov cx, 0xcf */
    KG_T(0x6796) R[7]=(R[7]&0xffff0000UL)|((0x5507UL)&0xffffUL); /* mov di, 0x5507 */
    KG_T(0x6799) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x679a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x679b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x679d) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x679e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x679f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x67a0: L_67a0:
    KG_T(0x67a0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x67a1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x67a3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x67a6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x67a7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x67a8) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x67aa) MUL1(8,RB(SB[3]+0x550eUL)); /* mul bds:[0x550e] */
    KG_T(0x67ae) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x67b1) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x67b3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x67b5) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x67b7) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x67b9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x550dUL))&0xffUL); /* mov al, bds:[0x550d] */
    KG_T(0x67bc) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x67bf) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x550eUL))&0xffUL); /* mov cl, bds:[0x550e] */
    KG_T(0x67c3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x67c6) u=(RB(SB[3]+0x5510UL))&(0xfeUL); WB(SB[3]+0x5510UL,u); /* and bds:[0x5510], 0xfe */
    KG_T(0x67cb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x67cd) if (ZF) goto L_681b; /* jcc 0x681b */
 L_67cf:
    KG_T(0x67cf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3 */
    KG_T(0x67d3) if (!ZF) goto L_67ef; /* jcc 0x67ef */
    KG_T(0x67d5) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x0 */
    KG_T(0x67da) if (ZF) goto L_67e7; /* jcc 0x67e7 */
    KG_T(0x67dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x67e0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x67e2) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x67e5) goto L_67ed; /* jmp 0x67ed */
 L_67e7:
    KG_T(0x67e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x67eb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_67ed:
    KG_T(0x67ed) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
 L_67ef:
    KG_T(0x67ef) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x3], 0x0 */
    KG_T(0x67f4) if (ZF) goto L_67fb; /* jcc 0x67fb */
    KG_T(0x67f6) u=(RB(SB[3]+0x5510UL))|(0x1UL); WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], 0x1 */
 L_67fb:
    KG_T(0x67fb) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x67fe) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x14 */
    KG_T(0x6802) if (CF) goto L_6808; /* jcc 0x6808 */
    KG_T(0x6804) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_6808:
    KG_T(0x6808) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x680a) MUL1(8,RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))); /* mul bss:[bp+0xffff] */
    KG_T(0x680d) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6810) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x6812) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6814) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x6816) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* dec bss:[bp+0xfffe] */
    KG_T(0x6819) if (!ZF) goto L_67cf; /* jcc 0x67cf */
 L_681b:
    KG_T(0x681b) WB(SB[3]+0x5511UL,0x0UL); /* mov bds:[0x5511], 0x0 */
    KG_T(0x6820) WW(SB[3]+0x5512UL,0x0UL); /* mov wds:[0x5512], 0x0 */
    KG_T(0x6826) WW(SB[3]+0x5514UL,(R[7]&0xffffUL)); /* mov wds:[0x5514], di */
    KG_T(0x682a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x682b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x682c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x682e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x682f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6830:
    KG_T(0x6830) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x550bUL))&0xffffUL); /* mov bx, wds:[0x550b] */
    KG_T(0x6834) WB(SB[3]+((R[3]+0x5516UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5516], al */
    KG_T(0x6838) u=(RW(SB[3]+0x5507UL)+1)&0xffffUL; WW(SB[3]+0x5507UL,u); /* inc wds:[0x5507] */
    KG_T(0x683c) u=(RW(SB[3]+0x550bUL)+1)&0xffffUL; WW(SB[3]+0x550bUL,u); /* inc wds:[0x550b] */
    KG_T(0x6840) t=RW(SB[3]+0x550bUL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x550b], 0x12c */
    KG_T(0x6846) if (SF!=OF) goto L_684e; /* jcc 0x684e */
    KG_T(0x6848) WW(SB[3]+0x550bUL,0x0UL); /* mov wds:[0x550b], 0x0 */
 L_684e:
    KG_T(0x684e) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x6850:
    KG_T(0x6850) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6851) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x6853) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5509UL))&0xffffUL); /* mov bx, wds:[0x5509] */
    KG_T(0x6857) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x685a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5516UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5516] */
    KG_T(0x685e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x6861) u=(RW(SB[3]+0x5507UL)-1)&0xffffUL; WW(SB[3]+0x5507UL,u); /* dec wds:[0x5507] */
    KG_T(0x6865) u=(RW(SB[3]+0x5509UL)+1)&0xffffUL; WW(SB[3]+0x5509UL,u); /* inc wds:[0x5509] */
    KG_T(0x6869) t=RW(SB[3]+0x5509UL); v=0x12cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5509], 0x12c */
    KG_T(0x686f) if (SF!=OF) goto L_6877; /* jcc 0x6877 */
    KG_T(0x6871) WW(SB[3]+0x5509UL,0x0UL); /* mov wds:[0x5509], 0x0 */
 L_6877:
    KG_T(0x6877) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x687a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x687c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x687d) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_47(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x687e:
    KG_T(0x687e) u=(RB(SB[3]+0x5510UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5510], 0x1 */
    KG_T(0x6883) if (!ZF) goto L_6898; /* jcc 0x6898 */
    KG_T(0x6885) t=RB(SB[3]+0x550dUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x550d], 0x14 */
    KG_T(0x688a) if (!CF) goto L_6898; /* jcc 0x6898 */
    KG_T(0x688c) t=RW(SB[3]+0x5507UL); v=0xc8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5507], 0xc8 */
    KG_T(0x6892) if (SF==OF) goto L_6898; /* jcc 0x6898 */
    KG_T(0x6894) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x6896) goto L_689a; /* jmp 0x689a */
 L_6898:
    KG_T(0x6898) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_689a:
    KG_T(0x689a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x689c:
    KG_T(0x689c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x689d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x689f) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x68a2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x68a3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x68a4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x68a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x68aa) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x68ad) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x68b0) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x68b2) MUL1(8,RB(SB[2]+0x550eUL)); /* mul bss:[0x550e] */
    KG_T(0x68b7) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x68ba) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov cx, ss */
    KG_T(0x68bc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x68be) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x68c0) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x68c2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bx+0x3] */
    KG_T(0x68c6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x68c9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x68cb) if (ZF) goto L_68ec; /* jcc 0x68ec */
    KG_T(0x68cd) WB(SB[3]+((R[7]+0x3UL)&0xffffUL),0x0UL); /* mov bds:[di+0x3], 0x0 */
    KG_T(0x68d1) u=(RB(SB[2]+0x5510UL))&(0xfeUL); WB(SB[2]+0x5510UL,u); /* and bss:[0x5510], 0xfe */
    KG_T(0x68d7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0x68db) if (ZF) goto L_68ec; /* jcc 0x68ec */
    KG_T(0x68dd) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x68df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x68e2) LSEG(0,RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); /* mov es, wss:[bp+0x6] */
    KG_T(0x68e5) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x68e8) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x68ea) goto L_6950; /* jmp 0x6950 */
 L_68ec:
    KG_T(0x68ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x4] */
    KG_T(0x68ef) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x68f2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x68f5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
    KG_T(0x68f8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x68f9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x68fa) goto L_6908; /* jmp 0x6908 */
 L_68fc:
    KG_T(0x68fc) PUSH16(0x68ffUL); { IP=0x6850; return 1; } /* call 0x6850 */
  case 0x68ff:
    KG_T(0x68ff) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6902) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x6904) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x6905) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_6908:
    KG_T(0x6908) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x690b) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x690e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6910) if (!ZF) goto L_68fc; /* jcc 0x68fc */
    KG_T(0x6912) u=(RB(SB[3]+0x550dUL)-1)&0xffUL; WB(SB[3]+0x550dUL,u); /* dec bds:[0x550d] */
    KG_T(0x6916) u=(RB(SB[3]+0x550eUL)+1)&0xffUL; WB(SB[3]+0x550eUL,u); /* inc bds:[0x550e] */
    KG_T(0x691a) t=RB(SB[3]+0x550eUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x550e], 0x14 */
    KG_T(0x691f) if (CF) goto L_6924; /* jcc 0x6924 */
    KG_T(0x6921) WB(SB[3]+0x550eUL,(R[0]&0xffUL)); /* mov bds:[0x550e], al */
 L_6924:
    KG_T(0x6924) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x6927) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x3 */
    KG_T(0x692b) if (!ZF) goto L_694d; /* jcc 0x694d */
    KG_T(0x692d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x1] */
    KG_T(0x6931) WB(SB[3]+0x5511UL,(R[0]&0xffUL)); /* mov bds:[0x5511], al */
    KG_T(0x6934) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6936) if (ZF) goto L_6943; /* jcc 0x6943 */
    KG_T(0x6938) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x693c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x693e) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6941) goto L_6949; /* jmp 0x6949 */
 L_6943:
    KG_T(0x6943) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[di+0x4] */
    KG_T(0x6947) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
 L_6949:
    KG_T(0x6949) t=RW(SB[3]+0x5512UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5512UL,u); /* add wds:[0x5512], ax */
 L_694d:
    KG_T(0x694d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
 L_6950:
    KG_T(0x6950) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x6951) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x6952) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x6954) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x6955) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x4 */
  case 0x6958:
    KG_T(0x6958) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x6959) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x695b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x695e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x695f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x6960) t=RB(SB[3]+0x4d70UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d70], 0x0 */
    KG_T(0x6965) if (ZF) goto L_6991; /* jcc 0x6991 */
    KG_T(0x6967) t=RB(SB[3]+0x550dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x550d], 0x0 */
    KG_T(0x696c) if (ZF) goto L_6991; /* jcc 0x6991 */
    KG_T(0x696e) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6970) MUL1(8,RB(SB[3]+0x550eUL)); /* mul bds:[0x550e] */
    KG_T(0x6974) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6977) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6979) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x697a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x697b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x697d) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x1], 0x1 */
    KG_T(0x6982) if (!ZF) goto L_6991; /* jcc 0x6991 */
    KG_T(0x6984) u=(RB(SB[3]+0x5510UL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x5510UL,u); /* or bds:[0x5510], 0x1 */
    KG_T(0x6989) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),0x1UL); /* mov bes:[si+0x3], 0x1 */
    KG_T(0x698e) { IP=0x6c92; return 1; } /* jmp 0x6c92 */
 L_6991:
    KG_T(0x6991) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6994) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6995) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6996) ; /* nop  */
    KG_T(0x6997) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6998) PUSH16(0x699bUL); { IP=0x6de8; return 1; } /* call 0x6de8 */
  case 0x699b:
    KG_T(0x699b) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x699e) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x69a0) if (!ZF) goto L_6a0d; /* jcc 0x6a0d */
    KG_T(0x69a2) t=RB(SB[3]+0x47aeUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x47ae], 0x7e */
    KG_T(0x69a7) if (!ZF) goto L_6a0d; /* jcc 0x6a0d */
    KG_T(0x69a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x47b0UL))&0xffffUL); /* mov ax, wds:[0x47b0] */
    KG_T(0x69ac) t=(R[0]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x9 */
    KG_T(0x69af) if ((!CF&&!ZF)) goto L_6a0d; /* jcc 0x6a0d */
    KG_T(0x69b1) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x69b3) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x69b4) IP=(unsigned)RW(SB[1]+((R[3]+0x69b9UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x69b9] */
  case 0x69cd:
    KG_T(0x69cd) WB(SB[3]+0x26c0UL,0x1eUL); /* mov bds:[0x26c0], 0x1e */
    KG_T(0x69d2) WW(SB[3]+0x56a8UL,0x5aUL); /* mov wds:[0x56a8], 0x5a */
    KG_T(0x69d8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x69da) WB(SB[3]+0x4d70UL,(R[0]&0xffUL)); /* mov bds:[0x4d70], al */
 L_69dd:
    KG_T(0x69dd) WB(SB[3]+0x4ad4UL,(R[0]&0xffUL)); /* mov bds:[0x4ad4], al */
    KG_T(0x69e0) { IP=0x6c92; return 1; } /* jmp 0x6c92 */
  case 0x69e3:
    KG_T(0x69e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47b2UL))&0xffUL); /* mov al, bds:[0x47b2] */
    KG_T(0x69e6) goto L_69dd; /* jmp 0x69dd */
  case 0x69e8:
    KG_T(0x69e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47b2UL))&0xffUL); /* mov al, bds:[0x47b2] */
    KG_T(0x69eb) WB(SB[3]+0x4d70UL,(R[0]&0xffUL)); /* mov bds:[0x4d70], al */
    KG_T(0x69ee) { IP=0x6c92; return 1; } /* jmp 0x6c92 */
  case 0x69f1:
    KG_T(0x69f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47b2UL))&0xffUL); /* mov al, bds:[0x47b2] */
    KG_T(0x69f4) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x69f6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x69f8) WB(SB[3]+0x26c0UL,(R[0]&0xffUL)); /* mov bds:[0x26c0], al */
    KG_T(0x69fb) { IP=0x6c92; return 1; } /* jmp 0x6c92 */
  case 0x69fe:
    KG_T(0x69fe) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47b2UL))&0xffUL); /* mov al, bds:[0x47b2] */
    KG_T(0x6a01) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6a03) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, al */
    KG_T(0x6a05) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a07) WW(SB[3]+0x56a8UL,(R[0]&0xffffUL)); /* mov wds:[0x56a8], ax */
    KG_T(0x6a0a) { IP=0x6c92; return 1; } /* jmp 0x6c92 */
  case 0x6a0d: L_6a0d:
    KG_T(0x6a0d) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x6a0f) MUL1(8,RB(SB[3]+0x550fUL)); /* mul bds:[0x550f] */
    KG_T(0x6a13) t=(R[0]&0xffffUL); v=0x5642UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5642 */
    KG_T(0x6a16) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x6a18) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x6a1b) u=(RB(SB[3]+0x550dUL)+1)&0xffUL; WB(SB[3]+0x550dUL,u); /* inc bds:[0x550d] */
    KG_T(0x6a1f) u=(RB(SB[3]+0x550fUL)+1)&0xffUL; WB(SB[3]+0x550fUL,u); /* inc bds:[0x550f] */
    KG_T(0x6a23) t=RB(SB[3]+0x550fUL); v=0x14UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x550f], 0x14 */
    KG_T(0x6a28) if (CF) goto L_6a2f; /* jcc 0x6a2f */
    KG_T(0x6a2a) WB(SB[3]+0x550fUL,0x0UL); /* mov bds:[0x550f], 0x0 */
 L_6a2f:
    KG_T(0x6a2f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x6a31) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6a34) R[1]=(R[1]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov cx, 0x2 */
    KG_T(0x6a37) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x6a39) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x6a3b) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x6a3c) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x2 */
    KG_T(0x6a40) if (!ZF) goto L_6a50; /* jcc 0x6a50 */
    KG_T(0x6a42) R[0]=(R[0]&0xffff0000UL)|((0x47aeUL)&0xffffUL); /* mov ax, 0x47ae */
    KG_T(0x6a45) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x6a46) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x6a47) ; /* nop  */
    KG_T(0x6a48) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x6a49) PUSH16(0x6a4cUL); { IP=0x4c22; return 1; } /* call 0x4c22 */
  case 0x6a4c:
    KG_T(0x6a4c) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x3UL); /* mov bss:[bp+0xfffa], 0x3 */
 L_6a50:
    KG_T(0x6a50) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x6a53) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6a56) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x6a59) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6a5b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a5c) if (ZF) goto L_6a78; /* jcc 0x6a78 */
    KG_T(0x6a5e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a5f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a60) if (ZF) goto L_6a9b; /* jcc 0x6a9b */
    KG_T(0x6a62) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a63) if (ZF) { IP=0x6ac6; return 1; } /* jcc 0x6ac6 */
    KG_T(0x6a65) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a66) if (!ZF) goto L_6a6b; /* jcc 0x6a6b */
    KG_T(0x6a68) { IP=0x6b0c; return 1; } /* jmp 0x6b0c */
 L_6a6b:
    KG_T(0x6a6b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x6a6c) if (!ZF) goto L_6a71; /* jcc 0x6a71 */
    KG_T(0x6a6e) { IP=0x6b26; return 1; } /* jmp 0x6b26 */
 L_6a71:
    KG_T(0x6a71) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x6a75) { IP=0x6b3c; return 1; } /* jmp 0x6b3c */
 L_6a78:
    KG_T(0x6a78) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x6UL); /* mov bss:[bp+0xfffb], 0x6 */
    KG_T(0x6a7c) t=RB(SB[3]+0x47aeUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x47ae], 0x7e */
    KG_T(0x6a81) if (ZF) goto L_6a86; /* jcc 0x6a86 */
    KG_T(0x6a83) { IP=0x6b3c; return 1; } /* jmp 0x6b3c */
 L_6a86:
    KG_T(0x6a86) t=RW(SB[3]+0x47b0UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x47b0], 0x17 */
    KG_T(0x6a8b) if ((!CF&&!ZF)) goto L_6a90; /* jcc 0x6a90 */
    KG_T(0x6a8d) { IP=0x6b2a; return 1; } /* jmp 0x6b2a */
 L_6a90:
    KG_T(0x6a90) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6a93) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x18UL); /* mov bes:[si+0x1], 0x18 */
    KG_T(0x6a98) { IP=0x6b3c; return 1; } /* jmp 0x6b3c */
 L_6a9b:
    KG_T(0x6a9b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47aeUL))&0xffUL); /* mov al, bds:[0x47ae] */
    KG_T(0x6a9e) t=(R[0]&0xffUL); v=0x2UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2 */
    KG_T(0x6aa0) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x6aa3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x47afUL))&0xffUL); /* mov al, bds:[0x47af] */
    KG_T(0x6aa6) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x6aa9) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x6aad) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x6aaf) if (ZF) { IP=0x6abb; return 1; } /* jcc 0x6abb */
    KG_T(0x6ab1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x6ab4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x6ab6) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x6ab9) { IP=0x6ac0; return 1; } /* jmp 0x6ac0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

