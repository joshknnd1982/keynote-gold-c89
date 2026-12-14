/* Generated from the original Keynote Gold Multimedia machine code of KGMDUT.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMDUT code segment 1, chunks 24-35 */

int kg_c02c8_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x334b:
    KG_T(0x334b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x334d) goto L_33c4; /* jmp 0x33c4 */
  case 0x334f:
    KG_T(0x334f) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3353) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3357) WB(SB[0]+((R[3])&0xffffUL),0x85UL); /* mov bes:[bx], 0x85 */
    KG_T(0x335b) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x335f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x3362) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3365) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3368) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x336c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x336f) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3373) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3376) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x337a) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x337c) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3380) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3383) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3387) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3389) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x338d) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3391) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3394) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3398) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x339a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x339e) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x33a2) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x33a5) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x33a9) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x33ab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x33af) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x33b3) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x33b6) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x33ba) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x33be) WB(SB[0]+((R[3])&0xffffUL),0x85UL); /* mov bes:[bx], 0x85 */
  case 0x33c2:
    KG_T(0x33c2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_33c4:
    KG_T(0x33c4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x33c5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x33c6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x33c8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x33c9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x33cc:
    KG_T(0x33cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x33cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x33cf) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x33d2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x33d3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x33d4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dc2UL))&0xffffUL); /* mov ax, wds:[0x4dc2] */
    KG_T(0x33d7) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4dc0UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4dc0] */
    KG_T(0x33db) if (!ZF) goto L_33ec; /* jcc 0x33ec */
    KG_T(0x33dd) R[0]=(R[0]&0xffff0000UL)|((0x2ceUL)&0xffffUL); /* mov ax, 0x2ce */
    KG_T(0x33e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33e2) R[0]=(R[0]&0xffff0000UL)|((0x4dc0UL)&0xffffUL); /* mov ax, 0x4dc0 */
    KG_T(0x33e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x33e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x33e7) ; /* nop  */
    KG_T(0x33e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x33e9) PUSH16(0x33ecUL); { IP=0x36a6; return 1; } /* call 0x36a6 */
  case 0x33ec: L_33ec:
    KG_T(0x33ec) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x33ef) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x33f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x33f4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a54UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a54] */
    KG_T(0x33f8) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x33fb) t=(R[0]&0xffffUL); v=0x63e6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x63e6 */
    KG_T(0x33fe) if (CF) goto L_3413; /* jcc 0x3413 */
    KG_T(0x3400) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x3404) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x3407) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3408) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3409) ; /* nop  */
    KG_T(0x340a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x340b) PUSH16(0x340eUL); goto L_34b6; /* call 0x34b6 */
  case 0x340e:
    KG_T(0x340e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3410) goto L_34ad; /* jmp 0x34ad */
 L_3413:
    KG_T(0x3413) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3415) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x3418) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x341b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x341c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x341d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x341f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x3422) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3424) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3427) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3429) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x342a) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x342b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x342e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x3431) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3432) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3433) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3434) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3435) ; /* nop  */
    KG_T(0x3436) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3437) PUSH16(0x343aUL); { IP=0x416e; return 1; } /* call 0x416e */
  case 0x343a:
    KG_T(0x343a) u=(RB(SB[3]+0x5a94UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5a94], 0x2 */
    KG_T(0x343f) if (ZF) goto L_3456; /* jcc 0x3456 */
    KG_T(0x3441) u=(RB(SB[3]+0x5a94UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x5a94], 0x4 */
    KG_T(0x3446) if (ZF) goto L_3469; /* jcc 0x3469 */
    KG_T(0x3448) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x344c) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3450) WB(SB[0]+((R[3])&0xffffUL),0x5bUL); /* mov bes:[bx], 0x5b */
    KG_T(0x3454) goto L_3469; /* jmp 0x3469 */
 L_3456:
    KG_T(0x3456) u=(RB(SB[3]+0x5a94UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x5a94], 0x1 */
    KG_T(0x345b) if (ZF) goto L_3469; /* jcc 0x3469 */
    KG_T(0x345d) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3461) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3465) WB(SB[0]+((R[3])&0xffffUL),0x5aUL); /* mov bes:[bx], 0x5a */
 L_3469:
    KG_T(0x3469) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x346c) if ((CF||ZF)) goto L_349e; /* jcc 0x349e */
    KG_T(0x346e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x3471) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3473) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_3476:
    KG_T(0x3476) u=(RB(SB[3]+0x5a94UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x5a94], 0x2 */
    KG_T(0x347b) if (ZF) goto L_3486; /* jcc 0x3486 */
    KG_T(0x347d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3480) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x5aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x5a */
    KG_T(0x3484) if (ZF) goto L_3497; /* jcc 0x3497 */
 L_3486:
    KG_T(0x3486) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x348a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x348d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3490) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3494) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3497:
    KG_T(0x3497) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3498) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x349a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x349c) if (CF) goto L_3476; /* jcc 0x3476 */
 L_349e:
    KG_T(0x349e) WB(SB[3]+0x5a94UL,0x0UL); /* mov bds:[0x5a94], 0x0 */
    KG_T(0x34a3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x34a5) WW(SB[3]+0x4dc2UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc2], ax */
    KG_T(0x34a8) WW(SB[3]+0x4dc0UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc0], ax */
    KG_T(0x34ab) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_34ad:
    KG_T(0x34ad) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x34ae) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x34af) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x34b1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x34b2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x34b6: L_34b6:
    KG_T(0x34b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x34b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x34b9) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x34bc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x34bd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x34be) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x34c1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x34c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x34c6) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x34c9) if (!ZF) goto L_34ce; /* jcc 0x34ce */
    KG_T(0x34cb) goto L_3565; /* jmp 0x3565 */
 L_34ce:
    KG_T(0x34ce) if ((CF||ZF)) goto L_34d3; /* jcc 0x34d3 */
    KG_T(0x34d0) { IP=0x35aa; return 1; } /* jmp 0x35aa */
 L_34d3:
    KG_T(0x34d3) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x34d5) if (ZF) goto L_34f2; /* jcc 0x34f2 */
    KG_T(0x34d7) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x34d9) if (ZF) goto L_3503; /* jcc 0x3503 */
    KG_T(0x34db) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x34dd) if (ZF) goto L_3514; /* jcc 0x3514 */
    KG_T(0x34df) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x34e1) if (ZF) goto L_3520; /* jcc 0x3520 */
    KG_T(0x34e3) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x34e5) if (ZF) goto L_3531; /* jcc 0x3531 */
    KG_T(0x34e7) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x34e9) if (ZF) goto L_353d; /* jcc 0x353d */
    KG_T(0x34eb) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x34ed) if (ZF) goto L_354e; /* jcc 0x354e */
    KG_T(0x34ef) { IP=0x35aa; return 1; } /* jmp 0x35aa */
 L_34f2:
    KG_T(0x34f2) WB(SB[3]+0x5810UL,0x3UL); /* mov bds:[0x5810], 0x3 */
    KG_T(0x34f7) WB(SB[3]+0x62baUL,0x5UL); /* mov bds:[0x62ba], 0x5 */
    KG_T(0x34fc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x3501) goto L_355d; /* jmp 0x355d */
 L_3503:
    KG_T(0x3503) WB(SB[3]+0x5810UL,0x1UL); /* mov bds:[0x5810], 0x1 */
    KG_T(0x3508) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
    KG_T(0x350d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x3512) goto L_3574; /* jmp 0x3574 */
 L_3514:
    KG_T(0x3514) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
    KG_T(0x3519) WB(SB[3]+0x62baUL,0x4UL); /* mov bds:[0x62ba], 0x4 */
    KG_T(0x351e) goto L_352a; /* jmp 0x352a */
 L_3520:
    KG_T(0x3520) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
    KG_T(0x3525) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
 L_352a:
    KG_T(0x352a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x352f) goto L_3574; /* jmp 0x3574 */
 L_3531:
    KG_T(0x3531) WB(SB[3]+0x5810UL,0x1UL); /* mov bds:[0x5810], 0x1 */
    KG_T(0x3536) WB(SB[3]+0x62baUL,0x3UL); /* mov bds:[0x62ba], 0x3 */
    KG_T(0x353b) goto L_356f; /* jmp 0x356f */
 L_353d:
    KG_T(0x353d) WB(SB[3]+0x5810UL,0x5UL); /* mov bds:[0x5810], 0x5 */
    KG_T(0x3542) WB(SB[3]+0x62baUL,0x4UL); /* mov bds:[0x62ba], 0x4 */
    KG_T(0x3547) WB(SB[3]+0x62bbUL,0x48UL); /* mov bds:[0x62bb], 0x48 */
    KG_T(0x354c) goto L_352a; /* jmp 0x352a */
 L_354e:
    KG_T(0x354e) WB(SB[3]+0x5810UL,0x3UL); /* mov bds:[0x5810], 0x3 */
    KG_T(0x3553) WB(SB[3]+0x62baUL,0x5UL); /* mov bds:[0x62ba], 0x5 */
    KG_T(0x3558) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_355d:
    KG_T(0x355d) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3560) R[6]=(R[6]&0xffff0000UL)|((0x2d4UL)&0xffffUL); /* mov si, 0x2d4 */
    KG_T(0x3563) goto L_357a; /* jmp 0x357a */
 L_3565:
    KG_T(0x3565) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
    KG_T(0x356a) WB(SB[3]+0x62baUL,0x4UL); /* mov bds:[0x62ba], 0x4 */
 L_356f:
    KG_T(0x356f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3574:
    KG_T(0x3574) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3577) R[6]=(R[6]&0xffff0000UL)|((0x2daUL)&0xffffUL); /* mov si, 0x2da */
 L_357a:
    KG_T(0x357a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x357b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x357c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x357d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x357e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x357f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3582) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3585) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3588) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x358b) { IP=0x3599; return 1; } /* jmp 0x3599 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
 L_358d:
    KG_T(0x358d) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3591) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x5a54] */
    KG_T(0x3595) WB(SB[0]+((R[6])&0xffffUL),0x38UL); /* mov bes:[si], 0x38 */
  case 0x3599:
    KG_T(0x3599) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x359b) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x359c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x359e) if (!ZF) goto L_358d; /* jcc 0x358d */
    KG_T(0x35a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x35a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x35a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x35a5) ; /* nop  */
    KG_T(0x35a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x35a7) PUSH16(0x35aaUL); goto L_35b2; /* call 0x35b2 */
  case 0x35aa:
    KG_T(0x35aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x35ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x35ac) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x35ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x35af) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x35b2: L_35b2:
    KG_T(0x35b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x35b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x35b5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x35b6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x35b7) R[0]=(R[0]&0xffff0000UL)|((0x62b2UL)&0xffffUL); /* mov ax, 0x62b2 */
    KG_T(0x35ba) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x35bc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4dc0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4dc0] */
    KG_T(0x35c0) if (!ZF) goto L_35f5; /* jcc 0x35f5 */
    KG_T(0x35c2) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4dc2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4dc2] */
    KG_T(0x35c6) if (!ZF) goto L_35f5; /* jcc 0x35f5 */
    KG_T(0x35c8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x35cb) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x35d0) if (!ZF) goto L_35f5; /* jcc 0x35f5 */
    KG_T(0x35d2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x35d3) WW(SB[3]+0x5a54UL,(R[0]&0xffffUL)); /* mov wds:[0x5a54], ax */
    KG_T(0x35d6) WW(SB[3]+0x5a56UL,(unsigned long)SR[3]); /* mov wds:[0x5a56], ds */
    KG_T(0x35da) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x35df) if (ZF) goto L_35f5; /* jcc 0x35f5 */
    KG_T(0x35e1) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x35e6) if (!ZF) goto L_35f5; /* jcc 0x35f5 */
    KG_T(0x35e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x35ec) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x35f0) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_35f5:
    KG_T(0x35f5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x35f8) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x35fd) if (!ZF) goto L_3615; /* jcc 0x3615 */
    KG_T(0x35ff) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x57 */
    KG_T(0x3603) if (!ZF) goto L_360a; /* jcc 0x360a */
    KG_T(0x3605) WB(SB[3]+0x5810UL,0x2UL); /* mov bds:[0x5810], 0x2 */
 L_360a:
    KG_T(0x360a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x56 */
    KG_T(0x360e) if (!ZF) goto L_3615; /* jcc 0x3615 */
    KG_T(0x3610) WB(SB[3]+0x5810UL,0x1UL); /* mov bds:[0x5810], 0x1 */
 L_3615:
    KG_T(0x3615) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3616) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3617) R[0]=(R[0]&0xffff0000UL)|((0x4dc0UL)&0xffffUL); /* mov ax, 0x4dc0 */
    KG_T(0x361a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x361b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x361c) ; /* nop  */
    KG_T(0x361d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x361e) PUSH16(0x3621UL); goto L_36a6; /* call 0x36a6 */
  case 0x3621:
    KG_T(0x3621) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3624) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x57 */
    KG_T(0x3628) if (ZF) goto L_3630; /* jcc 0x3630 */
    KG_T(0x362a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x56 */
    KG_T(0x362e) if (!ZF) goto L_369d; /* jcc 0x369d */
 L_3630:
    KG_T(0x3630) R[0]=(R[0]&0xffff0000UL)|((0x62b2UL)&0xffffUL); /* mov ax, 0x62b2 */
    KG_T(0x3633) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3635) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4dc0UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4dc0] */
    KG_T(0x3639) if (!ZF) goto L_3641; /* jcc 0x3641 */
    KG_T(0x363b) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4dc2UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4dc2] */
    KG_T(0x363f) if (ZF) goto L_369d; /* jcc 0x369d */
 L_3641:
    KG_T(0x3641) WB(SB[3]+0x3ab4UL,0x3UL); /* mov bds:[0x3ab4], 0x3 */
    KG_T(0x3646) t=RB(SB[3]+0x62b8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b8], 0x49 */
    KG_T(0x364b) if (!ZF) goto L_3652; /* jcc 0x3652 */
    KG_T(0x364d) WB(SB[3]+0x62bcUL,0x3UL); /* mov bds:[0x62bc], 0x3 */
 L_3652:
    KG_T(0x3652) t=RW(SB[3]+0x4dc0UL); v=RW(SB[3]+((0x4dc0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4dc0] */
    KG_T(0x3656) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x365b) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x365f) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3663) WB(SB[0]+((R[3])&0xffffUL),0x65UL); /* mov bes:[bx], 0x65 */
    KG_T(0x3667) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a54UL))&0xffffUL); /* mov ax, wds:[0x5a54] */
    KG_T(0x366a) t=(R[0]&0xffffUL); v=0x62b1UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x62b1 */
    KG_T(0x366d) WW(SB[3]+0x57dcUL,(R[0]&0xffffUL)); /* mov wds:[0x57dc], ax */
    KG_T(0x3670) WW(SB[3]+0x57d0UL,(R[0]&0xffffUL)); /* mov wds:[0x57d0], ax */
    KG_T(0x3673) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3676) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x367b) if (!ZF) goto L_3685; /* jcc 0x3685 */
    KG_T(0x367d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3681) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_3685:
    KG_T(0x3685) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3688) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x368d) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x368f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3690) R[7]=(R[7]&0xffff0000UL)|((0x5a48UL)&0xffffUL); /* mov di, 0x5a48 */
    KG_T(0x3693) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3695) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3696) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3697) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3699) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x369a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x369b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x369c) POP16(t); LSEG(3,t); /* pop ds */
 L_369d:
    KG_T(0x369d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x369e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x369f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x36a1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x36a2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x36a6: L_36a6:
    KG_T(0x36a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x36a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x36a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x36aa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x36ad) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x36b1) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x36b4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x36b7) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x36bb) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x36be) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x36c2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x55 */
    KG_T(0x36c6) if (!ZF) goto L_36d8; /* jcc 0x36d8 */
    KG_T(0x36c8) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x36ca) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x36cc) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x36cf) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x36d2) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x36d6) goto L_372d; /* jmp 0x372d */
 L_36d8:
    KG_T(0x36d8) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x36da) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x36dc) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x36df) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x36e2) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x36e6) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x36ea) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x36ed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x36f1) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x36f3) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x36f7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x36fa) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x36fe) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3700) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x3704) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3708) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x370b) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x370f) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3711) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x3715) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x3719) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x371c) u=(RW(SB[3]+0x5a54UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a54UL,u); /* inc wds:[0x5a54] */
    KG_T(0x3720) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3722) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3726) t=RW(SB[3]+0x5a54UL); v=RW(SB[3]+((0x5a54UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5a54] */
    KG_T(0x372a) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_372d:
    KG_T(0x372d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x372e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3730) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3731) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3734:
    KG_T(0x3734) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3735) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3737) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3738) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3739) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x373b) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x373e) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x3741) if ((!CF&&!ZF)) goto L_3793; /* jcc 0x3793 */
    KG_T(0x3743) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3745) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x3746) IP=(unsigned)RW(SB[1]+((R[3]+0x374bUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x374b] */
  case 0x3757:
    KG_T(0x3757) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x375a) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x375f) R[6]=(R[6]&0xffff0000UL)|((0x2d4UL)&0xffffUL); /* mov si, 0x2d4 */
    KG_T(0x3762) goto L_378d; /* jmp 0x378d */
  case 0x3764:
    KG_T(0x3764) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3767) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x376c) goto L_378a; /* jmp 0x378a */
  case 0x376e:
    KG_T(0x376e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3771) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x3776) goto L_378a; /* jmp 0x378a */
  case 0x3778:
    KG_T(0x3778) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x377b) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x3780) goto L_378a; /* jmp 0x378a */
  case 0x3782:
    KG_T(0x3782) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3785) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_378a:
    KG_T(0x378a) R[6]=(R[6]&0xffff0000UL)|((0x2daUL)&0xffffUL); /* mov si, 0x2da */
 L_378d:
    KG_T(0x378d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3790) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3791) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3792) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_3793:
    KG_T(0x3793) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3794) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3795) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3797) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3798) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x379c:
    KG_T(0x379c) ; /* nop  */
    KG_T(0x379d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x379e) PUSH16(0x37a1UL); { IP=0x12a2; return 1; } /* call 0x12a2 */
  case 0x37a1:
    KG_T(0x37a1) PUSH16(0x37a4UL); goto L_37a6; /* call 0x37a6 */
  case 0x37a4:
    KG_T(0x37a4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x37a6: L_37a6:
    KG_T(0x37a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x37a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x37a9) t=(R[4]&0xffffUL); v=0x16aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16a */
    KG_T(0x37ad) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x37ae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37af) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x37b1) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x37b4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x37b7) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x37ba) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x37bd) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x37c0) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x37c2) WB(SB[3]+0x5a58UL,(R[1]&0xffUL)); /* mov bds:[0x5a58], cl */
    KG_T(0x37c6) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff4], cl */
    KG_T(0x37c9) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x37cb) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x37ce) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x37d1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x37d4) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x37d7) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x37da) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x37dd) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x4e68UL))&0xffUL); /* mov cl, bds:[0x4e68] */
    KG_T(0x37e1) u=((R[1]&0xffUL))&(0x8UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0x8 */
    KG_T(0x37e4) t=(R[1]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp cl, al */
    KG_T(0x37e6) if (ZF) { IP=0x37eb; return 1; } /* jcc 0x37eb */
    KG_T(0x37e8) { IP=0x4143; return 1; } /* jmp 0x4143 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x37eb:
    KG_T(0x37eb) t=RB(SB[3]+0x62b8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b8], 0x49 */
    KG_T(0x37f0) if (ZF) goto L_37ff; /* jcc 0x37ff */
    KG_T(0x37f2) WW(SB[3]+0x4dc4UL,0x12UL); /* mov wds:[0x4dc4], 0x12 */
    KG_T(0x37f8) WB(SB[3]+0x5a3aUL,0x4cUL); /* mov bds:[0x5a3a], 0x4c */
    KG_T(0x37fd) goto L_3812; /* jmp 0x3812 */
 L_37ff:
    KG_T(0x37ff) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62baUL))&0xffUL); /* mov al, bds:[0x62ba] */
    KG_T(0x3802) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3804) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x3807) WW(SB[3]+0x4dc4UL,(R[0]&0xffffUL)); /* mov wds:[0x4dc4], ax */
    KG_T(0x380a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x62bbUL))&0xffUL); /* mov al, bds:[0x62bb] */
    KG_T(0x380d) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0x380f) WB(SB[3]+0x5a3aUL,(R[0]&0xffUL)); /* mov bds:[0x5a3a], al */
 L_3812:
    KG_T(0x3812) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x3815) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3816) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3817) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57d0UL))&0xffffUL); /* mov ax, wds:[0x57d0] */
    KG_T(0x381a) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x381d) ; /* nop  */
    KG_T(0x381e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x381f) PUSH16(0x3822UL); { IP=0x16c0; return 1; } /* call 0x16c0 */
  case 0x3822:
    KG_T(0x3822) t=RB(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe2], 0x38 */
    KG_T(0x3826) if (!ZF) goto L_382c; /* jcc 0x382c */
    KG_T(0x3828) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x382a) goto L_382e; /* jmp 0x382e */
 L_382c:
    KG_T(0x382c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_382e:
    KG_T(0x382e) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x3831) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0xcUL); /* mov wss:[bp+0xfff2], 0xc */
    KG_T(0x3836) t=RW(SB[3]+0x57d0UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x57d0], 0xc */
    KG_T(0x383b) if ((!ZF&&(SF==OF))) goto L_3840; /* jcc 0x3840 */
    KG_T(0x383d) { IP=0x3a26; return 1; } /* jmp 0x3a26 */
 L_3840:
    KG_T(0x3840) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3844) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x3847) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x384a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x384d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_3850:
    KG_T(0x3850) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x3854) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3857) t=(R[0]&0xffUL); v=0x85UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x85 */
    KG_T(0x3859) if (ZF) goto L_385e; /* jcc 0x385e */
    KG_T(0x385b) goto L_38ed; /* jmp 0x38ed */
 L_385e:
    KG_T(0x385e) t=RB(SB[3]+((R[6]+0x62b3UL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62b3], 0x44 */
    KG_T(0x3863) if (!ZF) goto L_3886; /* jcc 0x3886 */
    KG_T(0x3865) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b4] */
    KG_T(0x3869) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x386b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x62b5] */
    KG_T(0x386f) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x3871) ; /* nop  */
    KG_T(0x3872) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3873) PUSH16(0x3876UL); { IP=0x0750; return 1; } /* call 0x750 */
  case 0x3876:
    KG_T(0x3876) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3879) if (SF!=OF) goto L_387f; /* jcc 0x387f */
    KG_T(0x387b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x387d) goto L_3881; /* jmp 0x3881 */
 L_387f:
    KG_T(0x387f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_3881:
    KG_T(0x3881) WB(SB[3]+0x5a58UL,(R[0]&0xffUL)); /* mov bds:[0x5a58], al */
    KG_T(0x3884) goto L_38d6; /* jmp 0x38d6 */
 L_3886:
    KG_T(0x3886) t=RB(SB[3]+((R[6]+0x62b3UL)&0xffffUL)); v=0x62UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62b3], 0x62 */
    KG_T(0x388b) if (!ZF) goto L_38a1; /* jcc 0x38a1 */
    KG_T(0x388d) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe6], 0xa */
    KG_T(0x3891) if (SF==OF) goto L_38a1; /* jcc 0x38a1 */
    KG_T(0x3893) u=(RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),u); /* inc wss:[bp+0xffe6] */
    KG_T(0x3896) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x389a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x389d) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x389f) goto L_38d6; /* jmp 0x38d6 */
 L_38a1:
    KG_T(0x38a1) t=RB(SB[3]+((R[6]+0x62b3UL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x62b3], 0x7e */
    KG_T(0x38a6) if (!ZF) goto L_38d6; /* jcc 0x38d6 */
    KG_T(0x38a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b4] */
    KG_T(0x38ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x38ae) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x62b5] */
    KG_T(0x38b2) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x38b4) ; /* nop  */
    KG_T(0x38b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38b6) PUSH16(0x38b9UL); { IP=0x0750; return 1; } /* call 0x750 */
  case 0x38b9:
    KG_T(0x38b9) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x38bc) if (ZF) goto L_38c6; /* jcc 0x38c6 */
    KG_T(0x38be) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x38bf) if (ZF) goto L_38cc; /* jcc 0x38cc */
    KG_T(0x38c1) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x38c2) if (ZF) goto L_38d2; /* jcc 0x38d2 */
    KG_T(0x38c4) goto L_38d6; /* jmp 0x38d6 */
 L_38c6:
    KG_T(0x38c6) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x10 */
    KG_T(0x38ca) goto L_38d6; /* jmp 0x38d6 */
 L_38cc:
    KG_T(0x38cc) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x20 */
    KG_T(0x38d0) goto L_38d6; /* jmp 0x38d6 */
 L_38d2:
    KG_T(0x38d2) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x80 */
 L_38d6:
    KG_T(0x38d6) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x38d9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x38db) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b3UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62b3] */
    KG_T(0x38df) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x38e4) if (!ZF) goto L_38e9; /* jcc 0x38e9 */
    KG_T(0x38e6) goto L_3a1c; /* jmp 0x3a1c */
 L_38e9:
    KG_T(0x38e9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x38ea) goto L_3a1c; /* jmp 0x3a1c */
 L_38ed:
    KG_T(0x38ed) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x38f0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x38f2) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x10 */
    KG_T(0x38f7) if (ZF) goto L_3916; /* jcc 0x3916 */
    KG_T(0x38f9) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x38fb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x38fd) t=(R[0]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5a */
    KG_T(0x3900) if (ZF) goto L_3908; /* jcc 0x3908 */
    KG_T(0x3902) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3903) if (ZF) goto L_390f; /* jcc 0x390f */
    KG_T(0x3905) goto L_3a1c; /* jmp 0x3a1c */
 L_3908:
    KG_T(0x3908) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x1 */
    KG_T(0x390c) goto L_3a1c; /* jmp 0x3a1c */
 L_390f:
    KG_T(0x390f) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x6 */
    KG_T(0x3913) goto L_3a1c; /* jmp 0x3a1c */
 L_3916:
    KG_T(0x3916) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3919) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x391b) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x8 */
    KG_T(0x3920) if (ZF) goto L_3938; /* jcc 0x3938 */
    KG_T(0x3922) t=(R[3]&0xffUL); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x54 */
    KG_T(0x3925) if (!ZF) goto L_392d; /* jcc 0x392d */
    KG_T(0x3927) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffe], bh */
    KG_T(0x392a) goto L_3a1c; /* jmp 0x3a1c */
 L_392d:
    KG_T(0x392d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x392f) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3932) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3935) goto L_3a1c; /* jmp 0x3a1c */
 L_3938:
    KG_T(0x3938) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x393b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x393d) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x3942) if (!ZF) goto L_3947; /* jcc 0x3947 */
    KG_T(0x3944) goto L_3a1c; /* jmp 0x3a1c */
 L_3947:
    KG_T(0x3947) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3948) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3949) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0x394d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3950) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xfffe], si */
    KG_T(0x3953) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3956) WB(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov bds:[bx], 0x0 */
    KG_T(0x3959) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62b2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62b2] */
    KG_T(0x395d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3960) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x3f */
    KG_T(0x3962) if (!CF) goto L_3967; /* jcc 0x3967 */
    KG_T(0x3964) goto L_39ea; /* jmp 0x39ea */
 L_3967:
    KG_T(0x3967) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x396b) if (!ZF) goto L_39d3; /* jcc 0x39d3 */
    KG_T(0x396d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x20 */
    KG_T(0x3971) if (ZF) goto L_3989; /* jcc 0x3989 */
    KG_T(0x3973) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3976) WB(SB[3]+((R[3])&0xffffUL),0x1UL); /* mov bds:[bx], 0x1 */
    KG_T(0x3979) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x397d) if (ZF) goto L_3984; /* jcc 0x3984 */
    KG_T(0x397f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x3982) goto L_399e; /* jmp 0x399e */
 L_3984:
    KG_T(0x3984) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x3987) goto L_39ae; /* jmp 0x39ae */
 L_3989:
    KG_T(0x3989) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x398c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x80 */
    KG_T(0x3990) if (ZF) goto L_39a8; /* jcc 0x39a8 */
    KG_T(0x3992) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3995) WB(SB[3]+((R[3])&0xffffUL),0x2UL); /* mov bds:[bx], 0x2 */
    KG_T(0x3998) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x399c) if (ZF) goto L_39ae; /* jcc 0x39ae */
 L_399e:
    KG_T(0x399e) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x39a2) if (!ZF) goto L_39ae; /* jcc 0x39ae */
    KG_T(0x39a4) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x39a6) goto L_39ae; /* jmp 0x39ae */
 L_39a8:
    KG_T(0x39a8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x39ab) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
 L_39ae:
    KG_T(0x39ae) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffea], cx */
    KG_T(0x39b1) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x39b3) if (!ZF) goto L_39b8; /* jcc 0x39b8 */
    KG_T(0x39b5) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
 L_39b8:
    KG_T(0x39b8) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x10 */
    KG_T(0x39bc) if (ZF) goto L_39c3; /* jcc 0x39c3 */
    KG_T(0x39be) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x39c1) goto L_3a17; /* jmp 0x3a17 */
 L_39c3:
    KG_T(0x39c3) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x39c7) if (!ZF) goto L_3a17; /* jcc 0x3a17 */
    KG_T(0x39c9) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x39cc) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
    KG_T(0x39d1) goto L_3a17; /* jmp 0x3a17 */
 L_39d3:
    KG_T(0x39d3) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x8 */
    KG_T(0x39d7) if (ZF) goto L_3a17; /* jcc 0x3a17 */
    KG_T(0x39d9) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x39dd) if (ZF) goto L_3a17; /* jcc 0x3a17 */
    KG_T(0x39df) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x39e3) if (!ZF) goto L_3a17; /* jcc 0x3a17 */
    KG_T(0x39e5) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x39e8) goto L_3a17; /* jmp 0x3a17 */
 L_39ea:
    KG_T(0x39ea) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3e */
    KG_T(0x39ee) if (!ZF) goto L_3a0b; /* jcc 0x3a0b */
    KG_T(0x39f0) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x39f4) if (!ZF) goto L_3a0b; /* jcc 0x3a0b */
    KG_T(0x39f6) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x39fa) if (!ZF) goto L_3a0b; /* jcc 0x3a0b */
    KG_T(0x39fc) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x39ff) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0x3a03) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a06) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3a09) goto L_3a1a; /* jmp 0x3a1a */
 L_3a0b:
    KG_T(0x3a0b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3e */
    KG_T(0x3a0f) if (!ZF) goto L_3a1a; /* jcc 0x3a1a */
    KG_T(0x3a11) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3a15) if (ZF) goto L_3a1a; /* jcc 0x3a1a */
 L_3a17:
    KG_T(0x3a17) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
 L_3a1a:
    KG_T(0x3a1a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3a1b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_3a1c:
    KG_T(0x3a1c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3a1d) t=(R[6]&0xffffUL); v=RW(SB[3]+0x57d0UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x57d0] */
    KG_T(0x3a21) if (SF==OF) { IP=0x3a26; return 1; } /* jcc 0x3a26 */
    KG_T(0x3a23) goto L_3850; /* jmp 0x3850 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3a26:
    KG_T(0x3a26) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe0], di */
    KG_T(0x3a29) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3a2b) if (!ZF) goto L_3a30; /* jcc 0x3a30 */
    KG_T(0x3a2d) { IP=0x411f; return 1; } /* jmp 0x411f */
 L_3a30:
    KG_T(0x3a30) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x3a34) if (ZF) goto L_3a3e; /* jcc 0x3a3e */
    KG_T(0x3a36) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0x3a39) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3a3c) goto L_3a7b; /* jmp 0x3a7b */
 L_3a3e:
    KG_T(0x3a3e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3a41) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3a43) if (!ZF) goto L_3a6d; /* jcc 0x3a6d */
    KG_T(0x3a45) t=RW(SB[3]+0x4dc4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x13 */
    KG_T(0x3a4a) if (ZF) goto L_3a6d; /* jcc 0x3a6d */
    KG_T(0x3a4c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x3a4f) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3a51) if (ZF) goto L_3a68; /* jcc 0x3a68 */
    KG_T(0x3a53) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_3a55:
    KG_T(0x3a55) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3a57) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3a59) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3a5b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3a5d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3a61) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3a63) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3a66) goto L_3a7b; /* jmp 0x3a7b */
 L_3a68:
    KG_T(0x3a68) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe0] */
    KG_T(0x3a6b) goto L_3a55; /* jmp 0x3a55 */
 L_3a6d:
    KG_T(0x3a6d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3a70) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3a72) if (ZF) goto L_3a78; /* jcc 0x3a78 */
    KG_T(0x3a74) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3a76) if (!ZF) goto L_3a7b; /* jcc 0x3a7b */
 L_3a78:
    KG_T(0x3a78) { IP=0x411f; return 1; } /* jmp 0x411f */
 L_3a7b:
    KG_T(0x3a7b) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x3a7e) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3a80) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3a82) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3a84) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3a88) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3a8a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x3a8c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3a8f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3a92) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x3a95) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3a98) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0x3a9b) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x3a9d) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
 L_3a9f:
    KG_T(0x3a9f) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffec], dx */
    KG_T(0x3aa2) if (SF!=OF) goto L_3ab1; /* jcc 0x3ab1 */
    KG_T(0x3aa4) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3aa5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x3aa7) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0x3aaa) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3aad) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3aaf) if (ZF) goto L_3a9f; /* jcc 0x3a9f */
 L_3ab1:
    KG_T(0x3ab1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3ab4) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x3ab7) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3ab8) if (SF) goto L_3aff; /* jcc 0x3aff */
    KG_T(0x3aba) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3abc) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3abe) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xffcc] */
    KG_T(0x3ac1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3ac4) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3ac6) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3ac8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3aca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xfe9c] */
    KG_T(0x3ace) WW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe9a], ax */
    KG_T(0x3ad2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3ad5:
    KG_T(0x3ad5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3ad7) t=RW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe9a], ax */
    KG_T(0x3adb) if ((!ZF&&(SF==OF))) goto L_3ae9; /* jcc 0x3ae9 */
    KG_T(0x3add) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3ade) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3adf) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3ae0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x3ae3) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3ae5) if (!CF) goto L_3ad5; /* jcc 0x3ad5 */
    KG_T(0x3ae7) goto L_3aff; /* jmp 0x3aff */
 L_3ae9:
    KG_T(0x3ae9) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3aec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3aed) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3aef) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3af1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xffcc] */
    KG_T(0x3af4) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3af6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b5] */
    KG_T(0x3afa) ; /* nop  */
    KG_T(0x3afb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3afc) PUSH16(0x3affUL); { IP=0x0892; return 1; } /* call 0x892 */
  case 0x3aff: L_3aff:
    KG_T(0x3aff) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x1 */
    KG_T(0x3b02) if (!ZF) goto L_3b2e; /* jcc 0x3b2e */
    KG_T(0x3b04) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3b08) if (ZF) goto L_3b1a; /* jcc 0x3b1a */
    KG_T(0x3b0a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3b0e) if (ZF) goto L_3b1a; /* jcc 0x3b1a */
    KG_T(0x3b10) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3b13) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3b15) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3b18) goto L_3b1e; /* jmp 0x3b1e */
 L_3b1a:
    KG_T(0x3b1a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x45UL); /* mov bss:[bp+0xffff], 0x45 */
 L_3b1e:
    KG_T(0x3b1e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3b22) if (ZF) goto L_3b27; /* jcc 0x3b27 */
    KG_T(0x3b24) goto L_3bd2; /* jmp 0x3bd2 */
 L_3b27:
    KG_T(0x3b27) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x46UL); /* mov bss:[bp+0xfff6], 0x46 */
    KG_T(0x3b2b) goto L_3bd2; /* jmp 0x3bd2 */
 L_3b2e:
    KG_T(0x3b2e) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x3b31) if (ZF) goto L_3b4a; /* jcc 0x3b4a */
    KG_T(0x3b33) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3b37) if (ZF) goto L_3b4a; /* jcc 0x3b4a */
    KG_T(0x3b39) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3b3d) if (ZF) goto L_3b4a; /* jcc 0x3b4a */
    KG_T(0x3b3f) R[0]=(R[0]&0xffffff00UL)|((0x46UL)&0xffUL); /* mov al, 0x46 */
    KG_T(0x3b41) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3b44) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3b47) goto L_3bd2; /* jmp 0x3bd2 */
 L_3b4a:
    KG_T(0x3b4a) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3b4f) if (ZF) goto L_3b6a; /* jcc 0x3b6a */
    KG_T(0x3b51) t=RB(SB[3]+0x5a3aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x52 */
    KG_T(0x3b56) if (!ZF) goto L_3b64; /* jcc 0x3b64 */
    KG_T(0x3b58) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3b5c) if (ZF) goto L_3b6a; /* jcc 0x3b6a */
    KG_T(0x3b5e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3b62) if (ZF) goto L_3b6a; /* jcc 0x3b6a */
 L_3b64:
    KG_T(0x3b64) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x46UL); /* mov bss:[bp+0xffff], 0x46 */
    KG_T(0x3b68) goto L_3b6e; /* jmp 0x3b6e */
 L_3b6a:
    KG_T(0x3b6a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xffff], 0x4b */
 L_3b6e:
    KG_T(0x3b6e) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
    KG_T(0x3b73) if (ZF) goto L_3b88; /* jcc 0x3b88 */
    KG_T(0x3b75) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3b79) if (ZF) goto L_3b81; /* jcc 0x3b81 */
    KG_T(0x3b7b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3b7f) if (!ZF) goto L_3b88; /* jcc 0x3b88 */
 L_3b81:
    KG_T(0x3b81) t=RB(SB[3]+0x5a3aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x4c */
    KG_T(0x3b86) if (!ZF) goto L_3b95; /* jcc 0x3b95 */
 L_3b88:
    KG_T(0x3b88) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3b8d) if (!ZF) goto L_3b9b; /* jcc 0x3b9b */
    KG_T(0x3b8f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3b93) if (!ZF) goto L_3b9b; /* jcc 0x3b9b */
 L_3b95:
    KG_T(0x3b95) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
    KG_T(0x3b99) goto L_3bd2; /* jmp 0x3bd2 */
 L_3b9b:
    KG_T(0x3b9b) t=RB(SB[3]+0x5a3aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x4c */
    KG_T(0x3ba0) if (!ZF) goto L_3bb1; /* jcc 0x3bb1 */
    KG_T(0x3ba2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3ba6) if (ZF) goto L_3bae; /* jcc 0x3bae */
    KG_T(0x3ba8) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3bac) if (!ZF) goto L_3bb1; /* jcc 0x3bb1 */
 L_3bae:
    KG_T(0x3bae) goto L_3b27; /* jmp 0x3b27 */
 L_3bb1:
    KG_T(0x3bb1) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3bb6) if (!ZF) goto L_3bbe; /* jcc 0x3bbe */
    KG_T(0x3bb8) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3bbc) if (ZF) goto L_3b95; /* jcc 0x3b95 */
 L_3bbe:
    KG_T(0x3bbe) t=RB(SB[3]+0x5a3aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x52 */
    KG_T(0x3bc3) if (!ZF) goto L_3bce; /* jcc 0x3bce */
    KG_T(0x3bc5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3bc9) if (!ZF) goto L_3bce; /* jcc 0x3bce */
    KG_T(0x3bcb) goto L_3b27; /* jmp 0x3b27 */
 L_3bce:
    KG_T(0x3bce) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
 L_3bd2:
    KG_T(0x3bd2) t=RB(SB[3]+0x62b6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b6], 0x0 */
    KG_T(0x3bd7) if (!ZF) goto L_3c2d; /* jcc 0x3c2d */
    KG_T(0x3bd9) t=RB(SB[3]+0x4b42UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b42], 0x0 */
    KG_T(0x3bde) if (ZF) goto L_3c27; /* jcc 0x3c27 */
    KG_T(0x3be0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x3be3) WB(SB[3]+0x62b6UL,(R[0]&0xffUL)); /* mov bds:[0x62b6], al */
    KG_T(0x3be6) t=RB(SB[3]+0x62b2UL); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b2], 0x57 */
    KG_T(0x3beb) if (!ZF) goto L_3c2d; /* jcc 0x3c2d */
    KG_T(0x3bed) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3bf0) if ((ZF||(SF!=OF))) goto L_3c2d; /* jcc 0x3c2d */
    KG_T(0x3bf2) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x3bf5) if (!ZF) goto L_3c1c; /* jcc 0x3c1c */
    KG_T(0x3bf7) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3bfc) if (ZF) goto L_3c11; /* jcc 0x3c11 */
    KG_T(0x3bfe) t=RB(SB[3]+0x5a3aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x52 */
    KG_T(0x3c03) if (!ZF) goto L_3c1c; /* jcc 0x3c1c */
    KG_T(0x3c05) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3c09) if (ZF) goto L_3c11; /* jcc 0x3c11 */
    KG_T(0x3c0b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c0f) if (!ZF) goto L_3c1c; /* jcc 0x3c1c */
 L_3c11:
    KG_T(0x3c11) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x3c15) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),0x4bUL); /* mov bds:[bx+0x62b4], 0x4b */
    KG_T(0x3c1a) goto L_3c2d; /* jmp 0x3c2d */
 L_3c1c:
    KG_T(0x3c1c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x3c20) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),0x46UL); /* mov bds:[bx+0x62b4], 0x46 */
    KG_T(0x3c25) goto L_3c2d; /* jmp 0x3c2d */
 L_3c27:
    KG_T(0x3c27) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3c2a) WB(SB[3]+0x62b6UL,(R[0]&0xffUL)); /* mov bds:[0x62b6], al */
 L_3c2d:
    KG_T(0x3c2d) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c31) if (!ZF) goto L_3c46; /* jcc 0x3c46 */
    KG_T(0x3c33) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3c35) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c37) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c39) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
 L_3c3d:
    KG_T(0x3c3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3c40) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
    KG_T(0x3c44) { IP=0x3c6e; return 1; } /* jmp 0x3c6e */
 L_3c46:
    KG_T(0x3c46) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3c49) if ((ZF||(SF!=OF))) { IP=0x3c6e; return 1; } /* jcc 0x3c6e */
    KG_T(0x3c4b) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x4b */
    KG_T(0x3c4f) if (!CF) { IP=0x3c5d; return 1; } /* jcc 0x3c5d */
    KG_T(0x3c51) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3c53) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c55) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c57) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x3c5b) goto L_3c3d; /* jmp 0x3c3d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3c5d:
    KG_T(0x3c5d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3c5f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c61) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3c63) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x3c67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3c6a) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b4], al */
  case 0x3c6e:
    KG_T(0x3c6e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3c71) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xffec] */
    KG_T(0x3c74) if (SF!=OF) goto L_3c79; /* jcc 0x3c79 */
    KG_T(0x3c76) { IP=0x3f05; return 1; } /* jmp 0x3f05 */
 L_3c79:
    KG_T(0x3c79) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3c7c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
  case 0x3c7f:
    KG_T(0x3c7f) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], di */
    KG_T(0x3c82) if (!ZF) goto L_3c87; /* jcc 0x3c87 */
    KG_T(0x3c84) { IP=0x3f05; return 1; } /* jmp 0x3f05 */
 L_3c87:
    KG_T(0x3c87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x3c8a) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3c8d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0x3c90) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x3c93) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3c95) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3c97) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3c99) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfe9e] */
    KG_T(0x3c9d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3ca0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3ca2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
 L_3ca5:
    KG_T(0x3ca5) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x3ca8) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3ca9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x3cab) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3cae) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3cb0) if (ZF) goto L_3ca5; /* jcc 0x3ca5 */
    KG_T(0x3cb2) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x3cb5) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x3cb7) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0x3cba) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x3cbd) u=((R[7]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3cbe) if (SF) goto L_3d1c; /* jcc 0x3d1c */
    KG_T(0x3cc0) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3cc2) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3cc4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xffcc] */
    KG_T(0x3cc7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3cca) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0x3ccd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3ccf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3cd1) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3cd3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x3cd7) WW(SB[2]+((R[5]+0xfe98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe98], ax */
    KG_T(0x3cdb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3cde:
    KG_T(0x3cde) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3ce0) t=RW(SB[2]+((R[5]+0xfe98UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe98], ax */
    KG_T(0x3ce4) if (SF==OF) goto L_3cf7; /* jcc 0x3cf7 */
    KG_T(0x3ce6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3ce9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3ceb) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3ced) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3cef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3cf1) t=RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xfe9c], ax */
    KG_T(0x3cf5) if ((!ZF&&(SF==OF))) goto L_3d03; /* jcc 0x3d03 */
 L_3cf7:
    KG_T(0x3cf7) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3cf8) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3cf9) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3cfa) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x3cfd) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3cff) if (!CF) goto L_3cde; /* jcc 0x3cde */
    KG_T(0x3d01) goto L_3d1c; /* jmp 0x3d1c */
 L_3d03:
    KG_T(0x3d03) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x3d06) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3d09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3d0a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3d0c) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3d0e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x3d11) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3d13) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b5] */
    KG_T(0x3d17) ; /* nop  */
    KG_T(0x3d18) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3d19) PUSH16(0x3d1cUL); { IP=0x0892; return 1; } /* call 0x892 */
  case 0x3d1c: L_3d1c:
    KG_T(0x3d1c) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3d20) if (!ZF) goto L_3d26; /* jcc 0x3d26 */
    KG_T(0x3d22) R[0]=(R[0]&0xffffff00UL)|((0x45UL)&0xffUL); /* mov al, 0x45 */
    KG_T(0x3d24) goto L_3d28; /* jmp 0x3d28 */
 L_3d26:
    KG_T(0x3d26) R[0]=(R[0]&0xffffff00UL)|((0x4bUL)&0xffUL); /* mov al, 0x4b */
 L_3d28:
    KG_T(0x3d28) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3d2b) t=RB(SB[3]+0x5a3aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x4c */
    KG_T(0x3d30) if (!ZF) goto L_3d54; /* jcc 0x3d54 */
    KG_T(0x3d32) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3d36) if (ZF) goto L_3d3e; /* jcc 0x3d3e */
    KG_T(0x3d38) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3d3c) if (!ZF) goto L_3d54; /* jcc 0x3d54 */
 L_3d3e:
    KG_T(0x3d3e) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3d42) if (ZF) goto L_3d4a; /* jcc 0x3d4a */
    KG_T(0x3d44) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3d48) if (!ZF) goto L_3d54; /* jcc 0x3d54 */
 L_3d4a:
    KG_T(0x3d4a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3d4d) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3d4f) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3d52) goto L_3d58; /* jmp 0x3d58 */
 L_3d54:
    KG_T(0x3d54) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_3d58:
    KG_T(0x3d58) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3d5c) if (!ZF) goto L_3d6b; /* jcc 0x3d6b */
    KG_T(0x3d5e) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x46UL); /* mov bss:[bp+0xfff6], 0x46 */
    KG_T(0x3d62) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3d65) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3d68) goto L_3e2c; /* jmp 0x3e2c */
 L_3d6b:
    KG_T(0x3d6b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3d6e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3d71) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3d73) if (!ZF) goto L_3d97; /* jcc 0x3d97 */
    KG_T(0x3d75) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3d7a) if (ZF) goto L_3d84; /* jcc 0x3d84 */
    KG_T(0x3d7c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3d7e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff8] */
    KG_T(0x3d81) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3d82) if (!ZF) goto L_3d97; /* jcc 0x3d97 */
 L_3d84:
    KG_T(0x3d84) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3d88) if (ZF) goto L_3d90; /* jcc 0x3d90 */
    KG_T(0x3d8a) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3d8e) if (!ZF) goto L_3d97; /* jcc 0x3d97 */
 L_3d90:
    KG_T(0x3d90) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
    KG_T(0x3d94) goto L_3e2c; /* jmp 0x3e2c */
 L_3d97:
    KG_T(0x3d97) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3d9c) if (ZF) goto L_3dba; /* jcc 0x3dba */
    KG_T(0x3d9e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3da2) if (ZF) goto L_3daa; /* jcc 0x3daa */
    KG_T(0x3da4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3da8) if (!ZF) goto L_3dba; /* jcc 0x3dba */
 L_3daa:
    KG_T(0x3daa) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3dae) if (!ZF) goto L_3dba; /* jcc 0x3dba */
    KG_T(0x3db0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3db3) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3db5) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3db8) goto L_3e2c; /* jmp 0x3e2c */
 L_3dba:
    KG_T(0x3dba) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
    KG_T(0x3dbf) if (ZF) goto L_3dcd; /* jcc 0x3dcd */
    KG_T(0x3dc1) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3dc5) if (!ZF) goto L_3dcd; /* jcc 0x3dcd */
    KG_T(0x3dc7) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3dcb) if (ZF) goto L_3e06; /* jcc 0x3e06 */
 L_3dcd:
    KG_T(0x3dcd) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3dd2) if (!ZF) goto L_3de6; /* jcc 0x3de6 */
    KG_T(0x3dd4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3dd8) if (ZF) goto L_3de0; /* jcc 0x3de0 */
    KG_T(0x3dda) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3dde) if (!ZF) goto L_3de6; /* jcc 0x3de6 */
 L_3de0:
    KG_T(0x3de0) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3de4) if (ZF) goto L_3e06; /* jcc 0x3e06 */
 L_3de6:
    KG_T(0x3de6) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
    KG_T(0x3deb) if (ZF) goto L_3e28; /* jcc 0x3e28 */
    KG_T(0x3ded) t=RB(SB[3]+0x5a3aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x48 */
    KG_T(0x3df2) if (!ZF) goto L_3e28; /* jcc 0x3e28 */
    KG_T(0x3df4) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3df8) if (ZF) goto L_3e00; /* jcc 0x3e00 */
    KG_T(0x3dfa) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3dfe) if (!ZF) goto L_3e28; /* jcc 0x3e28 */
 L_3e00:
    KG_T(0x3e00) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3e04) if (!ZF) goto L_3e28; /* jcc 0x3e28 */
 L_3e06:
    KG_T(0x3e06) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3e08) if (!ZF) goto L_3d90; /* jcc 0x3d90 */
    KG_T(0x3e0a) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
    KG_T(0x3e0f) if (!ZF) goto L_3e1f; /* jcc 0x3e1f */
    KG_T(0x3e11) t=RW(SB[3]+0x4dc4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0xf */
    KG_T(0x3e16) if (ZF) goto L_3e1f; /* jcc 0x3e1f */
    KG_T(0x3e18) t=RW(SB[3]+0x4dc4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x10 */
    KG_T(0x3e1d) if (!ZF) goto L_3e22; /* jcc 0x3e22 */
 L_3e1f:
    KG_T(0x3e1f) goto L_3d90; /* jmp 0x3d90 */
 L_3e22:
    KG_T(0x3e22) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4cUL); /* mov bss:[bp+0xfff6], 0x4c */
    KG_T(0x3e26) goto L_3e2c; /* jmp 0x3e2c */
 L_3e28:
    KG_T(0x3e28) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
 L_3e2c:
    KG_T(0x3e2c) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3e30) if (!ZF) goto L_3e4c; /* jcc 0x3e4c */
    KG_T(0x3e32) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3e35) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3e38) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x3e3a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3e3c) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3e3e) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x3e42) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3e44) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3e46) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b4], al */
    KG_T(0x3e4a) goto L_3e64; /* jmp 0x3e64 */
 L_3e4c:
    KG_T(0x3e4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3e4f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3e52) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x3e54) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3e56) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3e58) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x3e5c) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3e5e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3e60) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
 L_3e64:
    KG_T(0x3e64) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e68) if (!ZF) goto L_3e7f; /* jcc 0x3e7f */
    KG_T(0x3e6a) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3e6c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3e6e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3e70) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x3e74) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3e76) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3e78) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),0x46UL); /* mov bds:[bx+0x62b3], 0x46 */
    KG_T(0x3e7d) { IP=0x3efd; return 1; } /* jmp 0x3efd */
 L_3e7f:
    KG_T(0x3e7f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x3e82) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3e84) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x3e86) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3e89) if ((ZF||(SF!=OF))) { IP=0x3ee4; return 1; } /* jcc 0x3ee4 */
    KG_T(0x3e8b) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x4b */
    KG_T(0x3e8f) if (!CF) { IP=0x3eaf; return 1; } /* jcc 0x3eaf */
    KG_T(0x3e91) t=RB(SB[3]+0x5a3aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a3a], 0x52 */
    KG_T(0x3e96) if (ZF) { IP=0x3eaf; return 1; } /* jcc 0x3eaf */
    KG_T(0x3e98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3e9b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3e9d) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3e9f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3ea1) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x3ea5) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x3ea7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3ea9) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
    KG_T(0x3ead) { IP=0x3ec4; return 1; } /* jmp 0x3ec4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3eaf:
    KG_T(0x3eaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3eb2) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3eb4) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3eb6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3eb8) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x3ebc) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x3ebe) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3ec0) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b4], al */
  case 0x3ec4:
    KG_T(0x3ec4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3ec6) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x3ec8) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x3ecb) if ((ZF||(SF!=OF))) goto L_3efd; /* jcc 0x3efd */
    KG_T(0x3ecd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x3ed0) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x3ed2) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3ed4) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3ed6) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9f] */
    KG_T(0x3eda) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3edc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3ede) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
    KG_T(0x3ee2) goto L_3efd; /* jmp 0x3efd */
  case 0x3ee4:
    KG_T(0x3ee4) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3ee6) if (!ZF) goto L_3efd; /* jcc 0x3efd */
    KG_T(0x3ee8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3eeb) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3eed) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3eef) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3ef1) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe99] */
    KG_T(0x3ef5) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3ef7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3ef9) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b4], al */
  case 0x3efd: L_3efd:
    KG_T(0x3efd) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x3f00) if (SF==OF) goto L_3f05; /* jcc 0x3f05 */
    KG_T(0x3f02) { IP=0x3c7f; return 1; } /* jmp 0x3c7f */
  case 0x3f05: L_3f05:
    KG_T(0x3f05) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x3f08) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3f09) if (SF) goto L_3f4d; /* jcc 0x3f4d */
    KG_T(0x3f0b) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x3f0d) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x3f0f) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffcc] */
    KG_T(0x3f12) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x3f15) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3f17) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3f19) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3f1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x3f1f) WW(SB[2]+((R[5]+0xfe96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe96], ax */
 L_3f23:
    KG_T(0x3f23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3f25) t=RW(SB[2]+((R[5]+0xfe96UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe96], ax */
    KG_T(0x3f29) if (SF!=OF) goto L_3f37; /* jcc 0x3f37 */
    KG_T(0x3f2b) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3f2c) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3f2d) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3f2e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x3f31) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3f33) if (!CF) goto L_3f23; /* jcc 0x3f23 */
    KG_T(0x3f35) goto L_3f4d; /* jmp 0x3f4d */
 L_3f37:
    KG_T(0x3f37) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3f3a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3f3b) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x3f3d) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x3f3f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x3f42) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3f44) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x62b5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x62b5] */
    KG_T(0x3f48) ; /* nop  */
    KG_T(0x3f49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3f4a) PUSH16(0x3f4dUL); { IP=0x0892; return 1; } /* call 0x892 */
  case 0x3f4d: L_3f4d:
    KG_T(0x3f4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x3f50) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3f53) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3f56) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x3f58) if (!ZF) goto L_3f7e; /* jcc 0x3f7e */
    KG_T(0x3f5a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x45UL); /* mov bss:[bp+0xffff], 0x45 */
    KG_T(0x3f5e) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x3f62) t=RW(SB[3]+0x4dc4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0xf */
    KG_T(0x3f67) if (ZF) goto L_3f77; /* jcc 0x3f77 */
    KG_T(0x3f69) t=RW(SB[3]+0x4dc4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x11 */
    KG_T(0x3f6e) if (ZF) goto L_3f77; /* jcc 0x3f77 */
    KG_T(0x3f70) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x45UL); /* mov bss:[bp+0xfff6], 0x45 */
    KG_T(0x3f74) goto L_4029; /* jmp 0x4029 */
 L_3f77:
    KG_T(0x3f77) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
    KG_T(0x3f7b) goto L_4029; /* jmp 0x4029 */
 L_3f7e:
    KG_T(0x3f7e) t=RB(SB[3]+0x5a58UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a58], 0x0 */
    KG_T(0x3f83) if (!ZF) goto L_3f99; /* jcc 0x3f99 */
    KG_T(0x3f85) t=RW(SB[3]+0x4dc4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0xf */
    KG_T(0x3f8a) if (ZF) goto L_3f99; /* jcc 0x3f99 */
    KG_T(0x3f8c) t=RW(SB[3]+0x4dc4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x10 */
    KG_T(0x3f91) if (ZF) goto L_3f99; /* jcc 0x3f99 */
    KG_T(0x3f93) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4cUL); /* mov bss:[bp+0xffff], 0x4c */
    KG_T(0x3f97) goto L_3f9d; /* jmp 0x3f9d */
 L_3f99:
    KG_T(0x3f99) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xffff], 0x4b */
 L_3f9d:
    KG_T(0x3f9d) t=RW(SB[3]+0x4dc4UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0xf */
    KG_T(0x3fa2) if (!ZF) goto L_3fac; /* jcc 0x3fac */
    KG_T(0x3fa4) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x3fa8) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4eUL); /* mov bss:[bp+0xfff6], 0x4e */
 L_3fac:
    KG_T(0x3fac) t=RW(SB[3]+0x4dc4UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x10 */
    KG_T(0x3fb1) if (!ZF) goto L_3fbb; /* jcc 0x3fbb */
    KG_T(0x3fb3) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x3fb7) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
 L_3fbb:
    KG_T(0x3fbb) t=RW(SB[3]+0x4dc4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x11 */
    KG_T(0x3fc0) if (!ZF) goto L_3fca; /* jcc 0x3fca */
    KG_T(0x3fc2) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x46UL); /* mov bss:[bp+0xfff5], 0x46 */
    KG_T(0x3fc6) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4bUL); /* mov bss:[bp+0xfff6], 0x4b */
 L_3fca:
    KG_T(0x3fca) t=RW(SB[3]+0x4dc4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x16 */
    KG_T(0x3fcf) if (!ZF) goto L_3fdd; /* jcc 0x3fdd */
    KG_T(0x3fd1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3fd4) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3fd6) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3fd9) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x4eUL); /* mov bss:[bp+0xfff6], 0x4e */
 L_3fdd:
    KG_T(0x3fdd) t=RW(SB[3]+0x4dc4UL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x14 */
    KG_T(0x3fe2) if (!ZF) goto L_3ff0; /* jcc 0x3ff0 */
    KG_T(0x3fe4) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x3fe8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3feb) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3fed) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_3ff0:
    KG_T(0x3ff0) t=RW(SB[3]+0x4dc4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x17 */
    KG_T(0x3ff5) if (!ZF) goto L_4002; /* jcc 0x4002 */
    KG_T(0x3ff7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x3ffa) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x3ffc) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3fff) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_4002:
    KG_T(0x4002) t=RW(SB[3]+0x4dc4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x13 */
    KG_T(0x4007) if (!ZF) goto L_4011; /* jcc 0x4011 */
    KG_T(0x4009) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x400d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x46UL); /* mov bss:[bp+0xfff6], 0x46 */
 L_4011:
    KG_T(0x4011) t=RW(SB[3]+0x4dc4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x12 */
    KG_T(0x4016) if (!ZF) goto L_4029; /* jcc 0x4029 */
    KG_T(0x4018) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x401c) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x4020) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4022) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x4024) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x4026) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_4029:
    KG_T(0x4029) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x402d) if (!ZF) goto L_4042; /* jcc 0x4042 */
    KG_T(0x402f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4031) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4033) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4035) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4039) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x403c) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b4], al */
    KG_T(0x4040) goto L_4053; /* jmp 0x4053 */
 L_4042:
    KG_T(0x4042) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4044) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4046) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4048) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x404c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x404f) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
 L_4053:
    KG_T(0x4053) t=RW(SB[3]+0x4dc4UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x11 */
    KG_T(0x4058) if (ZF) goto L_4068; /* jcc 0x4068 */
    KG_T(0x405a) t=RW(SB[3]+0x4dc4UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x13 */
    KG_T(0x405f) if (ZF) goto L_4068; /* jcc 0x4068 */
    KG_T(0x4061) t=RW(SB[3]+0x4dc4UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x12 */
    KG_T(0x4066) if (!ZF) goto L_4074; /* jcc 0x4074 */
 L_4068:
    KG_T(0x4068) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x406c) if (ZF) goto L_4095; /* jcc 0x4095 */
    KG_T(0x406e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x4072) if (ZF) goto L_4095; /* jcc 0x4095 */
 L_4074:
    KG_T(0x4074) t=RW(SB[3]+0x4dc4UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x16 */
    KG_T(0x4079) if (ZF) goto L_4082; /* jcc 0x4082 */
    KG_T(0x407b) t=RW(SB[3]+0x4dc4UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dc4], 0x17 */
    KG_T(0x4080) if (!ZF) goto L_40aa; /* jcc 0x40aa */
 L_4082:
    KG_T(0x4082) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4084) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4086) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4088) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9f] */
    KG_T(0x408c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x408f) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
    KG_T(0x4093) goto L_40aa; /* jmp 0x40aa */
 L_4095:
    KG_T(0x4095) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4099) if (!ZF) goto L_40af; /* jcc 0x40af */
    KG_T(0x409b) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x409d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x409f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x40a1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x40a5) WB(SB[3]+((R[3]+0x62b4UL)&0xffffUL),0x46UL); /* mov bds:[bx+0x62b4], 0x46 */
 L_40aa:
    KG_T(0x40aa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x40ad) goto L_40d3; /* jmp 0x40d3 */
 L_40af:
    KG_T(0x40af) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x40b2) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x40b6) if (!ZF) goto L_40d3; /* jcc 0x40d3 */
    KG_T(0x40b8) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x40ba) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x40bc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x40be) if ((ZF||(SF!=OF))) goto L_40d3; /* jcc 0x40d3 */
    KG_T(0x40c0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x40c2) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x40c4) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x40c6) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9f] */
    KG_T(0x40ca) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x40cc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x40ce) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),0x46UL); /* mov bds:[bx+0x62b3], 0x46 */
 L_40d3:
    KG_T(0x40d3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x40d5) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x40d7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x40d9) if ((ZF||(SF!=OF))) goto L_40fb; /* jcc 0x40fb */
    KG_T(0x40db) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x40df) if (!ZF) goto L_40ea; /* jcc 0x40ea */
    KG_T(0x40e1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x40e3) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x40e5) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x40e8) if (SF!=OF) goto L_40fb; /* jcc 0x40fb */
 L_40ea:
    KG_T(0x40ea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x40ed) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x40ef) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x40f1) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x40f3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x40f7) WB(SB[3]+((R[3]+0x62b3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62b3], al */
 L_40fb:
    KG_T(0x40fb) t=RW(SB[3]+0x4dc0UL); v=RW(SB[3]+((0x4dc0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4dc0] */
    KG_T(0x40ff) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x4104) if (!ZF) goto L_410d; /* jcc 0x410d */
    KG_T(0x4106) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4109) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_410d:
    KG_T(0x410d) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x4111) if (ZF) { IP=0x4118; return 1; } /* jcc 0x4118 */
    KG_T(0x4113) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4116) { IP=0x411a; return 1; } /* jmp 0x411a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4118:
    KG_T(0x4118) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x411a:
    KG_T(0x411a) WB(SB[3]+0x4b42UL,(R[0]&0xffUL)); /* mov bds:[0x4b42], al */
    KG_T(0x411d) goto L_4166; /* jmp 0x4166 */
  case 0x411f:
    KG_T(0x411f) t=RB(SB[3]+0x4b42UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b42], 0x0 */
    KG_T(0x4124) if (ZF) goto L_4143; /* jcc 0x4143 */
    KG_T(0x4126) t=RB(SB[3]+0x62b6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b6], 0x0 */
    KG_T(0x412b) if (!ZF) goto L_4133; /* jcc 0x4133 */
    KG_T(0x412d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x4130) WB(SB[3]+0x62b6UL,(R[0]&0xffUL)); /* mov bds:[0x62b6], al */
 L_4133:
    KG_T(0x4133) t=RW(SB[3]+0x4dc0UL); v=RW(SB[3]+((0x4dc0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4dc0] */
    KG_T(0x4137) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x413c) if (!ZF) goto L_4166; /* jcc 0x4166 */
    KG_T(0x413e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b42UL))&0xffUL); /* mov al, bds:[0x4b42] */
    KG_T(0x4141) goto L_4162; /* jmp 0x4162 */
  case 0x4143: L_4143:
    KG_T(0x4143) t=RB(SB[3]+0x62b6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62b6], 0x0 */
    KG_T(0x4148) if (!ZF) goto L_4152; /* jcc 0x4152 */
    KG_T(0x414a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x414d) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
    KG_T(0x414f) WB(SB[3]+0x62b6UL,(R[0]&0xffUL)); /* mov bds:[0x62b6], al */
 L_4152:
    KG_T(0x4152) t=RW(SB[3]+0x4dc0UL); v=RW(SB[3]+((0x4dc0UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4dc0] */
    KG_T(0x4156) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x415b) if (!ZF) goto L_4166; /* jcc 0x4166 */
    KG_T(0x415d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e47UL))&0xffUL); /* mov al, bds:[0x4e47] */
    KG_T(0x4160) t=(R[0]&0xffUL); v=0x46UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x46 */
 L_4162:
    KG_T(0x4162) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_4166:
    KG_T(0x4166) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4167) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4168) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x416a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x416b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x416e:
    KG_T(0x416e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x416f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4171) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x4174) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4175) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4176) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x4179) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x417b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
    KG_T(0x417e) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x4181) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x4184) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4186) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4189) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x418c) if (!CF) goto L_41b8; /* jcc 0x41b8 */
    KG_T(0x418e) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_4191:
    KG_T(0x4191) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4194) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x54 */
    KG_T(0x4198) if (!ZF) goto L_419f; /* jcc 0x419f */
    KG_T(0x419a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
 L_419f:
    KG_T(0x419f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x5a */
    KG_T(0x41a3) if (!ZF) goto L_41aa; /* jcc 0x41aa */
    KG_T(0x41a5) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
 L_41aa:
    KG_T(0x41aa) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x41ab) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x41ad) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x41b0) if (CF) goto L_4191; /* jcc 0x4191 */
    KG_T(0x41b2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0x41b5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_41b8:
    KG_T(0x41b8) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x41bb) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x5aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[di], 0x5a */
    KG_T(0x41bf) if (!ZF) goto L_421d; /* jcc 0x421d */
    KG_T(0x41c1) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x41c3) if (ZF) goto L_421d; /* jcc 0x421d */
    KG_T(0x41c5) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x41c8) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x41ca) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x41cd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x41d0) if (CF) goto L_41d5; /* jcc 0x41d5 */
    KG_T(0x41d2) goto L_428a; /* jmp 0x428a */
 L_41d5:
    KG_T(0x41d5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_41d8:
    KG_T(0x41d8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x41dc) if (ZF) goto L_41ee; /* jcc 0x41ee */
    KG_T(0x41de) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[bx], 0x55 */
    KG_T(0x41e2) if (ZF) goto L_41ee; /* jcc 0x41ee */
    KG_T(0x41e4) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x41e5) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x41e7) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0x41e9) if (CF) goto L_41d8; /* jcc 0x41d8 */
    KG_T(0x41eb) goto L_428a; /* jmp 0x428a */
 L_41ee:
    KG_T(0x41ee) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0x41f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x41f4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x41f5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x41f6) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x41f8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x41fb) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x41fc) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x41fd) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x41fe) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4200) PUSH16(0x4203UL); goto L_42a4; /* call 0x42a4 */
  case 0x4203:
    KG_T(0x4203) LSEG(0,(R[6]&0xffffUL)); /* mov es, si */
    KG_T(0x4205) WB(SB[0]+((R[7])&0xffffUL),0x0UL); /* mov bes:[di], 0x0 */
    KG_T(0x4209) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x420c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x420d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4210) if (!CF) goto L_428a; /* jcc 0x428a */
    KG_T(0x4212) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x4215) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x4218) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4219) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x421a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x421b) goto L_4281; /* jmp 0x4281 */
 L_421d:
    KG_T(0x421d) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x4221) if (ZF) goto L_427f; /* jcc 0x427f */
    KG_T(0x4223) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x4225) if (ZF) goto L_427f; /* jcc 0x427f */
    KG_T(0x4227) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x422a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x422c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x422f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4232) if (!CF) goto L_428a; /* jcc 0x428a */
    KG_T(0x4234) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_4237:
    KG_T(0x4237) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x423a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x54 */
    KG_T(0x423e) if (ZF) goto L_4246; /* jcc 0x4246 */
    KG_T(0x4240) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x55 */
    KG_T(0x4244) if (!ZF) goto L_424d; /* jcc 0x424d */
 L_4246:
    KG_T(0x4246) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x5aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x5a */
    KG_T(0x424b) if (ZF) goto L_4256; /* jcc 0x4256 */
 L_424d:
    KG_T(0x424d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x424e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4250) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0x4252) if (CF) goto L_4237; /* jcc 0x4237 */
    KG_T(0x4254) goto L_428a; /* jmp 0x428a */
 L_4256:
    KG_T(0x4256) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x4259) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x425a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x425b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x425c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x425d) PUSH16(0x4260UL); goto L_42a4; /* call 0x42a4 */
  case 0x4260:
    KG_T(0x4260) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x4263) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4266) if (!CF) goto L_4275; /* jcc 0x4275 */
    KG_T(0x4268) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x426b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x426c) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x426f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4272) PUSH16(0x4275UL); goto L_42a4; /* call 0x42a4 */
  case 0x4275: L_4275:
    KG_T(0x4275) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4278) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[si+0x1], 0x0 */
    KG_T(0x427d) goto L_428a; /* jmp 0x428a */
 L_427f:
    KG_T(0x427f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x4280) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_4281:
    KG_T(0x4281) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4284) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4287) PUSH16(0x428aUL); goto L_42a4; /* call 0x42a4 */
  case 0x428a: L_428a:
    KG_T(0x428a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x428b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x428c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x428e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x428f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4294:
    KG_T(0x4294) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x4296) if (ZF) goto L_42a0; /* jcc 0x42a0 */
    KG_T(0x4298) t=(R[0]&0xffUL); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x18 */
    KG_T(0x429a) if (ZF) goto L_42a0; /* jcc 0x42a0 */
    KG_T(0x429c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x429e) goto L_42a2; /* jmp 0x42a2 */
 L_42a0:
    KG_T(0x42a0) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
 L_42a2:
    KG_T(0x42a2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x42a4: L_42a4:
    KG_T(0x42a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x42a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x42a7) t=(R[4]&0xffffUL); v=0x94UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x94 */
    KG_T(0x42ab) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x42ac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x42ad) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x42af) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x42b2) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x42b5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x42b8) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x42bb) WB(SB[2]+((R[5]+0xffd9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffd9], al */
    KG_T(0x42be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a94UL))&0xffUL); /* mov al, bds:[0x5a94] */
    KG_T(0x42c1) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x42c4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0x42c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x42cc) t=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x4], ax */
    KG_T(0x42cf) if ((CF||ZF)) goto L_4305; /* jcc 0x4305 */
    KG_T(0x42d1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff70] */
    KG_T(0x42d5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x42d8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x8] */
    KG_T(0x42db) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
  case 0x42de:
    KG_T(0x42de) LSEG(0,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov es, wss:[bp+0xa] */
    KG_T(0x42e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x42e4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x42e6) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x10 */
    KG_T(0x42eb) if (!ZF) goto L_42f0; /* jcc 0x42f0 */
    KG_T(0x42ed) { IP=0x439e; return 1; } /* jmp 0x439e */
 L_42f0:
    KG_T(0x42f0) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x42f2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x42f4) t=(R[0]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5a */
    KG_T(0x42f7) if (!ZF) goto L_42fc; /* jcc 0x42fc */
    KG_T(0x42f9) { IP=0x4381; return 1; } /* jmp 0x4381 */
 L_42fc:
    KG_T(0x42fc) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x42fd) if (!ZF) goto L_4302; /* jcc 0x4302 */
    KG_T(0x42ff) { IP=0x438e; return 1; } /* jmp 0x438e */
 L_4302:
    KG_T(0x4302) { IP=0x4459; return 1; } /* jmp 0x4459 */
 L_4305:
    KG_T(0x4305) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
  case 0x4307:
    KG_T(0x4307) LSEG(0,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov es, wss:[bp+0xa] */
    KG_T(0x430a) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x430d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4310) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4312) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x1 */
    KG_T(0x4317) if (ZF) goto L_4326; /* jcc 0x4326 */
    KG_T(0x4319) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x431d) if (!ZF) goto L_4326; /* jcc 0x4326 */
    KG_T(0x431f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4322) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+si+0xffd8], 0x8 */
 L_4326:
    KG_T(0x4326) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x4329) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x432c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x4330) if (ZF) { IP=0x4335; return 1; } /* jcc 0x4335 */
    KG_T(0x4332) { IP=0x461f; return 1; } /* jmp 0x461f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4335:
    KG_T(0x4335) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x4337) if (!ZF) goto L_433c; /* jcc 0x433c */
    KG_T(0x4339) { IP=0x461f; return 1; } /* jmp 0x461f */
 L_433c:
    KG_T(0x433c) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1 */
    KG_T(0x433f) if (ZF) goto L_4344; /* jcc 0x4344 */
    KG_T(0x4341) goto L_447a; /* jmp 0x447a */
 L_4344:
    KG_T(0x4344) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4346) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4348) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x434a) t=RW(SB[2]+((R[5]+R[6]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff70] */
    KG_T(0x434e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4351) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4353) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x2 */
    KG_T(0x4358) if (ZF) goto L_435d; /* jcc 0x435d */
    KG_T(0x435a) { IP=0x461f; return 1; } /* jmp 0x461f */
 L_435d:
    KG_T(0x435d) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4361) if (!ZF) goto L_4366; /* jcc 0x4366 */
    KG_T(0x4363) goto L_446a; /* jmp 0x446a */
 L_4366:
    KG_T(0x4366) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4369) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x436b) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x436d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x436f) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4371) t=(R[0]&0xffUL); v=0x3bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3b */
 L_4373:
    KG_T(0x4373) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4376) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4378) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x437a) t=RW(SB[2]+((R[5]+R[6]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff70] */
    KG_T(0x437e) { IP=0x461c; return 1; } /* jmp 0x461c */
  case 0x4381:
    KG_T(0x4381) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x2 */
    KG_T(0x4385) if (!ZF) goto L_4394; /* jcc 0x4394 */
    KG_T(0x4387) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* or bss:[bp+0xfffd], 0x1 */
    KG_T(0x438b) goto L_4459; /* jmp 0x4459 */
  case 0x438e:
    KG_T(0x438e) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4392) if (ZF) goto L_4397; /* jcc 0x4397 */
 L_4394:
    KG_T(0x4394) goto L_4459; /* jmp 0x4459 */
 L_4397:
    KG_T(0x4397) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),u); /* or bss:[bp+0xfffd], 0x6 */
    KG_T(0x439b) goto L_4459; /* jmp 0x4459 */
  case 0x439e:
    KG_T(0x439e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x43a1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x43a3) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x43a8) if (!ZF) goto L_43ad; /* jcc 0x43ad */
    KG_T(0x43aa) goto L_442d; /* jmp 0x442d */
 L_43ad:
    KG_T(0x43ad) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0x43b0) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffe], ax */
    KG_T(0x43b3) if (!CF) goto L_442d; /* jcc 0x442d */
    KG_T(0x43b5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x43b6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x43b8) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x4 */
    KG_T(0x43bc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x43bf) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x43c1) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x43c4) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x43c5) WB(SB[2]+((R[5]+R[7]+0xffd9UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xffd9], 0x0 */
    KG_T(0x43c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0xffff] */
    KG_T(0x43cd) WW(SB[2]+((R[5]+0xff6cUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xff6c], si */
    KG_T(0x43d1) WW(SB[2]+((R[5]+0xff6eUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xff6e], es */
    KG_T(0x43d5) PUSH16(0x43d8UL); { IP=0x4294; return 1; } /* call 0x4294 */
  case 0x43d8:
    KG_T(0x43d8) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+di+0xffd8] */
    KG_T(0x43db) WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+di+0xffd8], al */
    KG_T(0x43de) t=RW(SB[2]+((R[5]+0xff6cUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xff6cUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xff6c] */
    KG_T(0x43e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x43e5) ; /* nop  */
    KG_T(0x43e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x43e7) PUSH16(0x43eaUL); { IP=0x0acc; return 1; } /* call 0xacc */
  case 0x43ea:
    KG_T(0x43ea) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x43ec) if (ZF) goto L_43f5; /* jcc 0x43f5 */
    KG_T(0x43ee) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff2], 0x1 */
    KG_T(0x43f3) goto L_4429; /* jmp 0x4429 */
 L_43f5:
    KG_T(0x43f5) LSEG(0,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov es, wss:[bp+0xa] */
    KG_T(0x43f8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3f */
    KG_T(0x43fc) if (!ZF) goto L_440a; /* jcc 0x440a */
    KG_T(0x43fe) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x4402) if (ZF) goto L_4422; /* jcc 0x4422 */
    KG_T(0x4404) WB(SB[0]+((R[6])&0xffffUL),0x3eUL); /* mov bes:[si], 0x3e */
    KG_T(0x4408) goto L_4422; /* jmp 0x4422 */
 L_440a:
    KG_T(0x440a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3e */
    KG_T(0x440e) if (!ZF) goto L_4416; /* jcc 0x4416 */
    KG_T(0x4410) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x20 */
    KG_T(0x4414) goto L_4429; /* jmp 0x4429 */
 L_4416:
    KG_T(0x4416) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x40 */
    KG_T(0x441a) if (ZF) goto L_4422; /* jcc 0x4422 */
    KG_T(0x441c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x4420) if (!ZF) goto L_4429; /* jcc 0x4429 */
 L_4422:
    KG_T(0x4422) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0x4425) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x10 */
 L_4429:
    KG_T(0x4429) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x442a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x442b) goto L_4459; /* jmp 0x4459 */
 L_442d:
    KG_T(0x442d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x52 */
    KG_T(0x4431) if (!ZF) goto L_4440; /* jcc 0x4440 */
    KG_T(0x4433) WB(SB[0]+((R[6])&0xffffUL),0x0UL); /* mov bes:[si], 0x0 */
    KG_T(0x4437) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x443a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0xffff] */
    KG_T(0x443e) goto L_444c; /* jmp 0x444c */
 L_4440:
    KG_T(0x4440) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x55 */
    KG_T(0x4444) if (!ZF) goto L_4459; /* jcc 0x4459 */
    KG_T(0x4446) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x4449) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
 L_444c:
    KG_T(0x444c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x444e) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x1 */
    KG_T(0x4453) if (ZF) goto L_4459; /* jcc 0x4459 */
    KG_T(0x4455) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x8 */
  case 0x4459: L_4459:
    KG_T(0x4459) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x445a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x445c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x4] */
    KG_T(0x445f) if (!CF) goto L_4464; /* jcc 0x4464 */
    KG_T(0x4461) { IP=0x42de; return 1; } /* jmp 0x42de */
 L_4464:
    KG_T(0x4464) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4467) { IP=0x4307; return 1; } /* jmp 0x4307 */
 L_446a:
    KG_T(0x446a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x446d) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x446f) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4471) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4473) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4475) t=(R[0]&0xffUL); v=0x40UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x40 */
    KG_T(0x4477) goto L_4373; /* jmp 0x4373 */
 L_447a:
    KG_T(0x447a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0x447d) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4480) if ((ZF||(SF!=OF))) goto L_44a2; /* jcc 0x44a2 */
    KG_T(0x4482) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4484) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4486) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4488) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff70UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff70] */
 L_448c:
    KG_T(0x448c) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x448e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x4492) if (!ZF) goto L_44a2; /* jcc 0x44a2 */
    KG_T(0x4494) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x4497) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x449a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff74UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff74] */
    KG_T(0x449e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x44a0) if ((!CF&&!ZF)) goto L_448c; /* jcc 0x448c */
 L_44a2:
    KG_T(0x44a2) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], 0x1 */
    KG_T(0x44a6) if ((ZF||(SF!=OF))) goto L_44c2; /* jcc 0x44c2 */
    KG_T(0x44a8) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xff74UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xff74] */
    KG_T(0x44ac) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_44af:
    KG_T(0x44af) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x44b1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x44b5) if (!ZF) goto L_44bf; /* jcc 0x44bf */
    KG_T(0x44b7) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x44ba) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x44bb) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, di */
    KG_T(0x44bd) if (SF!=OF) goto L_44af; /* jcc 0x44af */
 L_44bf:
    KG_T(0x44bf) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff6], cx */
 L_44c2:
    KG_T(0x44c2) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x44c6) if (!ZF) goto L_44cb; /* jcc 0x44cb */
    KG_T(0x44c8) { IP=0x45a8; return 1; } /* jmp 0x45a8 */
 L_44cb:
    KG_T(0x44cb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x44ce) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x4UL); /* mov wss:[bp+0xfffe], 0x4 */
    KG_T(0x44d3) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, wss:[bp+0xfff6] */
    KG_T(0x44d6) if (SF!=OF) goto L_44e9; /* jcc 0x44e9 */
    KG_T(0x44d8) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x44da) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x44dc) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x44de) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff70UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff70] */
  case 0x44e2:
    KG_T(0x44e2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x44e5) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x44e7) if (ZF) goto L_44ec; /* jcc 0x44ec */
 L_44e9:
    KG_T(0x44e9) { IP=0x45a8; return 1; } /* jmp 0x45a8 */
 L_44ec:
    KG_T(0x44ec) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x44ee) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x44f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x44f3) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x7f */
    KG_T(0x44f6) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x44f9) if ((!CF&&!ZF)) goto L_450f; /* jcc 0x450f */
    KG_T(0x44fb) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x44fd) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x44fe) IP=(unsigned)RW(SB[1]+((R[3]+0x4503UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x4503] */
 L_450f:
    KG_T(0x450f) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x2 */
    KG_T(0x4513) if (!ZF) goto L_4525; /* jcc 0x4525 */
    KG_T(0x4515) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4517) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x451a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x451c) u=(RB(SB[3]+((R[3])&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bds:[bx], 0x22 */
    KG_T(0x451f) if (!ZF) goto L_4525; /* jcc 0x4525 */
    KG_T(0x4521) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x4523) if (ZF) goto L_4527; /* jcc 0x4527 */
 L_4525:
    KG_T(0x4525) { IP=0x4599; return 1; } /* jmp 0x4599 */
 L_4527:
    KG_T(0x4527) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x452b) if (!ZF) goto L_456d; /* jcc 0x456d */
 L_452d:
    KG_T(0x452d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4530) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4532) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4534) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4536) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4538) t=(R[0]&0xffUL); v=0x40UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x40 */
 L_453a:
    KG_T(0x453a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wds:[si] */
    KG_T(0x453c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x453f) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff4], cx */
    KG_T(0x4542) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4544) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+di+0xffd8], 0x10 */
    KG_T(0x4548) { IP=0x4599; return 1; } /* jmp 0x4599 */
  case 0x454a:
    KG_T(0x454a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x2 */
    KG_T(0x454e) if (!ZF) { IP=0x4599; return 1; } /* jcc 0x4599 */
  case 0x4550:
    KG_T(0x4550) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x4555) { IP=0x4599; return 1; } /* jmp 0x4599 */
  case 0x4557:
    KG_T(0x4557) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4559) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd8] */
    KG_T(0x455c) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x455e) u=(RB(SB[3]+((R[3])&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bds:[bx], 0x22 */
    KG_T(0x4561) if (!ZF) { IP=0x4599; return 1; } /* jcc 0x4599 */
    KG_T(0x4563) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x4565) if (!ZF) { IP=0x4599; return 1; } /* jcc 0x4599 */
    KG_T(0x4567) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x456b) if (ZF) goto L_452d; /* jcc 0x452d */
 L_456d:
    KG_T(0x456d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4570) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4572) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4574) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4576) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4578) t=(R[0]&0xffUL); v=0x3bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3b */
    KG_T(0x457a) goto L_453a; /* jmp 0x453a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x457c:
    KG_T(0x457c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x4581) goto L_4599; /* jmp 0x4599 */
  case 0x4583:
    KG_T(0x4583) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x4585) u=(RB(SB[2]+((R[5]+R[7]+0xffd8UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd8], 0x2 */
    KG_T(0x4589) if (!ZF) goto L_4599; /* jcc 0x4599 */
    KG_T(0x458b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wds:[si] */
    KG_T(0x458d) WB(SB[0]+((R[3])&0xffffUL),0x3eUL); /* mov bes:[bx], 0x3e */
    KG_T(0x4591) goto L_4599; /* jmp 0x4599 */
  case 0x4593:
    KG_T(0x4593) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wds:[si] */
    KG_T(0x4595) WB(SB[0]+((R[3])&0xffffUL),0x3cUL); /* mov bes:[bx], 0x3c */
  case 0x4599: L_4599:
    KG_T(0x4599) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
    KG_T(0x459c) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x459f) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x45a0) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, wss:[bp+0xfff6] */
    KG_T(0x45a3) if (SF!=OF) goto L_45a8; /* jcc 0x45a8 */
    KG_T(0x45a5) { IP=0x44e2; return 1; } /* jmp 0x44e2 */
  case 0x45a8: L_45a8:
    KG_T(0x45a8) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x45ac) if (!ZF) goto L_461f; /* jcc 0x461f */
    KG_T(0x45ae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x45b1) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfffa] */
    KG_T(0x45b4) if ((!ZF&&(SF==OF))) goto L_45c4; /* jcc 0x45c4 */
    KG_T(0x45b6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_45b9:
    KG_T(0x45b9) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+si+0xffd8], 0x2 */
    KG_T(0x45bd) if (ZF) goto L_45c4; /* jcc 0x45c4 */
    KG_T(0x45bf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x45c0) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x45c2) if ((ZF||(SF!=OF))) goto L_45b9; /* jcc 0x45b9 */
 L_45c4:
    KG_T(0x45c4) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], si */
    KG_T(0x45c7) if (SF==OF) goto L_45cc; /* jcc 0x45cc */
    KG_T(0x45c9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_45cc:
    KG_T(0x45cc) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x45ce) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x45d0) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x45d2) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x45d6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x45d9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x45db) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0x1206], 0x2 */
    KG_T(0x45e0) if (!ZF) goto L_461f; /* jcc 0x461f */
    KG_T(0x45e2) u=(RB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd8UL)&0xffffUL),u); /* or bss:[bp+si+0xffd8], 0x10 */
    KG_T(0x45e6) u=(RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffd], 0x1 */
    KG_T(0x45ea) if (ZF) goto L_4605; /* jcc 0x4605 */
    KG_T(0x45ec) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x45ee) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x45f0) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x45f2) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x45f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x45f9) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x45fb) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x45fd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x45ff) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x4601) t=(R[0]&0xffUL); v=0x3bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x3b */
    KG_T(0x4603) goto L_461c; /* jmp 0x461c */
 L_4605:
    KG_T(0x4605) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4607) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4609) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x460b) t=RW(SB[2]+((R[5]+R[7]+0xff70UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff70UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff70] */
    KG_T(0x460f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4612) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4614) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4616) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4618) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x461a) t=(R[0]&0xffUL); v=0x40UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x40 */
  case 0x461c: L_461c:
    KG_T(0x461c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x461f: L_461f:
    KG_T(0x461f) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x4623) if ((ZF||(SF!=OF))) goto L_4655; /* jcc 0x4655 */
    KG_T(0x4625) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x4628) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x462a) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x462c) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff70UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff70] */
 L_4630:
    KG_T(0x4630) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4632) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4636) if (ZF) goto L_4644; /* jcc 0x4644 */
    KG_T(0x4638) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x463b) ; /* nop  */
    KG_T(0x463c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x463d) PUSH16(0x4640UL); { IP=0x0acc; return 1; } /* call 0xacc */
  case 0x4640:
    KG_T(0x4640) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4642) if (ZF) goto L_464a; /* jcc 0x464a */
 L_4644:
    KG_T(0x4644) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4646) WB(SB[0]+((R[3])&0xffffUL),0x3bUL); /* mov bes:[bx], 0x3b */
 L_464a:
    KG_T(0x464a) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x464d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff70] */
    KG_T(0x4651) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0x4653) if (!ZF) goto L_4630; /* jcc 0x4630 */
 L_4655:
    KG_T(0x4655) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4656) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4657) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4659) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x465a) POP16(t); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); IP=(unsigned)t; return 1; /* ret 0x8 */
  case 0x465e:
    KG_T(0x465e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x465f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4661) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4664) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4665) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4666) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x466a) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x466c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x466e) u=(RB(SB[2]+((R[3]+0x1206UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0x1206], 0x8 */
    KG_T(0x4674) if (ZF) goto L_46a1; /* jcc 0x46a1 */
    KG_T(0x4676) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4679) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x467c) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x467f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4681) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x4685) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x4689) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x468d) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x4691) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x4695) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4697) WB(SB[2]+0x4b4cUL,(R[0]&0xffUL)); /* mov bss:[0x4b4c], al */
    KG_T(0x469b) WB(SB[2]+0x4e62UL,(R[0]&0xffUL)); /* mov bss:[0x4e62], al */
    KG_T(0x469f) goto L_4701; /* jmp 0x4701 */
 L_46a1:
    KG_T(0x46a1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x46a4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x46a6) u=(RB(SB[2]+((R[3]+0x1206UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0x1206], 0x4 */
    KG_T(0x46ac) if (ZF) goto L_46e0; /* jcc 0x46e0 */
    KG_T(0x46ae) t=RB(SB[2]+0x4e62UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4e62], bh */
    KG_T(0x46b3) if (ZF) goto L_46c6; /* jcc 0x46c6 */
    KG_T(0x46b5) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x46b7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x46ba) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x46be) WB(SB[2]+0x4e62UL,0x0UL); /* mov bss:[0x4e62], 0x0 */
    KG_T(0x46c4) goto L_4701; /* jmp 0x4701 */
 L_46c6:
    KG_T(0x46c6) t=RB(SB[2]+0x4b4cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4b4c], 0x0 */
    KG_T(0x46cc) if (ZF) goto L_4701; /* jcc 0x4701 */
    KG_T(0x46ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x46d1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x46d4) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x46d8) WB(SB[2]+0x4b4cUL,0x0UL); /* mov bss:[0x4b4c], 0x0 */
    KG_T(0x46de) goto L_4701; /* jmp 0x4701 */
 L_46e0:
    KG_T(0x46e0) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x65 */
    KG_T(0x46e4) if (!ZF) goto L_4701; /* jcc 0x4701 */
    KG_T(0x46e6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x46e9) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x57UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x57 */
    KG_T(0x46ec) if (ZF) goto L_46f3; /* jcc 0x46f3 */
    KG_T(0x46ee) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x56UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x56 */
    KG_T(0x46f1) if (!ZF) goto L_4701; /* jcc 0x4701 */
 L_46f3:
    KG_T(0x46f3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x46f5) WB(SB[2]+0x4b4cUL,(R[0]&0xffUL)); /* mov bss:[0x4b4c], al */
    KG_T(0x46f9) WB(SB[2]+0x4e62UL,(R[0]&0xffUL)); /* mov bss:[0x4e62], al */
    KG_T(0x46fd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_4701:
    KG_T(0x4701) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4704) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4705) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x4706) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4707) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4709) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x470a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x470e:
    KG_T(0x470e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x470f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4711) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4712) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4713) t=RB(SB[3]+0x4dfaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dfa], 0x0 */
    KG_T(0x4718) if (ZF) goto L_471d; /* jcc 0x471d */
    KG_T(0x471a) { IP=0x47f8; return 1; } /* jmp 0x47f8 */
 L_471d:
    KG_T(0x471d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4720) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x60 */
    KG_T(0x4724) if (SF!=OF) goto L_472e; /* jcc 0x472e */
    KG_T(0x4726) WB(SB[3]+0x4dfaUL,0x1UL); /* mov bds:[0x4dfa], 0x1 */
    KG_T(0x472b) { IP=0x47f8; return 1; } /* jmp 0x47f8 */
 L_472e:
    KG_T(0x472e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x4731) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4733) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x4738) if (!ZF) goto L_4744; /* jcc 0x4744 */
    KG_T(0x473a) t=(R[3]&0xffUL); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x55 */
    KG_T(0x473d) if (ZF) goto L_4744; /* jcc 0x4744 */
    KG_T(0x473f) t=(R[3]&0xffUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x52 */
    KG_T(0x4742) if (!ZF) goto L_4746; /* jcc 0x4746 */
 L_4744:
    KG_T(0x4744) { IP=0x47b7; return 1; } /* jmp 0x47b7 */
 L_4746:
    KG_T(0x4746) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1206], 0x2 */
    KG_T(0x474b) if (!ZF) { IP=0x47a4; return 1; } /* jcc 0x47a4 */
    KG_T(0x474d) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x474f) ; /* nop  */
    KG_T(0x4750) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4751) PUSH16(0x4754UL); { IP=0x0acc; return 1; } /* call 0xacc */
  case 0x4754:
    KG_T(0x4754) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4756) if (!ZF) { IP=0x47a4; return 1; } /* jcc 0x47a4 */
    KG_T(0x4758) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x475b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x475d) u=(RB(SB[3]+((R[3]+0x1206UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x1206], 0x4 */
    KG_T(0x4762) if (ZF) goto L_478d; /* jcc 0x478d */
    KG_T(0x4764) t=RW(SB[3]+0x57d8UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57d8], 0xffff */
    KG_T(0x4769) if (ZF) goto L_477a; /* jcc 0x477a */
    KG_T(0x476b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57d8UL))&0xffffUL); /* mov si, wds:[0x57d8] */
    KG_T(0x476f) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4772) WW(SB[3]+0x3b28UL,(R[0]&0xffffUL)); /* mov wds:[0x3b28], ax */
    KG_T(0x4775) WW(SB[3]+0x57d8UL,(R[0]&0xffffUL)); /* mov wds:[0x57d8], ax */
    KG_T(0x4778) { IP=0x47ee; return 1; } /* jmp 0x47ee */
 L_477a:
    KG_T(0x477a) t=RW(SB[3]+0x4dfcUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dfc], 0xffff */
    KG_T(0x477f) if (ZF) { IP=0x47f8; return 1; } /* jcc 0x47f8 */
    KG_T(0x4781) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4dfcUL))&0xffffUL); /* mov si, wds:[0x4dfc] */
    KG_T(0x4785) WW(SB[3]+0x4dfcUL,0xffffUL); /* mov wds:[0x4dfc], 0xffff */
    KG_T(0x478b) { IP=0x47ee; return 1; } /* jmp 0x47ee */
 L_478d:
    KG_T(0x478d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4790) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x4793) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4796) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4799) WW(SB[3]+0x4dfcUL,(R[0]&0xffffUL)); /* mov wds:[0x4dfc], ax */
    KG_T(0x479c) WW(SB[3]+0x57d8UL,(R[0]&0xffffUL)); /* mov wds:[0x57d8], ax */
    KG_T(0x479f) WW(SB[3]+0x3b28UL,(R[0]&0xffffUL)); /* mov wds:[0x3b28], ax */
    KG_T(0x47a2) { IP=0x47ee; return 1; } /* jmp 0x47ee */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x47a4:
    KG_T(0x47a4) t=RW(SB[3]+0x3b28UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3b28], 0xffff */
    KG_T(0x47a9) if (ZF) goto L_47f8; /* jcc 0x47f8 */
    KG_T(0x47ab) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3b28UL))&0xffffUL); /* mov si, wds:[0x3b28] */
    KG_T(0x47af) WW(SB[3]+0x3b28UL,0xffffUL); /* mov wds:[0x3b28], 0xffff */
    KG_T(0x47b5) goto L_47ee; /* jmp 0x47ee */
  case 0x47b7:
    KG_T(0x47b7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x47ba) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x47bd) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x47c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x47c3) WW(SB[3]+0x3b28UL,(R[0]&0xffffUL)); /* mov wds:[0x3b28], ax */
    KG_T(0x47c6) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x47c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x47cc) WW(SB[3]+0x57d8UL,(R[0]&0xffffUL)); /* mov wds:[0x57d8], ax */
    KG_T(0x47cf) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x47d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x47d5) WW(SB[3]+0x4dfcUL,(R[0]&0xffffUL)); /* mov wds:[0x4dfc], ax */
    KG_T(0x47d8) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x47db) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x47dd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x47e0) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x47e2) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
    KG_T(0x47e6) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0x47ea) WB(SB[0]+((R[3]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x5], al */
  case 0x47ee: L_47ee:
    KG_T(0x47ee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x47f1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x47f4) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
  case 0x47f8: L_47f8:
    KG_T(0x47f8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x47f9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x47fb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x47fc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4800:
    KG_T(0x4800) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4801) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4803) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x4806) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4807) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4808) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x480b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x480e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x480f) R[0]=(R[0]&0xffff0000UL)|((0x3abcUL)&0xffffUL); /* mov ax, 0x3abc */
    KG_T(0x4812) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4813) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4814) ; /* nop  */
    KG_T(0x4815) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4816) PUSH16(0x4819UL); goto L_4926; /* call 0x4926 */
  case 0x4819:
    KG_T(0x4819) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x481a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x481b) ; /* nop  */
    KG_T(0x481c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x481d) PUSH16(0x4820UL); goto L_48ee; /* call 0x48ee */
  case 0x4820:
    KG_T(0x4820) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4822) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4825) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e37UL))&0xffUL); /* mov al, bds:[0x4e37] */
    KG_T(0x4828) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x482a) WW(SB[3]+0x33f4UL,(R[0]&0xffffUL)); /* mov wds:[0x33f4], ax */
    KG_T(0x482d) WW(SB[3]+0x665eUL,0x0UL); /* mov wds:[0x665e], 0x0 */
    KG_T(0x4833) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4836) WW(SB[3]+0x65e8UL,(R[7]&0xffffUL)); /* mov wds:[0x65e8], di */
    KG_T(0x483a) WW(SB[3]+0x65eaUL,(R[0]&0xffffUL)); /* mov wds:[0x65ea], ax */
    KG_T(0x483d) WB(SB[3]+0x4dfaUL,0x0UL); /* mov bds:[0x4dfa], 0x0 */
    KG_T(0x4842) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4844) t=(R[0]&0xffffUL); v=0x3abeUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3abe */
    KG_T(0x4847) WW(SB[3]+0x3a9eUL,(R[0]&0xffffUL)); /* mov wds:[0x3a9e], ax */
    KG_T(0x484a) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x484d) if (SF==OF) goto L_48cb; /* jcc 0x48cb */
    KG_T(0x484f) R[0]=(R[0]&0xffff0000UL)|((0x3abdUL)&0xffffUL); /* mov ax, 0x3abd */
    KG_T(0x4852) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4853) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4854) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x4857) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4858) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4859) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x485c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x485d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x485e) ; /* nop  */
    KG_T(0x485f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4860) PUSH16(0x4863UL); { IP=0x4dd4; return 1; } /* call 0x4dd4 */
  case 0x4863:
    KG_T(0x4863) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4865) if (ZF) goto L_48cb; /* jcc 0x48cb */
    KG_T(0x4867) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x486a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x486b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x486c) ; /* nop  */
    KG_T(0x486d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x486e) PUSH16(0x4871UL); { IP=0x4d7a; return 1; } /* call 0x4d7a */
  case 0x4871:
    KG_T(0x4871) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4873) if (!ZF) goto L_487a; /* jcc 0x487a */
    KG_T(0x4875) ; /* nop  */
    KG_T(0x4876) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4877) PUSH16(0x487aUL); { IP=0x4d42; return 1; } /* call 0x4d42 */
  case 0x487a: L_487a:
    KG_T(0x487a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x487c) WB(SB[3]+0x5a95UL,(R[0]&0xffUL)); /* mov bds:[0x5a95], al */
    KG_T(0x487f) WB(SB[3]+0x3a86UL,(R[0]&0xffUL)); /* mov bds:[0x3a86], al */
    KG_T(0x4882) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4885) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4886) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4887) t=RW(SB[3]+0x65eaUL); PUSH16(t); /* push wds:[0x65ea] */
    KG_T(0x488b) t=RW(SB[3]+0x65e8UL); PUSH16(t); /* push wds:[0x65e8] */
    KG_T(0x488f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4891) ; /* nop  */
    KG_T(0x4892) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4893) PUSH16(0x4896UL); { IP=0x4e14; return 1; } /* call 0x4e14 */
  case 0x4896:
    KG_T(0x4896) t=RW(SB[3]+0x33f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x33f4], 0x0 */
    KG_T(0x489b) if (ZF) goto L_48dc; /* jcc 0x48dc */
    KG_T(0x489d) ; /* nop  */
    KG_T(0x489e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x489f) PUSH16(0x48a2UL); goto L_4924; /* call 0x4924 */
  case 0x48a2:
    KG_T(0x48a2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x48a5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x48a6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x48a7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x33f4UL))&0xffffUL); /* mov ax, wds:[0x33f4] */
    KG_T(0x48aa) ; /* nop  */
    KG_T(0x48ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48ac) PUSH16(0x48afUL); { IP=0x4d90; return 1; } /* call 0x4d90 */
  case 0x48af:
    KG_T(0x48af) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x48b2) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x48b4) if (ZF) goto L_48dc; /* jcc 0x48dc */
    KG_T(0x48b6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x48b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x48ba) t=RW(SB[3]+0x65eaUL); PUSH16(t); /* push wds:[0x65ea] */
    KG_T(0x48be) t=RW(SB[3]+0x65e8UL); PUSH16(t); /* push wds:[0x65e8] */
    KG_T(0x48c2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x48c4) ; /* nop  */
    KG_T(0x48c5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48c6) PUSH16(0x48c9UL); { IP=0x4e14; return 1; } /* call 0x4e14 */
  case 0x48c9:
    KG_T(0x48c9) goto L_48dc; /* jmp 0x48dc */
 L_48cb:
    KG_T(0x48cb) ; /* nop  */
    KG_T(0x48cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48cd) PUSH16(0x48d0UL); { IP=0x4d42; return 1; } /* call 0x4d42 */
  case 0x48d0:
    KG_T(0x48d0) t=RW(SB[3]+0x33f4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x33f4], 0x0 */
    KG_T(0x48d5) if (ZF) goto L_48dc; /* jcc 0x48dc */
    KG_T(0x48d7) ; /* nop  */
    KG_T(0x48d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48d9) PUSH16(0x48dcUL); goto L_4924; /* call 0x4924 */
  case 0x48dc: L_48dc:
    KG_T(0x48dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov al, bds:[0x665e] */
    KG_T(0x48df) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x48e2) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x48e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x48e6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x48e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x48e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x48ea) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x48ee: L_48ee:
    KG_T(0x48ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x48ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x48f1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x48f2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x48f5) WB(SB[3]+0x4e37UL,0x0UL); /* mov bds:[0x4e37], 0x0 */
    KG_T(0x48fa) WB(SB[3]+0x5811UL,0x0UL); /* mov bds:[0x5811], 0x0 */
    KG_T(0x48ff) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4902) WB(SB[0]+((R[6])&0xffffUL),0x5fUL); /* mov bes:[si], 0x5f */
    KG_T(0x4906) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0x1] */
    KG_T(0x4909) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x490c) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4910) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4911) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x4914) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x4918) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x491a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x491c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x491d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x491f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4920) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4924: L_4924:
    KG_T(0x4924) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4926: L_4926:
    KG_T(0x4926) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4927) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4929) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x492c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x492d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x492e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x4931) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4934) WW(SB[3]+0x3abaUL,0x0UL); /* mov wds:[0x3aba], 0x0 */
    KG_T(0x493a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x493d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x493f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4940) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4944) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x4946) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4947) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x494a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x494c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x494f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x4951) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4953) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4957) if (ZF) { IP=0x49a0; return 1; } /* jcc 0x49a0 */
  case 0x4959:
    KG_T(0x4959) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x495c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x495e) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x4961) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x4963) if ((!CF&&!ZF)) { IP=0x498c; return 1; } /* jcc 0x498c */
    KG_T(0x4965) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x4967) if (ZF) { IP=0x497f; return 1; } /* jcc 0x497f */
    KG_T(0x4969) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x496b) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x496d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x496f) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x4971) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x4973) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x4975) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4977) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x4979) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x497b) if (ZF) { IP=0x4988; return 1; } /* jcc 0x4988 */
    KG_T(0x497d) { IP=0x498c; return 1; } /* jmp 0x498c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x497f:
    KG_T(0x497f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4982) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x4986) goto L_4995; /* jmp 0x4995 */
  case 0x4988:
    KG_T(0x4988) u=(RW(SB[3]+0x3abaUL)+1)&0xffffUL; WW(SB[3]+0x3abaUL,u); /* inc wds:[0x3aba] */
  case 0x498c:
    KG_T(0x498c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x498f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4992) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_4995:
    KG_T(0x4995) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4996) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4999) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x499a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x499e) if (!ZF) { IP=0x4959; return 1; } /* jcc 0x4959 */
  case 0x49a0:
    KG_T(0x49a0) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x49a2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x49a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x49a8) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x49ac) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x49ae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x49b1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x49b2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x49b3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x49b5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x49b6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4d42:
    KG_T(0x4d42) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d43) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d45) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4d48) WW(SB[3]+0x57d2UL,0x1UL); /* mov wds:[0x57d2], 0x1 */
    KG_T(0x4d4e) goto L_4d67; /* jmp 0x4d67 */
 L_4d50:
    KG_T(0x4d50) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4d54) if (ZF) goto L_4d76; /* jcc 0x4d76 */
    KG_T(0x4d56) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x4d5a) if (!ZF) goto L_4d62; /* jcc 0x4d62 */
    KG_T(0x4d5c) u=(RW(SB[3]+0x57d2UL)+1)&0xffffUL; WW(SB[3]+0x57d2UL,u); /* inc wds:[0x57d2] */
    KG_T(0x4d60) goto L_4d67; /* jmp 0x4d67 */
 L_4d62:
    KG_T(0x4d62) ; /* nop  */
    KG_T(0x4d63) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4d64) PUSH16(0x4d67UL); { IP=0x5332; return 1; } /* call 0x5332 */
  case 0x4d67: L_4d67:
    KG_T(0x4d67) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x57d2UL))&0xffffUL); /* mov bx, wds:[0x57d2] */
    KG_T(0x4d6b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x3abcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x3abc] */
    KG_T(0x4d6f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4d72) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x4d74) if (!ZF) goto L_4d50; /* jcc 0x4d50 */
 L_4d76:
    KG_T(0x4d76) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4d78) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4d79) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4d7a:
    KG_T(0x4d7a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d7b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d7d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4d80) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x4d84) if (!ZF) goto L_4d8a; /* jcc 0x4d8a */
    KG_T(0x4d86) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4d88) goto L_4d8c; /* jmp 0x4d8c */
 L_4d8a:
    KG_T(0x4d8a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4d8c:
    KG_T(0x4d8c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4d8d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4d90:
    KG_T(0x4d90) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4d91) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4d93) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4d94) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4d95) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x4d98) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x4d9a) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x4d9d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x4d9f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4da1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4da5) if (ZF) goto L_4dc8; /* jcc 0x4dc8 */
 L_4da7:
    KG_T(0x4da7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x4dab) if (!ZF) goto L_4db5; /* jcc 0x4db5 */
    KG_T(0x4dad) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4daf) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x4db3) if (ZF) goto L_4dc0; /* jcc 0x4dc0 */
 L_4db5:
    KG_T(0x4db5) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x4db8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4dbc) if (!ZF) goto L_4da7; /* jcc 0x4da7 */
    KG_T(0x4dbe) goto L_4dc8; /* jmp 0x4dc8 */
 L_4dc0:
    KG_T(0x4dc0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x4dc3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x4dc6) goto L_4dcb; /* jmp 0x4dcb */
 L_4dc8:
    KG_T(0x4dc8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x4dca) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_4dcb:
    KG_T(0x4dcb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4dcc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4dcd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4dcf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4dd0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4dd4:
    KG_T(0x4dd4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4dd5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4dd7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4dd8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4ddb) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x4dde) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x4de1) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x4de3) if (!ZF) goto L_4dea; /* jcc 0x4dea */
    KG_T(0x4de5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x4de8) if (ZF) goto L_4e0a; /* jcc 0x4e0a */
 L_4dea:
    KG_T(0x4dea) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x4ded) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x4dee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4def) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4df0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4df3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4df6) ; /* nop  */
    KG_T(0x4df7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4df8) PUSH16(0x4dfbUL); { IP=0x626c; return 1; } /* call 0x626c */
  case 0x4dfb:
    KG_T(0x4dfb) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4dfd) if (ZF) goto L_4e03; /* jcc 0x4e03 */
    KG_T(0x4dff) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4e01) goto L_4e0c; /* jmp 0x4e0c */
 L_4e03:
    KG_T(0x4e03) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4e06) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_4e0a:
    KG_T(0x4e0a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4e0c:
    KG_T(0x4e0c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4e0d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4e0f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4e10) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x4e14:
    KG_T(0x4e14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4e15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4e17) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x4e1b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4e1c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4e1d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4e1e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x4e20) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4e22) t=RB(SB[3]+0x665eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x665e], 0x0 */
    KG_T(0x4e27) if (ZF) goto L_4e7c; /* jcc 0x4e7c */
    KG_T(0x4e29) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x4e2c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4e2f:
    KG_T(0x4e2f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4e31) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4e33) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x4e37) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x4e3a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4e3c) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x4e41) if (ZF) goto L_4e4d; /* jcc 0x4e4d */
    KG_T(0x4e43) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4e47) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x4e4a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4e4b) goto L_4e70; /* jmp 0x4e70 */
 L_4e4d:
    KG_T(0x4e4d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x4e50) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4e52) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x1 */
    KG_T(0x4e57) if (ZF) goto L_4e64; /* jcc 0x4e64 */
    KG_T(0x4e59) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4e5d) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x4e60) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_4e61:
    KG_T(0x4e61) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4e62) goto L_4e73; /* jmp 0x4e73 */
 L_4e64:
    KG_T(0x4e64) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x55 */
    KG_T(0x4e68) if (ZF) goto L_4e70; /* jcc 0x4e70 */
    KG_T(0x4e6a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x52 */
    KG_T(0x4e6e) if (!ZF) goto L_4e61; /* jcc 0x4e61 */
 L_4e70:
    KG_T(0x4e70) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_4e73:
    KG_T(0x4e73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov al, bds:[0x665e] */
    KG_T(0x4e76) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4e78) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x4e7a) if ((!ZF&&(SF==OF))) goto L_4e2f; /* jcc 0x4e2f */
 L_4e7c:
    KG_T(0x4e7c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4e7f) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x4e84) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4e88) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x4e8b:
    KG_T(0x4e8b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4e8e) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x4e91) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4e94) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4e96) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x4e99) if (!ZF) goto L_4e9e; /* jcc 0x4e9e */
    KG_T(0x4e9b) { IP=0x526f; return 1; } /* jmp 0x526f */
 L_4e9e:
    KG_T(0x4e9e) if ((CF||ZF)) goto L_4ea3; /* jcc 0x4ea3 */
    KG_T(0x4ea0) { IP=0x5294; return 1; } /* jmp 0x5294 */
 L_4ea3:
    KG_T(0x4ea3) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x4ea5) if (ZF) goto L_4ecd; /* jcc 0x4ecd */
    KG_T(0x4ea7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x4ea9) if (!ZF) goto L_4eae; /* jcc 0x4eae */
    KG_T(0x4eab) { IP=0x4f35; return 1; } /* jmp 0x4f35 */
 L_4eae:
    KG_T(0x4eae) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x4eb0) if (!ZF) goto L_4eb5; /* jcc 0x4eb5 */
    KG_T(0x4eb2) { IP=0x4f44; return 1; } /* jmp 0x4f44 */
 L_4eb5:
    KG_T(0x4eb5) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x4eb7) if (!ZF) goto L_4ebc; /* jcc 0x4ebc */
    KG_T(0x4eb9) { IP=0x50cd; return 1; } /* jmp 0x50cd */
 L_4ebc:
    KG_T(0x4ebc) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x4ebe) if (!ZF) goto L_4ec3; /* jcc 0x4ec3 */
    KG_T(0x4ec0) { IP=0x51ca; return 1; } /* jmp 0x51ca */
 L_4ec3:
    KG_T(0x4ec3) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x4ec5) if (!ZF) goto L_4eca; /* jcc 0x4eca */
    KG_T(0x4ec7) { IP=0x51de; return 1; } /* jmp 0x51de */
 L_4eca:
    KG_T(0x4eca) { IP=0x5294; return 1; } /* jmp 0x5294 */
 L_4ecd:
    KG_T(0x4ecd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x4ed1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4ed2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ed3) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4ed6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x4ed9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4edc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4ede) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4ee1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4ee2) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x4ee4) ; /* nop  */
    KG_T(0x4ee5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ee6) PUSH16(0x4ee9UL); { IP=0x52e8; return 1; } /* call 0x52e8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c02c8_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4ee9:
    KG_T(0x4ee9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4eeb) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4eef) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4ef2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4ef5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x4ef9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x4efc) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x4f00) ; /* nop  */
    KG_T(0x4f01) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f02) PUSH16(0x4f05UL); { IP=0x624e; return 1; } /* call 0x624e */
  case 0x4f05:
    KG_T(0x4f05) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4f08) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4f0c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4f0f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4f12) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x4f16) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4f19) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x4f1b) if (ZF) goto L_4f20; /* jcc 0x4f20 */
    KG_T(0x4f1d) { IP=0x528a; return 1; } /* jmp 0x528a */
 L_4f20:
    KG_T(0x4f20) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4f24) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x4f27) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4f2a) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
 L_4f2f:
    KG_T(0x4f2f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4f32) { IP=0x528a; return 1; } /* jmp 0x528a */
  case 0x4f35:
    KG_T(0x4f35) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4f38) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4f3b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4f3e) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4f42) goto L_4f2f; /* jmp 0x4f2f */
  case 0x4f44:
    KG_T(0x4f44) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x4f47) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4f49) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4f4c) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x4f4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x4f52) ; /* nop  */
    KG_T(0x4f53) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f54) PUSH16(0x4f57UL); { IP=0x6240; return 1; } /* call 0x6240 */
  case 0x4f57:
    KG_T(0x4f57) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x4f59) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x4f5c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4f5e) u=(RB(SB[3]+((R[3]+0x1180UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x1180], 0x80 */
    KG_T(0x4f63) if (!ZF) goto L_4f68; /* jcc 0x4f68 */
    KG_T(0x4f65) goto L_4fec; /* jmp 0x4fec */
 L_4f68:
    KG_T(0x4f68) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4f6b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov dl, bds:[0x665e] */
    KG_T(0x4f6f) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x4f71) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x4f75) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x4f78) if ((ZF||(SF!=OF))) goto L_4f82; /* jcc 0x4f82 */
    KG_T(0x4f7a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4f7d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x4f80) goto L_4faf; /* jmp 0x4faf */
 L_4f82:
    KG_T(0x4f82) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4f84) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4f86) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x4f8a) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x4f8e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4f91) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x4f93) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x4f96) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_4f99:
    KG_T(0x4f99) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x4f9c) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4f9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x4fa0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4fa2) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x4fa6) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x4fa7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x4fab) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x4fad) if ((ZF||(SF!=OF))) goto L_4f99; /* jcc 0x4f99 */
 L_4faf:
    KG_T(0x4faf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x4fb2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4fb5) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x4fb7) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x4fb9) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff0a] */
    KG_T(0x4fbd) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xff08], bx */
    KG_T(0x4fc1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4fc3) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x4fc5) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x4fc8) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4fcc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_4fcf:
    KG_T(0x4fcf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x4fd3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x4fd5) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x4fd7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x4fd9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4fda) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x2], 0x0 */
    KG_T(0x4fdf) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x4 */
    KG_T(0x4fe2) if (SF!=OF) goto L_4fcf; /* jcc 0x4fcf */
 L_4fe4:
    KG_T(0x4fe4) t=RW(SB[3]+0x665eUL); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[3]+0x665eUL,u); /* add wds:[0x665e], 0x4 */
    KG_T(0x4fe9) { IP=0x528a; return 1; } /* jmp 0x528a */
 L_4fec:
    KG_T(0x4fec) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x55 */
    KG_T(0x4ff0) if (ZF) goto L_5055; /* jcc 0x5055 */
    KG_T(0x4ff2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x52 */
    KG_T(0x4ff6) if (ZF) goto L_5055; /* jcc 0x5055 */
    KG_T(0x4ff8) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x4ffb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x665eUL))&0xffUL); /* mov al, bds:[0x665e] */
    KG_T(0x4ffe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5000) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x5002) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5006) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], ax */
    KG_T(0x5009) if ((ZF||(SF!=OF))) goto L_500f; /* jcc 0x500f */
    KG_T(0x500b) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x500d) goto L_503c; /* jmp 0x503c */
 L_500f:
    KG_T(0x500f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x5011) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x5013) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff0a] */
    KG_T(0x5017) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x5019) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x501d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5020) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x5023) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
 L_5026:
    KG_T(0x5026) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x5029) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x502a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x502d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x502f) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x3], al */
    KG_T(0x5033) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x5034) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x5038) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x503a) if ((ZF||(SF!=OF))) goto L_5026; /* jcc 0x5026 */
 L_503c:
    KG_T(0x503c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x503f) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5041) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5043) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x5047) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x504a) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x504e) u=(RW(SB[3]+0x665eUL)+1)&0xffffUL; WW(SB[3]+0x665eUL,u); /* inc wds:[0x665e] */
    KG_T(0x5052) { IP=0x528a; return 1; } /* jmp 0x528a */
 L_5055:
    KG_T(0x5055) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5058) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x505a) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x505c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x665eUL))&0xffffUL); /* mov si, wds:[0x665e] */
    KG_T(0x5060) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x5064) t=RW(SB[2]+((R[5]+R[7]+0xff0aUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+di+0xff0a], si */
    KG_T(0x5068) if ((!ZF&&(SF==OF))) goto L_50c8; /* jcc 0x50c8 */
    KG_T(0x506a) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x506c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x506e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xff0a] */
    KG_T(0x5072) WW(SB[2]+((R[5]+0xff08UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff08], ax */
    KG_T(0x5076) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x5079) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_507c:
    KG_T(0x507c) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0x1] */
    KG_T(0x507f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x5080) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x5083) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x5085) WB(SB[0]+((R[3]+R[6]+0x6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x6], al */
    KG_T(0x5089) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x508a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff08UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xff08] */
    KG_T(0x508e) t=RW(SB[3]+((R[3])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[bx], si */
    KG_T(0x5090) if ((ZF||(SF!=OF))) goto L_507c; /* jcc 0x507c */
 L_5092:
    KG_T(0x5092) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x5094) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x5096) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xff0a] */
    KG_T(0x509a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xff0aUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+si+0xff0a] */
    KG_T(0x509e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x50a0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x50a3) R[2]=(R[2]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov dl, bss:[bp+0xfffd] */
    KG_T(0x50a6) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx+si+0x2], dl */
    KG_T(0x50aa) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x50ac) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x50ae) WB(SB[0]+((R[3]+R[6]+0x3UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x3], 0x0 */
    KG_T(0x50b3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x50b5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x50b7) WB(SB[0]+((R[3]+R[6]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x4], 0x0 */
    KG_T(0x50bc) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x50be) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov si, wds:[si] */
    KG_T(0x50c0) WB(SB[0]+((R[3]+R[6]+0x5UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x5], 0x0 */
    KG_T(0x50c5) goto L_4fe4; /* jmp 0x4fe4 */
 L_50c8:
    KG_T(0x50c8) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x50cb) goto L_5092; /* jmp 0x5092 */
  case 0x50cd:
    KG_T(0x50cd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x50d0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x50d4) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x50d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x50d6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x50d9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x50dc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x50df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x50e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x50e4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x50e7) ; /* nop  */
    KG_T(0x50e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x50e9) PUSH16(0x50ecUL); { IP=0x529e; return 1; } /* call 0x529e */
  case 0x50ec:
    KG_T(0x50ec) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x50ef) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x50f2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x50f6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x50f9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x50fb) if (!ZF) goto L_5103; /* jcc 0x5103 */
    KG_T(0x50fd) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3fUL); /* mov bss:[bp+0xfffd], 0x3f */
    KG_T(0x5101) goto L_5119; /* jmp 0x5119 */
 L_5103:
    KG_T(0x5103) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x5107) if (!ZF) goto L_510f; /* jcc 0x510f */
    KG_T(0x5109) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3eUL); /* mov bss:[bp+0xfffd], 0x3e */
    KG_T(0x510d) goto L_5119; /* jmp 0x5119 */
 L_510f:
    KG_T(0x510f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x5113) if (!ZF) goto L_5119; /* jcc 0x5119 */
    KG_T(0x5115) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x3cUL); /* mov bss:[bp+0xfffd], 0x3c */
 L_5119:
    KG_T(0x5119) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3f */
    KG_T(0x511d) if (!ZF) { IP=0x5168; return 1; } /* jcc 0x5168 */
    KG_T(0x511f) t=RB(SB[2]+((R[5]+0xff06UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff06], 0x0 */
    KG_T(0x5124) if (!ZF) { IP=0x512e; return 1; } /* jcc 0x512e */
    KG_T(0x5126) WB(SB[3]+0x3a86UL,0x1UL); /* mov bds:[0x3a86], 0x1 */
    KG_T(0x512b) { IP=0x51b4; return 1; } /* jmp 0x51b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

