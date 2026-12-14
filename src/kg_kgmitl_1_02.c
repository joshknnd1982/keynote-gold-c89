/* Generated from the original Keynote Gold Multimedia machine code of KGMITL.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMITL code segment 1, chunks 24-35 */

int kg_c0270_24(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x33b3:
    KG_T(0x33b3) WB(SB[3]+0x61faUL,0x8UL); /* mov bds:[0x61fa], 0x8 */
    KG_T(0x33b8) { IP=0x336b; return 1; } /* jmp 0x336b */
  case 0x33ba:
    KG_T(0x33ba) WB(SB[3]+0x61faUL,0x9UL); /* mov bds:[0x61fa], 0x9 */
    KG_T(0x33bf) { IP=0x336b; return 1; } /* jmp 0x336b */
  case 0x33c1:
    KG_T(0x33c1) u=(RB(SB[3]+0x59d4UL))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59d4], 0x2 */
    KG_T(0x33c6) if (!ZF) goto L_33d7; /* jcc 0x33d7 */
    KG_T(0x33c8) WB(SB[3]+0x59d4UL,0x2UL); /* mov bds:[0x59d4], 0x2 */
    KG_T(0x33cd) goto L_34c6; /* jmp 0x34c6 */
  case 0x33d0:
    KG_T(0x33d0) u=(RB(SB[3]+0x59d4UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x59d4], 0x1 */
    KG_T(0x33d5) if (ZF) goto L_33df; /* jcc 0x33df */
 L_33d7:
    KG_T(0x33d7) u=(RB(SB[3]+0x59d4UL))|(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x59d4UL,u); /* or bds:[0x59d4], 0x4 */
    KG_T(0x33dc) goto L_34c6; /* jmp 0x34c6 */
 L_33df:
    KG_T(0x33df) WB(SB[3]+0x59d4UL,0x1UL); /* mov bds:[0x59d4], 0x1 */
    KG_T(0x33e4) goto L_34c6; /* jmp 0x34c6 */
  case 0x33e7:
    KG_T(0x33e7) WB(SB[3]+0x59d4UL,0x12UL); /* mov bds:[0x59d4], 0x12 */
    KG_T(0x33ec) { IP=0x3305; return 1; } /* jmp 0x3305 */
  case 0x33ef:
    KG_T(0x33ef) WB(SB[3]+0x59d4UL,0x22UL); /* mov bds:[0x59d4], 0x22 */
    KG_T(0x33f4) { IP=0x3305; return 1; } /* jmp 0x3305 */
  case 0x33f7:
    KG_T(0x33f7) WB(SB[3]+0x59d4UL,0x82UL); /* mov bds:[0x59d4], 0x82 */
    KG_T(0x33fc) { IP=0x3305; return 1; } /* jmp 0x3305 */
  case 0x33ff:
    KG_T(0x33ff) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x3402) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x3406) WB(SB[3]+0x61fbUL,(R[0]&0xffUL)); /* mov bds:[0x61fb], al */
    KG_T(0x3409) u=(RB(SB[3]+0x61fbUL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x61fbUL,u); /* or bds:[0x61fb], 0x80 */
    KG_T(0x340e) goto L_34c6; /* jmp 0x34c6 */
  case 0x3411:
    KG_T(0x3411) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x3414) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3415) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3416) ; /* nop  */
    KG_T(0x3417) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3418) PUSH16(0x341bUL); { IP=0x36b2; return 1; } /* call 0x36b2 */
  case 0x341b:
    KG_T(0x341b) goto L_34c6; /* jmp 0x34c6 */
  case 0x341e:
    KG_T(0x341e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d02UL))&0xffffUL); /* mov ax, wds:[0x4d02] */
    KG_T(0x3421) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4d00UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4d00] */
    KG_T(0x3425) if (!ZF) goto L_3436; /* jcc 0x3436 */
    KG_T(0x3427) R[0]=(R[0]&0xffff0000UL)|((0x13aUL)&0xffffUL); /* mov ax, 0x13a */
    KG_T(0x342a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x342b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x342c) R[0]=(R[0]&0xffff0000UL)|((0x4d00UL)&0xffffUL); /* mov ax, 0x4d00 */
    KG_T(0x342f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3430) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3431) ; /* nop  */
    KG_T(0x3432) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3433) PUSH16(0x3436UL); { IP=0x379c; return 1; } /* call 0x379c */
  case 0x3436: L_3436:
    KG_T(0x3436) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5994UL))&0xffffUL); /* mov ax, wds:[0x5994] */
    KG_T(0x3439) t=(R[0]&0xffffUL); v=0x2bUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2b */
    KG_T(0x343c) t=(R[0]&0xffffUL); v=0x6326UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6326 */
    KG_T(0x343f) if (CF) goto L_3453; /* jcc 0x3453 */
    KG_T(0x3441) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xffff], 0x7c */
    KG_T(0x3445) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0x3448) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3449) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x344a) ; /* nop  */
    KG_T(0x344b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x344c) PUSH16(0x344fUL); goto L_35c0; /* call 0x35c0 */
  case 0x344f:
    KG_T(0x344f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3451) goto L_34c8; /* jmp 0x34c8 */
 L_3453:
    KG_T(0x3453) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3457) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x345b) WB(SB[0]+((R[3])&0xffffUL),0x70UL); /* mov bes:[bx], 0x70 */
    KG_T(0x345f) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3463) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x3466) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x3469) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x346c) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3470) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3473) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3477) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x347a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x3] */
    KG_T(0x347e) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x3480) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3484) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3487) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x348b) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x348d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x3491) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3495) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3498) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x349c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x349e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x34a2) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x34a6) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x34a9) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x34ad) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x34af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x34b3) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x34b7) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x34ba) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x34be) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x34c2) WB(SB[0]+((R[3])&0xffffUL),0x70UL); /* mov bes:[bx], 0x70 */
  case 0x34c6: L_34c6:
    KG_T(0x34c6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_34c8:
    KG_T(0x34c8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x34c9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x34ca) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x34cc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x34cd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x34d0:
    KG_T(0x34d0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x34d1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x34d3) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x34d6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x34d7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x34d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4d02UL))&0xffffUL); /* mov ax, wds:[0x4d02] */
    KG_T(0x34db) u=((R[0]&0xffffUL))|(RW(SB[3]+0x4d00UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x4d00] */
    KG_T(0x34df) if (!ZF) goto L_34f0; /* jcc 0x34f0 */
    KG_T(0x34e1) R[0]=(R[0]&0xffff0000UL)|((0x13aUL)&0xffffUL); /* mov ax, 0x13a */
    KG_T(0x34e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x34e5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x34e6) R[0]=(R[0]&0xffff0000UL)|((0x4d00UL)&0xffffUL); /* mov ax, 0x4d00 */
    KG_T(0x34e9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x34ea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x34eb) ; /* nop  */
    KG_T(0x34ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x34ed) PUSH16(0x34f0UL); { IP=0x379c; return 1; } /* call 0x379c */
  case 0x34f0: L_34f0:
    KG_T(0x34f0) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x34f3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x34f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x34f8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5994UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5994] */
    KG_T(0x34fc) t=(R[0]&0xffffUL); v=0x25UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25 */
    KG_T(0x34ff) t=(R[0]&0xffffUL); v=0x6326UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6326 */
    KG_T(0x3502) if (CF) goto L_3517; /* jcc 0x3517 */
    KG_T(0x3504) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff7], 0x7c */
    KG_T(0x3508) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff7UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff7] */
    KG_T(0x350b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x350c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x350d) ; /* nop  */
    KG_T(0x350e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x350f) PUSH16(0x3512UL); goto L_35c0; /* call 0x35c0 */
  case 0x3512:
    KG_T(0x3512) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3514) goto L_35b7; /* jmp 0x35b7 */
 L_3517:
    KG_T(0x3517) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3519) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff2], bx */
    KG_T(0x351c) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x351f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3520) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3521) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3523) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x3526) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3528) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x352b) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x352d) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x352e) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x352f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff8], bx */
    KG_T(0x3532) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x3535) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3536) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3537) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3538) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3539) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a83UL))&0xffUL); /* mov al, bds:[0x4a83] */
    KG_T(0x353c) ; /* nop  */
    KG_T(0x353d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x353e) PUSH16(0x3541UL); { IP=0x425a; return 1; } /* call 0x425a */
  case 0x3541:
    KG_T(0x3541) u=(RB(SB[3]+0x59d4UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x59d4], 0x2 */
    KG_T(0x3546) if (ZF) goto L_355d; /* jcc 0x355d */
    KG_T(0x3548) u=(RB(SB[3]+0x59d4UL))&(0x4UL); ZF=(u)==0; /* test bds:[0x59d4], 0x4 */
    KG_T(0x354d) if (ZF) goto L_3570; /* jcc 0x3570 */
    KG_T(0x354f) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3553) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3557) WB(SB[0]+((R[3])&0xffffUL),0x46UL); /* mov bes:[bx], 0x46 */
    KG_T(0x355b) goto L_3570; /* jmp 0x3570 */
 L_355d:
    KG_T(0x355d) u=(RB(SB[3]+0x59d4UL))&(0x1UL); ZF=(u)==0; /* test bds:[0x59d4], 0x1 */
    KG_T(0x3562) if (ZF) goto L_3570; /* jcc 0x3570 */
    KG_T(0x3564) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3568) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x356c) WB(SB[0]+((R[3])&0xffffUL),0x45UL); /* mov bes:[bx], 0x45 */
 L_3570:
    KG_T(0x3570) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x3573) if ((CF||ZF)) goto L_35a5; /* jcc 0x35a5 */
    KG_T(0x3575) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x3578) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x357a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_357d:
    KG_T(0x357d) u=(RB(SB[3]+0x59d4UL))&(0x2UL); ZF=(u)==0; /* test bds:[0x59d4], 0x2 */
    KG_T(0x3582) if (ZF) goto L_358d; /* jcc 0x358d */
    KG_T(0x3584) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3587) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x45 */
    KG_T(0x358b) if (ZF) goto L_359e; /* jcc 0x359e */
 L_358d:
    KG_T(0x358d) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3591) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x3594) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x3597) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x359b) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_359e:
    KG_T(0x359e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x359f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x35a1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x35a3) if (CF) goto L_357d; /* jcc 0x357d */
 L_35a5:
    KG_T(0x35a5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x35a7) WB(SB[3]+0x4a83UL,(R[0]&0xffUL)); /* mov bds:[0x4a83], al */
    KG_T(0x35aa) WB(SB[3]+0x59d4UL,(R[0]&0xffUL)); /* mov bds:[0x59d4], al */
    KG_T(0x35ad) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x35af) WW(SB[3]+0x4d02UL,(R[0]&0xffffUL)); /* mov wds:[0x4d02], ax */
    KG_T(0x35b2) WW(SB[3]+0x4d00UL,(R[0]&0xffffUL)); /* mov wds:[0x4d00], ax */
    KG_T(0x35b5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_35b7:
    KG_T(0x35b7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x35b8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x35b9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x35bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x35bc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x35c0: L_35c0:
    KG_T(0x35c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x35c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x35c3) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x35c6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x35c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x35c8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x35cb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x35cd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x35d0) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x35d3) if (!ZF) { IP=0x35d8; return 1; } /* jcc 0x35d8 */
    KG_T(0x35d5) { IP=0x3665; return 1; } /* jmp 0x3665 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_25(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x35d8:
    KG_T(0x35d8) if ((CF||ZF)) goto L_35dd; /* jcc 0x35dd */
    KG_T(0x35da) goto L_36aa; /* jmp 0x36aa */
 L_35dd:
    KG_T(0x35dd) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2a */
    KG_T(0x35df) if (ZF) goto L_35fc; /* jcc 0x35fc */
    KG_T(0x35e1) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x35e3) if (ZF) goto L_360d; /* jcc 0x360d */
    KG_T(0x35e5) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x35e7) if (ZF) goto L_361e; /* jcc 0x361e */
    KG_T(0x35e9) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0x35eb) if (ZF) goto L_3625; /* jcc 0x3625 */
    KG_T(0x35ed) t=(R[0]&0xffUL); v=0x1dUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1d */
    KG_T(0x35ef) if (ZF) goto L_3636; /* jcc 0x3636 */
    KG_T(0x35f1) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0x35f3) if (ZF) goto L_3642; /* jcc 0x3642 */
    KG_T(0x35f5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x35f7) if (ZF) goto L_364e; /* jcc 0x364e */
    KG_T(0x35f9) goto L_36aa; /* jmp 0x36aa */
 L_35fc:
    KG_T(0x35fc) WB(SB[3]+0x5750UL,0x3UL); /* mov bds:[0x5750], 0x3 */
    KG_T(0x3601) WB(SB[3]+0x61faUL,0x5UL); /* mov bds:[0x61fa], 0x5 */
    KG_T(0x3606) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x360b) goto L_365d; /* jmp 0x365d */
 L_360d:
    KG_T(0x360d) WB(SB[3]+0x5750UL,0x1UL); /* mov bds:[0x5750], 0x1 */
    KG_T(0x3612) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
    KG_T(0x3617) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffe], 0x3 */
    KG_T(0x361c) goto L_3674; /* jmp 0x3674 */
 L_361e:
    KG_T(0x361e) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
    KG_T(0x3623) goto L_3647; /* jmp 0x3647 */
 L_3625:
    KG_T(0x3625) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
    KG_T(0x362a) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
 L_362f:
    KG_T(0x362f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x7UL); /* mov wss:[bp+0xfffe], 0x7 */
    KG_T(0x3634) goto L_3674; /* jmp 0x3674 */
 L_3636:
    KG_T(0x3636) WB(SB[3]+0x5750UL,0x1UL); /* mov bds:[0x5750], 0x1 */
    KG_T(0x363b) WB(SB[3]+0x61faUL,0x3UL); /* mov bds:[0x61fa], 0x3 */
    KG_T(0x3640) goto L_366f; /* jmp 0x366f */
 L_3642:
    KG_T(0x3642) WB(SB[3]+0x5750UL,0x5UL); /* mov bds:[0x5750], 0x5 */
 L_3647:
    KG_T(0x3647) WB(SB[3]+0x61faUL,0x4UL); /* mov bds:[0x61fa], 0x4 */
    KG_T(0x364c) goto L_362f; /* jmp 0x362f */
 L_364e:
    KG_T(0x364e) WB(SB[3]+0x5750UL,0x3UL); /* mov bds:[0x5750], 0x3 */
    KG_T(0x3653) WB(SB[3]+0x61faUL,0x5UL); /* mov bds:[0x61fa], 0x5 */
    KG_T(0x3658) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_365d:
    KG_T(0x365d) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3660) R[6]=(R[6]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov si, 0x140 */
    KG_T(0x3663) goto L_367a; /* jmp 0x367a */
  case 0x3665:
    KG_T(0x3665) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
    KG_T(0x366a) WB(SB[3]+0x61faUL,0x4UL); /* mov bds:[0x61fa], 0x4 */
 L_366f:
    KG_T(0x366f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
 L_3674:
    KG_T(0x3674) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff8] */
    KG_T(0x3677) R[6]=(R[6]&0xffff0000UL)|((0x146UL)&0xffffUL); /* mov si, 0x146 */
 L_367a:
    KG_T(0x367a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x367b) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x367c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x367d) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x367e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x367f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3682) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3685) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x3688) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x368b) goto L_3699; /* jmp 0x3699 */
 L_368d:
    KG_T(0x368d) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3691) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x5994] */
    KG_T(0x3695) WB(SB[0]+((R[6])&0xffffUL),0x23UL); /* mov bes:[si], 0x23 */
 L_3699:
    KG_T(0x3699) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x369b) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x369c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x369e) if (!ZF) goto L_368d; /* jcc 0x368d */
    KG_T(0x36a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x36a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x36a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x36a5) ; /* nop  */
    KG_T(0x36a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x36a7) PUSH16(0x36aaUL); goto L_36b2; /* call 0x36b2 */
  case 0x36aa: L_36aa:
    KG_T(0x36aa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x36ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x36ac) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x36ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x36af) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x36b2: L_36b2:
    KG_T(0x36b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x36b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x36b5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x36b6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x36b7) R[0]=(R[0]&0xffff0000UL)|((0x61f2UL)&0xffffUL); /* mov ax, 0x61f2 */
    KG_T(0x36ba) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x36bc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d00UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4d00] */
    KG_T(0x36c0) if (!ZF) goto L_36f5; /* jcc 0x36f5 */
    KG_T(0x36c2) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4d02UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4d02] */
    KG_T(0x36c6) if (!ZF) goto L_36f5; /* jcc 0x36f5 */
    KG_T(0x36c8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x36cb) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x36d0) if (!ZF) goto L_36f5; /* jcc 0x36f5 */
    KG_T(0x36d2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x36d3) WW(SB[3]+0x5994UL,(R[0]&0xffffUL)); /* mov wds:[0x5994], ax */
    KG_T(0x36d6) WW(SB[3]+0x5996UL,(unsigned long)SR[3]); /* mov wds:[0x5996], ds */
    KG_T(0x36da) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x0 */
    KG_T(0x36df) if (ZF) goto L_36f5; /* jcc 0x36f5 */
    KG_T(0x36e1) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x36e6) if (!ZF) goto L_36f5; /* jcc 0x36f5 */
    KG_T(0x36e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x36ec) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x36f0) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
 L_36f5:
    KG_T(0x36f5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x36f8) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x36fd) if (!ZF) goto L_3715; /* jcc 0x3715 */
    KG_T(0x36ff) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x42 */
    KG_T(0x3703) if (!ZF) goto L_370a; /* jcc 0x370a */
    KG_T(0x3705) WB(SB[3]+0x5750UL,0x2UL); /* mov bds:[0x5750], 0x2 */
 L_370a:
    KG_T(0x370a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x41 */
    KG_T(0x370e) if (!ZF) goto L_3715; /* jcc 0x3715 */
    KG_T(0x3710) WB(SB[3]+0x5750UL,0x1UL); /* mov bds:[0x5750], 0x1 */
 L_3715:
    KG_T(0x3715) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x3716) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x3717) R[0]=(R[0]&0xffff0000UL)|((0x4d00UL)&0xffffUL); /* mov ax, 0x4d00 */
    KG_T(0x371a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x371b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x371c) ; /* nop  */
    KG_T(0x371d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x371e) PUSH16(0x3721UL); goto L_379c; /* call 0x379c */
  case 0x3721:
    KG_T(0x3721) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3724) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x42 */
    KG_T(0x3728) if (ZF) goto L_3730; /* jcc 0x3730 */
    KG_T(0x372a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x41 */
    KG_T(0x372e) if (!ZF) goto L_3794; /* jcc 0x3794 */
 L_3730:
    KG_T(0x3730) R[0]=(R[0]&0xffff0000UL)|((0x61f2UL)&0xffffUL); /* mov ax, 0x61f2 */
    KG_T(0x3733) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov cx, ds */
    KG_T(0x3735) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4d00UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4d00] */
    KG_T(0x3739) if (!ZF) goto L_3741; /* jcc 0x3741 */
    KG_T(0x373b) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4d02UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4d02] */
    KG_T(0x373f) if (ZF) goto L_3794; /* jcc 0x3794 */
 L_3741:
    KG_T(0x3741) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x3743) WB(SB[3]+0x39f4UL,(R[0]&0xffUL)); /* mov bds:[0x39f4], al */
    KG_T(0x3746) WB(SB[3]+0x61fcUL,(R[0]&0xffUL)); /* mov bds:[0x61fc], al */
    KG_T(0x3749) t=RW(SB[3]+0x4d00UL); v=RW(SB[3]+((0x4d00UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d00] */
    KG_T(0x374d) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x4], 0x0 */
    KG_T(0x3752) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3756) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x375a) WB(SB[0]+((R[3])&0xffffUL),0x50UL); /* mov bes:[bx], 0x50 */
    KG_T(0x375e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5994UL))&0xffffUL); /* mov ax, wds:[0x5994] */
    KG_T(0x3761) t=(R[0]&0xffffUL); v=0x61f1UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61f1 */
    KG_T(0x3764) WW(SB[3]+0x571cUL,(R[0]&0xffffUL)); /* mov wds:[0x571c], ax */
    KG_T(0x3767) WW(SB[3]+0x5710UL,(R[0]&0xffffUL)); /* mov wds:[0x5710], ax */
    KG_T(0x376a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x376d) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x0 */
    KG_T(0x3772) if (!ZF) goto L_377c; /* jcc 0x377c */
    KG_T(0x3774) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x3778) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
 L_377c:
    KG_T(0x377c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x377f) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov bes:[bx+0x1], 0x0 */
    KG_T(0x3784) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x3786) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3787) R[7]=(R[7]&0xffff0000UL)|((0x5988UL)&0xffffUL); /* mov di, 0x5988 */
    KG_T(0x378a) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x378c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x378d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x378e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x3790) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3791) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3792) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3793) POP16(t); LSEG(3,t); /* pop ds */
 L_3794:
    KG_T(0x3794) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3795) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3796) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3798) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3799) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x379c: L_379c:
    KG_T(0x379c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x379d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x379f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x37a0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x37a3) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x37a7) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x37aa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x37ad) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x37b1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x37b4) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x37b8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x40 */
    KG_T(0x37bc) if (!ZF) goto L_37ce; /* jcc 0x37ce */
    KG_T(0x37be) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x37c0) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x37c2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x37c5) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x37c8) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x37cc) goto L_3823; /* jmp 0x3823 */
 L_37ce:
    KG_T(0x37ce) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x37d0) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x37d2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x37d5) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x37d8) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
    KG_T(0x37dc) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x37e0) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x37e3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x4] */
    KG_T(0x37e7) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x37e9) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x37ed) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x37f0) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x37f4) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x37f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x37fa) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x37fe) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3801) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3805) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3807) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x380b) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x380f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x3812) u=(RW(SB[3]+0x5994UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5994UL,u); /* inc wds:[0x5994] */
    KG_T(0x3816) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x3818) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x2] */
    KG_T(0x381c) t=RW(SB[3]+0x5994UL); v=RW(SB[3]+((0x5994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x5994] */
    KG_T(0x3820) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_3823:
    KG_T(0x3823) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3824) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3826) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3827) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_26(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x382a:
    KG_T(0x382a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x382b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x382d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x382e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x382f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3831) t=(R[0]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x30 */
    KG_T(0x3834) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x3837) if ((!CF&&!ZF)) goto L_3889; /* jcc 0x3889 */
    KG_T(0x3839) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x383b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x383c) IP=(unsigned)RW(SB[1]+((R[3]+0x3841UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x3841] */
  case 0x384d:
    KG_T(0x384d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3850) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3855) R[6]=(R[6]&0xffff0000UL)|((0x140UL)&0xffffUL); /* mov si, 0x140 */
    KG_T(0x3858) goto L_3883; /* jmp 0x3883 */
  case 0x385a:
    KG_T(0x385a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x385d) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x3862) goto L_3880; /* jmp 0x3880 */
  case 0x3864:
    KG_T(0x3864) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3867) WW(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov wes:[bx], 0x1 */
    KG_T(0x386c) goto L_3880; /* jmp 0x3880 */
  case 0x386e:
    KG_T(0x386e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x3871) WW(SB[0]+((R[3])&0xffffUL),0x3UL); /* mov wes:[bx], 0x3 */
    KG_T(0x3876) goto L_3880; /* jmp 0x3880 */
  case 0x3878:
    KG_T(0x3878) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x387b) WW(SB[0]+((R[3])&0xffffUL),0x7UL); /* mov wes:[bx], 0x7 */
 L_3880:
    KG_T(0x3880) R[6]=(R[6]&0xffff0000UL)|((0x146UL)&0xffffUL); /* mov si, 0x146 */
 L_3883:
    KG_T(0x3883) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3886) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3887) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3888) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_3889:
    KG_T(0x3889) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x388a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x388b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x388d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x388e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x3892:
    KG_T(0x3892) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3893) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3895) t=(R[4]&0xffffUL); v=0x16aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x16a */
    KG_T(0x3899) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x389a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x389b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x389d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x38a0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x38a3) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x38a6) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x38a9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x38ac) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x38ae) WB(SB[3]+0x5998UL,(R[1]&0xffUL)); /* mov bds:[0x5998], cl */
    KG_T(0x38b2) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfff4], cl */
    KG_T(0x38b5) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x38b7) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x38ba) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x38bd) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x38c0) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
    KG_T(0x38c3) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x38c6) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe6], di */
    KG_T(0x38c9) ; /* nop  */
    KG_T(0x38ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x38cb) PUSH16(0x38ceUL); { IP=0x1320; return 1; } /* call 0x1320 */
  case 0x38ce:
    KG_T(0x38ce) u=(RB(SB[3]+0x4da8UL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4da8], 0x8 */
    KG_T(0x38d3) if (ZF) goto L_38d8; /* jcc 0x38d8 */
    KG_T(0x38d5) { IP=0x4253; return 1; } /* jmp 0x4253 */
 L_38d8:
    KG_T(0x38d8) t=RB(SB[3]+0x61f8UL); v=0x49UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f8], 0x49 */
    KG_T(0x38dd) if (ZF) goto L_38ec; /* jcc 0x38ec */
    KG_T(0x38df) WW(SB[3]+0x4d04UL,0x12UL); /* mov wds:[0x4d04], 0x12 */
    KG_T(0x38e5) WB(SB[3]+0x597aUL,0x4cUL); /* mov bds:[0x597a], 0x4c */
    KG_T(0x38ea) goto L_38ff; /* jmp 0x38ff */
 L_38ec:
    KG_T(0x38ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61faUL))&0xffUL); /* mov al, bds:[0x61fa] */
    KG_T(0x38ef) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x38f1) t=(R[0]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xe */
    KG_T(0x38f4) WW(SB[3]+0x4d04UL,(R[0]&0xffffUL)); /* mov wds:[0x4d04], ax */
    KG_T(0x38f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x61fbUL))&0xffUL); /* mov al, bds:[0x61fb] */
    KG_T(0x38fa) u=((R[0]&0xffUL))&(0x7fUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x7f */
    KG_T(0x38fc) WB(SB[3]+0x597aUL,(R[0]&0xffUL)); /* mov bds:[0x597a], al */
 L_38ff:
    KG_T(0x38ff) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x3902) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x3903) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3904) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5710UL))&0xffffUL); /* mov ax, wds:[0x5710] */
    KG_T(0x3907) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6 */
    KG_T(0x390a) ; /* nop  */
    KG_T(0x390b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x390c) PUSH16(0x390fUL); { IP=0x174e; return 1; } /* call 0x174e */
  case 0x390f:
    KG_T(0x390f) t=RB(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffe2], 0x23 */
    KG_T(0x3913) if (!ZF) goto L_3919; /* jcc 0x3919 */
    KG_T(0x3915) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3917) goto L_391b; /* jmp 0x391b */
 L_3919:
    KG_T(0x3919) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_391b:
    KG_T(0x391b) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0x391e) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0xcUL); /* mov wss:[bp+0xfff2], 0xc */
    KG_T(0x3923) t=RW(SB[3]+0x5710UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x5710], 0xc */
    KG_T(0x3928) if ((!ZF&&(SF==OF))) goto L_392d; /* jcc 0x392d */
    KG_T(0x392a) { IP=0x3b13; return 1; } /* jmp 0x3b13 */
 L_392d:
    KG_T(0x392d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3931) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x3934) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffcaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffca] */
    KG_T(0x3937) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x393a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x393d:
    KG_T(0x393d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x3941) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3944) t=(R[0]&0xffUL); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x70 */
    KG_T(0x3946) if (ZF) goto L_394b; /* jcc 0x394b */
    KG_T(0x3948) goto L_39da; /* jmp 0x39da */
 L_394b:
    KG_T(0x394b) t=RB(SB[3]+((R[6]+0x61f3UL)&0xffffUL)); v=0x44UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x61f3], 0x44 */
    KG_T(0x3950) if (!ZF) goto L_3973; /* jcc 0x3973 */
    KG_T(0x3952) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f4] */
    KG_T(0x3956) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3958) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x61f5] */
    KG_T(0x395c) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x395e) ; /* nop  */
    KG_T(0x395f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3960) PUSH16(0x3963UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x3963:
    KG_T(0x3963) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3966) if (SF!=OF) goto L_396c; /* jcc 0x396c */
    KG_T(0x3968) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x396a) goto L_396e; /* jmp 0x396e */
 L_396c:
    KG_T(0x396c) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_396e:
    KG_T(0x396e) WB(SB[3]+0x5998UL,(R[0]&0xffUL)); /* mov bds:[0x5998], al */
    KG_T(0x3971) goto L_39c3; /* jmp 0x39c3 */
 L_3973:
    KG_T(0x3973) t=RB(SB[3]+((R[6]+0x61f3UL)&0xffffUL)); v=0x62UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x61f3], 0x62 */
    KG_T(0x3978) if (!ZF) goto L_398e; /* jcc 0x398e */
    KG_T(0x397a) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe6], 0xa */
    KG_T(0x397e) if (SF==OF) goto L_398e; /* jcc 0x398e */
    KG_T(0x3980) u=(RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),u); /* inc wss:[bp+0xffe6] */
    KG_T(0x3983) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x2 */
    KG_T(0x3987) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x398a) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x398c) goto L_39c3; /* jmp 0x39c3 */
 L_398e:
    KG_T(0x398e) t=RB(SB[3]+((R[6]+0x61f3UL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[si+0x61f3], 0x7e */
    KG_T(0x3993) if (!ZF) goto L_39c3; /* jcc 0x39c3 */
    KG_T(0x3995) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f4UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f4] */
    KG_T(0x3999) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x399b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov dl, bds:[si+0x61f5] */
    KG_T(0x399f) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x39a1) ; /* nop  */
    KG_T(0x39a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x39a3) PUSH16(0x39a6UL); { IP=0x07e0; return 1; } /* call 0x7e0 */
  case 0x39a6:
    KG_T(0x39a6) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1d */
    KG_T(0x39a9) if (ZF) goto L_39b3; /* jcc 0x39b3 */
    KG_T(0x39ab) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x39ac) if (ZF) goto L_39b9; /* jcc 0x39b9 */
    KG_T(0x39ae) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x39af) if (ZF) goto L_39bf; /* jcc 0x39bf */
    KG_T(0x39b1) goto L_39c3; /* jmp 0x39c3 */
 L_39b3:
    KG_T(0x39b3) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x10 */
    KG_T(0x39b7) goto L_39c3; /* jmp 0x39c3 */
 L_39b9:
    KG_T(0x39b9) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x20 */
    KG_T(0x39bd) goto L_39c3; /* jmp 0x39c3 */
 L_39bf:
    KG_T(0x39bf) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x80 */
 L_39c3:
    KG_T(0x39c3) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x39c6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x39c8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f3UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x61f3] */
    KG_T(0x39cc) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x39d1) if (!ZF) goto L_39d6; /* jcc 0x39d6 */
    KG_T(0x39d3) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_39d6:
    KG_T(0x39d6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x39d7) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_39da:
    KG_T(0x39da) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x39dd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x39df) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x10 */
    KG_T(0x39e4) if (ZF) goto L_3a03; /* jcc 0x3a03 */
    KG_T(0x39e6) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x39e8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x39ea) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x45 */
    KG_T(0x39ed) if (ZF) goto L_39f5; /* jcc 0x39f5 */
    KG_T(0x39ef) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x39f0) if (ZF) goto L_39fc; /* jcc 0x39fc */
    KG_T(0x39f2) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_39f5:
    KG_T(0x39f5) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x1 */
    KG_T(0x39f9) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_39fc:
    KG_T(0x39fc) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* or bss:[bp+0xfffe], 0x6 */
    KG_T(0x3a00) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_3a03:
    KG_T(0x3a03) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3a06) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3a08) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x8 */
    KG_T(0x3a0d) if (ZF) goto L_3a25; /* jcc 0x3a25 */
    KG_T(0x3a0f) t=(R[3]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3f */
    KG_T(0x3a12) if (!ZF) goto L_3a1a; /* jcc 0x3a1a */
    KG_T(0x3a14) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffe], bh */
    KG_T(0x3a17) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_3a1a:
    KG_T(0x3a1a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x3a1c) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x3a1f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3a22) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_3a25:
    KG_T(0x3a25) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x3a28) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x3a2a) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x3a2f) if (!ZF) goto L_3a34; /* jcc 0x3a34 */
    KG_T(0x3a31) { IP=0x3b09; return 1; } /* jmp 0x3b09 */
 L_3a34:
    KG_T(0x3a34) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3a35) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3a36) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0x3a3a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a3d) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xfffe], si */
    KG_T(0x3a40) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a43) WB(SB[3]+((R[3])&0xffffUL),0x0UL); /* mov bds:[bx], 0x0 */
    KG_T(0x3a46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x61f2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x61f2] */
    KG_T(0x3a4a) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3a4d) t=(R[0]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x2a */
    KG_T(0x3a4f) if (!CF) { IP=0x3a54; return 1; } /* jcc 0x3a54 */
    KG_T(0x3a51) { IP=0x3ad7; return 1; } /* jmp 0x3ad7 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_27(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3a54:
    KG_T(0x3a54) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3a58) if (!ZF) goto L_3ac0; /* jcc 0x3ac0 */
    KG_T(0x3a5a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x20 */
    KG_T(0x3a5e) if (ZF) goto L_3a76; /* jcc 0x3a76 */
    KG_T(0x3a60) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a63) WB(SB[3]+((R[3])&0xffffUL),0x1UL); /* mov bds:[bx], 0x1 */
    KG_T(0x3a66) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x3a6a) if (ZF) goto L_3a71; /* jcc 0x3a71 */
    KG_T(0x3a6c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x3a6f) goto L_3a8b; /* jmp 0x3a8b */
 L_3a71:
    KG_T(0x3a71) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x3a74) goto L_3a9b; /* jmp 0x3a9b */
 L_3a76:
    KG_T(0x3a76) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffea] */
    KG_T(0x3a79) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x80 */
    KG_T(0x3a7d) if (ZF) goto L_3a95; /* jcc 0x3a95 */
    KG_T(0x3a7f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a82) WB(SB[3]+((R[3])&0xffffUL),0x2UL); /* mov bds:[bx], 0x2 */
    KG_T(0x3a85) t=RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff4], 0x0 */
    KG_T(0x3a89) if (ZF) goto L_3a9b; /* jcc 0x3a9b */
 L_3a8b:
    KG_T(0x3a8b) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x3a8f) if (!ZF) goto L_3a9b; /* jcc 0x3a9b */
    KG_T(0x3a91) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x3a93) goto L_3a9b; /* jmp 0x3a9b */
 L_3a95:
    KG_T(0x3a95) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3a98) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
 L_3a9b:
    KG_T(0x3a9b) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xffea], cx */
    KG_T(0x3a9e) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3aa0) if (!ZF) goto L_3aa5; /* jcc 0x3aa5 */
    KG_T(0x3aa2) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
 L_3aa5:
    KG_T(0x3aa5) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x10 */
    KG_T(0x3aa9) if (ZF) goto L_3ab0; /* jcc 0x3ab0 */
    KG_T(0x3aab) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffee], di */
    KG_T(0x3aae) goto L_3b04; /* jmp 0x3b04 */
 L_3ab0:
    KG_T(0x3ab0) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x3ab4) if (!ZF) goto L_3b04; /* jcc 0x3b04 */
    KG_T(0x3ab6) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3ab9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
    KG_T(0x3abe) goto L_3b04; /* jmp 0x3b04 */
 L_3ac0:
    KG_T(0x3ac0) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x8 */
    KG_T(0x3ac4) if (ZF) goto L_3b04; /* jcc 0x3b04 */
    KG_T(0x3ac6) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], 0x0 */
    KG_T(0x3aca) if (ZF) goto L_3b04; /* jcc 0x3b04 */
    KG_T(0x3acc) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x3ad0) if (!ZF) goto L_3b04; /* jcc 0x3b04 */
    KG_T(0x3ad2) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x3ad5) goto L_3b04; /* jmp 0x3b04 */
  case 0x3ad7:
    KG_T(0x3ad7) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x29 */
    KG_T(0x3adb) if (!ZF) goto L_3af8; /* jcc 0x3af8 */
    KG_T(0x3add) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], 0x0 */
    KG_T(0x3ae1) if (!ZF) goto L_3af8; /* jcc 0x3af8 */
    KG_T(0x3ae3) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3ae7) if (!ZF) goto L_3af8; /* jcc 0x3af8 */
    KG_T(0x3ae9) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffea], di */
    KG_T(0x3aec) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff4], 0x1 */
    KG_T(0x3af0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x3af3) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3af6) goto L_3b07; /* jmp 0x3b07 */
 L_3af8:
    KG_T(0x3af8) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x29 */
    KG_T(0x3afc) if (!ZF) goto L_3b07; /* jcc 0x3b07 */
    KG_T(0x3afe) u=(RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffe], 0x1 */
    KG_T(0x3b02) if (ZF) goto L_3b07; /* jcc 0x3b07 */
 L_3b04:
    KG_T(0x3b04) WW(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe8], di */
 L_3b07:
    KG_T(0x3b07) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3b08) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0x3b09:
    KG_T(0x3b09) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3b0a) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5710UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x5710] */
    KG_T(0x3b0e) if (SF==OF) goto L_3b13; /* jcc 0x3b13 */
    KG_T(0x3b10) { IP=0x393d; return 1; } /* jmp 0x393d */
  case 0x3b13: L_3b13:
    KG_T(0x3b13) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffe0], di */
    KG_T(0x3b16) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3b18) if (!ZF) goto L_3b1d; /* jcc 0x3b1d */
    KG_T(0x3b1a) { IP=0x420c; return 1; } /* jmp 0x420c */
 L_3b1d:
    KG_T(0x3b1d) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffee], 0x0 */
    KG_T(0x3b21) if (ZF) goto L_3b2b; /* jcc 0x3b2b */
    KG_T(0x3b23) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffee] */
    KG_T(0x3b26) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3b29) goto L_3b68; /* jmp 0x3b68 */
 L_3b2b:
    KG_T(0x3b2b) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3b2e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3b30) if (!ZF) goto L_3b5a; /* jcc 0x3b5a */
    KG_T(0x3b32) t=RW(SB[3]+0x4d04UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x13 */
    KG_T(0x3b37) if (ZF) goto L_3b5a; /* jcc 0x3b5a */
    KG_T(0x3b39) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe8] */
    KG_T(0x3b3c) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x3b3e) if (ZF) goto L_3b55; /* jcc 0x3b55 */
    KG_T(0x3b40) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
 L_3b42:
    KG_T(0x3b42) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3b44) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3b46) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3b48) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3b4a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3b4e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3b50) WB(SB[3]+((R[3])&0xffffUL),0x3UL); /* mov bds:[bx], 0x3 */
    KG_T(0x3b53) goto L_3b68; /* jmp 0x3b68 */
 L_3b55:
    KG_T(0x3b55) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffe0] */
    KG_T(0x3b58) goto L_3b42; /* jmp 0x3b42 */
 L_3b5a:
    KG_T(0x3b5a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3b5d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3b5f) if (ZF) goto L_3b65; /* jcc 0x3b65 */
    KG_T(0x3b61) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x3b63) if (!ZF) goto L_3b68; /* jcc 0x3b68 */
 L_3b65:
    KG_T(0x3b65) { IP=0x420c; return 1; } /* jmp 0x420c */
 L_3b68:
    KG_T(0x3b68) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x3b6b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3b6d) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3b6f) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3b71) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9e] */
    KG_T(0x3b75) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3b77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x3b79) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3b7c) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3b7f) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x3b82) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x3b85) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffea], si */
    KG_T(0x3b88) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x3b8a) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
 L_3b8c:
    KG_T(0x3b8c) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffec], dx */
    KG_T(0x3b8f) if (SF!=OF) goto L_3b9e; /* jcc 0x3b9e */
    KG_T(0x3b91) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3b92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bds:[di] */
    KG_T(0x3b94) t=(R[7]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x3 */
    KG_T(0x3b97) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3b9a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3b9c) if (ZF) goto L_3b8c; /* jcc 0x3b8c */
 L_3b9e:
    KG_T(0x3b9e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffea] */
    KG_T(0x3ba1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x3ba4) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3ba5) if (SF) goto L_3bec; /* jcc 0x3bec */
    KG_T(0x3ba7) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3ba9) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3bab) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[7]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+di+0xffcc] */
    KG_T(0x3bae) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3bb1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3bb3) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3bb5) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3bb7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xfe9c] */
    KG_T(0x3bbb) WW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe9a], ax */
    KG_T(0x3bbf) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3bc2:
    KG_T(0x3bc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3bc4) t=RW(SB[2]+((R[5]+0xfe9aUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe9a], ax */
    KG_T(0x3bc8) if ((!ZF&&(SF==OF))) goto L_3bd6; /* jcc 0x3bd6 */
    KG_T(0x3bca) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3bcb) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3bcc) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3bcd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x3bd0) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3bd2) if (!CF) goto L_3bc2; /* jcc 0x3bc2 */
    KG_T(0x3bd4) goto L_3bec; /* jmp 0x3bec */
 L_3bd6:
    KG_T(0x3bd6) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3bd9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3bda) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x3bdc) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x3bde) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xffcc] */
    KG_T(0x3be1) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3be3) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f5] */
    KG_T(0x3be7) ; /* nop  */
    KG_T(0x3be8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3be9) PUSH16(0x3becUL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x3bec: L_3bec:
    KG_T(0x3bec) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x1 */
    KG_T(0x3bef) if (!ZF) goto L_3c1b; /* jcc 0x3c1b */
    KG_T(0x3bf1) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3bf5) if (ZF) goto L_3c07; /* jcc 0x3c07 */
    KG_T(0x3bf7) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3bfb) if (ZF) goto L_3c07; /* jcc 0x3c07 */
    KG_T(0x3bfd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x3c00) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x3c02) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3c05) goto L_3c0b; /* jmp 0x3c0b */
 L_3c07:
    KG_T(0x3c07) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x30UL); /* mov bss:[bp+0xffff], 0x30 */
 L_3c0b:
    KG_T(0x3c0b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c0f) if (ZF) goto L_3c14; /* jcc 0x3c14 */
    KG_T(0x3c11) { IP=0x3cbf; return 1; } /* jmp 0x3cbf */
  case 0x3c14: L_3c14:
    KG_T(0x3c14) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x31UL); /* mov bss:[bp+0xfff6], 0x31 */
    KG_T(0x3c18) { IP=0x3cbf; return 1; } /* jmp 0x3cbf */
 L_3c1b:
    KG_T(0x3c1b) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x3c1e) if (ZF) goto L_3c37; /* jcc 0x3c37 */
    KG_T(0x3c20) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3c24) if (ZF) goto L_3c37; /* jcc 0x3c37 */
    KG_T(0x3c26) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3c2a) if (ZF) goto L_3c37; /* jcc 0x3c37 */
    KG_T(0x3c2c) R[0]=(R[0]&0xffffff00UL)|((0x31UL)&0xffUL); /* mov al, 0x31 */
    KG_T(0x3c2e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3c31) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3c34) { IP=0x3cbf; return 1; } /* jmp 0x3cbf */
 L_3c37:
    KG_T(0x3c37) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3c3c) if (ZF) goto L_3c57; /* jcc 0x3c57 */
    KG_T(0x3c3e) t=RB(SB[3]+0x597aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x52 */
    KG_T(0x3c43) if (!ZF) goto L_3c51; /* jcc 0x3c51 */
    KG_T(0x3c45) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3c49) if (ZF) goto L_3c57; /* jcc 0x3c57 */
    KG_T(0x3c4b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c4f) if (ZF) goto L_3c57; /* jcc 0x3c57 */
 L_3c51:
    KG_T(0x3c51) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x31UL); /* mov bss:[bp+0xffff], 0x31 */
    KG_T(0x3c55) goto L_3c5b; /* jmp 0x3c5b */
 L_3c57:
    KG_T(0x3c57) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x36UL); /* mov bss:[bp+0xffff], 0x36 */
 L_3c5b:
    KG_T(0x3c5b) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
    KG_T(0x3c60) if (ZF) goto L_3c75; /* jcc 0x3c75 */
    KG_T(0x3c62) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3c66) if (ZF) goto L_3c6e; /* jcc 0x3c6e */
    KG_T(0x3c68) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c6c) if (!ZF) goto L_3c75; /* jcc 0x3c75 */
 L_3c6e:
    KG_T(0x3c6e) t=RB(SB[3]+0x597aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x4c */
    KG_T(0x3c73) if (!ZF) goto L_3c82; /* jcc 0x3c82 */
 L_3c75:
    KG_T(0x3c75) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3c7a) if (!ZF) { IP=0x3c88; return 1; } /* jcc 0x3c88 */
    KG_T(0x3c7c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3c80) if (!ZF) { IP=0x3c88; return 1; } /* jcc 0x3c88 */
  case 0x3c82: L_3c82:
    KG_T(0x3c82) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff6], 0x36 */
    KG_T(0x3c86) { IP=0x3cbf; return 1; } /* jmp 0x3cbf */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_28(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3c88:
    KG_T(0x3c88) t=RB(SB[3]+0x597aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x4c */
    KG_T(0x3c8d) if (!ZF) goto L_3c9e; /* jcc 0x3c9e */
    KG_T(0x3c8f) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3c93) if (ZF) goto L_3c9b; /* jcc 0x3c9b */
    KG_T(0x3c95) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3c99) if (!ZF) goto L_3c9e; /* jcc 0x3c9e */
 L_3c9b:
    KG_T(0x3c9b) { IP=0x3c14; return 1; } /* jmp 0x3c14 */
 L_3c9e:
    KG_T(0x3c9e) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3ca3) if (!ZF) goto L_3cab; /* jcc 0x3cab */
    KG_T(0x3ca5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3ca9) if (ZF) { IP=0x3c82; return 1; } /* jcc 0x3c82 */
 L_3cab:
    KG_T(0x3cab) t=RB(SB[3]+0x597aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x52 */
    KG_T(0x3cb0) if (!ZF) goto L_3cbb; /* jcc 0x3cbb */
    KG_T(0x3cb2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3cb6) if (!ZF) goto L_3cbb; /* jcc 0x3cbb */
    KG_T(0x3cb8) { IP=0x3c14; return 1; } /* jmp 0x3c14 */
 L_3cbb:
    KG_T(0x3cbb) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
  case 0x3cbf:
    KG_T(0x3cbf) t=RB(SB[3]+0x61f6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f6], 0x0 */
    KG_T(0x3cc4) if (!ZF) goto L_3d1a; /* jcc 0x3d1a */
    KG_T(0x3cc6) t=RB(SB[3]+0x4a82UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a82], 0x0 */
    KG_T(0x3ccb) if (ZF) goto L_3d14; /* jcc 0x3d14 */
    KG_T(0x3ccd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a82UL))&0xffUL); /* mov al, bds:[0x4a82] */
    KG_T(0x3cd0) WB(SB[3]+0x61f6UL,(R[0]&0xffUL)); /* mov bds:[0x61f6], al */
    KG_T(0x3cd3) t=RB(SB[3]+0x61f2UL); v=0x42UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f2], 0x42 */
    KG_T(0x3cd8) if (!ZF) goto L_3d1a; /* jcc 0x3d1a */
    KG_T(0x3cda) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3cdd) if ((ZF||(SF!=OF))) goto L_3d1a; /* jcc 0x3d1a */
    KG_T(0x3cdf) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffec], si */
    KG_T(0x3ce2) if (!ZF) goto L_3d09; /* jcc 0x3d09 */
    KG_T(0x3ce4) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3ce9) if (ZF) goto L_3cfe; /* jcc 0x3cfe */
    KG_T(0x3ceb) t=RB(SB[3]+0x597aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x52 */
    KG_T(0x3cf0) if (!ZF) goto L_3d09; /* jcc 0x3d09 */
    KG_T(0x3cf2) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3cf6) if (ZF) goto L_3cfe; /* jcc 0x3cfe */
    KG_T(0x3cf8) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3cfc) if (!ZF) goto L_3d09; /* jcc 0x3d09 */
 L_3cfe:
    KG_T(0x3cfe) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x3d02) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),0x36UL); /* mov bds:[bx+0x61f4], 0x36 */
    KG_T(0x3d07) goto L_3d1a; /* jmp 0x3d1a */
 L_3d09:
    KG_T(0x3d09) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfe9f] */
    KG_T(0x3d0d) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),0x31UL); /* mov bds:[bx+0x61f4], 0x31 */
    KG_T(0x3d12) goto L_3d1a; /* jmp 0x3d1a */
 L_3d14:
    KG_T(0x3d14) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3d17) WB(SB[3]+0x61f6UL,(R[0]&0xffUL)); /* mov bds:[0x61f6], al */
 L_3d1a:
    KG_T(0x3d1a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3d1e) if (!ZF) goto L_3d33; /* jcc 0x3d33 */
    KG_T(0x3d20) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3d22) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d24) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d26) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
 L_3d2a:
    KG_T(0x3d2a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3d2d) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
    KG_T(0x3d31) goto L_3d5b; /* jmp 0x3d5b */
 L_3d33:
    KG_T(0x3d33) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1 */
    KG_T(0x3d36) if ((ZF||(SF!=OF))) goto L_3d5b; /* jcc 0x3d5b */
    KG_T(0x3d38) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x36 */
    KG_T(0x3d3c) if (!CF) goto L_3d4a; /* jcc 0x3d4a */
    KG_T(0x3d3e) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3d40) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d42) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d44) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x3d48) goto L_3d2a; /* jmp 0x3d2a */
 L_3d4a:
    KG_T(0x3d4a) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x3d4c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d4e) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x3d50) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe99UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe99] */
    KG_T(0x3d54) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3d57) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f4], al */
 L_3d5b:
    KG_T(0x3d5b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x3d5e) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xffec] */
    KG_T(0x3d61) if (SF!=OF) goto L_3d66; /* jcc 0x3d66 */
    KG_T(0x3d63) { IP=0x3ff2; return 1; } /* jmp 0x3ff2 */
 L_3d66:
    KG_T(0x3d66) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3d69) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
  case 0x3d6c:
    KG_T(0x3d6c) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xffea], di */
    KG_T(0x3d6f) if (!ZF) goto L_3d74; /* jcc 0x3d74 */
    KG_T(0x3d71) { IP=0x3ff2; return 1; } /* jmp 0x3ff2 */
 L_3d74:
    KG_T(0x3d74) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x3d77) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x3d7a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0x3d7d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
    KG_T(0x3d80) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3d82) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3d84) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3d86) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xfe9eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xfe9e] */
    KG_T(0x3d8a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3d8d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3d8f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
 L_3d92:
    KG_T(0x3d92) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x3d95) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x3d96) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bds:[si] */
    KG_T(0x3d98) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x3d9b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x3d9d) if (ZF) goto L_3d92; /* jcc 0x3d92 */
    KG_T(0x3d9f) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x3da2) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x3da4) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0x3da7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe6] */
    KG_T(0x3daa) u=((R[7]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3dab) if (SF) goto L_3e09; /* jcc 0x3e09 */
    KG_T(0x3dad) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3daf) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3db1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+si+0xffcc] */
    KG_T(0x3db4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x3db7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0x3dba) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3dbc) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3dbe) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3dc0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x3dc4) WW(SB[2]+((R[5]+0xfe98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe98], ax */
    KG_T(0x3dc8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
 L_3dcb:
    KG_T(0x3dcb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3dcd) t=RW(SB[2]+((R[5]+0xfe98UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe98], ax */
    KG_T(0x3dd1) if (SF==OF) goto L_3de4; /* jcc 0x3de4 */
    KG_T(0x3dd3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3dd6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3dd8) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x3dda) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3ddc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x3dde) t=RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+si+0xfe9c], ax */
    KG_T(0x3de2) if ((!ZF&&(SF==OF))) goto L_3df0; /* jcc 0x3df0 */
 L_3de4:
    KG_T(0x3de4) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x3de5) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3de6) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x3de7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x3dea) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x3dec) if (!CF) goto L_3dcb; /* jcc 0x3dcb */
    KG_T(0x3dee) goto L_3e09; /* jmp 0x3e09 */
 L_3df0:
    KG_T(0x3df0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x3df3) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x3df6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3df7) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x3df9) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x3dfb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x3dfe) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x3e00) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f5] */
    KG_T(0x3e04) ; /* nop  */
    KG_T(0x3e05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3e06) PUSH16(0x3e09UL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x3e09: L_3e09:
    KG_T(0x3e09) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3e0d) if (!ZF) goto L_3e13; /* jcc 0x3e13 */
    KG_T(0x3e0f) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x3e11) goto L_3e15; /* jmp 0x3e15 */
 L_3e13:
    KG_T(0x3e13) R[0]=(R[0]&0xffffff00UL)|((0x36UL)&0xffUL); /* mov al, 0x36 */
 L_3e15:
    KG_T(0x3e15) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x3e18) t=RB(SB[3]+0x597aUL); v=0x4cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x4c */
    KG_T(0x3e1d) if (!ZF) goto L_3e41; /* jcc 0x3e41 */
    KG_T(0x3e1f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3e23) if (ZF) goto L_3e2b; /* jcc 0x3e2b */
    KG_T(0x3e25) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3e29) if (!ZF) goto L_3e41; /* jcc 0x3e41 */
 L_3e2b:
    KG_T(0x3e2b) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3e2f) if (ZF) goto L_3e37; /* jcc 0x3e37 */
    KG_T(0x3e31) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e35) if (!ZF) goto L_3e41; /* jcc 0x3e41 */
 L_3e37:
    KG_T(0x3e37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x3e3a) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x3e3c) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x3e3f) goto L_3e45; /* jmp 0x3e45 */
 L_3e41:
    KG_T(0x3e41) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
 L_3e45:
    KG_T(0x3e45) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3e49) if (!ZF) goto L_3e58; /* jcc 0x3e58 */
    KG_T(0x3e4b) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x31UL); /* mov bss:[bp+0xfff6], 0x31 */
    KG_T(0x3e4f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3e52) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3e55) { IP=0x3f19; return 1; } /* jmp 0x3f19 */
 L_3e58:
    KG_T(0x3e58) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x3e5b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x3e5e) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3e60) if (!ZF) goto L_3e84; /* jcc 0x3e84 */
    KG_T(0x3e62) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3e67) if (ZF) goto L_3e71; /* jcc 0x3e71 */
    KG_T(0x3e69) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3e6b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff8] */
    KG_T(0x3e6e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3e6f) if (!ZF) goto L_3e84; /* jcc 0x3e84 */
 L_3e71:
    KG_T(0x3e71) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3e75) if (ZF) goto L_3e7d; /* jcc 0x3e7d */
    KG_T(0x3e77) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3e7b) if (!ZF) goto L_3e84; /* jcc 0x3e84 */
 L_3e7d:
    KG_T(0x3e7d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff6], 0x36 */
    KG_T(0x3e81) { IP=0x3f19; return 1; } /* jmp 0x3f19 */
 L_3e84:
    KG_T(0x3e84) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3e89) if (ZF) goto L_3ea7; /* jcc 0x3ea7 */
    KG_T(0x3e8b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3e8f) if (ZF) goto L_3e97; /* jcc 0x3e97 */
    KG_T(0x3e91) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3e95) if (!ZF) goto L_3ea7; /* jcc 0x3ea7 */
 L_3e97:
    KG_T(0x3e97) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3e9b) if (!ZF) goto L_3ea7; /* jcc 0x3ea7 */
    KG_T(0x3e9d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x3ea0) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x3ea2) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
    KG_T(0x3ea5) { IP=0x3f19; return 1; } /* jmp 0x3f19 */
 L_3ea7:
    KG_T(0x3ea7) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
    KG_T(0x3eac) if (ZF) goto L_3eba; /* jcc 0x3eba */
    KG_T(0x3eae) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x3eb2) if (!ZF) goto L_3eba; /* jcc 0x3eba */
    KG_T(0x3eb4) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3eb8) if (ZF) goto L_3ef3; /* jcc 0x3ef3 */
 L_3eba:
    KG_T(0x3eba) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3ebf) if (!ZF) goto L_3ed3; /* jcc 0x3ed3 */
    KG_T(0x3ec1) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3ec5) if (ZF) goto L_3ecd; /* jcc 0x3ecd */
    KG_T(0x3ec7) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3ecb) if (!ZF) goto L_3ed3; /* jcc 0x3ed3 */
 L_3ecd:
    KG_T(0x3ecd) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1 */
    KG_T(0x3ed1) if (ZF) goto L_3ef3; /* jcc 0x3ef3 */
 L_3ed3:
    KG_T(0x3ed3) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
    KG_T(0x3ed8) if (ZF) { IP=0x3f15; return 1; } /* jcc 0x3f15 */
    KG_T(0x3eda) t=RB(SB[3]+0x597aUL); v=0x48UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x48 */
    KG_T(0x3edf) if (!ZF) { IP=0x3f15; return 1; } /* jcc 0x3f15 */
    KG_T(0x3ee1) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x3ee5) if (ZF) goto L_3eed; /* jcc 0x3eed */
    KG_T(0x3ee7) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3eeb) if (!ZF) { IP=0x3f15; return 1; } /* jcc 0x3f15 */
 L_3eed:
    KG_T(0x3eed) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3 */
    KG_T(0x3ef1) if (!ZF) { IP=0x3f15; return 1; } /* jcc 0x3f15 */
 L_3ef3:
    KG_T(0x3ef3) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3ef5) if (!ZF) goto L_3e7d; /* jcc 0x3e7d */
    KG_T(0x3ef7) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
    KG_T(0x3efc) if (!ZF) goto L_3f0c; /* jcc 0x3f0c */
    KG_T(0x3efe) t=RW(SB[3]+0x4d04UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0xf */
    KG_T(0x3f03) if (ZF) goto L_3f0c; /* jcc 0x3f0c */
    KG_T(0x3f05) t=RW(SB[3]+0x4d04UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x10 */
    KG_T(0x3f0a) if (!ZF) { IP=0x3f0f; return 1; } /* jcc 0x3f0f */
 L_3f0c:
    KG_T(0x3f0c) goto L_3e7d; /* jmp 0x3e7d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_29(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3f0f:
    KG_T(0x3f0f) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x37UL); /* mov bss:[bp+0xfff6], 0x37 */
    KG_T(0x3f13) goto L_3f19; /* jmp 0x3f19 */
  case 0x3f15:
    KG_T(0x3f15) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff6], 0x0 */
  case 0x3f19: L_3f19:
    KG_T(0x3f19) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x3f1d) if (!ZF) goto L_3f39; /* jcc 0x3f39 */
    KG_T(0x3f1f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3f22) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3f25) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x3f27) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3f29) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3f2b) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x3f2f) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3f31) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3f33) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f4], al */
    KG_T(0x3f37) goto L_3f51; /* jmp 0x3f51 */
 L_3f39:
    KG_T(0x3f39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x3f3c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x3f3f) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0x3f41) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x3f43) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3f45) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9c] */
    KG_T(0x3f49) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3f4b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3f4d) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
 L_3f51:
    KG_T(0x3f51) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x3f55) if (!ZF) goto L_3f6c; /* jcc 0x3f6c */
    KG_T(0x3f57) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3f59) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3f5b) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3f5d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9cUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9c] */
    KG_T(0x3f61) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x3f63) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3f65) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),0x31UL); /* mov bds:[bx+0x61f3], 0x31 */
    KG_T(0x3f6a) goto L_3fea; /* jmp 0x3fea */
 L_3f6c:
    KG_T(0x3f6c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x3f6f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3f71) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x3f73) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x3f76) if ((ZF||(SF!=OF))) goto L_3fd1; /* jcc 0x3fd1 */
    KG_T(0x3f78) t=RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff6], 0x36 */
    KG_T(0x3f7c) if (!CF) goto L_3f9c; /* jcc 0x3f9c */
    KG_T(0x3f7e) t=RB(SB[3]+0x597aUL); v=0x52UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x597a], 0x52 */
    KG_T(0x3f83) if (ZF) goto L_3f9c; /* jcc 0x3f9c */
    KG_T(0x3f85) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3f88) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3f8a) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3f8c) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3f8e) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x3f92) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x3f94) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3f96) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
    KG_T(0x3f9a) goto L_3fb1; /* jmp 0x3fb1 */
 L_3f9c:
    KG_T(0x3f9c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3f9f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3fa1) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3fa3) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3fa5) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfe99] */
    KG_T(0x3fa9) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, dx */
    KG_T(0x3fab) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3fad) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f4], al */
 L_3fb1:
    KG_T(0x3fb1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3fb3) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x3fb5) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x3fb8) if ((ZF||(SF!=OF))) goto L_3fea; /* jcc 0x3fea */
    KG_T(0x3fba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x3fbd) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x3fbf) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3fc1) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3fc3) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe9f] */
    KG_T(0x3fc7) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3fc9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3fcb) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
    KG_T(0x3fcf) goto L_3fea; /* jmp 0x3fea */
 L_3fd1:
    KG_T(0x3fd1) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, si */
    KG_T(0x3fd3) if (!ZF) goto L_3fea; /* jcc 0x3fea */
    KG_T(0x3fd5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x3fd8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x3fda) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3fdc) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x3fde) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfe99UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfe99] */
    KG_T(0x3fe2) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0x3fe4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x3fe6) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f4], al */
 L_3fea:
    KG_T(0x3fea) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfff2], di */
    KG_T(0x3fed) if (SF==OF) goto L_3ff2; /* jcc 0x3ff2 */
    KG_T(0x3fef) { IP=0x3d6c; return 1; } /* jmp 0x3d6c */
  case 0x3ff2: L_3ff2:
    KG_T(0x3ff2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xffe6] */
    KG_T(0x3ff5) u=((R[1]&0xffffUL)-1)&0xffffUL; SF=((u)&0x8000UL)!=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x3ff6) if (SF) goto L_403a; /* jcc 0x403a */
    KG_T(0x3ff8) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x3ffa) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x3ffc) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xffccUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xffcc] */
    KG_T(0x3fff) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffec] */
    KG_T(0x4002) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4004) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4006) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4008) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xfe9c] */
    KG_T(0x400c) WW(SB[2]+((R[5]+0xfe96UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfe96], ax */
 L_4010:
    KG_T(0x4010) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0x4012) t=RW(SB[2]+((R[5]+0xfe96UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfe96], ax */
    KG_T(0x4016) if (SF!=OF) goto L_4024; /* jcc 0x4024 */
    KG_T(0x4018) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x4019) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x401a) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x401b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffccUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffcc] */
    KG_T(0x401e) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, ax */
    KG_T(0x4020) if (!CF) goto L_4010; /* jcc 0x4010 */
    KG_T(0x4022) goto L_403a; /* jmp 0x403a */
 L_4024:
    KG_T(0x4024) R[0]=(R[0]&0xffff0000UL)|((0xff95UL)&0xffffUL); /* mov ax, 0xff95 */
    KG_T(0x4027) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4028) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x402a) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0x402c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffccUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+si+0xffcc] */
    KG_T(0x402f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x4031) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x61f5UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[bx+0x61f5] */
    KG_T(0x4035) ; /* nop  */
    KG_T(0x4036) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4037) PUSH16(0x403aUL); { IP=0x0922; return 1; } /* call 0x922 */
  case 0x403a: L_403a:
    KG_T(0x403a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffd] */
    KG_T(0x403d) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x4040) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff0] */
    KG_T(0x4043) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x4045) if (!ZF) goto L_406b; /* jcc 0x406b */
    KG_T(0x4047) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x30UL); /* mov bss:[bp+0xffff], 0x30 */
    KG_T(0x404b) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x404f) t=RW(SB[3]+0x4d04UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0xf */
    KG_T(0x4054) if (ZF) goto L_4064; /* jcc 0x4064 */
    KG_T(0x4056) t=RW(SB[3]+0x4d04UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x11 */
    KG_T(0x405b) if (ZF) goto L_4064; /* jcc 0x4064 */
    KG_T(0x405d) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x30UL); /* mov bss:[bp+0xfff6], 0x30 */
    KG_T(0x4061) goto L_4116; /* jmp 0x4116 */
 L_4064:
    KG_T(0x4064) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff6], 0x36 */
    KG_T(0x4068) goto L_4116; /* jmp 0x4116 */
 L_406b:
    KG_T(0x406b) t=RB(SB[3]+0x5998UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5998], 0x0 */
    KG_T(0x4070) if (!ZF) goto L_4086; /* jcc 0x4086 */
    KG_T(0x4072) t=RW(SB[3]+0x4d04UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0xf */
    KG_T(0x4077) if (ZF) goto L_4086; /* jcc 0x4086 */
    KG_T(0x4079) t=RW(SB[3]+0x4d04UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x10 */
    KG_T(0x407e) if (ZF) goto L_4086; /* jcc 0x4086 */
    KG_T(0x4080) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x37UL); /* mov bss:[bp+0xffff], 0x37 */
    KG_T(0x4084) goto L_408a; /* jmp 0x408a */
 L_4086:
    KG_T(0x4086) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x36UL); /* mov bss:[bp+0xffff], 0x36 */
 L_408a:
    KG_T(0x408a) t=RW(SB[3]+0x4d04UL); v=0xfUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0xf */
    KG_T(0x408f) if (!ZF) goto L_4099; /* jcc 0x4099 */
    KG_T(0x4091) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4095) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff6], 0x39 */
 L_4099:
    KG_T(0x4099) t=RW(SB[3]+0x4d04UL); v=0x10UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x10 */
    KG_T(0x409e) if (!ZF) goto L_40a8; /* jcc 0x40a8 */
    KG_T(0x40a0) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x40a4) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff6], 0x36 */
 L_40a8:
    KG_T(0x40a8) t=RW(SB[3]+0x4d04UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x11 */
    KG_T(0x40ad) if (!ZF) goto L_40b7; /* jcc 0x40b7 */
    KG_T(0x40af) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x31UL); /* mov bss:[bp+0xfff5], 0x31 */
    KG_T(0x40b3) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x36UL); /* mov bss:[bp+0xfff6], 0x36 */
 L_40b7:
    KG_T(0x40b7) t=RW(SB[3]+0x4d04UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x16 */
    KG_T(0x40bc) if (!ZF) goto L_40ca; /* jcc 0x40ca */
    KG_T(0x40be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x40c1) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x40c3) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x40c6) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x39UL); /* mov bss:[bp+0xfff6], 0x39 */
 L_40ca:
    KG_T(0x40ca) t=RW(SB[3]+0x4d04UL); v=0x14UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x14 */
    KG_T(0x40cf) if (!ZF) goto L_40dd; /* jcc 0x40dd */
    KG_T(0x40d1) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x40d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x40d8) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x40da) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_40dd:
    KG_T(0x40dd) t=RW(SB[3]+0x4d04UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x17 */
    KG_T(0x40e2) if (!ZF) goto L_40ef; /* jcc 0x40ef */
    KG_T(0x40e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x40e7) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x40e9) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0x40ec) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_40ef:
    KG_T(0x40ef) t=RW(SB[3]+0x4d04UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x13 */
    KG_T(0x40f4) if (!ZF) goto L_40fe; /* jcc 0x40fe */
    KG_T(0x40f6) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x40fa) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x31UL); /* mov bss:[bp+0xfff6], 0x31 */
 L_40fe:
    KG_T(0x40fe) t=RW(SB[3]+0x4d04UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x12 */
    KG_T(0x4103) if (!ZF) goto L_4116; /* jcc 0x4116 */
    KG_T(0x4105) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff5], 0x0 */
    KG_T(0x4109) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfff7], 0x1 */
    KG_T(0x410d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x410f) u=((R[0]&0xffUL))&(0xfdUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfd */
    KG_T(0x4111) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x4113) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff6], al */
 L_4116:
    KG_T(0x4116) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x411a) if (!ZF) goto L_412f; /* jcc 0x412f */
    KG_T(0x411c) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x411e) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4120) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4122) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4126) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4129) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f4], al */
    KG_T(0x412d) goto L_4140; /* jmp 0x4140 */
 L_412f:
    KG_T(0x412f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4131) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4133) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4135) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4139) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x413c) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
 L_4140:
    KG_T(0x4140) t=RW(SB[3]+0x4d04UL); v=0x11UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x11 */
    KG_T(0x4145) if (ZF) goto L_4155; /* jcc 0x4155 */
    KG_T(0x4147) t=RW(SB[3]+0x4d04UL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x13 */
    KG_T(0x414c) if (ZF) goto L_4155; /* jcc 0x4155 */
    KG_T(0x414e) t=RW(SB[3]+0x4d04UL); v=0x12UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x12 */
    KG_T(0x4153) if (!ZF) goto L_4161; /* jcc 0x4161 */
 L_4155:
    KG_T(0x4155) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4159) if (ZF) { IP=0x4182; return 1; } /* jcc 0x4182 */
    KG_T(0x415b) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x415f) if (ZF) { IP=0x4182; return 1; } /* jcc 0x4182 */
 L_4161:
    KG_T(0x4161) t=RW(SB[3]+0x4d04UL); v=0x16UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x16 */
    KG_T(0x4166) if (ZF) goto L_416f; /* jcc 0x416f */
    KG_T(0x4168) t=RW(SB[3]+0x4d04UL); v=0x17UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4d04], 0x17 */
    KG_T(0x416d) if (!ZF) { IP=0x4197; return 1; } /* jcc 0x4197 */
 L_416f:
    KG_T(0x416f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4171) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4173) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4175) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9fUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9f] */
    KG_T(0x4179) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x417c) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
    KG_T(0x4180) { IP=0x4197; return 1; } /* jmp 0x4197 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_30(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4182:
    KG_T(0x4182) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x3 */
    KG_T(0x4186) if (!ZF) goto L_419c; /* jcc 0x419c */
    KG_T(0x4188) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x418a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x418c) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x418e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x4192) WB(SB[3]+((R[3]+0x61f4UL)&0xffffUL),0x31UL); /* mov bds:[bx+0x61f4], 0x31 */
  case 0x4197:
    KG_T(0x4197) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x419a) goto L_41c0; /* jmp 0x41c0 */
 L_419c:
    KG_T(0x419c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffe0] */
    KG_T(0x419f) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x41a3) if (!ZF) goto L_41c0; /* jcc 0x41c0 */
    KG_T(0x41a5) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x41a7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x41a9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x41ab) if ((ZF||(SF!=OF))) goto L_41c0; /* jcc 0x41c0 */
    KG_T(0x41ad) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x41af) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x41b1) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x41b3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfe9fUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfe9f] */
    KG_T(0x41b7) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x41b9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx] */
    KG_T(0x41bb) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),0x31UL); /* mov bds:[bx+0x61f3], 0x31 */
 L_41c0:
    KG_T(0x41c0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x41c2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x41c4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x41c6) if ((ZF||(SF!=OF))) goto L_41e8; /* jcc 0x41e8 */
    KG_T(0x41c8) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x2 */
    KG_T(0x41cc) if (!ZF) goto L_41d7; /* jcc 0x41d7 */
    KG_T(0x41ce) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x41d0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x41d2) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0x41d5) if (SF!=OF) goto L_41e8; /* jcc 0x41e8 */
 L_41d7:
    KG_T(0x41d7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff5UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff5] */
    KG_T(0x41da) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x41dc) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x41de) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x41e0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xfe9cUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+di+0xfe9c] */
    KG_T(0x41e4) WB(SB[3]+((R[3]+0x61f3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x61f3], al */
 L_41e8:
    KG_T(0x41e8) t=RW(SB[3]+0x4d00UL); v=RW(SB[3]+((0x4d00UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d00] */
    KG_T(0x41ec) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x41f1) if (!ZF) goto L_41fa; /* jcc 0x41fa */
    KG_T(0x41f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x41f6) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
 L_41fa:
    KG_T(0x41fa) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x41fe) if (ZF) goto L_4205; /* jcc 0x4205 */
    KG_T(0x4200) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff6] */
    KG_T(0x4203) goto L_4207; /* jmp 0x4207 */
 L_4205:
    KG_T(0x4205) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_4207:
    KG_T(0x4207) WB(SB[3]+0x4a82UL,(R[0]&0xffUL)); /* mov bds:[0x4a82], al */
    KG_T(0x420a) goto L_4253; /* jmp 0x4253 */
  case 0x420c:
    KG_T(0x420c) t=RB(SB[3]+0x4a82UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4a82], 0x0 */
    KG_T(0x4211) if (ZF) goto L_4230; /* jcc 0x4230 */
    KG_T(0x4213) t=RB(SB[3]+0x61f6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f6], 0x0 */
    KG_T(0x4218) if (!ZF) goto L_4220; /* jcc 0x4220 */
    KG_T(0x421a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a82UL))&0xffUL); /* mov al, bds:[0x4a82] */
    KG_T(0x421d) WB(SB[3]+0x61f6UL,(R[0]&0xffUL)); /* mov bds:[0x61f6], al */
 L_4220:
    KG_T(0x4220) t=RW(SB[3]+0x4d00UL); v=RW(SB[3]+((0x4d00UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d00] */
    KG_T(0x4224) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x4229) if (!ZF) goto L_4253; /* jcc 0x4253 */
    KG_T(0x422b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4a82UL))&0xffUL); /* mov al, bds:[0x4a82] */
    KG_T(0x422e) goto L_424f; /* jmp 0x424f */
 L_4230:
    KG_T(0x4230) t=RB(SB[3]+0x61f6UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61f6], 0x0 */
    KG_T(0x4235) if (!ZF) goto L_423f; /* jcc 0x423f */
    KG_T(0x4237) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x423a) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
    KG_T(0x423c) WB(SB[3]+0x61f6UL,(R[0]&0xffUL)); /* mov bds:[0x61f6], al */
 L_423f:
    KG_T(0x423f) t=RW(SB[3]+0x4d00UL); v=RW(SB[3]+((0x4d00UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4d00] */
    KG_T(0x4243) t=RB(SB[0]+((R[3]+0x3UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x3], 0x0 */
    KG_T(0x4248) if (!ZF) goto L_4253; /* jcc 0x4253 */
    KG_T(0x424a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d87UL))&0xffUL); /* mov al, bds:[0x4d87] */
    KG_T(0x424d) t=(R[0]&0xffUL); v=0x31UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x31 */
 L_424f:
    KG_T(0x424f) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x3], al */
  case 0x4253: L_4253:
    KG_T(0x4253) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4254) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4255) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4257) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4258) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x425a:
    KG_T(0x425a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x425b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x425d) t=(R[4]&0xffffUL); v=0x92UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x92 */
    KG_T(0x4261) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4262) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4263) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4264) WB(SB[2]+((R[5]+0xffd7UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffd7], 0x0 */
    KG_T(0x4268) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x59d4UL))&0xffUL); /* mov al, bds:[0x59d4] */
    KG_T(0x426b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x426e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0x4273) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x4275) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x4278) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x427b) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x427e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x4281) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x4284) t=RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xff6c], al */
    KG_T(0x4288) if (ZF) goto L_428d; /* jcc 0x428d */
    KG_T(0x428a) { IP=0x4410; return 1; } /* jmp 0x4410 */
 L_428d:
    KG_T(0x428d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4290) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x4293) if ((!CF&&!ZF)) goto L_4298; /* jcc 0x4298 */
    KG_T(0x4295) { IP=0x43d2; return 1; } /* jmp 0x43d2 */
 L_4298:
    KG_T(0x4298) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x429c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x429f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_42a2:
    KG_T(0x42a2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x42a5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x42a8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x42aa) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x10 */
    KG_T(0x42af) if (ZF) goto L_42e0; /* jcc 0x42e0 */
    KG_T(0x42b1) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x42b3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x42b5) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x45 */
    KG_T(0x42b8) if (ZF) goto L_42c0; /* jcc 0x42c0 */
    KG_T(0x42ba) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x42bb) if (ZF) goto L_42d0; /* jcc 0x42d0 */
    KG_T(0x42bd) goto L_43c4; /* jmp 0x43c4 */
 L_42c0:
    KG_T(0x42c0) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x2 */
    KG_T(0x42c4) if (ZF) goto L_42c9; /* jcc 0x42c9 */
    KG_T(0x42c6) goto L_43c4; /* jmp 0x43c4 */
 L_42c9:
    KG_T(0x42c9) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x1 */
    KG_T(0x42cd) goto L_43c4; /* jmp 0x43c4 */
 L_42d0:
    KG_T(0x42d0) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x42d4) if (ZF) goto L_42d9; /* jcc 0x42d9 */
    KG_T(0x42d6) goto L_43c4; /* jmp 0x43c4 */
 L_42d9:
    KG_T(0x42d9) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))|(0x6UL); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* or bss:[bp+0xffff], 0x6 */
    KG_T(0x42dd) goto L_43c4; /* jmp 0x43c4 */
 L_42e0:
    KG_T(0x42e0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x42e3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x42e5) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x42ea) if (ZF) goto L_436a; /* jcc 0x436a */
    KG_T(0x42ec) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x42ef) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfffc], ax */
    KG_T(0x42f2) if (!CF) goto L_436a; /* jcc 0x436a */
    KG_T(0x42f4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x42f5) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x42f7) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], 0x4 */
    KG_T(0x42fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffc] */
    KG_T(0x42fe) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4300) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x4303) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4304) WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xffd7], 0x0 */
    KG_T(0x4308) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x430b) ; /* nop  */
    KG_T(0x430c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x430d) PUSH16(0x4310UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4310:
    KG_T(0x4310) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4312) if (ZF) goto L_431b; /* jcc 0x431b */
    KG_T(0x4314) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff0], 0x1 */
    KG_T(0x4319) goto L_4366; /* jmp 0x4366 */
 L_431b:
    KG_T(0x431b) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x431e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2a */
    KG_T(0x4322) if (!ZF) goto L_4330; /* jcc 0x4330 */
    KG_T(0x4324) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4328) if (ZF) goto L_4357; /* jcc 0x4357 */
    KG_T(0x432a) WB(SB[0]+((R[6])&0xffffUL),0x27UL); /* mov bes:[si], 0x27 */
    KG_T(0x432e) goto L_4357; /* jmp 0x4357 */
 L_4330:
    KG_T(0x4330) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x29 */
    KG_T(0x4334) if (!ZF) goto L_434b; /* jcc 0x434b */
    KG_T(0x4336) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x433a) if (ZF) goto L_4340; /* jcc 0x4340 */
    KG_T(0x433c) WB(SB[0]+((R[6])&0xffffUL),0x25UL); /* mov bes:[si], 0x25 */
 L_4340:
    KG_T(0x4340) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x4345) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x20UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x20 */
    KG_T(0x4349) goto L_4366; /* jmp 0x4366 */
 L_434b:
    KG_T(0x434b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2b */
    KG_T(0x434f) if (ZF) goto L_4357; /* jcc 0x4357 */
    KG_T(0x4351) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2c */
    KG_T(0x4355) if (!ZF) goto L_4366; /* jcc 0x4366 */
 L_4357:
    KG_T(0x4357) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0x435a) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x435e) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x4362) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
 L_4366:
    KG_T(0x4366) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4367) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4368) goto L_43c4; /* jmp 0x43c4 */
 L_436a:
    KG_T(0x436a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x3d */
    KG_T(0x436e) if (!ZF) goto L_439c; /* jcc 0x439c */
    KG_T(0x4370) WB(SB[0]+((R[6])&0xffffUL),0x0UL); /* mov bes:[si], 0x0 */
    KG_T(0x4374) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x4377) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0xffff] */
    KG_T(0x437b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x437d) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x4382) if (ZF) goto L_43c4; /* jcc 0x43c4 */
    KG_T(0x4384) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4387) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x438a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xd */
    KG_T(0x438e) if (ZF) goto L_43c0; /* jcc 0x43c0 */
    KG_T(0x4390) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x11 */
    KG_T(0x4394) if (ZF) goto L_43c0; /* jcc 0x43c0 */
 L_4396:
    KG_T(0x4396) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x439a) goto L_43c4; /* jmp 0x43c4 */
 L_439c:
    KG_T(0x439c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x40 */
    KG_T(0x43a0) if (!ZF) goto L_43c4; /* jcc 0x43c4 */
    KG_T(0x43a2) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x43a5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x43a8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x43aa) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x43af) if (ZF) goto L_43c4; /* jcc 0x43c4 */
    KG_T(0x43b1) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x43b4) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xd */
    KG_T(0x43b8) if (ZF) goto L_43c0; /* jcc 0x43c0 */
    KG_T(0x43ba) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x11 */
    KG_T(0x43be) if (!ZF) goto L_4396; /* jcc 0x4396 */
 L_43c0:
    KG_T(0x43c0) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0xf7UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* and bss:[bp+di+0xffd6], 0xf7 */
 L_43c4:
    KG_T(0x43c4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x43c5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x43c7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x43ca) if (!CF) { IP=0x43cf; return 1; } /* jcc 0x43cf */
    KG_T(0x43cc) goto L_42a2; /* jmp 0x42a2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_31(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x43cf:
    KG_T(0x43cf) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
  case 0x43d2:
    KG_T(0x43d2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x43d5) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x43d8) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x43db) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x43dd) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x43e2) if (ZF) goto L_43ea; /* jcc 0x43ea */
    KG_T(0x43e4) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x43e8) if (ZF) goto L_43ed; /* jcc 0x43ed */
 L_43ea:
    KG_T(0x43ea) goto L_453b; /* jmp 0x453b */
 L_43ed:
    KG_T(0x43ed) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x43f0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0xd */
    KG_T(0x43f4) if (ZF) goto L_4406; /* jcc 0x4406 */
    KG_T(0x43f6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x11 */
    KG_T(0x43fa) if (ZF) goto L_4406; /* jcc 0x4406 */
    KG_T(0x43fc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x43ff) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x8UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x8 */
    KG_T(0x4403) goto L_453b; /* jmp 0x453b */
 L_4406:
    KG_T(0x4406) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4409) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0xf7UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* and bss:[bp+si+0xffd6], 0xf7 */
    KG_T(0x440d) goto L_453b; /* jmp 0x453b */
  case 0x4410:
    KG_T(0x4410) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x4413) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x4416) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x4419) if ((CF||ZF)) goto L_4457; /* jcc 0x4457 */
    KG_T(0x441b) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff6e] */
    KG_T(0x441f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_4422:
    KG_T(0x4422) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4425) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x4428) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x442a) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x442f) if (ZF) goto L_444c; /* jcc 0x444c */
    KG_T(0x4431) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd2] */
    KG_T(0x4434) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0x4436) if (!CF) goto L_444c; /* jcc 0x444c */
    KG_T(0x4438) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4439) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x443a) t=(R[1]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4 */
    KG_T(0x443d) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x443f) WW(SB[3]+((R[3])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx], si */
    KG_T(0x4441) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x4444) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0x2UL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0x2] */
    KG_T(0x4447) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x4449) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xc], es */
 L_444c:
    KG_T(0x444c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x444d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x444f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0x4452) if (CF) goto L_4422; /* jcc 0x4422 */
    KG_T(0x4454) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
 L_4457:
    KG_T(0x4457) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x445b) if (ZF) goto L_44c6; /* jcc 0x44c6 */
    KG_T(0x445d) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x4461) if (ZF) goto L_4495; /* jcc 0x4495 */
    KG_T(0x4463) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x4467) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4469) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x446c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x446e) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x4471) if (SF!=OF) goto L_4481; /* jcc 0x4481 */
    KG_T(0x4473) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4476) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x447a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x447c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x447e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x447f) goto L_4484; /* jmp 0x4484 */
 L_4481:
    KG_T(0x4481) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_4484:
    KG_T(0x4484) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4486) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4488) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x448a) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x448e) WB(SB[0]+((R[3])&0xffffUL),0x26UL); /* mov bes:[bx], 0x26 */
    KG_T(0x4492) goto L_452c; /* jmp 0x452c */
 L_4495:
    KG_T(0x4495) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x4499) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x449b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x449e) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x44a0) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x44a3) if (SF!=OF) goto L_44b3; /* jcc 0x44b3 */
    KG_T(0x44a5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x44a8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x44ac) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x44ae) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x44b0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x44b1) goto L_44b6; /* jmp 0x44b6 */
 L_44b3:
    KG_T(0x44b3) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_44b6:
    KG_T(0x44b6) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x44b8) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44ba) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x44bc) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x44c0) WB(SB[0]+((R[3])&0xffffUL),0x27UL); /* mov bes:[bx], 0x27 */
    KG_T(0x44c4) goto L_452c; /* jmp 0x452c */
 L_44c6:
    KG_T(0x44c6) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x4 */
    KG_T(0x44ca) if (ZF) goto L_44fd; /* jcc 0x44fd */
    KG_T(0x44cc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x44d0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x44d2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x44d5) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x44d7) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x44da) if (SF!=OF) goto L_44ea; /* jcc 0x44ea */
    KG_T(0x44dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x44df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x44e3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x44e5) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x44e7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x44e8) goto L_44ed; /* jmp 0x44ed */
 L_44ea:
    KG_T(0x44ea) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_44ed:
    KG_T(0x44ed) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x44ef) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x44f1) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x44f3) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x44f7) WB(SB[0]+((R[3])&0xffffUL),0x2bUL); /* mov bes:[bx], 0x2b */
    KG_T(0x44fb) goto L_452c; /* jmp 0x452c */
 L_44fd:
    KG_T(0x44fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x4501) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4503) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4506) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4508) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x450b) if (SF!=OF) goto L_451b; /* jcc 0x451b */
    KG_T(0x450d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4510) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x4514) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4516) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x4518) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4519) goto L_451e; /* jmp 0x451e */
 L_451b:
    KG_T(0x451b) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_451e:
    KG_T(0x451e) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x4520) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x4522) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x4524) t=RW(SB[2]+((R[5]+R[7]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[7]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+di+0xff6e] */
    KG_T(0x4528) WB(SB[0]+((R[3])&0xffffUL),0x2aUL); /* mov bes:[bx], 0x2a */
 L_452c:
    KG_T(0x452c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xff6cUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xff6c] */
    KG_T(0x4530) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4532) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
    KG_T(0x4535) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x4537) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4538) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
 L_453b:
    KG_T(0x453b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x453e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x4541) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x4545) if (ZF) goto L_454a; /* jcc 0x454a */
    KG_T(0x4547) { IP=0x47a5; return 1; } /* jmp 0x47a5 */
 L_454a:
    KG_T(0x454a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x454c) if (!ZF) goto L_4551; /* jcc 0x4551 */
    KG_T(0x454e) { IP=0x47a5; return 1; } /* jmp 0x47a5 */
 L_4551:
    KG_T(0x4551) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1 */
    KG_T(0x4554) if (!ZF) goto L_45a4; /* jcc 0x45a4 */
    KG_T(0x4556) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x455b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x455d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x455f) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4561) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4565) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4568) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x456a) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x2 */
    KG_T(0x456f) if (ZF) goto L_4574; /* jcc 0x4574 */
    KG_T(0x4571) { IP=0x47a5; return 1; } /* jmp 0x47a5 */
 L_4574:
    KG_T(0x4574) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4578) if (ZF) goto L_4589; /* jcc 0x4589 */
    KG_T(0x457a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x457d) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x457f) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4581) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4583) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4585) t=(R[0]&0xffUL); v=0x26UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x26 */
    KG_T(0x4587) goto L_4596; /* jmp 0x4596 */
 L_4589:
    KG_T(0x4589) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x458c) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x458e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4590) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4592) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4594) t=(R[0]&0xffUL); v=0x2bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2b */
 L_4596:
    KG_T(0x4596) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x4599) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x459b) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x459d) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x45a1) { IP=0x47a2; return 1; } /* jmp 0x47a2 */
 L_45a4:
    KG_T(0x45a4) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x45a7) if ((ZF||(SF!=OF))) goto L_45c9; /* jcc 0x45c9 */
    KG_T(0x45a9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x45ab) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x45ad) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x45af) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[6]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+si+0xff6e] */
 L_45b3:
    KG_T(0x45b3) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x45b5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6a */
    KG_T(0x45b9) if (!ZF) goto L_45c9; /* jcc 0x45c9 */
    KG_T(0x45bb) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x45be) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x4 */
    KG_T(0x45c1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff72] */
    KG_T(0x45c5) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x45c7) if ((!CF&&!ZF)) goto L_45b3; /* jcc 0x45b3 */
 L_45c9:
    KG_T(0x45c9) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffa], 0x1 */
    KG_T(0x45cd) if ((ZF||(SF!=OF))) goto L_45ec; /* jcc 0x45ec */
    KG_T(0x45cf) R[3]=(R[3]&0xffff0000UL)|((((R[5]+0xff72UL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+0xff72] */
    KG_T(0x45d3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0x45d6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_45d9:
    KG_T(0x45d9) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[bx] */
    KG_T(0x45db) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x6a */
    KG_T(0x45df) if (!ZF) goto L_45e9; /* jcc 0x45e9 */
    KG_T(0x45e1) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x45e4) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x45e5) t=(R[1]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, di */
    KG_T(0x45e7) if (SF!=OF) goto L_45d9; /* jcc 0x45d9 */
 L_45e9:
    KG_T(0x45e9) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff6], cx */
 L_45ec:
    KG_T(0x45ec) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x45f0) if (!ZF) { IP=0x45f5; return 1; } /* jcc 0x45f5 */
    KG_T(0x45f2) { IP=0x46f4; return 1; } /* jmp 0x46f4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_32(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x45f5:
    KG_T(0x45f5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffa] */
    KG_T(0x45f8) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x45fb) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x45fe) if (SF==OF) goto L_4603; /* jcc 0x4603 */
    KG_T(0x4600) goto L_46f4; /* jmp 0x46f4 */
 L_4603:
    KG_T(0x4603) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
    KG_T(0x4605) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0x4607) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0x4609) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x460d) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
 L_460f:
    KG_T(0x460f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4611) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x4613) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4615) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4618) t=(R[0]&0xffffUL); v=0x6aUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6a */
    KG_T(0x461b) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x461e) if ((!CF&&!ZF)) goto L_4634; /* jcc 0x4634 */
    KG_T(0x4620) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x4622) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x4623) IP=(unsigned)RW(SB[1]+((R[3]+0x4628UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x4628] */
 L_4634:
    KG_T(0x4634) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x4637) if (!ZF) goto L_463f; /* jcc 0x463f */
    KG_T(0x4639) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x463d) if (ZF) goto L_4642; /* jcc 0x4642 */
 L_463f:
    KG_T(0x463f) goto L_46e7; /* jmp 0x46e7 */
 L_4642:
    KG_T(0x4642) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4646) if (ZF) goto L_464e; /* jcc 0x464e */
    KG_T(0x4648) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x464a) t=(R[0]&0xffUL); v=0x25UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x25 */
    KG_T(0x464c) goto L_465b; /* jmp 0x465b */
 L_464e:
    KG_T(0x464e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4651) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4653) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4655) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4657) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x4659) t=(R[0]&0xffUL); v=0x2bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2b */
 L_465b:
    KG_T(0x465b) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x465d) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x465f) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x4662) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x4666) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x466a) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x466e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x4671) goto L_46e7; /* jmp 0x46e7 */
  case 0x4673:
    KG_T(0x4673) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x4676) if (!ZF) goto L_46e7; /* jcc 0x46e7 */
  case 0x4678:
    KG_T(0x4678) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x467b) goto L_46e7; /* jmp 0x46e7 */
  case 0x467d:
    KG_T(0x467d) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x22UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x22 */
    KG_T(0x4681) if (!ZF) goto L_46e7; /* jcc 0x46e7 */
    KG_T(0x4683) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4687) if (ZF) goto L_4698; /* jcc 0x4698 */
    KG_T(0x4689) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x468c) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x468e) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4690) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4692) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4694) t=(R[0]&0xffUL); v=0x26UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x26 */
    KG_T(0x4696) goto L_46a5; /* jmp 0x46a5 */
 L_4698:
    KG_T(0x4698) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x469b) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x469d) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x469f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x46a1) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x46a3) t=(R[0]&0xffUL); v=0x2bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2b */
 L_46a5:
    KG_T(0x46a5) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x46a7) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x46a9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x46ac) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff4], si */
    KG_T(0x46af) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+si+0xffd6], 0x10 */
    KG_T(0x46b3) u=(RB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+si+0xffd5], 0x1 */
    KG_T(0x46b7) u=(RB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[6]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+si+0xffd7], 0x1 */
    KG_T(0x46bb) R[7]=(R[7]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov di, 0x4 */
    KG_T(0x46be) goto L_46e7; /* jmp 0x46e7 */
  case 0x46c0:
    KG_T(0x46c0) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x46c2) goto L_46e7; /* jmp 0x46e7 */
  case 0x46c4:
    KG_T(0x46c4) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x46c8) if (ZF) goto L_46e2; /* jcc 0x46e2 */
    KG_T(0x46ca) u=(RB(SB[2]+((R[5]+R[6]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+si+0xffd6], 0x2 */
    KG_T(0x46ce) if (!ZF) goto L_46e2; /* jcc 0x46e2 */
    KG_T(0x46d0) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x46d2) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x46d4) WB(SB[0]+((R[3])&0xffffUL),0x29UL); /* mov bes:[bx], 0x29 */
    KG_T(0x46d8) goto L_46e2; /* jmp 0x46e2 */
  case 0x46da:
    KG_T(0x46da) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x46dc) t=RW(SB[3]+((R[3])&0xffffUL)); v=RW(SB[3]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[bx] */
    KG_T(0x46de) WB(SB[0]+((R[3])&0xffffUL),0x27UL); /* mov bes:[bx], 0x27 */
 L_46e2:
    KG_T(0x46e2) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x46e4) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_46e7:
    KG_T(0x46e7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x46e8) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x4 */
    KG_T(0x46eb) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x46ec) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, wss:[bp+0xfff6] */
    KG_T(0x46ef) if (SF!=OF) goto L_46f4; /* jcc 0x46f4 */
    KG_T(0x46f1) goto L_460f; /* jmp 0x460f */
  case 0x46f4: L_46f4:
    KG_T(0x46f4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x46f8) if (ZF) goto L_46fd; /* jcc 0x46fd */
    KG_T(0x46fa) goto L_47a5; /* jmp 0x47a5 */
 L_46fd:
    KG_T(0x46fd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x4700) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x4704) if (!ZF) goto L_4714; /* jcc 0x4714 */
    KG_T(0x4706) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x4709) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x470a) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x470c) if (SF==OF) goto L_4711; /* jcc 0x4711 */
    KG_T(0x470e) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x470f) goto L_4714; /* jmp 0x4714 */
 L_4711:
    KG_T(0x4711) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
 L_4714:
    KG_T(0x4714) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffc], di */
    KG_T(0x4717) if ((ZF||(SF!=OF))) goto L_4744; /* jcc 0x4744 */
    KG_T(0x4719) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x471b) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x471d) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x471f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x4723) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x4725) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
 L_4728:
    KG_T(0x4728) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x472c) if (!ZF) goto L_473c; /* jcc 0x473c */
    KG_T(0x472e) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4730) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4733) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4735) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x2 */
    KG_T(0x473a) if (ZF) goto L_4744; /* jcc 0x4744 */
 L_473c:
    KG_T(0x473c) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
    KG_T(0x473f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4740) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, cx */
    KG_T(0x4742) if (SF!=OF) goto L_4728; /* jcc 0x4728 */
 L_4744:
    KG_T(0x4744) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x2 */
    KG_T(0x4748) if (!ZF) goto L_47a5; /* jcc 0x47a5 */
    KG_T(0x474a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x474c) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x474e) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4750) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4754) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x4757) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4759) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x2 */
    KG_T(0x475e) if (!ZF) goto L_47a5; /* jcc 0x47a5 */
    KG_T(0x4760) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))|(0x10UL); WB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL),u); /* or bss:[bp+di+0xffd6], 0x10 */
    KG_T(0x4764) u=(RB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd5UL)&0xffffUL),u); /* or bss:[bp+di+0xffd5], 0x1 */
    KG_T(0x4768) u=(RB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL)))|(0x1UL); WB(SB[2]+((R[5]+R[7]+0xffd7UL)&0xffffUL),u); /* or bss:[bp+di+0xffd7], 0x1 */
    KG_T(0x476c) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xffff], 0x1 */
    KG_T(0x4770) if (ZF) goto L_478b; /* jcc 0x478b */
    KG_T(0x4772) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x4774) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x4776) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4778) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x477c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x477f) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x4781) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x4783) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x4785) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x4787) t=(R[0]&0xffUL); v=0x26UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x26 */
    KG_T(0x4789) goto L_47a2; /* jmp 0x47a2 */
 L_478b:
    KG_T(0x478b) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x478d) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, di */
    KG_T(0x478f) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x4791) t=RW(SB[2]+((R[5]+R[6]+0xff6eUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+R[6]+0xff6eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+si+0xff6e] */
    KG_T(0x4795) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x4798) u=((R[0]&0xffUL))&(0x4UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x479a) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x479c) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x479e) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x47a0) t=(R[0]&0xffUL); v=0x2bUL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x2b */
  case 0x47a2: L_47a2:
    KG_T(0x47a2) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x47a5: L_47a5:
    KG_T(0x47a5) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x47a9) if ((ZF||(SF!=OF))) goto L_4811; /* jcc 0x4811 */
    KG_T(0x47ab) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
    KG_T(0x47ae) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x47b0) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x47b2) R[6]=(R[6]&0xffff0000UL)|((((R[5]+R[7]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+di+0xff6e] */
    KG_T(0x47b6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffc] */
 L_47b9:
    KG_T(0x47b9) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x47bd) if (ZF) goto L_47df; /* jcc 0x47df */
    KG_T(0x47bf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x47c3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0x47c5) if (ZF) goto L_47df; /* jcc 0x47df */
    KG_T(0x47c7) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x14UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x14 */
    KG_T(0x47cb) if (!ZF) goto L_47df; /* jcc 0x47df */
    KG_T(0x47cd) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x1 */
    KG_T(0x47d1) if (ZF) goto L_47d9; /* jcc 0x47d9 */
    KG_T(0x47d3) u=(RB(SB[2]+((R[5]+R[7]+0xffd6UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bp+di+0xffd6], 0x8 */
    KG_T(0x47d7) if (ZF) goto L_47df; /* jcc 0x47df */
 L_47d9:
    KG_T(0x47d9) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x47db) WB(SB[0]+((R[3])&0xffffUL),0x29UL); /* mov bes:[bx], 0x29 */
 L_47df:
    KG_T(0x47df) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x47e1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x47e5) if (ZF) goto L_47f3; /* jcc 0x47f3 */
    KG_T(0x47e7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x47ea) ; /* nop  */
    KG_T(0x47eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x47ec) PUSH16(0x47efUL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x47ef:
    KG_T(0x47ef) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x47f1) if (ZF) goto L_4805; /* jcc 0x4805 */
 L_47f3:
    KG_T(0x47f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x47f6) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x47f8) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x47fa) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x47fc) u=((R[0]&0xffUL))&(0x1UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x1 */
    KG_T(0x47fe) t=(R[0]&0xffUL); v=0x25UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x25 */
    KG_T(0x4800) t=RW(SB[3]+((R[6])&0xffffUL)); v=RW(SB[3]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[si] */
    KG_T(0x4802) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_4805:
    KG_T(0x4805) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x4806) t=(R[6]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x4 */
    KG_T(0x4809) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff6eUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff6e] */
    KG_T(0x480d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, ax */
    KG_T(0x480f) if (!ZF) goto L_47b9; /* jcc 0x47b9 */
 L_4811:
    KG_T(0x4811) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4812) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4813) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4815) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4816) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_33(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x481c:
    KG_T(0x481c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x481d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x481f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4822) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4823) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4824) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x4828) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x482a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x482c) u=(RB(SB[2]+((R[3]+0xe2aUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test bss:[bx+0xe2a], 0x8 */
    KG_T(0x4832) if (ZF) goto L_485f; /* jcc 0x485f */
    KG_T(0x4834) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4837) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x483a) WB(SB[0]+((R[6])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si], al */
    KG_T(0x483d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x483f) WB(SB[0]+((R[6]+0x3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x3], al */
    KG_T(0x4843) WB(SB[0]+((R[6]+0x5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x5], al */
    KG_T(0x4847) WB(SB[0]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x4], al */
    KG_T(0x484b) WB(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x2], al */
    KG_T(0x484f) WB(SB[0]+((R[6]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[si+0x1], al */
    KG_T(0x4853) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4855) WB(SB[2]+0x4a8cUL,(R[0]&0xffUL)); /* mov bss:[0x4a8c], al */
    KG_T(0x4859) WB(SB[2]+0x4da2UL,(R[0]&0xffUL)); /* mov bss:[0x4da2], al */
    KG_T(0x485d) goto L_48bf; /* jmp 0x48bf */
 L_485f:
    KG_T(0x485f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4862) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4864) u=(RB(SB[2]+((R[3]+0xe2aUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bss:[bx+0xe2a], 0x4 */
    KG_T(0x486a) if (ZF) goto L_489e; /* jcc 0x489e */
    KG_T(0x486c) t=RB(SB[2]+0x4da2UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4da2], bh */
    KG_T(0x4871) if (ZF) goto L_4884; /* jcc 0x4884 */
    KG_T(0x4873) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x4875) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4878) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x487c) WB(SB[2]+0x4da2UL,0x0UL); /* mov bss:[0x4da2], 0x0 */
    KG_T(0x4882) goto L_48bf; /* jmp 0x48bf */
 L_4884:
    KG_T(0x4884) t=RB(SB[2]+0x4a8cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[0x4a8c], 0x0 */
    KG_T(0x488a) if (ZF) goto L_48bf; /* jcc 0x48bf */
    KG_T(0x488c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x488f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4892) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0x4896) WB(SB[2]+0x4a8cUL,0x0UL); /* mov bss:[0x4a8c], 0x0 */
    KG_T(0x489c) goto L_48bf; /* jmp 0x48bf */
 L_489e:
    KG_T(0x489e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x50UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x50 */
    KG_T(0x48a2) if (!ZF) goto L_48bf; /* jcc 0x48bf */
    KG_T(0x48a4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dss:[bp+0x6] */
    KG_T(0x48a7) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x42UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x42 */
    KG_T(0x48aa) if (ZF) goto L_48b1; /* jcc 0x48b1 */
    KG_T(0x48ac) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[bx], 0x41 */
    KG_T(0x48af) if (!ZF) goto L_48bf; /* jcc 0x48bf */
 L_48b1:
    KG_T(0x48b1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x48b3) WB(SB[2]+0x4a8cUL,(R[0]&0xffUL)); /* mov bss:[0x4a8c], al */
    KG_T(0x48b7) WB(SB[2]+0x4da2UL,(R[0]&0xffUL)); /* mov bss:[0x4da2], al */
    KG_T(0x48bb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_48bf:
    KG_T(0x48bf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x48c2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x48c3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x48c4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x48c5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x48c7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x48c8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x48cc:
    KG_T(0x48cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x48cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x48cf) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x48d2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x48d3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x48d4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x48d5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x48d9) t=RB(SB[3]+0x4d3aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4d3a], 0x0 */
    KG_T(0x48de) if (ZF) goto L_48e3; /* jcc 0x48e3 */
    KG_T(0x48e0) goto L_4a26; /* jmp 0x4a26 */
 L_48e3:
    KG_T(0x48e3) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x48e5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x48e7) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x48ec) if (ZF) goto L_48f1; /* jcc 0x48f1 */
    KG_T(0x48ee) goto L_499e; /* jmp 0x499e */
 L_48f1:
    KG_T(0x48f1) ; /* nop  */
    KG_T(0x48f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x48f3) PUSH16(0x48f6UL); { IP=0x0b84; return 1; } /* call 0xb84 */
  case 0x48f6:
    KG_T(0x48f6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x48f8) if (!ZF) goto L_4906; /* jcc 0x4906 */
    KG_T(0x48fa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x48fd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x48ff) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x10 */
    KG_T(0x4904) if (ZF) goto L_4909; /* jcc 0x4909 */
 L_4906:
    KG_T(0x4906) goto L_499e; /* jmp 0x499e */
 L_4909:
    KG_T(0x4909) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x490e) if (!ZF) goto L_491f; /* jcc 0x491f */
    KG_T(0x4910) t=(R[3]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x40 */
    KG_T(0x4913) if (ZF) goto L_491f; /* jcc 0x491f */
    KG_T(0x4915) t=(R[3]&0xffUL); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3d */
    KG_T(0x4918) if (ZF) goto L_491f; /* jcc 0x491f */
    KG_T(0x491a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x491d) goto L_4923; /* jmp 0x4923 */
 L_491f:
    KG_T(0x491f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_4923:
    KG_T(0x4923) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4927) if (ZF) goto L_494f; /* jcc 0x494f */
    KG_T(0x4929) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x492c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x492f) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4932) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4935) WW(SB[3]+0x3a68UL,(R[0]&0xffffUL)); /* mov wds:[0x3a68], ax */
    KG_T(0x4938) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x493b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x493e) WW(SB[3]+0x5718UL,(R[0]&0xffffUL)); /* mov wds:[0x5718], ax */
    KG_T(0x4941) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x4944) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x4947) WW(SB[3]+0x4d3cUL,(R[0]&0xffffUL)); /* mov wds:[0x4d3c], ax */
    KG_T(0x494a) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x494d) goto L_49b3; /* jmp 0x49b3 */
 L_494f:
    KG_T(0x494f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4952) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x4954) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe2a], 0x2 */
    KG_T(0x4959) if (!ZF) goto L_49c6; /* jcc 0x49c6 */
    KG_T(0x495b) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x495d) ; /* nop  */
    KG_T(0x495e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x495f) PUSH16(0x4962UL); { IP=0x0b68; return 1; } /* call 0xb68 */
  case 0x4962:
    KG_T(0x4962) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4964) if (!ZF) goto L_49c6; /* jcc 0x49c6 */
    KG_T(0x4966) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x4969) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x496b) u=(RB(SB[3]+((R[3]+0xe2aUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe2a], 0x4 */
    KG_T(0x4970) if (ZF) goto L_499e; /* jcc 0x499e */
    KG_T(0x4972) t=RW(SB[3]+0x5718UL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5718], 0xffff */
    KG_T(0x4977) if (ZF) goto L_4988; /* jcc 0x4988 */
    KG_T(0x4979) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov di, wds:[0x5718] */
    KG_T(0x497d) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x4980) WW(SB[3]+0x3a68UL,(R[0]&0xffffUL)); /* mov wds:[0x3a68], ax */
    KG_T(0x4983) WW(SB[3]+0x5718UL,(R[0]&0xffffUL)); /* mov wds:[0x5718], ax */
    KG_T(0x4986) goto L_49b3; /* jmp 0x49b3 */
 L_4988:
    KG_T(0x4988) t=RW(SB[3]+0x4d3cUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4d3c], 0xffff */
    KG_T(0x498d) if (!ZF) goto L_4992; /* jcc 0x4992 */
    KG_T(0x498f) goto L_4a26; /* jmp 0x4a26 */
 L_4992:
    KG_T(0x4992) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4d3cUL))&0xffffUL); /* mov di, wds:[0x4d3c] */
    KG_T(0x4996) WW(SB[3]+0x4d3cUL,0xffffUL); /* mov wds:[0x4d3c], 0xffff */
    KG_T(0x499c) goto L_49b3; /* jmp 0x49b3 */
 L_499e:
    KG_T(0x499e) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x49a1) R[7]=(R[7]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov di, wes:[bx] */
    KG_T(0x49a4) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
    KG_T(0x49a7) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x49aa) WW(SB[3]+0x4d3cUL,(R[0]&0xffffUL)); /* mov wds:[0x4d3c], ax */
    KG_T(0x49ad) WW(SB[3]+0x5718UL,(R[0]&0xffffUL)); /* mov wds:[0x5718], ax */
    KG_T(0x49b0) WW(SB[3]+0x3a68UL,(R[0]&0xffffUL)); /* mov wds:[0x3a68], ax */
 L_49b3:
    KG_T(0x49b3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x49b6) t=RW(SB[0]+((R[3])&0xffffUL)); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], 0x64 */
    KG_T(0x49ba) if (SF!=OF) goto L_49d9; /* jcc 0x49d9 */
    KG_T(0x49bc) WW(SB[0]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wes:[bx], di */
    KG_T(0x49bf) WB(SB[3]+0x4d3aUL,0x1UL); /* mov bds:[0x4d3a], 0x1 */
    KG_T(0x49c4) goto L_4a26; /* jmp 0x4a26 */
 L_49c6:
    KG_T(0x49c6) t=RW(SB[3]+0x3a68UL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a68], 0xffff */
    KG_T(0x49cb) if (ZF) goto L_4a26; /* jcc 0x4a26 */
    KG_T(0x49cd) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x3a68UL))&0xffffUL); /* mov di, wds:[0x3a68] */
    KG_T(0x49d1) WW(SB[3]+0x3a68UL,0xffffUL); /* mov wds:[0x3a68], 0xffff */
    KG_T(0x49d7) goto L_49b3; /* jmp 0x49b3 */
 L_49d9:
    KG_T(0x49d9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x49dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x49df) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, si */
    KG_T(0x49e1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x49e4) WB(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di+0x2], al */
    KG_T(0x49e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x49ec) if (ZF) goto L_4a26; /* jcc 0x4a26 */
    KG_T(0x49ee) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x49f0) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x49f3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d3cUL))&0xffffUL); /* mov si, wds:[0x4d3c] */
    KG_T(0x49f7) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x49fc) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x49fe) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x49ff) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4a00) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4d3cUL))&0xffffUL); /* mov si, wds:[0x4d3c] */
    KG_T(0x4a04) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4a07) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0x4a09) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4a0b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov si, wds:[0x5718] */
    KG_T(0x4a0f) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
    KG_T(0x4a13) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x4a15) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5718UL))&0xffffUL); /* mov si, wds:[0x5718] */
    KG_T(0x4a19) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+si] */
    KG_T(0x4a1c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4a1e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x3a68UL))&0xffffUL); /* mov si, wds:[0x3a68] */
    KG_T(0x4a22) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[1]&0xffUL)); /* mov bes:[bx+si+0x2], cl */
 L_4a26:
    KG_T(0x4a26) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4a27) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4a28) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4a2a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4a2b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4a30:
    KG_T(0x4a30) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4a31) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4a33) t=(R[4]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x7c */
    KG_T(0x4a36) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4a37) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4a38) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4a3b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x4a3e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4a3f) R[0]=(R[0]&0xffff0000UL)|((0x39fcUL)&0xffffUL); /* mov ax, 0x39fc */
    KG_T(0x4a42) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4a43) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a44) ; /* nop  */
    KG_T(0x4a45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4a46) PUSH16(0x4a49UL); { IP=0x4b56; return 1; } /* call 0x4b56 */
  case 0x4a49:
    KG_T(0x4a49) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4a4a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a4b) ; /* nop  */
    KG_T(0x4a4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4a4d) PUSH16(0x4a50UL); { IP=0x4b1e; return 1; } /* call 0x4b1e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_34(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4a50:
    KG_T(0x4a50) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4a52) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4a55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4d77UL))&0xffUL); /* mov al, bds:[0x4d77] */
    KG_T(0x4a58) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4a5a) WW(SB[3]+0x3334UL,(R[0]&0xffffUL)); /* mov wds:[0x3334], ax */
    KG_T(0x4a5d) WW(SB[3]+0x659eUL,0x0UL); /* mov wds:[0x659e], 0x0 */
    KG_T(0x4a63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x4a66) WW(SB[3]+0x6528UL,(R[7]&0xffffUL)); /* mov wds:[0x6528], di */
    KG_T(0x4a6a) WW(SB[3]+0x652aUL,(R[0]&0xffffUL)); /* mov wds:[0x652a], ax */
    KG_T(0x4a6d) WB(SB[3]+0x4d3aUL,0x0UL); /* mov bds:[0x4d3a], 0x0 */
    KG_T(0x4a72) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x4a74) t=(R[0]&0xffffUL); v=0x39feUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x39fe */
    KG_T(0x4a77) WW(SB[3]+0x39deUL,(R[0]&0xffffUL)); /* mov wds:[0x39de], ax */
    KG_T(0x4a7a) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x4a7d) if (SF==OF) goto L_4afb; /* jcc 0x4afb */
    KG_T(0x4a7f) R[0]=(R[0]&0xffff0000UL)|((0x39fdUL)&0xffffUL); /* mov ax, 0x39fd */
    KG_T(0x4a82) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x4a83) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a84) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xfffd] */
    KG_T(0x4a87) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x4a88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a89) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4a8c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4a8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a8e) ; /* nop  */
    KG_T(0x4a8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4a90) PUSH16(0x4a93UL); { IP=0x5004; return 1; } /* call 0x5004 */
  case 0x4a93:
    KG_T(0x4a93) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4a95) if (ZF) goto L_4afb; /* jcc 0x4afb */
    KG_T(0x4a97) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4a9a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4a9b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4a9c) ; /* nop  */
    KG_T(0x4a9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4a9e) PUSH16(0x4aa1UL); goto L_4faa; /* call 0x4faa */
  case 0x4aa1:
    KG_T(0x4aa1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x4aa3) if (!ZF) goto L_4aaa; /* jcc 0x4aaa */
    KG_T(0x4aa5) ; /* nop  */
    KG_T(0x4aa6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4aa7) PUSH16(0x4aaaUL); goto L_4f72; /* call 0x4f72 */
  case 0x4aaa: L_4aaa:
    KG_T(0x4aaa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4aac) WB(SB[3]+0x59d5UL,(R[0]&0xffUL)); /* mov bds:[0x59d5], al */
    KG_T(0x4aaf) WB(SB[3]+0x39c6UL,(R[0]&0xffUL)); /* mov bds:[0x39c6], al */
    KG_T(0x4ab2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4ab5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4ab6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ab7) t=RW(SB[3]+0x652aUL); PUSH16(t); /* push wds:[0x652a] */
    KG_T(0x4abb) t=RW(SB[3]+0x6528UL); PUSH16(t); /* push wds:[0x6528] */
    KG_T(0x4abf) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x4ac1) ; /* nop  */
    KG_T(0x4ac2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4ac3) PUSH16(0x4ac6UL); { IP=0x5044; return 1; } /* call 0x5044 */
  case 0x4ac6:
    KG_T(0x4ac6) t=RW(SB[3]+0x3334UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3334], 0x0 */
    KG_T(0x4acb) if (ZF) goto L_4b0c; /* jcc 0x4b0c */
    KG_T(0x4acd) ; /* nop  */
    KG_T(0x4ace) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4acf) PUSH16(0x4ad2UL); goto L_4b54; /* call 0x4b54 */
  case 0x4ad2:
    KG_T(0x4ad2) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff84UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff84] */
    KG_T(0x4ad5) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x4ad6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4ad7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3334UL))&0xffffUL); /* mov ax, wds:[0x3334] */
    KG_T(0x4ada) ; /* nop  */
    KG_T(0x4adb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4adc) PUSH16(0x4adfUL); { IP=0x4fc0; return 1; } /* call 0x4fc0 */
  case 0x4adf:
    KG_T(0x4adf) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4ae2) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x4ae4) if (ZF) goto L_4b0c; /* jcc 0x4b0c */
    KG_T(0x4ae6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x4ae9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x4aea) t=RW(SB[3]+0x652aUL); PUSH16(t); /* push wds:[0x652a] */
    KG_T(0x4aee) t=RW(SB[3]+0x6528UL); PUSH16(t); /* push wds:[0x6528] */
    KG_T(0x4af2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4af4) ; /* nop  */
    KG_T(0x4af5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4af6) PUSH16(0x4af9UL); { IP=0x5044; return 1; } /* call 0x5044 */
  case 0x4af9:
    KG_T(0x4af9) goto L_4b0c; /* jmp 0x4b0c */
 L_4afb:
    KG_T(0x4afb) ; /* nop  */
    KG_T(0x4afc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4afd) PUSH16(0x4b00UL); goto L_4f72; /* call 0x4f72 */
  case 0x4b00:
    KG_T(0x4b00) t=RW(SB[3]+0x3334UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3334], 0x0 */
    KG_T(0x4b05) if (ZF) goto L_4b0c; /* jcc 0x4b0c */
    KG_T(0x4b07) ; /* nop  */
    KG_T(0x4b08) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4b09) PUSH16(0x4b0cUL); goto L_4b54; /* call 0x4b54 */
  case 0x4b0c: L_4b0c:
    KG_T(0x4b0c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov al, bds:[0x659e] */
    KG_T(0x4b0f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4b12) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x4b15) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4b16) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4b17) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4b19) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4b1a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4b1e:
    KG_T(0x4b1e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4b1f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4b21) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4b22) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x4b25) WB(SB[3]+0x4d77UL,0x0UL); /* mov bds:[0x4d77], 0x0 */
    KG_T(0x4b2a) WB(SB[3]+0x5751UL,0x0UL); /* mov bds:[0x5751], 0x0 */
    KG_T(0x4b2f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4b32) WB(SB[0]+((R[6])&0xffffUL),0x5fUL); /* mov bes:[si], 0x5f */
    KG_T(0x4b36) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0x1] */
    KG_T(0x4b39) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x4b3c) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4b40) u=((R[3]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x4b41) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0x8], es */
    KG_T(0x4b44) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x4b48) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x4b4a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x4b4c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4b4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4b4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4b50) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4b54: L_4b54:
    KG_T(0x4b54) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4b56:
    KG_T(0x4b56) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4b57) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4b59) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x4b5c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4b5d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4b5e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0x4b61) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x4b64) WW(SB[3]+0x39faUL,0x0UL); /* mov wds:[0x39fa], 0x0 */
    KG_T(0x4b6a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4b6d) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x4b6f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4b70) WB(SB[0]+((R[3])&0xffffUL),0x5fUL); /* mov bes:[bx], 0x5f */
    KG_T(0x4b74) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x4b76) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x4b77) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x4b7a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x4b7c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x4b7f) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x4b81) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x4b83) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x4b87) if (ZF) goto L_4bd0; /* jcc 0x4bd0 */
 L_4b89:
    KG_T(0x4b89) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x4b8c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x4b8e) t=(R[0]&0xffffUL); v=0x79UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x79 */
    KG_T(0x4b91) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4b93) if ((!CF&&!ZF)) goto L_4bbc; /* jcc 0x4bbc */
    KG_T(0x4b95) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x27 */
    KG_T(0x4b97) if (ZF) goto L_4baf; /* jcc 0x4baf */
    KG_T(0x4b99) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3a */
    KG_T(0x4b9b) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4b9d) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x4b9f) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4ba1) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x4ba3) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4ba5) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4ba7) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4ba9) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x6 */
    KG_T(0x4bab) if (ZF) goto L_4bb8; /* jcc 0x4bb8 */
    KG_T(0x4bad) goto L_4bbc; /* jmp 0x4bbc */
 L_4baf:
    KG_T(0x4baf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4bb2) WB(SB[0]+((R[7])&0xffffUL),0x60UL); /* mov bes:[di], 0x60 */
    KG_T(0x4bb6) goto L_4bc5; /* jmp 0x4bc5 */
 L_4bb8:
    KG_T(0x4bb8) u=(RW(SB[3]+0x39faUL)+1)&0xffffUL; WW(SB[3]+0x39faUL,u); /* inc wds:[0x39fa] */
 L_4bbc:
    KG_T(0x4bbc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x4bbf) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x4bc2) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
 L_4bc5:
    KG_T(0x4bc5) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x4bc6) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x4bc9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x4bca) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x4bce) if (!ZF) goto L_4b89; /* jcc 0x4b89 */
 L_4bd0:
    KG_T(0x4bd0) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x4bd2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x4bd5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x4bd8) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x4bdc) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4bde) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x4be1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4be2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4be3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4be5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4be6) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x4f72: L_4f72:
    KG_T(0x4f72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4f73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4f75) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x4f78) WW(SB[3]+0x5712UL,0x1UL); /* mov wds:[0x5712], 0x1 */
    KG_T(0x4f7e) goto L_4f97; /* jmp 0x4f97 */
 L_4f80:
    KG_T(0x4f80) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x4f84) if (ZF) goto L_4fa6; /* jcc 0x4fa6 */
    KG_T(0x4f86) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x4f8a) if (!ZF) goto L_4f92; /* jcc 0x4f92 */
    KG_T(0x4f8c) u=(RW(SB[3]+0x5712UL)+1)&0xffffUL; WW(SB[3]+0x5712UL,u); /* inc wds:[0x5712] */
    KG_T(0x4f90) goto L_4f97; /* jmp 0x4f97 */
 L_4f92:
    KG_T(0x4f92) ; /* nop  */
    KG_T(0x4f93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x4f94) PUSH16(0x4f97UL); { IP=0x5538; return 1; } /* call 0x5538 */
  case 0x4f97: L_4f97:
    KG_T(0x4f97) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5712UL))&0xffffUL); /* mov bx, wds:[0x5712] */
    KG_T(0x4f9b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x39fcUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x39fc] */
    KG_T(0x4f9f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x4fa2) t=(R[0]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5f */
    KG_T(0x4fa4) if (!ZF) goto L_4f80; /* jcc 0x4f80 */
 L_4fa6:
    KG_T(0x4fa6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4fa8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4fa9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x4faa: L_4faa:
    KG_T(0x4faa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4fab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4fad) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x4fb0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x54UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x54 */
    KG_T(0x4fb4) if (!ZF) { IP=0x4fba; return 1; } /* jcc 0x4fba */
    KG_T(0x4fb6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x4fb8) { IP=0x4fbc; return 1; } /* jmp 0x4fbc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0270_35(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x4fba:
    KG_T(0x4fba) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x4fbc:
    KG_T(0x4fbc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x4fbd) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x4fc0:
    KG_T(0x4fc0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x4fc1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x4fc3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x4fc4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x4fc5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x4fc8) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x4fca) u=((R[0]&0xffffUL))&(0xf8UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xf8 */
    KG_T(0x4fcd) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x4fcf) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x4fd1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4fd5) if (ZF) goto L_4ff8; /* jcc 0x4ff8 */
 L_4fd7:
    KG_T(0x4fd7) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x41 */
    KG_T(0x4fdb) if (!ZF) goto L_4fe5; /* jcc 0x4fe5 */
    KG_T(0x4fdd) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x4fdf) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], al */
    KG_T(0x4fe3) if (ZF) goto L_4ff0; /* jcc 0x4ff0 */
 L_4fe5:
    KG_T(0x4fe5) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x4fe8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x4fec) if (!ZF) goto L_4fd7; /* jcc 0x4fd7 */
    KG_T(0x4fee) goto L_4ff8; /* jmp 0x4ff8 */
 L_4ff0:
    KG_T(0x4ff0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x3UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x3] */
    KG_T(0x4ff3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x4ff6) goto L_4ffb; /* jmp 0x4ffb */
 L_4ff8:
    KG_T(0x4ff8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x4ffa) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_4ffb:
    KG_T(0x4ffb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x4ffc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x4ffd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x4fff) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5000) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x5004:
    KG_T(0x5004) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5005) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5007) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5008) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x500b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x500e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x5011) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0x5013) if (!ZF) goto L_501a; /* jcc 0x501a */
    KG_T(0x5015) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x10] */
    KG_T(0x5018) if (ZF) goto L_503a; /* jcc 0x503a */
 L_501a:
    KG_T(0x501a) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x501d) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x501e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x501f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x5020) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5023) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5026) ; /* nop  */
    KG_T(0x5027) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5028) PUSH16(0x502bUL); { IP=0x6394; return 1; } /* call 0x6394 */
  case 0x502b:
    KG_T(0x502b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x502d) if (ZF) goto L_5033; /* jcc 0x5033 */
    KG_T(0x502f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x5031) goto L_503c; /* jmp 0x503c */
 L_5033:
    KG_T(0x5033) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5036) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
 L_503a:
    KG_T(0x503a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_503c:
    KG_T(0x503c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x503d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x503f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x5040) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+12)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xc */
  case 0x5044:
    KG_T(0x5044) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x5045) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x5047) t=(R[4]&0xffffUL); v=0xf8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xf8 */
    KG_T(0x504b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x504c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x504d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x504e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x5050) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x5052) t=RB(SB[3]+0x659eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x659e], 0x0 */
    KG_T(0x5057) if (ZF) goto L_50ac; /* jcc 0x50ac */
    KG_T(0x5059) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x505c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
 L_505f:
    KG_T(0x505f) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x5061) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x5063) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x2] */
    KG_T(0x5067) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xfffd], bl */
    KG_T(0x506a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x506c) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x5071) if (ZF) goto L_507d; /* jcc 0x507d */
    KG_T(0x5073) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5077) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x507a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x507b) goto L_50a0; /* jmp 0x50a0 */
 L_507d:
    KG_T(0x507d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffd] */
    KG_T(0x5080) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x5082) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x1 */
    KG_T(0x5087) if (ZF) goto L_5094; /* jcc 0x5094 */
    KG_T(0x5089) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x508d) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
    KG_T(0x5090) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_5091:
    KG_T(0x5091) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x5092) goto L_50a3; /* jmp 0x50a3 */
 L_5094:
    KG_T(0x5094) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x40 */
    KG_T(0x5098) if (ZF) goto L_50a0; /* jcc 0x50a0 */
    KG_T(0x509a) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x3d */
    KG_T(0x509e) if (!ZF) goto L_5091; /* jcc 0x5091 */
 L_50a0:
    KG_T(0x50a0) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
 L_50a3:
    KG_T(0x50a3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov al, bds:[0x659e] */
    KG_T(0x50a6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x50a8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x50aa) if ((!ZF&&(SF==OF))) goto L_505f; /* jcc 0x505f */
 L_50ac:
    KG_T(0x50ac) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x50af) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
    KG_T(0x50b4) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x50b8) WW(SB[2]+((R[3]+R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bx+di], si */
  case 0x50bb:
    KG_T(0x50bb) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x50be) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x50c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x50c4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x50c6) t=(R[0]&0xffffUL); v=0x58UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x58 */
    KG_T(0x50c9) if (!ZF) goto L_50ce; /* jcc 0x50ce */
    KG_T(0x50cb) { IP=0x5476; return 1; } /* jmp 0x5476 */
 L_50ce:
    KG_T(0x50ce) if ((CF||ZF)) goto L_50d3; /* jcc 0x50d3 */
    KG_T(0x50d0) { IP=0x549b; return 1; } /* jmp 0x549b */
 L_50d3:
    KG_T(0x50d3) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0x50d5) if (ZF) goto L_50fd; /* jcc 0x50fd */
    KG_T(0x50d7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x50d9) if (!ZF) goto L_50de; /* jcc 0x50de */
    KG_T(0x50db) goto L_5165; /* jmp 0x5165 */
 L_50de:
    KG_T(0x50de) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xa */
    KG_T(0x50e0) if (!ZF) goto L_50e5; /* jcc 0x50e5 */
    KG_T(0x50e2) goto L_5174; /* jmp 0x5174 */
 L_50e5:
    KG_T(0x50e5) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x50e7) if (!ZF) goto L_50ec; /* jcc 0x50ec */
    KG_T(0x50e9) { IP=0x52c9; return 1; } /* jmp 0x52c9 */
 L_50ec:
    KG_T(0x50ec) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x50ee) if (!ZF) goto L_50f3; /* jcc 0x50f3 */
    KG_T(0x50f0) { IP=0x53c6; return 1; } /* jmp 0x53c6 */
 L_50f3:
    KG_T(0x50f3) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x50f5) if (!ZF) goto L_50fa; /* jcc 0x50fa */
    KG_T(0x50f7) { IP=0x53da; return 1; } /* jmp 0x53da */
 L_50fa:
    KG_T(0x50fa) { IP=0x549b; return 1; } /* jmp 0x549b */
 L_50fd:
    KG_T(0x50fd) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff0a] */
    KG_T(0x5101) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x5102) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x5103) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x5106) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x5109) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x510c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x510e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x5111) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x5112) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x5114) ; /* nop  */
    KG_T(0x5115) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5116) PUSH16(0x5119UL); { IP=0x54ee; return 1; } /* call 0x54ee */
  case 0x5119:
    KG_T(0x5119) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x511b) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x511f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5122) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5125) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si+0x2] */
    KG_T(0x5129) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x512c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x5130) ; /* nop  */
    KG_T(0x5131) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5132) PUSH16(0x5135UL); { IP=0x6376; return 1; } /* call 0x6376 */
  case 0x5135:
    KG_T(0x5135) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x5138) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x513c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x513f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x5142) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+si+0x2], al */
    KG_T(0x5146) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5149) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xff */
    KG_T(0x514b) if (ZF) goto L_5150; /* jcc 0x5150 */
    KG_T(0x514d) { IP=0x5491; return 1; } /* jmp 0x5491 */
 L_5150:
    KG_T(0x5150) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x5154) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[3]+R[7])&0xffffUL)))&0xffffUL); /* mov si, wss:[bx+di] */
    KG_T(0x5157) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x515a) WB(SB[0]+((R[3]+R[6]+0x2UL)&0xffffUL),0x0UL); /* mov bes:[bx+si+0x2], 0x0 */
  case 0x515f: L_515f:
    KG_T(0x515f) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x5162) { IP=0x5491; return 1; } /* jmp 0x5491 */
 L_5165:
    KG_T(0x5165) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5168) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x516b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x516e) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x1], al */
    KG_T(0x5172) goto L_515f; /* jmp 0x515f */
 L_5174:
    KG_T(0x5174) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x5177) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x5179) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x517c) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x517e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x5182) ; /* nop  */
    KG_T(0x5183) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x5184) PUSH16(0x5187UL); { IP=0x6368; return 1; } /* call 0x6368 */
  case 0x5187:
    KG_T(0x5187) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x5189) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x518c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x518e) u=(RB(SB[3]+((R[3]+0xdb8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xdb8], 0x80 */
    KG_T(0x5193) if (!ZF) goto L_5198; /* jcc 0x5198 */
    KG_T(0x5195) { IP=0x521a; return 1; } /* jmp 0x521a */
 L_5198:
    KG_T(0x5198) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x519b) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x659eUL))&0xffUL); /* mov dl, bds:[0x659e] */
    KG_T(0x519f) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x51a1) R[3]=(R[3]&0xffff0000UL)|((((R[5]+R[7]+0xff0aUL)&0xffffUL))&0xffffUL); /* lea bx, wss:[bp+di+0xff0a] */
    KG_T(0x51a5) t=RW(SB[2]+((R[3]+R[7])&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bx+di], dx */
    KG_T(0x51a8) if ((ZF||(SF!=OF))) { IP=0x51b2; return 1; } /* jcc 0x51b2 */
    KG_T(0x51aa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x51ad) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x51b0) { IP=0x51df; return 1; } /* jmp 0x51df */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

